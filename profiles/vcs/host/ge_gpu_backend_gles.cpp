// OpenGL ES 3.0 GE backend for Android.
//
// The same renderer as ge_gpu_backend_vulkan.cpp -- the GE's draws batched per
// vblank, the world drawn into a 512x320-shaped target and composited into the
// display target, PSP blend/depth/alpha/fog/texture-function semantics -- on
// OpenGL ES 3.0, for GPUs whose Vulkan driver is missing or unreliable (older
// PowerVR Rogue and Mali Midgard parts, budget MediaTek and Unisoc phones).
//
// Portability choices, all of which hold on Adreno, Mali, PowerVR and Xclipse:
//  * GLSL ES 3.00 with highp everywhere: PowerVR's default mediump fragment
//    precision is too coarse for texture coordinates of 512-texel atlases.
//  * The hardware-transform constants are plain uniforms per draw, not a
//    storage buffer: many Mali and PowerVR drivers expose no shader storage
//    blocks to the vertex stage at all.
//  * Depth is never stored (glInvalidateFramebuffer after each pass) and the
//    vertex stream is re-specified every frame (buffer orphaning), which is
//    what tile-based GPUs want: no depth resolve to memory, no stall on a
//    buffer the previous frame is still reading.
//  * Presentation is a blit to the EGL window surface; nothing is read back.
//
// Coordinates: targets store the PSP's top row at row 0 (GL's bottom), so the
// whole off-screen pipeline is the Vulkan one unchanged and only the final
// blit to the window flips.

#include "ge_gpu_backend.hpp"
#include "display_window_android.hpp"
#include "vcs_config.hpp"

#include <EGL/egl.h>
#include <EGL/eglext.h>
#include <GLES3/gl3.h>
#include <android/log.h>
#include <android/native_window.h>
#include <unistd.h>

#include <algorithm>
#include <array>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <string>
#include <unordered_map>
#include <vector>

namespace vcs {
namespace gles_impl {
#include "ge_gpu_backend_api.inc"
namespace {

constexpr char kTag[] = "VCSGLES";
constexpr std::uint32_t kWidth = 480u;
constexpr std::uint32_t kHeight = 272u;
constexpr std::uint32_t kWorldWidth = 512u;
constexpr std::uint32_t kWorldHeight = 320u;
constexpr std::size_t kVertexCapacity = 32u * 1024u * 1024u;

struct DrawBatch {
    GeGpuDrawDescriptor draw{};
    std::uint32_t first{};
    std::uint32_t count{};
    std::uint64_t texture_key{};
    bool textured{};
    bool framebuffer_feedback{};
    bool hardware{};
    GeGpuHardwareTransform transform{};
};

// The Vulkan backend's GpuTransform, as ten vec4 uniforms.
struct GpuTransform {
    std::array<std::array<float, 4>, 10> rows{};
};

struct Texture {
    std::uint64_t signature{};
    std::uint64_t checked_frame{UINT64_MAX};
    std::uint32_t width{};
    std::uint32_t height{};
    std::uint64_t bytes{};
    std::uint32_t sampler_index{};
    GLuint id{};
};

struct Program {
    GLuint id{};
    GLint scale{-1}, hardware{-1}, transform{-1};
    GLint alpha{-1}, fog{-1}, texture_control{-1}, environment{-1}, sampler{-1};
};

struct GlesState {
    GeGpuBackendReport report{};
    bool enabled{};
    bool authoritative{};
    bool software_menu_active{};
    bool frame_has_scene{};
    bool composited_last_frame{};
    EGLDisplay display{EGL_NO_DISPLAY};
    EGLConfig config{};
    EGLContext context{EGL_NO_CONTEXT};
    EGLSurface pbuffer{EGL_NO_SURFACE};
    EGLSurface window_surface{EGL_NO_SURFACE};
    ANativeWindow *window{};
    std::uint64_t window_generation{};
    EGLint native_visual{};
    std::array<Program, 2> programs{};   // untextured, textured
    GLuint vertex_array{};
    GLuint vertex_buffer{};
    GLuint display_fbo{}, display_color{};
    GLuint world_fbo{}, world_color{};
    GLuint depth{};
    std::array<GLuint, 16> samplers{};
    GLuint world_sampler{};
    GLuint software_texture{}, software_fbo{};
    std::uint32_t software_width{}, software_height{};
    std::uint32_t display_width{kWidth}, display_height{kHeight};
    std::uint32_t world_width{kWorldWidth}, world_height{kWorldHeight};
    std::uint32_t texture_capacity{};
    std::uint64_t texture_budget_bytes{UINT64_MAX};
    std::vector<GeGpuVertex> vertices;
    std::vector<DrawBatch> batches;
    std::unordered_map<std::uint64_t, Texture> textures;
    std::uint64_t texture_bytes{};
    std::vector<std::byte> last_texture_rgba;
    std::uint32_t display_framebuffer{};
    std::uint32_t world_framebuffer_address{};
    std::uint32_t last_display_target{};
    bool presented_this_frame{};
};

GlesState &state() {
    static GlesState instance;
    return instance;
}

// ------------------------------------------------------------------ shaders

constexpr const char *kVertexShader = R"(#version 300 es
precision highp float;
precision highp int;
layout(location = 0) in vec4 in_position;
layout(location = 1) in vec4 in_color;
layout(location = 2) in vec2 in_uv;
layout(location = 3) in float in_q;
layout(location = 4) in float in_fog;
out vec4 vertex_color;
out vec2 vertex_uv;
out float vertex_q;
out float vertex_fog;
uniform vec4 u_scale;
uniform int u_hardware;
// row0..row3, view_z, uv scale/offset, fog (end, slope), flags (depth clip,
// affine colour), colour mul, colour add -- the Vulkan Transform struct.
uniform vec4 u_transform[10];
void main() {
    if (u_hardware == 1) {
        vec4 p = vec4(in_position.xyz, 1.0);
        float clip_w = dot(u_transform[3], p);
        if (!(abs(clip_w) >= 1.0e-12)) clip_w = 1.0;
        float clip_z = dot(u_transform[2], p);
        if (u_transform[7].x == 0.0) clip_z = clamp(clip_z, 0.0, clip_w);
        // Vulkan clips z to [0, w]; GL to [-w, w].
        gl_Position = vec4(dot(u_transform[0], p), dot(u_transform[1], p),
                           clip_z * 2.0 - clip_w, clip_w);
        vertex_uv = in_uv * u_transform[5].xy + u_transform[5].zw;
        vertex_fog = clamp((dot(u_transform[4], p) + u_transform[6].x) * u_transform[6].y, 0.0, 1.0);
        vec4 color = in_color;
        if (u_transform[7].y != 0.0)
            color = floor(clamp(color * u_transform[8] + u_transform[9], 0.0, 1.0) * 255.0) *
                    (1.0 / 255.0);
        vertex_color = color;
        vertex_q = 1.0;
        return;
    }
    float w = in_position.w;
    if (!(abs(w) >= 1.0e-12)) w = 1.0;
    vec2 ndc = in_position.xy * u_scale.xy + u_scale.zw;
    float depth = clamp(in_position.z / 65535.0, 0.0, 1.0);
    gl_Position = vec4(ndc * w, (depth * 2.0 - 1.0) * w, w);
    vertex_color = in_color;
    vertex_uv = in_uv;
    vertex_q = in_q;
    vertex_fog = in_fog;
}
)";

constexpr const char *kFragmentCommon = R"(#version 300 es
precision highp float;
precision highp int;
in vec4 vertex_color;
in vec2 vertex_uv;
in float vertex_q;
in float vertex_fog;
out vec4 fragment_color;
uniform uvec4 u_alpha;   // enable, function, reference, mask
uniform vec4 u_fog;      // rgb, enabled
bool alpha_pass(uint function, uint value, uint reference) {
    switch (function & 7u) {
    case 0u: return false;
    case 1u: return true;
    case 2u: return value == reference;
    case 3u: return value != reference;
    case 4u: return value < reference;
    case 5u: return value <= reference;
    case 6u: return value > reference;
    default: return value >= reference;
    }
}
)";

constexpr const char *kFragmentFlat = R"(
void main() {
    if (u_alpha.x != 0u) {
        uint value = uint(floor(clamp(vertex_color.a, 0.0, 1.0) * 255.0 + 0.5));
        if (!alpha_pass(u_alpha.y, value & u_alpha.w, u_alpha.z & u_alpha.w)) discard;
    }
    vec4 result = vertex_color;
    if (u_fog.a != 0.0)
        result.rgb = mix(u_fog.rgb, result.rgb, clamp(vertex_fog, 0.0, 1.0));
    fragment_color = result;
}
)";

constexpr const char *kFragmentTextured = R"(
uniform sampler2D u_texture;
uniform uvec4 u_texture_control;  // function, use alpha, double colour
uniform vec4 u_environment;
void main() {
    float q = abs(vertex_q) < 1.0e-20 ? 1.0 : vertex_q;
    vec4 texel = texture(u_texture, vertex_uv / q);
    bool use_alpha = u_texture_control.y != 0u;
    vec4 result;
    switch (u_texture_control.x) {
    case 0u:
        result = vec4(vertex_color.rgb * texel.rgb,
                      use_alpha ? vertex_color.a * texel.a : vertex_color.a);
        break;
    case 1u:
        result = vec4(mix(vertex_color.rgb, texel.rgb, use_alpha ? texel.a : 1.0), vertex_color.a);
        break;
    case 2u:
        result = vec4(mix(vertex_color.rgb, u_environment.rgb, texel.rgb),
                      use_alpha ? vertex_color.a * texel.a : vertex_color.a);
        break;
    case 3u:
        result = vec4(texel.rgb, use_alpha ? texel.a : vertex_color.a);
        break;
    case 4u:
        result = vec4(min(vec3(1.0), vertex_color.rgb + texel.rgb),
                      use_alpha ? vertex_color.a * texel.a : vertex_color.a);
        break;
    default:
        result = texel;
    }
    if (u_texture_control.z != 0u) result.rgb = min(vec3(1.0), result.rgb * 2.0);
    if (u_fog.a != 0.0)
        result.rgb = mix(u_fog.rgb, result.rgb, clamp(vertex_fog, 0.0, 1.0));
    if (u_alpha.x != 0u) {
        uint value = uint(floor(clamp(result.a, 0.0, 1.0) * 255.0 + 0.5));
        if (!alpha_pass(u_alpha.y, value & u_alpha.w, u_alpha.z & u_alpha.w)) discard;
    }
    fragment_color = result;
}
)";

GLuint compile_shader(GLenum stage, const std::string &source, std::string &error) {
    const GLuint shader = glCreateShader(stage);
    const char *text = source.c_str();
    glShaderSource(shader, 1, &text, nullptr);
    glCompileShader(shader);
    GLint ok = GL_FALSE;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &ok);
    if (ok != GL_TRUE) {
        char log[1024]{};
        glGetShaderInfoLog(shader, sizeof(log) - 1, nullptr, log);
        error = std::string("shader compile failed: ") + log;
        glDeleteShader(shader);
        return 0u;
    }
    return shader;
}

bool build_program(Program &program, bool textured, std::string &error) {
    const GLuint vertex = compile_shader(GL_VERTEX_SHADER, kVertexShader, error);
    if (vertex == 0u) return false;
    const GLuint fragment = compile_shader(GL_FRAGMENT_SHADER,
        std::string(kFragmentCommon) + (textured ? kFragmentTextured : kFragmentFlat), error);
    if (fragment == 0u) { glDeleteShader(vertex); return false; }
    program.id = glCreateProgram();
    glAttachShader(program.id, vertex);
    glAttachShader(program.id, fragment);
    glLinkProgram(program.id);
    glDeleteShader(vertex);
    glDeleteShader(fragment);
    GLint ok = GL_FALSE;
    glGetProgramiv(program.id, GL_LINK_STATUS, &ok);
    if (ok != GL_TRUE) {
        char log[1024]{};
        glGetProgramInfoLog(program.id, sizeof(log) - 1, nullptr, log);
        error = std::string("program link failed: ") + log;
        return false;
    }
    program.scale = glGetUniformLocation(program.id, "u_scale");
    program.hardware = glGetUniformLocation(program.id, "u_hardware");
    program.transform = glGetUniformLocation(program.id, "u_transform");
    program.alpha = glGetUniformLocation(program.id, "u_alpha");
    program.fog = glGetUniformLocation(program.id, "u_fog");
    program.texture_control = glGetUniformLocation(program.id, "u_texture_control");
    program.environment = glGetUniformLocation(program.id, "u_environment");
    program.sampler = glGetUniformLocation(program.id, "u_texture");
    glUseProgram(program.id);
    if (program.sampler >= 0) glUniform1i(program.sampler, 0);
    return true;
}

// ------------------------------------------------------------- shared logic

std::uint32_t blend_variant(const GeGpuDrawDescriptor &draw) noexcept {
    if (!draw.blend_enabled || draw.clear_mode) return 0u;
    const std::uint32_t eq = draw.blend_equation & 7u;
    const std::uint32_t src = draw.blend_source_factor & 0xFu;
    const std::uint32_t dst = draw.blend_dest_factor & 0xFu;
    if (eq == 0u && src == 2u && dst == 3u) return 1u;
    if (eq == 0u && src == 10u && dst == 10u) {
        const std::uint32_t fs = draw.blend_fix_source & 0x00FFFFFFu;
        const std::uint32_t fd = draw.blend_fix_dest & 0x00FFFFFFu;
        if (fs == 0x00FFFFFFu && fd == 0u) return 0u;
        if (fs == 0x00FFFFFFu && fd == 0x00FFFFFFu) return 2u;
        bool complements = true;
        for (std::uint32_t shift = 0u; shift < 24u; shift += 8u)
            complements &= (((fs >> shift) & 0xFFu) + ((fd >> shift) & 0xFFu)) == 0xFFu;
        if (complements) return 3u;
    }
    if (eq == 0u && src == 2u && dst == 10u &&
        (draw.blend_fix_dest & 0x00FFFFFFu) == 0x00FFFFFFu) return 4u;
    return 0u;
}

std::uint64_t hash_mix(std::uint64_t hash, std::uint64_t value) noexcept {
    hash ^= value + 0x9E3779B97F4A7C15ull + (hash << 6u) + (hash >> 2u);
    return hash;
}

std::uint64_t texture_key(const GeGpuDrawDescriptor &draw) noexcept {
    if (draw.texture_cache_key_hint != 0u) return draw.texture_cache_key_hint;
    std::uint64_t key = 0xCBF29CE484222325ull;
    const std::uint32_t levels = draw.texture_mipmap_enabled
        ? std::min<std::uint32_t>(8u, draw.texture_max_level + 1u) : 1u;
    key = hash_mix(key, levels);
    for (std::uint32_t level = 0u; level < levels; ++level) {
        key = hash_mix(key, draw.texture_level_addresses[level] != 0u
            ? draw.texture_level_addresses[level] : draw.texture_address);
        key = hash_mix(key, draw.texture_level_buffer_widths[level] != 0u
            ? draw.texture_level_buffer_widths[level] : draw.texture_buffer_width);
        key = hash_mix(key, draw.texture_level_widths[level] != 0u
            ? draw.texture_level_widths[level] : draw.texture_width);
        key = hash_mix(key, draw.texture_level_heights[level] != 0u
            ? draw.texture_level_heights[level] : draw.texture_height);
    }
    for (std::uint64_t value : {
             static_cast<std::uint64_t>(draw.texture_format),
             static_cast<std::uint64_t>(draw.clut_address),
             static_cast<std::uint64_t>(draw.clut_format),
             static_cast<std::uint64_t>(draw.clut_shift),
             static_cast<std::uint64_t>(draw.clut_mask),
             static_cast<std::uint64_t>(draw.clut_start),
             static_cast<std::uint64_t>(draw.clut_checksum),
             static_cast<std::uint64_t>(draw.texture_swizzled),
             static_cast<std::uint64_t>(draw.texture_min_linear),
             static_cast<std::uint64_t>(draw.texture_mag_linear),
             static_cast<std::uint64_t>(draw.texture_mipmap_enabled),
             static_cast<std::uint64_t>(draw.texture_mipmap_linear),
             static_cast<std::uint64_t>(draw.texture_max_level),
             static_cast<std::uint64_t>(draw.texture_level_mode),
             static_cast<std::uint64_t>(static_cast<std::uint32_t>(draw.texture_level_offset16)),
             static_cast<std::uint64_t>(draw.texture_selected_level),
             static_cast<std::uint64_t>(draw.texture_clamp_u),
             static_cast<std::uint64_t>(draw.texture_clamp_v)})
        key = hash_mix(key, value);
    return key;
}

std::uint32_t texture_sampler_index(const GeGpuDrawDescriptor &draw) noexcept {
    return (draw.texture_min_linear ? 1u : 0u) | (draw.texture_mag_linear ? 2u : 0u) |
           (draw.texture_clamp_u ? 4u : 0u) | (draw.texture_clamp_v ? 8u : 0u);
}

GpuTransform make_gpu_transform(const DrawBatch &batch, std::uint32_t logical_width,
                                std::uint32_t logical_height) noexcept {
    const GeGpuHardwareTransform &hw = batch.transform;
    const float width = static_cast<float>(std::max<std::uint32_t>(1u, logical_width));
    const float height = static_cast<float>(std::max<std::uint32_t>(1u, logical_height));
    const auto row = [&](std::size_t r) {
        return std::array<float, 4>{hw.model_to_clip[r], hw.model_to_clip[4u + r],
                                    hw.model_to_clip[8u + r], hw.model_to_clip[12u + r]};
    };
    const auto add_scaled = [](const std::array<float, 4> &a, float sa,
                               const std::array<float, 4> &b, float sb) {
        return std::array<float, 4>{a[0] * sa + b[0] * sb, a[1] * sa + b[1] * sb,
                                    a[2] * sa + b[2] * sb, a[3] * sa + b[3] * sb};
    };
    const float x_a = hw.viewport_scale_x * (2.0f / width);
    const float x_b = (hw.viewport_center_x - hw.viewport_offset_x) * (2.0f / width) - 1.0f;
    const float y_a = hw.viewport_scale_y * (2.0f / height);
    const float y_b = (hw.viewport_center_y - hw.viewport_offset_y) * (2.0f / height) - 1.0f;
    constexpr float inv_depth = 1.0f / 65535.0f;
    GpuTransform t{};
    t.rows[0] = add_scaled(row(0u), x_a, row(3u), x_b);
    t.rows[1] = add_scaled(row(1u), y_a, row(3u), y_b);
    t.rows[2] = add_scaled(row(2u), hw.viewport_scale_z * inv_depth, row(3u),
                           hw.viewport_center_z * inv_depth);
    t.rows[3] = row(3u);
    t.rows[4] = hw.model_to_view_z;
    float us = hw.uv_scale_u, vs = hw.uv_scale_v, uo = hw.uv_offset_u, vo = hw.uv_offset_v;
    if (batch.framebuffer_feedback && batch.draw.texture_width != 0u &&
        batch.draw.texture_height != 0u) {
        const float su = static_cast<float>(batch.draw.texture_width) / static_cast<float>(kWorldWidth);
        const float sv = static_cast<float>(batch.draw.texture_height) / static_cast<float>(kWorldHeight);
        us *= su; uo *= su; vs *= sv; vo *= sv;
    }
    t.rows[5] = {us, vs, uo, vo};
    t.rows[6] = {hw.fog_end, hw.fog_slope, 0.0f, 0.0f};
    t.rows[7] = {hw.depth_clip_enabled ? 1.0f : 0.0f, hw.vertex_color_affine ? 1.0f : 0.0f, 0.0f, 0.0f};
    t.rows[8] = hw.vertex_color_mul;
    t.rows[9] = hw.vertex_color_add;
    return t;
}

// ------------------------------------------------------------ GL resources

void destroy_texture(Texture &texture) {
    if (texture.id != 0u) glDeleteTextures(1, &texture.id);
    texture = {};
}

GLuint create_color_target(std::uint32_t width, std::uint32_t height, GLuint &fbo, GLuint depth) {
    GLuint texture = 0u;
    glGenTextures(1, &texture);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexStorage2D(GL_TEXTURE_2D, 1, GL_RGBA8, static_cast<GLsizei>(width),
                   static_cast<GLsizei>(height));
    glGenFramebuffers(1, &fbo);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, texture, 0);
    glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, depth);
    return texture;
}

void make_current(GlesState &s) {
    const EGLSurface surface = s.window_surface != EGL_NO_SURFACE ? s.window_surface : s.pbuffer;
    eglMakeCurrent(s.display, surface, surface, s.context);
}

void destroy_window_surface(GlesState &s) {
    if (s.window_surface != EGL_NO_SURFACE) {
        eglMakeCurrent(s.display, s.pbuffer, s.pbuffer,
                       s.pbuffer != EGL_NO_SURFACE ? s.context : EGL_NO_CONTEXT);
        eglDestroySurface(s.display, s.window_surface);
        s.window_surface = EGL_NO_SURFACE;
    }
    if (s.window != nullptr) ANativeWindow_release(s.window);
    s.window = nullptr;
}

// Follows the surface Java hands over. Returns whether there is a window
// surface to present to.
bool ensure_window_surface(GlesState &s) {
    const std::uint64_t generation = display_window_surface_generation();
    if (generation == s.window_generation) return s.window_surface != EGL_NO_SURFACE;
    destroy_window_surface(s);
    s.window = display_window_acquire_surface(s.window_generation);
    if (s.window == nullptr) {
        make_current(s);
        return false;
    }
    // The buffers take the render size; the compositor scales them to the
    // panel, as it did for the CPU-locked buffer.
    ANativeWindow_setBuffersGeometry(s.window, static_cast<int32_t>(s.display_width),
                                     static_cast<int32_t>(s.display_height), s.native_visual);
    s.window_surface = eglCreateWindowSurface(s.display, s.config, s.window, nullptr);
    if (s.window_surface == EGL_NO_SURFACE) {
        __android_log_print(ANDROID_LOG_WARN, kTag, "eglCreateWindowSurface failed: 0x%x",
                            eglGetError());
        make_current(s);
        return false;
    }
    make_current(s);
    eglSwapInterval(s.display, 1);
    return true;
}

void destroy_backend(GlesState &s) {
    if (s.display != EGL_NO_DISPLAY && s.context != EGL_NO_CONTEXT) {
        make_current(s);
        for (auto &[key, texture] : s.textures) destroy_texture(texture);
        for (Program &program : s.programs)
            if (program.id != 0u) glDeleteProgram(program.id);
        for (GLuint sampler : s.samplers)
            if (sampler != 0u) glDeleteSamplers(1, &sampler);
        if (s.world_sampler != 0u) glDeleteSamplers(1, &s.world_sampler);
        if (s.vertex_buffer != 0u) glDeleteBuffers(1, &s.vertex_buffer);
        if (s.vertex_array != 0u) glDeleteVertexArrays(1, &s.vertex_array);
        for (GLuint *fbo : {&s.display_fbo, &s.world_fbo, &s.software_fbo})
            if (*fbo != 0u) glDeleteFramebuffers(1, fbo);
        for (GLuint *texture : {&s.display_color, &s.world_color, &s.software_texture})
            if (*texture != 0u) glDeleteTextures(1, texture);
        if (s.depth != 0u) glDeleteRenderbuffers(1, &s.depth);
    }
    if (s.display != EGL_NO_DISPLAY) {
        destroy_window_surface(s);
        eglMakeCurrent(s.display, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);
        if (s.pbuffer != EGL_NO_SURFACE) eglDestroySurface(s.display, s.pbuffer);
        if (s.context != EGL_NO_CONTEXT) eglDestroyContext(s.display, s.context);
        eglTerminate(s.display);
    } else if (s.window != nullptr) {
        ANativeWindow_release(s.window);
    }
    s = {};
}

bool create_backend(GlesState &s, std::string &error) {
    s.display = eglGetDisplay(EGL_DEFAULT_DISPLAY);
    if (s.display == EGL_NO_DISPLAY || !eglInitialize(s.display, nullptr, nullptr)) {
        error = "eglInitialize failed";
        s.display = EGL_NO_DISPLAY;
        return false;
    }
    constexpr EGLint kEs3Bit = 0x40;   // EGL_OPENGL_ES3_BIT_KHR
    const EGLint attributes[] = {
        EGL_RENDERABLE_TYPE, kEs3Bit,
        EGL_SURFACE_TYPE, EGL_WINDOW_BIT | EGL_PBUFFER_BIT,
        EGL_RED_SIZE, 8, EGL_GREEN_SIZE, 8, EGL_BLUE_SIZE, 8, EGL_ALPHA_SIZE, 8,
        EGL_DEPTH_SIZE, 0, EGL_STENCIL_SIZE, 0,
        EGL_NONE};
    EGLint configs = 0;
    if (!eglChooseConfig(s.display, attributes, &s.config, 1, &configs) || configs == 0) {
        error = "no RGBA8888 OpenGL ES 3 EGL config";
        return false;
    }
    eglGetConfigAttrib(s.display, s.config, EGL_NATIVE_VISUAL_ID, &s.native_visual);
    const EGLint context_attributes[] = {EGL_CONTEXT_CLIENT_VERSION, 3, EGL_NONE};
    s.context = eglCreateContext(s.display, s.config, EGL_NO_CONTEXT, context_attributes);
    if (s.context == EGL_NO_CONTEXT) {
        error = "OpenGL ES 3 context creation failed";
        return false;
    }
    const EGLint pbuffer_attributes[] = {EGL_WIDTH, 1, EGL_HEIGHT, 1, EGL_NONE};
    s.pbuffer = eglCreatePbufferSurface(s.display, s.config, pbuffer_attributes);
    if (!eglMakeCurrent(s.display, s.pbuffer, s.pbuffer, s.context)) {
        error = "eglMakeCurrent failed";
        return false;
    }
    __android_log_print(ANDROID_LOG_INFO, kTag, "GL: %s | %s | %s | GLSL %s",
        reinterpret_cast<const char *>(glGetString(GL_VENDOR)),
        reinterpret_cast<const char *>(glGetString(GL_RENDERER)),
        reinterpret_cast<const char *>(glGetString(GL_VERSION)),
        reinterpret_cast<const char *>(glGetString(GL_SHADING_LANGUAGE_VERSION)));

    // Device limits: some PowerVR parts stop at 4096.
    GLint max_texture = 0, max_renderbuffer = 0;
    glGetIntegerv(GL_MAX_TEXTURE_SIZE, &max_texture);
    glGetIntegerv(GL_MAX_RENDERBUFFER_SIZE, &max_renderbuffer);
    const std::uint32_t limit = static_cast<std::uint32_t>(
        std::max(2048, std::min(max_texture, max_renderbuffer)));
    const double scale = std::min({1.0,
        static_cast<double>(limit) / std::max(s.world_width, s.display_width),
        static_cast<double>(limit) / std::max(s.world_height, s.display_height)});
    if (scale < 1.0) {
        __android_log_print(ANDROID_LOG_WARN, kTag, "render targets scaled by %.3f to fit %u",
                            scale, limit);
        s.display_width = std::max(kWidth, static_cast<std::uint32_t>(s.display_width * scale));
        s.display_height = std::max(kHeight, static_cast<std::uint32_t>(s.display_height * scale));
        s.world_width = std::max(kWorldWidth, static_cast<std::uint32_t>(s.world_width * scale));
        s.world_height = std::max(kWorldHeight, static_cast<std::uint32_t>(s.world_height * scale));
    }

    for (std::size_t index = 0u; index < s.programs.size(); ++index)
        if (!build_program(s.programs[index], index == 1u, error)) return false;

    glGenRenderbuffers(1, &s.depth);
    glBindRenderbuffer(GL_RENDERBUFFER, s.depth);
    glRenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH_COMPONENT16,
                          static_cast<GLsizei>(std::max(s.world_width, s.display_width)),
                          static_cast<GLsizei>(std::max(s.world_height, s.display_height)));
    s.display_color = create_color_target(s.display_width, s.display_height, s.display_fbo, s.depth);
    if (glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE) {
        error = "display framebuffer incomplete";
        return false;
    }
    s.world_color = create_color_target(s.world_width, s.world_height, s.world_fbo, s.depth);
    if (glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE) {
        error = "world framebuffer incomplete";
        return false;
    }
    // Both targets start black, so the first composition samples no garbage.
    for (GLuint fbo : {s.display_fbo, s.world_fbo}) {
        glBindFramebuffer(GL_FRAMEBUFFER, fbo);
        glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
        glClear(GL_COLOR_BUFFER_BIT);
    }

    for (std::uint32_t index = 0u; index < s.samplers.size(); ++index) {
        glGenSamplers(1, &s.samplers[index]);
        const GLuint sampler = s.samplers[index];
        glSamplerParameteri(sampler, GL_TEXTURE_MIN_FILTER, (index & 1u) ? GL_LINEAR : GL_NEAREST);
        glSamplerParameteri(sampler, GL_TEXTURE_MAG_FILTER, (index & 2u) ? GL_LINEAR : GL_NEAREST);
        glSamplerParameteri(sampler, GL_TEXTURE_WRAP_S, (index & 4u) ? GL_CLAMP_TO_EDGE : GL_REPEAT);
        glSamplerParameteri(sampler, GL_TEXTURE_WRAP_T, (index & 8u) ? GL_CLAMP_TO_EDGE : GL_REPEAT);
    }
    glGenSamplers(1, &s.world_sampler);
    glSamplerParameteri(s.world_sampler, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glSamplerParameteri(s.world_sampler, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glSamplerParameteri(s.world_sampler, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glSamplerParameteri(s.world_sampler, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);

    glGenVertexArrays(1, &s.vertex_array);
    glBindVertexArray(s.vertex_array);
    glGenBuffers(1, &s.vertex_buffer);
    glBindBuffer(GL_ARRAY_BUFFER, s.vertex_buffer);
    constexpr GLsizei stride = sizeof(GeGpuVertex);
    const auto at = [](std::size_t offset) { return reinterpret_cast<const void *>(offset); };
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, stride, at(offsetof(GeGpuVertex, x)));
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1, 4, GL_UNSIGNED_BYTE, GL_TRUE, stride, at(offsetof(GeGpuVertex, rgba)));
    glEnableVertexAttribArray(2);
    glVertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, stride, at(offsetof(GeGpuVertex, u)));
    glEnableVertexAttribArray(3);
    glVertexAttribPointer(3, 1, GL_FLOAT, GL_FALSE, stride, at(offsetof(GeGpuVertex, q)));
    glEnableVertexAttribArray(4);
    glVertexAttribPointer(4, 1, GL_FLOAT, GL_FALSE, stride, at(offsetof(GeGpuVertex, fog_factor)));

    glDisable(GL_CULL_FACE);
    glDisable(GL_DITHER);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 4);
    s.texture_capacity = std::max<std::uint32_t>(256u,
        std::min<std::uint32_t>(vcs_configuration().rendering.texture_cache_entries, 8192u));
    // No memory query in GLES: an eighth of the RAM, which the GPU shares.
    const long pages = sysconf(_SC_PHYS_PAGES);
    const long page_size = sysconf(_SC_PAGE_SIZE);
    if (pages > 0 && page_size > 0)
        s.texture_budget_bytes = static_cast<std::uint64_t>(pages) *
                                 static_cast<std::uint64_t>(page_size) / 8u;
    if (glGetError() != GL_NO_ERROR) {
        error = "OpenGL ES resource creation reported an error";
        return false;
    }
    if (!ensure_window_surface(s)) {
        error = "no EGL window surface on the app window";
        return false;
    }
    return true;
}

// The program, blend and depth state of the previous draw, so that a run of
// draws in the same state costs no GL calls.
struct DrawState {
    int program{-1};
    std::uint32_t blend{UINT32_MAX};
    int depth{-1};
    std::uint32_t depth_function{UINT32_MAX};
    int depth_write{-1};
    GLuint texture{UINT32_MAX};
    GLuint sampler{UINT32_MAX};
};

void apply_blend(std::uint32_t blend, const GeGpuDrawDescriptor &draw) {
    if (blend == 0u) { glDisable(GL_BLEND); return; }
    glEnable(GL_BLEND);
    switch (blend) {
    case 1u: glBlendFuncSeparate(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_ONE, GL_ONE_MINUS_SRC_ALPHA); break;
    case 2u: glBlendFuncSeparate(GL_ONE, GL_ONE, GL_ONE, GL_ONE); break;
    case 3u: glBlendFuncSeparate(GL_CONSTANT_COLOR, GL_ONE_MINUS_CONSTANT_COLOR, GL_ONE, GL_ZERO); break;
    case 4u: glBlendFuncSeparate(GL_SRC_ALPHA, GL_ONE, GL_ONE, GL_ONE); break;
    default: glBlendFuncSeparate(GL_ONE, GL_ZERO, GL_ONE, GL_ZERO); break;
    }
    (void)draw;
}

constexpr std::array<GLenum, 8> kCompare{GL_NEVER, GL_ALWAYS, GL_EQUAL, GL_NOTEQUAL,
                                         GL_LESS, GL_LEQUAL, GL_GREATER, GL_GEQUAL};

void record_batches(GlesState &s, const std::vector<DrawBatch> &batches, std::uint32_t width,
                    std::uint32_t height, std::uint32_t physical_width,
                    std::uint32_t physical_height) {
    glViewport(0, 0, static_cast<GLsizei>(physical_width), static_cast<GLsizei>(physical_height));
    const std::array<float, 4> scale{2.0f / static_cast<float>(width),
                                     2.0f / static_cast<float>(height), -1.0f, -1.0f};
    for (Program &program : s.programs) {
        glUseProgram(program.id);
        glUniform4fv(program.scale, 1, scale.data());
    }
    DrawState current{};
    glEnable(GL_SCISSOR_TEST);
    glActiveTexture(GL_TEXTURE0);
    for (const DrawBatch &batch : batches) {
        GeGpuDrawDescriptor draw = batch.draw;
        if (draw.clear_mode) {
            if (!draw.clear_color) continue;
            draw.texture_enabled = false;
            draw.alpha_test_enabled = false;
            draw.fog_enabled = false;
            draw.blend_enabled = false;
            draw.depth_test_enabled = draw.clear_depth;
            draw.depth_function = 1u;
            draw.depth_write_enabled = draw.clear_depth;
        }
        const auto texture = s.textures.find(batch.texture_key);
        const bool textured = !draw.clear_mode && (batch.framebuffer_feedback ||
            (batch.textured && texture != s.textures.end() && texture->second.id != 0u));
        if (draw.texture_enabled && !textured) {
            ++s.report.missing_texture_draw_calls;
            continue;
        }
        const auto sx = [&](std::int32_t value) {
            return static_cast<std::int32_t>(std::clamp<std::int64_t>(
                static_cast<std::int64_t>(value) * physical_width / width, 0, physical_width));
        };
        const auto sy = [&](std::int32_t value) {
            return static_cast<std::int32_t>(std::clamp<std::int64_t>(
                static_cast<std::int64_t>(value) * physical_height / height, 0, physical_height));
        };
        const std::int32_t x0 = sx(draw.scissor_x0), y0 = sy(draw.scissor_y0);
        const std::int32_t x1 = sx(draw.scissor_x1 + 1), y1 = sy(draw.scissor_y1 + 1);
        if (x1 <= x0 || y1 <= y0) continue;

        const int program_index = textured ? 1 : 0;
        Program &program = s.programs[static_cast<std::size_t>(program_index)];
        if (current.program != program_index) {
            glUseProgram(program.id);
            current.program = program_index;
        }
        if (batch.hardware) {
            const GpuTransform t = make_gpu_transform(batch, width, height);
            glUniform1i(program.hardware, 1);
            glUniform4fv(program.transform, 10, t.rows[0].data());
        } else {
            glUniform1i(program.hardware, 0);
        }
        glUniform4ui(program.alpha, draw.alpha_test_enabled ? 1u : 0u, draw.alpha_function,
                     draw.alpha_reference, draw.alpha_mask);
        const std::uint32_t fog_color = draw.fog_color;
        glUniform4f(program.fog, static_cast<float>(fog_color & 0xFFu) / 255.0f,
                    static_cast<float>((fog_color >> 8u) & 0xFFu) / 255.0f,
                    static_cast<float>((fog_color >> 16u) & 0xFFu) / 255.0f,
                    draw.fog_enabled ? 1.0f : 0.0f);
        if (draw.fog_enabled) ++s.report.fogged_game_draw_calls;
        if (textured) {
            const GLuint id = batch.framebuffer_feedback ? s.world_color : texture->second.id;
            const GLuint sampler = batch.framebuffer_feedback
                ? s.world_sampler : s.samplers[texture->second.sampler_index & 15u];
            if (current.texture != id) { glBindTexture(GL_TEXTURE_2D, id); current.texture = id; }
            if (current.sampler != sampler) { glBindSampler(0, sampler); current.sampler = sampler; }
            glUniform4ui(program.texture_control, draw.texture_function,
                         draw.texture_use_alpha ? 1u : 0u, draw.texture_double_color ? 1u : 0u, 0u);
            const std::uint32_t env = draw.texture_env;
            glUniform4f(program.environment, static_cast<float>(env & 0xFFu) / 255.0f,
                        static_cast<float>((env >> 8u) & 0xFFu) / 255.0f,
                        static_cast<float>((env >> 16u) & 0xFFu) / 255.0f, 1.0f);
        }
        const std::uint32_t blend = blend_variant(batch.draw);
        if (current.blend != blend) { apply_blend(blend, draw); current.blend = blend; }
        if (blend == 3u) {
            const std::uint32_t fix = draw.blend_fix_source;
            glBlendColor(static_cast<float>(fix & 0xFFu) / 255.0f,
                         static_cast<float>((fix >> 8u) & 0xFFu) / 255.0f,
                         static_cast<float>((fix >> 16u) & 0xFFu) / 255.0f, 1.0f);
        }
        const int depth = draw.depth_test_enabled ? 1 : 0;
        if (current.depth != depth) {
            if (depth) glEnable(GL_DEPTH_TEST); else glDisable(GL_DEPTH_TEST);
            current.depth = depth;
        }
        if (depth) {
            const std::uint32_t function = draw.depth_function & 7u;
            if (current.depth_function != function) {
                glDepthFunc(kCompare[function]);
                current.depth_function = function;
            }
            const int write = draw.depth_write_enabled ? 1 : 0;
            if (current.depth_write != write) {
                glDepthMask(write ? GL_TRUE : GL_FALSE);
                current.depth_write = write;
            }
            ++s.report.depth_tested_game_draw_calls;
            if (write) ++s.report.depth_writing_game_draw_calls;
        }
        glScissor(x0, y0, x1 - x0, y1 - y0);
        glDrawArrays(GL_TRIANGLES, static_cast<GLint>(batch.first),
                     static_cast<GLsizei>(batch.count));
    }
    glDisable(GL_SCISSOR_TEST);
    glDepthMask(GL_TRUE);
}

void begin_pass(GLuint fbo, std::uint32_t width, std::uint32_t height, bool clear_color) {
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glViewport(0, 0, static_cast<GLsizei>(width), static_cast<GLsizei>(height));
    glDisable(GL_SCISSOR_TEST);
    glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
    glDepthMask(GL_TRUE);
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    // VCS uses reversed PSP depth: far clears to zero.
    glClearDepthf(0.0f);
    glClear(GL_DEPTH_BUFFER_BIT | (clear_color ? GL_COLOR_BUFFER_BIT : 0u));
}

void end_pass() {
    // Depth is never needed after the pass: tile-based GPUs skip writing it.
    const GLenum depth = GL_DEPTH_ATTACHMENT;
    glInvalidateFramebuffer(GL_FRAMEBUFFER, 1, &depth);
}

// Blits `source` (read framebuffer) to the window, flipped to GL's bottom-up
// window coordinates, and swaps.
bool present_framebuffer(GlesState &s, GLuint source, std::uint32_t width, std::uint32_t height,
                         bool letterbox) {
    if (!ensure_window_surface(s)) return false;
    EGLint surface_width = 0, surface_height = 0;
    eglQuerySurface(s.display, s.window_surface, EGL_WIDTH, &surface_width);
    eglQuerySurface(s.display, s.window_surface, EGL_HEIGHT, &surface_height);
    if (surface_width <= 0 || surface_height <= 0) return false;
    GLint dx0 = 0, dy0 = 0, dx1 = surface_width, dy1 = surface_height;
    glBindFramebuffer(GL_DRAW_FRAMEBUFFER, 0);
    glDisable(GL_SCISSOR_TEST);
    if (letterbox) {
        const double scale = std::min(static_cast<double>(surface_width) / width,
                                      static_cast<double>(surface_height) / height);
        const GLint w = static_cast<GLint>(std::lround(width * scale));
        const GLint h = static_cast<GLint>(std::lround(height * scale));
        dx0 = (surface_width - w) / 2;
        dy0 = (surface_height - h) / 2;
        dx1 = dx0 + w;
        dy1 = dy0 + h;
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
    } else {
        const GLenum color = GL_COLOR;
        glInvalidateFramebuffer(GL_DRAW_FRAMEBUFFER, 1, &color);
    }
    glBindFramebuffer(GL_READ_FRAMEBUFFER, source);
    const bool same = !letterbox && static_cast<std::uint32_t>(surface_width) == width &&
                      static_cast<std::uint32_t>(surface_height) == height;
    glBlitFramebuffer(0, 0, static_cast<GLint>(width), static_cast<GLint>(height),
                      dx0, dy1, dx1, dy0, GL_COLOR_BUFFER_BIT, same ? GL_NEAREST : GL_LINEAR);
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    if (!eglSwapBuffers(s.display, s.window_surface)) {
        const EGLint error = eglGetError();
        static unsigned logged = 0u;
        if (logged < 20u) {
            ++logged;
            __android_log_print(ANDROID_LOG_WARN, kTag, "eglSwapBuffers failed: 0x%x", error);
        }
        if (error == EGL_BAD_SURFACE || error == EGL_BAD_NATIVE_WINDOW) {
            destroy_window_surface(s);
            s.window_generation = 0u;   // rebuild on the next present
        }
        return false;
    }
    display_window_note_gpu_present();
    return true;
}

} // namespace

// ================================================================ public API

bool initialize_ge_gpu_backend(std::string &error) {
    GlesState &s = state();
    destroy_backend(s);
    s.report.requested = GeGpuBackendKind::Vulkan;
    s.report.active = GeGpuBackendKind::Software;
    {
        const InternalResolutionDimensions dims =
            resolve_internal_resolution(vcs_configuration().rendering);
        s.display_height = std::clamp<std::uint32_t>(dims.height, kHeight, 4096u);
        s.display_width = std::clamp<std::uint32_t>(dims.width, kWidth, 4096u);
        const VcsConfiguration &config = vcs_configuration();
        const DisplaySurfaceDimensions panel = resolve_display_surface_dimensions(config.display);
        if (widescreen_stretch_factor(config, panel.width, panel.height) > 1.0001f &&
            panel.width != 0u && panel.height != 0u) {
            s.display_width = std::clamp<std::uint32_t>(static_cast<std::uint32_t>(
                (static_cast<std::uint64_t>(s.display_height) * panel.width + panel.height / 2u) /
                panel.height), kWidth, 4096u);
        }
        s.world_width = static_cast<std::uint32_t>(
            (static_cast<std::uint64_t>(kWorldWidth) * s.display_width + kWidth / 2u) / kWidth);
        s.world_height = static_cast<std::uint32_t>(
            (static_cast<std::uint64_t>(kWorldHeight) * s.display_height + kHeight / 2u) / kHeight);
    }
    if (!create_backend(s, error)) {
        __android_log_print(ANDROID_LOG_WARN, kTag, "OpenGL ES unavailable: %s", error.c_str());
        const std::string reason = error;
        destroy_backend(s);
        s.report.message = "OpenGL ES initialization failed: " + reason;
        error = reason;
        return false;
    }
    s.enabled = true;
    s.authoritative = true;
    s.report.active = GeGpuBackendKind::Vulkan;   // "GPU": the report has no GLES kind
    s.report.offscreen_width = s.display_width;
    s.report.offscreen_height = s.display_height;
    s.report.message = "OpenGL ES GE active: displayed framebuffer is rasterized on GPU";
    __android_log_print(ANDROID_LOG_INFO, kTag, "Renderer initialized: display %ux%u, world %ux%u",
                        s.display_width, s.display_height, s.world_width, s.world_height);
    error.clear();
    return true;
}

void shutdown_ge_gpu_backend() noexcept { destroy_backend(state()); }
bool ge_gpu_backend_active() noexcept { return state().enabled; }
bool ge_gpu_backend_transfer_ready() noexcept { return state().enabled; }
bool ge_gpu_backend_graphics_ready() noexcept { return state().enabled; }

void ge_gpu_backend_record_draw(const GeGpuDrawDescriptor &draw) noexcept {
    auto &s = state();
    if (!s.enabled) return;
    ++s.report.draw_calls;
    s.report.vertices += draw.vertex_count;
    if (s.authoritative && !draw.through && !draw.clear_mode &&
        (draw.framebuffer_address & 0x001FFFF0u) != s.display_framebuffer) {
        s.world_framebuffer_address = draw.framebuffer_address & 0x001FFFF0u;
        s.frame_has_scene = true;
    }
}

void ge_gpu_backend_observe_camera(const std::array<float, 12> &, const std::array<float, 16> &,
                                   const std::array<float, 6> &, const std::array<float, 3> &,
                                   const GeGpuDrawDescriptor &, std::uint32_t) noexcept {}
bool ge_gpu_backend_stage_vertices(const GeGpuDrawDescriptor &,
                                   std::span<const GeGpuVertex>) noexcept { return false; }

bool ge_gpu_backend_is_framebuffer_feedback_texture(const GeGpuDrawDescriptor &draw) noexcept {
    const auto &s = state();
    return s.enabled && s.authoritative && !s.software_menu_active &&
        s.world_framebuffer_address != 0u && draw.texture_enabled &&
        (draw.texture_address & 0x001FFFF0u) == s.world_framebuffer_address &&
        (draw.framebuffer_address & 0x001FFFF0u) == s.display_framebuffer;
}

bool ge_gpu_backend_texture_needed(const GeGpuDrawDescriptor &draw) noexcept {
    auto &s = state();
    if (gles_impl::ge_gpu_backend_is_framebuffer_feedback_texture(draw)) return false;
    if (!s.enabled || !draw.texture_enabled || draw.texture_width == 0u ||
        draw.texture_height == 0u || draw.texture_format > 10u) return false;
    ++s.report.texture_decode_requests;
    const auto found = s.textures.find(texture_key(draw));
    if (found == s.textures.end() || found->second.id == 0u) return true;
    found->second.checked_frame = s.report.game_frames;
    if (draw.texture_content_signature != 0u &&
        found->second.signature != draw.texture_content_signature) return true;
    ++s.report.texture_cache_hits;
    return false;
}

void ge_gpu_backend_prepare_texture_keys(GeGpuDrawDescriptor &draw) noexcept {
    draw.texture_cache_key_hint = 0u;
    draw.texture_image_key_hint = 0u;
    if (!draw.texture_enabled) return;
    draw.texture_cache_key_hint = texture_key(draw);
    draw.texture_image_key_hint = draw.texture_cache_key_hint;
}

bool ge_gpu_backend_texture_signature_needed(const GeGpuDrawDescriptor &draw) noexcept {
    auto &s = state();
    if (gles_impl::ge_gpu_backend_is_framebuffer_feedback_texture(draw)) return false;
    if (!s.enabled || !draw.texture_enabled || draw.texture_width == 0u ||
        draw.texture_height == 0u) return false;
    const auto found = s.textures.find(texture_key(draw));
    return found == s.textures.end() || found->second.checked_frame != s.report.game_frames;
}

GeGpuWidescreenHud ge_gpu_backend_widescreen_hud(const GeGpuDrawDescriptor &draw) noexcept {
    GeGpuWidescreenHud hud{};
    const auto &s = state();
    if (!s.enabled || !s.authoritative) return hud;
    hud.gameplay_world = s.frame_has_scene && s.world_framebuffer_address != 0u &&
        (draw.framebuffer_address & 0x001FFFF0u) == s.world_framebuffer_address;
    const VcsConfiguration &config = vcs_configuration();
    if (!config.initialized || !config.widescreen.enabled) return hud;
    const DisplaySurfaceDimensions panel = resolve_display_surface_dimensions(config.display);
    const float shrink = widescreen_stretch_factor(config, panel.width, panel.height);
    if (!std::isfinite(shrink) || shrink <= 0.0f || std::abs(shrink - 1.0f) < 1.0e-5f) return hud;
    const std::uint32_t target = draw.framebuffer_address & 0x001FFFF0u;
    const bool world = (s.frame_has_scene || s.composited_last_frame) &&
        s.world_framebuffer_address != 0u && target == s.world_framebuffer_address;
    const std::uint32_t logical_width = world ? kWorldWidth : kWidth;
    hud.shrink = shrink;
    hud.display_scale_x = static_cast<float>(kWidth) / static_cast<float>(logical_width);
    hud.source_center = static_cast<float>(logical_width) * 0.5f;
    return hud;
}

void ge_gpu_backend_note_through_extent(const GeGpuDrawDescriptor &, float, float) noexcept {}
bool ge_gpu_backend_adopt_shared_texture(const GeGpuDrawDescriptor &) noexcept { return false; }

bool ge_gpu_backend_texture_available(const GeGpuDrawDescriptor &draw) noexcept {
    auto &s = state();
    if (gles_impl::ge_gpu_backend_is_framebuffer_feedback_texture(draw)) return true;
    if (!s.enabled || !draw.texture_enabled) return false;
    const auto found = s.textures.find(texture_key(draw));
    return found != s.textures.end() && found->second.id != 0u;
}

bool ge_gpu_backend_upload_decoded_texture(const GeGpuDrawDescriptor &draw, std::uint32_t width,
                                           std::uint32_t height,
                                           std::span<const std::byte> rgba) noexcept {
    try {
        return gles_impl::ge_gpu_backend_upload_decoded_texture_chain_packed(
            draw, width, height, 1u, {rgba.begin(), rgba.end()});
    } catch (...) { return false; }
}

bool ge_gpu_backend_upload_decoded_texture_chain(const GeGpuDrawDescriptor &draw,
                                                 std::span<const GeGpuDecodedMipLevel> levels) noexcept {
    if (levels.empty()) return false;
    return gles_impl::ge_gpu_backend_upload_decoded_texture(draw, levels.front().width,
                                                            levels.front().height,
                                                            levels.front().rgba8);
}

bool ge_gpu_backend_upload_decoded_texture_chain_packed(const GeGpuDrawDescriptor &draw,
                                                        std::uint32_t width, std::uint32_t height,
                                                        std::uint32_t,
                                                        std::vector<std::byte> rgba) noexcept {
    auto &s = state();
    if (!s.enabled || !draw.texture_enabled || width == 0u || height == 0u ||
        width > 2048u || height > 2048u) return false;
    const std::uint64_t base_bytes = static_cast<std::uint64_t>(width) * height * 4u;
    if (rgba.size() < base_bytes) return false;
    const std::uint64_t key = texture_key(draw);
    auto found = s.textures.find(key);
    const std::uint64_t budget = std::min<std::uint64_t>(s.texture_budget_bytes,
        static_cast<std::uint64_t>(vcs_configuration().rendering.texture_cache_mb) * 1024ull * 1024ull);
    const std::size_t entries = std::min<std::size_t>(
        vcs_configuration().rendering.texture_cache_entries, s.texture_capacity);
    if (base_bytes > budget) return false;
    const std::uint64_t replaced_bytes = found == s.textures.end() ? 0u : found->second.bytes;
    while ((found == s.textures.end() && s.textures.size() >= entries) ||
           s.texture_bytes - replaced_bytes + base_bytes > budget) {
        auto victim = s.textures.end();
        for (auto it = s.textures.begin(); it != s.textures.end(); ++it) {
            if (it->first == key) continue;
            if (it->second.checked_frame >= s.report.game_frames) continue;
            if (victim == s.textures.end() ||
                it->second.checked_frame < victim->second.checked_frame) victim = it;
        }
        if (victim == s.textures.end()) return false;
        s.texture_bytes -= victim->second.bytes;
        destroy_texture(victim->second);   // GL keeps it alive for queued draws
        s.textures.erase(victim);
        ++s.report.evicted_textures;
        found = s.textures.find(key);
    }
    try {
        Texture *texture = nullptr;
        if (found == s.textures.end()) {
            texture = &s.textures.emplace(key, Texture{}).first->second;
            ++s.report.unique_texture_keys;
            ++s.report.unique_texture_image_keys;
        } else {
            texture = &found->second;
            s.texture_bytes -= texture->bytes;
        }
        glActiveTexture(GL_TEXTURE0);
        if (texture->id != 0u && (texture->width != width || texture->height != height))
            destroy_texture(*texture);
        if (texture->id == 0u) {
            glGenTextures(1, &texture->id);
            glBindTexture(GL_TEXTURE_2D, texture->id);
            glTexStorage2D(GL_TEXTURE_2D, 1, GL_RGBA8, static_cast<GLsizei>(width),
                           static_cast<GLsizei>(height));
            ++s.report.texture_images_created;
        } else {
            glBindTexture(GL_TEXTURE_2D, texture->id);
        }
        glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, static_cast<GLsizei>(width),
                        static_cast<GLsizei>(height), GL_RGBA, GL_UNSIGNED_BYTE, rgba.data());
        texture->width = width;
        texture->height = height;
        texture->bytes = base_bytes;
        texture->sampler_index = texture_sampler_index(draw);
        texture->signature = draw.texture_content_signature;
        texture->checked_frame = s.report.game_frames;
        s.texture_bytes += base_bytes;
        s.last_texture_rgba.assign(rgba.begin(), rgba.begin() + static_cast<std::ptrdiff_t>(base_bytes));
        ++s.report.decoded_texture_uploads;
        s.report.decoded_texture_bytes += base_bytes;
        ++s.report.texture_image_uploads;
        s.report.texture_image_upload_bytes += base_bytes;
        return true;
    } catch (...) {
        return false;
    }
}

bool ge_gpu_backend_copy_last_texture_rgba(std::span<std::byte> destination) noexcept {
    const auto &rgba = state().last_texture_rgba;
    if (rgba.empty() || destination.size() < rgba.size()) return false;
    std::memcpy(destination.data(), rgba.data(), rgba.size());
    return true;
}

void ge_gpu_backend_accumulate_color_triangles(const GeGpuDrawDescriptor &draw,
                                               std::span<const GeGpuVertex> triangles) noexcept {
    GlesState &s = state();
    if (!s.enabled || triangles.empty()) return;
    const std::size_t max_vertices = kVertexCapacity / sizeof(GeGpuVertex);
    if (triangles.size() > max_vertices || s.vertices.size() > max_vertices - triangles.size())
        return;
    try {
        const auto first = static_cast<std::uint32_t>(s.vertices.size());
        const std::uint64_t key = draw.texture_enabled ? texture_key(draw) : 0u;
        const bool feedback = gles_impl::ge_gpu_backend_is_framebuffer_feedback_texture(draw);
        const bool textured = feedback || (draw.texture_enabled && s.textures.contains(key));
        s.vertices.insert(s.vertices.end(), triangles.begin(), triangles.end());
        if (textured && draw.texture_width != 0u && draw.texture_height != 0u) {
            for (std::size_t index = first; index < s.vertices.size(); ++index) {
                s.vertices[index].u /= static_cast<float>(feedback ? kWorldWidth : draw.texture_width);
                s.vertices[index].v /= static_cast<float>(feedback ? kWorldHeight : draw.texture_height);
            }
        }
        s.batches.push_back({draw, first, static_cast<std::uint32_t>(triangles.size()), key,
                             textured, feedback});
        ++s.report.game_draw_calls;
        s.report.game_vertices += triangles.size();
        s.report.game_triangles += triangles.size() / 3u;
    } catch (...) {
        s.vertices.clear();
        s.batches.clear();
    }
}

void ge_gpu_backend_accumulate_hardware_triangles(const GeGpuDrawDescriptor &draw,
                                                  const GeGpuHardwareTransform &transform,
                                                  std::span<const GeGpuVertex> vertices,
                                                  std::span<const std::uint32_t> triangle_indices) noexcept {
    GlesState &s = state();
    if (!s.enabled || vertices.empty()) return;
    const bool strip = transform.primitive == 4u && triangle_indices.empty();
    const std::size_t emitted = !triangle_indices.empty() ? triangle_indices.size()
                              : strip ? (vertices.size() > 2u ? (vertices.size() - 2u) * 3u : 0u)
                              : vertices.size();
    if (emitted == 0u || (emitted % 3u) != 0u) return;
    const std::size_t max_vertices = kVertexCapacity / sizeof(GeGpuVertex);
    if (emitted > max_vertices || s.vertices.size() > max_vertices - emitted) return;
    try {
        const auto first = static_cast<std::uint32_t>(s.vertices.size());
        if (!triangle_indices.empty()) {
            for (const std::uint32_t index : triangle_indices) {
                if (index >= vertices.size()) { s.vertices.resize(first); return; }
                s.vertices.push_back(vertices[index]);
            }
        } else if (strip) {
            for (std::size_t i = 0u; i + 2u < vertices.size(); ++i) {
                const bool odd = (i & 1u) != 0u;
                s.vertices.push_back(vertices[odd ? i + 1u : i]);
                s.vertices.push_back(vertices[odd ? i : i + 1u]);
                s.vertices.push_back(vertices[i + 2u]);
            }
        } else {
            s.vertices.insert(s.vertices.end(), vertices.begin(), vertices.end());
        }
        const std::uint64_t key = draw.texture_enabled ? texture_key(draw) : 0u;
        const bool feedback = gles_impl::ge_gpu_backend_is_framebuffer_feedback_texture(draw);
        const bool textured = feedback || (draw.texture_enabled && s.textures.contains(key));
        DrawBatch batch{draw, first, static_cast<std::uint32_t>(s.vertices.size() - first), key,
                        textured, feedback};
        batch.hardware = true;
        batch.transform = transform;
        s.batches.push_back(batch);
        if (!draw.through && !draw.clear_mode) s.frame_has_scene = true;
        ++s.report.game_draw_calls;
        ++s.report.hw_transform_draw_calls;
        s.report.game_vertices += emitted;
        s.report.hw_transform_vertices += vertices.size();
        s.report.game_triangles += emitted / 3u;
    } catch (...) {
        s.vertices.clear();
        s.batches.clear();
    }
}

bool ge_gpu_backend_accumulate_hardware_packed_0115(const GeGpuDrawDescriptor &,
                                                    const GeGpuHardwareTransform &,
                                                    std::span<const std::byte>, std::uint32_t,
                                                    std::span<const std::uint32_t>) noexcept {
    return false;
}

void ge_gpu_backend_set_native_window(void *) noexcept {}

void ge_gpu_backend_set_display_framebuffer(std::uint32_t address) noexcept {
    state().display_framebuffer = address & 0x001FFFF0u;
}

bool ge_gpu_backend_finish_color_frame(std::uint64_t vblank) noexcept {
    GlesState &s = state();
    s.presented_this_frame = false;
    // The texture cache's clock: advanced every vblank, presented or not, so
    // textures from frames that drew nothing new can still be evicted.
    ++s.report.game_frames;
    if (!s.enabled || s.batches.empty()) {
        s.frame_has_scene = false;
        return false;
    }
    const bool has_scene_draws = std::any_of(s.batches.begin(), s.batches.end(),
        [](const DrawBatch &batch) { return !batch.draw.through && !batch.draw.clear_mode; });
    std::vector<DrawBatch> world_batches;
    std::vector<DrawBatch> display_batches;
    try {
        const auto select_target = [&](std::uint32_t address, std::vector<DrawBatch> &output) {
            for (const DrawBatch &batch : s.batches)
                if ((batch.draw.framebuffer_address & 0x001FFFF0u) == address) output.push_back(batch);
        };
        const bool display_has_draws = std::any_of(s.batches.begin(), s.batches.end(),
            [&](const DrawBatch &batch) {
                return (batch.draw.framebuffer_address & 0x001FFFF0u) == s.display_framebuffer;
            });
        if (has_scene_draws || display_has_draws) {
            if (s.world_framebuffer_address != 0u &&
                s.world_framebuffer_address != s.display_framebuffer)
                select_target(s.world_framebuffer_address, world_batches);
            select_target(s.display_framebuffer, display_batches);
        } else {
            std::uint32_t best = s.display_framebuffer;
            std::size_t best_count = 0u;
            for (const DrawBatch &candidate : s.batches) {
                const std::uint32_t address = candidate.draw.framebuffer_address & 0x001FFFF0u;
                std::size_t count = 0u;
                for (const DrawBatch &other : s.batches)
                    if ((other.draw.framebuffer_address & 0x001FFFF0u) == address) ++count;
                if (count > best_count) { best = address; best_count = count; }
            }
            select_target(best, display_batches);
        }
    } catch (...) {
        s.vertices.clear();
        s.batches.clear();
        return false;
    }
    const std::size_t vertex_bytes = s.vertices.size() * sizeof(GeGpuVertex);
    const bool presents = !display_batches.empty();
    s.frame_has_scene = false;
    s.composited_last_frame = !world_batches.empty();
    if (vertex_bytes == 0u || (!presents && world_batches.empty())) {
        s.vertices.clear();
        s.batches.clear();
        return false;
    }
    // Orphan and refill: the driver hands back fresh storage instead of
    // stalling on the copy the previous frame's draws still read.
    glBindVertexArray(s.vertex_array);
    glBindBuffer(GL_ARRAY_BUFFER, s.vertex_buffer);
    glBufferData(GL_ARRAY_BUFFER, static_cast<GLsizeiptr>(vertex_bytes), s.vertices.data(),
                 GL_STREAM_DRAW);
    s.vertices.clear();
    s.batches.clear();

    if (!world_batches.empty()) {
        begin_pass(s.world_fbo, s.world_width, s.world_height, true);
        record_batches(s, world_batches, kWorldWidth, kWorldHeight, s.world_width, s.world_height);
        end_pass();
    }
    if (presents) {
        // Keep the previous picture when drawing into the same surface again
        // (speed blur); a menu alternating between two surfaces starts clean.
        const bool keep = s.last_display_target == s.display_framebuffer && s.display_framebuffer != 0u;
        s.last_display_target = s.display_framebuffer;
        begin_pass(s.display_fbo, s.display_width, s.display_height, !keep);
        record_batches(s, display_batches, kWidth, kHeight, s.display_width, s.display_height);
        end_pass();
        s.presented_this_frame = present_framebuffer(s, s.display_fbo, s.display_width,
                                                     s.display_height, false);
        s.report.game_frame_vblank = vblank;
    }
    // Draw calls into the world target only (LCS) still need submitting now.
    if (!presents) glFlush();
    const GLenum gl_error = glGetError();
    if (gl_error != GL_NO_ERROR) {
        static unsigned logged = 0u;
        if (logged < 20u) {
            ++logged;
            __android_log_print(ANDROID_LOG_WARN, kTag, "GL error 0x%x at vblank %llu", gl_error,
                                static_cast<unsigned long long>(vblank));
        }
    }
    return s.presented_this_frame;
}

bool ge_gpu_backend_present_software_rgba(std::span<const std::byte> rgba, std::uint32_t width,
                                          std::uint32_t height) noexcept {
    GlesState &s = state();
    if (!s.enabled || width == 0u || height == 0u ||
        rgba.size() < static_cast<std::size_t>(width) * height * 4u) return false;
    glActiveTexture(GL_TEXTURE0);
    if (s.software_texture == 0u || s.software_width != width || s.software_height != height) {
        if (s.software_fbo != 0u) glDeleteFramebuffers(1, &s.software_fbo);
        if (s.software_texture != 0u) glDeleteTextures(1, &s.software_texture);
        glGenTextures(1, &s.software_texture);
        glBindTexture(GL_TEXTURE_2D, s.software_texture);
        glTexStorage2D(GL_TEXTURE_2D, 1, GL_RGBA8, static_cast<GLsizei>(width),
                       static_cast<GLsizei>(height));
        glGenFramebuffers(1, &s.software_fbo);
        glBindFramebuffer(GL_FRAMEBUFFER, s.software_fbo);
        glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D,
                               s.software_texture, 0);
        s.software_width = width;
        s.software_height = height;
    }
    glBindTexture(GL_TEXTURE_2D, s.software_texture);
    glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, static_cast<GLsizei>(width),
                    static_cast<GLsizei>(height), GL_RGBA, GL_UNSIGNED_BYTE, rgba.data());
    return present_framebuffer(s, s.software_fbo, width, height, display_window_aspect_locked());
}

bool ge_gpu_backend_copy_game_frame_rgba(std::span<std::byte>) noexcept { return false; }
bool ge_gpu_backend_presents_directly() noexcept { return state().enabled; }
std::uint32_t ge_gpu_backend_owned_framebuffer() noexcept {
    const auto &s = state();
    return s.enabled && s.authoritative && !s.software_menu_active ? s.world_framebuffer_address : 0u;
}
std::uint32_t ge_gpu_backend_display_framebuffer() noexcept { return state().display_framebuffer; }
std::span<const std::byte> ge_gpu_backend_game_frame_rgba() noexcept { return {}; }
bool ge_gpu_backend_copy_offscreen_rgba(std::span<std::byte>) noexcept { return false; }
void ge_gpu_backend_mark_window_presented() noexcept {
    state().report.gpu_frame_presented_to_window = true;
}
GeGpuBackendReport ge_gpu_backend_report() { return state().report; }

} // namespace gles_impl
} // namespace vcs
