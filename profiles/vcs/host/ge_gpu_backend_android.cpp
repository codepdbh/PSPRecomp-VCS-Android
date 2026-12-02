// Android GE GPU backend selection.
//
// The library carries two GPU backends: Vulkan (vk_impl) and OpenGL ES 3.0
// (gles_impl). This file implements the public API of ge_gpu_backend.hpp by
// forwarding to the one that came up:
//
//   Backend=Vulkan    Vulkan, else OpenGL ES, else the software GE
//   Backend=OpenGLES  OpenGL ES, else Vulkan, else the software GE
//   Backend=Auto      as Vulkan, except that drivers known to misbehave under
//                     Vulkan (old PowerVR Rogue, Mali Midgard, Vulkan 1.0) go
//                     straight to OpenGL ES
//   Backend=Software  the software GE only
//
// Before initialization, and with no GPU backend, calls go to the Vulkan
// implementation in its disabled state, which answers as "inactive".

#include "ge_gpu_backend.hpp"
#include "vcs_config.hpp"

#include <android/log.h>

#include <string>

namespace vcs {
namespace vk_impl {
#include "ge_gpu_backend_api.inc"
}
namespace gles_impl {
#include "ge_gpu_backend_api.inc"
}

namespace {
enum class Active { None, Vulkan, OpenGLES };
Active g_active = Active::None;

bool try_vulkan(std::string &message) {
    std::string error;
    if (!vk_impl::initialize_ge_gpu_backend(error)) {
        message = error;
        vk_impl::shutdown_ge_gpu_backend();
        return false;
    }
    if (!vk_impl::ge_gpu_backend_active()) {
        message = vk_impl::ge_gpu_backend_report().message;
        vk_impl::shutdown_ge_gpu_backend();
        return false;
    }
    g_active = Active::Vulkan;
    return true;
}

bool try_gles(std::string &message) {
    std::string error;
    if (!gles_impl::initialize_ge_gpu_backend(error) || !gles_impl::ge_gpu_backend_active()) {
        message = error.empty() ? gles_impl::ge_gpu_backend_report().message : error;
        gles_impl::shutdown_ge_gpu_backend();
        return false;
    }
    g_active = Active::OpenGLES;
    return true;
}
} // namespace

#define VCS_GPU_FORWARD(call)                                                     \
    do {                                                                          \
        if (g_active == Active::OpenGLES) return gles_impl::call;                 \
        return vk_impl::call;                                                     \
    } while (false)

bool initialize_ge_gpu_backend(std::string &error) {
    shutdown_ge_gpu_backend();
    error.clear();
    const RenderingBackend backend = vcs_configuration().rendering.backend;
    if (backend == RenderingBackend::Software || backend == RenderingBackend::DirectX12) {
        // Leaves the Vulkan implementation disabled: the software GE.
        return vk_impl::initialize_ge_gpu_backend(error);
    }
    if (backend == RenderingBackend::VulkanPreview) {
        if (vk_impl::initialize_ge_gpu_backend(error) && vk_impl::ge_gpu_backend_active())
            g_active = Active::Vulkan;
        return true;
    }
    std::string vulkan_message, gles_message;
    const bool gles_first = backend == RenderingBackend::OpenGLES;
    bool ok = gles_first ? try_gles(gles_message) : try_vulkan(vulkan_message);
    if (!ok) ok = gles_first ? try_vulkan(vulkan_message) : try_gles(gles_message);
    if (!ok) {
        __android_log_print(ANDROID_LOG_WARN, "VCSAndroid",
            "No GPU backend: Vulkan: %s | OpenGL ES: %s. Using the software GE.",
            vulkan_message.c_str(), gles_message.c_str());
        // Re-enter the Vulkan implementation as the disabled software stand-in.
        (void)vk_impl::initialize_ge_gpu_backend(error);
        vk_impl::shutdown_ge_gpu_backend();
        error.clear();
        return true;
    }
    if (!vulkan_message.empty() && g_active == Active::OpenGLES)
        __android_log_print(ANDROID_LOG_INFO, "VCSAndroid", "OpenGL ES chosen: %s",
                            vulkan_message.c_str());
    if (!gles_message.empty() && g_active == Active::Vulkan)
        __android_log_print(ANDROID_LOG_INFO, "VCSAndroid", "Vulkan chosen: %s",
                            gles_message.c_str());
    return true;
}

void shutdown_ge_gpu_backend() noexcept {
    if (g_active == Active::OpenGLES) gles_impl::shutdown_ge_gpu_backend();
    else vk_impl::shutdown_ge_gpu_backend();
    g_active = Active::None;
}

bool ge_gpu_backend_active() noexcept { VCS_GPU_FORWARD(ge_gpu_backend_active()); }
bool ge_gpu_backend_transfer_ready() noexcept { VCS_GPU_FORWARD(ge_gpu_backend_transfer_ready()); }
bool ge_gpu_backend_graphics_ready() noexcept { VCS_GPU_FORWARD(ge_gpu_backend_graphics_ready()); }
void ge_gpu_backend_record_draw(const GeGpuDrawDescriptor &draw) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_record_draw(draw));
}
void ge_gpu_backend_observe_camera(const std::array<float, 12> &view,
                                   const std::array<float, 16> &projection,
                                   const std::array<float, 6> &viewport,
                                   const std::array<float, 3> &camera_position,
                                   const GeGpuDrawDescriptor &draw,
                                   std::uint32_t vertex_weight) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_observe_camera(view, projection, viewport, camera_position,
                                                  draw, vertex_weight));
}
bool ge_gpu_backend_stage_vertices(const GeGpuDrawDescriptor &draw,
                                   std::span<const GeGpuVertex> vertices) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_stage_vertices(draw, vertices));
}
bool ge_gpu_backend_texture_needed(const GeGpuDrawDescriptor &draw) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_texture_needed(draw));
}
void ge_gpu_backend_prepare_texture_keys(GeGpuDrawDescriptor &draw) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_prepare_texture_keys(draw));
}
bool ge_gpu_backend_texture_signature_needed(const GeGpuDrawDescriptor &draw) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_texture_signature_needed(draw));
}
bool ge_gpu_backend_is_framebuffer_feedback_texture(const GeGpuDrawDescriptor &draw) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_is_framebuffer_feedback_texture(draw));
}
GeGpuWidescreenHud ge_gpu_backend_widescreen_hud(const GeGpuDrawDescriptor &draw) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_widescreen_hud(draw));
}
void ge_gpu_backend_note_through_extent(const GeGpuDrawDescriptor &draw, float max_x,
                                        float max_y) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_note_through_extent(draw, max_x, max_y));
}
bool ge_gpu_backend_adopt_shared_texture(const GeGpuDrawDescriptor &draw) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_adopt_shared_texture(draw));
}
bool ge_gpu_backend_texture_available(const GeGpuDrawDescriptor &draw) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_texture_available(draw));
}
bool ge_gpu_backend_upload_decoded_texture(const GeGpuDrawDescriptor &draw,
                                           std::uint32_t width, std::uint32_t height,
                                           std::span<const std::byte> rgba8) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_upload_decoded_texture(draw, width, height, rgba8));
}
bool ge_gpu_backend_upload_decoded_texture_chain(
    const GeGpuDrawDescriptor &draw, std::span<const GeGpuDecodedMipLevel> levels) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_upload_decoded_texture_chain(draw, levels));
}
bool ge_gpu_backend_upload_decoded_texture_chain_packed(const GeGpuDrawDescriptor &draw,
                                                        std::uint32_t base_width,
                                                        std::uint32_t base_height,
                                                        std::uint32_t mip_levels,
                                                        std::vector<std::byte> rgba8) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_upload_decoded_texture_chain_packed(
        draw, base_width, base_height, mip_levels, std::move(rgba8)));
}
bool ge_gpu_backend_copy_last_texture_rgba(std::span<std::byte> destination) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_copy_last_texture_rgba(destination));
}
void ge_gpu_backend_accumulate_color_triangles(const GeGpuDrawDescriptor &draw,
                                               std::span<const GeGpuVertex> vertices) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_accumulate_color_triangles(draw, vertices));
}
void ge_gpu_backend_accumulate_hardware_triangles(const GeGpuDrawDescriptor &draw,
                                                  const GeGpuHardwareTransform &transform,
                                                  std::span<const GeGpuVertex> vertices,
                                                  std::span<const std::uint32_t> indices) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_accumulate_hardware_triangles(draw, transform, vertices, indices));
}
bool ge_gpu_backend_accumulate_hardware_packed_0115(const GeGpuDrawDescriptor &draw,
                                                    const GeGpuHardwareTransform &transform,
                                                    std::span<const std::byte> packed,
                                                    std::uint32_t vertex_count,
                                                    std::span<const std::uint32_t> indices) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_accumulate_hardware_packed_0115(draw, transform, packed,
                                                                   vertex_count, indices));
}
void ge_gpu_backend_set_native_window(void *window) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_set_native_window(window));
}
void ge_gpu_backend_set_display_framebuffer(std::uint32_t address) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_set_display_framebuffer(address));
}
bool ge_gpu_backend_finish_color_frame(std::uint64_t vblank) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_finish_color_frame(vblank));
}
bool ge_gpu_backend_copy_game_frame_rgba(std::span<std::byte> destination) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_copy_game_frame_rgba(destination));
}
bool ge_gpu_backend_presents_directly() noexcept { VCS_GPU_FORWARD(ge_gpu_backend_presents_directly()); }
std::uint32_t ge_gpu_backend_owned_framebuffer() noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_owned_framebuffer());
}
std::uint32_t ge_gpu_backend_display_framebuffer() noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_display_framebuffer());
}
std::span<const std::byte> ge_gpu_backend_game_frame_rgba() noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_game_frame_rgba());
}
bool ge_gpu_backend_copy_offscreen_rgba(std::span<std::byte> destination) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_copy_offscreen_rgba(destination));
}
void ge_gpu_backend_mark_window_presented() noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_mark_window_presented());
}
GeGpuBackendReport ge_gpu_backend_report() { VCS_GPU_FORWARD(ge_gpu_backend_report()); }
bool ge_gpu_backend_present_software_rgba(std::span<const std::byte> rgba, std::uint32_t width,
                                          std::uint32_t height) noexcept {
    VCS_GPU_FORWARD(ge_gpu_backend_present_software_rgba(rgba, width, height));
}

const char *ge_gpu_backend_name(GeGpuBackendKind kind) noexcept {
    switch (kind) {
    case GeGpuBackendKind::Software: return "software";
    case GeGpuBackendKind::DirectX12: return "directx12";
    case GeGpuBackendKind::Vulkan: return g_active == Active::OpenGLES ? "opengles" : "vulkan";
    }
    return "unknown";
}

#undef VCS_GPU_FORWARD
} // namespace vcs
