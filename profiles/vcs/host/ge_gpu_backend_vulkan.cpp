#include "ge_gpu_backend.hpp"
#include "ge_gpu_vulkan_shaders.hpp"
#include "display_window_android.hpp"
#include "vcs_config.hpp"

// Entry points through volk (VK_NO_PROTOTYPES, VK_USE_PLATFORM_ANDROID_KHR
// come from CMake): loaded from the system's libvulkan, or from a custom
// driver opened with libadrenotools.
#include "volk.h"
#include <android/log.h>
#include <dlfcn.h>
#if defined(PSPRECOMP_HAVE_ADRENOTOOLS)
#include <adrenotools/driver.h>
#endif
#include <android/native_window.h>
#include <sys/system_properties.h>

#include <algorithm>
#include <chrono>
#include <cmath>
#include <array>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <limits>
#include <string>
#include <unordered_map>
#include <vector>

namespace vcs {
namespace vk_impl {
#include "ge_gpu_backend_api.inc"
namespace {

constexpr std::uint32_t kWidth = 480u;
constexpr std::uint32_t kHeight = 272u;
// VCS renders the world (and the HUD over it) into a 512x320 surface at
// 0x88000, then its 64 composition quads sample all of it back into the
// 480x272 display. Measured on device: world scissor 512,320, composition UVs
// up to 512,320. At 480x272 the world was cropped and the composition clamped
// past the edge - the streaks down the bottom and right of the screen.
constexpr std::uint32_t kWorldWidth = 512u;
constexpr std::uint32_t kWorldHeight = 320u;
constexpr VkDeviceSize kVertexCapacity = 32u * 1024u * 1024u;

struct Buffer {
    VkBuffer handle{VK_NULL_HANDLE};
    VkDeviceMemory memory{VK_NULL_HANDLE};
    void *mapped{};
};

struct DrawBatch {
    GeGpuDrawDescriptor draw{};
    std::uint32_t first{};
    std::uint32_t count{};
    std::uint64_t texture_key{};
    bool textured{};
    bool framebuffer_feedback{};
    // Model-space vertices; the vertex shader applies `transform`.
    bool hardware{};
    GeGpuHardwareTransform transform{};
};

// One hardware-transformed draw's constants, std430 as the vertex shader's
// Transform: model->clip folded with the PSP viewport into the target's NDC.
struct GpuTransform {
    std::array<float, 4> row0{}, row1{}, row2{}, row3{};
    std::array<float, 4> view_z{};
    std::array<float, 4> uv_scale_offset{};
    std::array<float, 4> fog{};
    std::array<std::uint32_t, 4> flags{};
    std::array<float, 4> color_mul{};
    std::array<float, 4> color_add{};
};
static_assert(sizeof(GpuTransform) == 160u, "must match the std430 Transform");
constexpr std::uint32_t kMaxHardwareTransforms = 8192u;
// Textures retired while a frame is in flight before the game thread waits
// for it anyway; bounds the extra descriptor sets and memory they hold.
constexpr std::uint32_t kMaxRetiredTextures = 512u;
// Fragment push constants overlap the vertex range (0..95, which holds the
// hardware-transform control at 80), so their pushes name both stages.
constexpr VkShaderStageFlags kFragmentPushStages =
    VK_SHADER_STAGE_VERTEX_BIT | VK_SHADER_STAGE_FRAGMENT_BIT;

struct Texture {
    std::uint64_t signature{};
    std::uint64_t checked_frame{UINT64_MAX};
    std::uint32_t width{};
    std::uint32_t height{};
    std::uint64_t bytes{};
    VkImage image{VK_NULL_HANDLE};
    VkDeviceMemory memory{VK_NULL_HANDLE};
    VkImageView view{VK_NULL_HANDLE};
    VkDescriptorSet descriptor{VK_NULL_HANDLE};
    Buffer staging{};
    // When the pixels were staged in the shared upload arena instead of a
    // buffer of their own: that arena's buffer and the offset in it.
    VkBuffer staging_source{VK_NULL_HANDLE};
    VkDeviceSize staging_offset{};
    bool pending{};
    // Its upload has been recorded into a submitted frame; the staging buffer
    // can go once that frame's fence has signalled.
    bool recorded{};
};

struct VulkanPreview {
    GeGpuBackendReport report{};
    bool enabled{};
    bool authoritative{};
    bool software_menu_active{};
    // A 3D (non-through, non-clear) draw has been seen since the last vblank.
    // Menus draw none; they also double-buffer between two surfaces every
    // vblank, one of which is the gameplay world target, so the address alone
    // cannot tell a menu frame from a gameplay one.
    bool frame_has_scene{};
    // A frame submitted but not yet collected. The CPU no longer waits for the
    // GPU right after submitting: it goes on emulating the next vblank while
    // the GPU draws, and collects the result at the start of the next frame.
    // The last frame drew into the displayed surface through the world target
    // (interface drawn into 0x88000, then composited). Menus that double-buffer
    // draw straight into a surface instead, and must not be treated as world.
    bool composited_last_frame{};
    bool frame_in_flight{};
    bool fence_waited{};
    std::uint64_t in_flight_vblank{};
    bool in_flight_presents{};   // false: a world-only frame, no readback
    unsigned consecutive_2d_frames{};
    VkInstance instance{VK_NULL_HANDLE};
    VkPhysicalDevice physical{VK_NULL_HANDLE};
    VkDevice device{VK_NULL_HANDLE};
    VkQueue queue{VK_NULL_HANDLE};
    std::uint32_t queue_family{};
    VkCommandPool command_pool{VK_NULL_HANDLE};
    VkCommandBuffer command{VK_NULL_HANDLE};
    VkFence fence{VK_NULL_HANDLE};
    VkImage color{VK_NULL_HANDLE};
    VkDeviceMemory color_memory{VK_NULL_HANDLE};
    VkImageView color_view{VK_NULL_HANDLE};
    VkImage world_color{VK_NULL_HANDLE};
    VkDeviceMemory world_color_memory{VK_NULL_HANDLE};
    VkImageView world_color_view{VK_NULL_HANDLE};
    VkFramebuffer world_framebuffer{VK_NULL_HANDLE};
    VkDescriptorSet world_descriptor{VK_NULL_HANDLE};
    std::uint32_t world_framebuffer_address{};
    VkImage depth{VK_NULL_HANDLE};
    VkDeviceMemory depth_memory{VK_NULL_HANDLE};
    VkImageView depth_view{VK_NULL_HANDLE};
    VkRenderPass render_pass{VK_NULL_HANDLE};
    VkFramebuffer framebuffer{VK_NULL_HANDLE};
    VkShaderModule vertex_shader{VK_NULL_HANDLE};
    VkShaderModule fragment_shader{VK_NULL_HANDLE};
    VkShaderModule textured_shader{VK_NULL_HANDLE};
    VkDescriptorSetLayout descriptor_layout{VK_NULL_HANDLE};
    VkDescriptorPool descriptor_pool{VK_NULL_HANDLE};
    VkSampler sampler{VK_NULL_HANDLE};
    // Per-texture sampling state, indexed by texture_sampler_index(): the PSP
    // chooses filtering and wrap/clamp per texture, and a single NEAREST+REPEAT
    // sampler for everything is what made the ground render as hard blocks.
    std::array<VkSampler, 16> texture_samplers{};
    // Descriptor sets available for textures (the pool also holds the world
    // target's), and so the hard ceiling on cached textures. See create_pipeline.
    std::uint32_t texture_capacity{};
    // Physical sizes of the two targets. Coordinates stay in PSP space (480x272
    // display, 512x320 world) and are mapped onto these, so raising the internal
    // resolution renders more pixels rather than stretching the PSP image.
    std::uint32_t display_width{kWidth};
    std::uint32_t display_height{kHeight};
    std::uint32_t world_width{kWorldWidth};
    std::uint32_t world_height{kWorldHeight};
    VkSampler world_sampler{VK_NULL_HANDLE};
    VkPipelineLayout pipeline_layout{VK_NULL_HANDLE};
    // Five PSP blend variants, each with 34 depth/texture combinations.
    std::array<VkPipeline, 170> pipelines{};
    Buffer vertices_gpu{};
    Buffer transforms_gpu{};
    VkDescriptorSetLayout transform_layout{VK_NULL_HANDLE};
    VkDescriptorPool transform_pool{VK_NULL_HANDLE};
    VkDescriptorSet transform_set{VK_NULL_HANDLE};
    Buffer readback{};
    std::vector<GeGpuVertex> vertices;
    std::vector<DrawBatch> batches;
    std::unordered_map<std::uint64_t, Texture> textures;
    // Evicted or replaced while the frame in flight may still sample them:
    // destroyed when that frame is collected, instead of stalling the game
    // thread on the GPU at every eviction (stutter at 60 FPS in busy streets).
    std::vector<Texture> retired_textures;
    std::uint64_t texture_bytes{};
    std::vector<std::byte> last_texture_rgba;
    std::vector<std::byte> frame_rgba;
    std::uint32_t display_framebuffer{};

    // --- Portability and presentation (Mali, PowerVR, Xclipse, Adreno) ----
    VkPhysicalDeviceProperties properties{};
    // Driver pipeline cache, kept on disk: the 170 pipelines compile once per
    // driver version instead of at every start (seconds on Mali and PowerVR).
    VkPipelineCache pipeline_cache{VK_NULL_HANDLE};
    std::filesystem::path pipeline_cache_path;
    // The display pass keeps the previous frame (PSP EDRAM is persistent):
    // the speed blur composites the world at ~70% alpha over it, and over a
    // cleared target it turned into a plain darkening.
    VkRenderPass display_load_pass{VK_NULL_HANDLE};
    std::uint32_t last_display_target{};
    // Readback memory: host-cached where the driver offers it. Reading
    // write-combined memory with the CPU is several times slower on every
    // mobile GPU, and this used to be the per-frame copy.
    bool readback_coherent{true};
    // Texture staging, two halves used alternately: the CPU fills one while
    // the frame in flight still reads the other. Replaces a buffer and an
    // allocation per uploaded texture, which drivers make expensive.
    std::array<Buffer, 2> upload_arena{};
    VkDeviceSize upload_arena_size{};
    VkDeviceSize upload_offset{};
    std::uint32_t upload_index{};
    VkDeviceSize upload_alignment{16u};
    // Device-local budget for textures, from the reported heap size.
    std::uint64_t texture_budget_bytes{UINT64_MAX};
    // Direct presentation through a swapchain on the app's window, instead of
    // a readback to the CPU and a second CPU copy into the window.
    bool surface_extensions{};
    bool swapchain_extension{};
    bool direct_present{};
    bool presented_this_submit{};
    ANativeWindow *window{};
    std::uint64_t window_generation{};
    bool swapchain_dirty{};
    VkSurfaceKHR surface{VK_NULL_HANDLE};
    VkSwapchainKHR swapchain{VK_NULL_HANDLE};
    VkFormat swapchain_format{VK_FORMAT_UNDEFINED};
    VkExtent2D swapchain_extent{};
    std::vector<VkImage> swapchain_images;
    std::vector<VkSemaphore> render_done;
    VkSemaphore acquire_semaphore{VK_NULL_HANDLE};
    // Software frames (movies) on their way to the swapchain.
    VkImage software_image{VK_NULL_HANDLE};
    VkDeviceMemory software_memory{VK_NULL_HANDLE};
    std::uint32_t software_width{};
    std::uint32_t software_height{};
    Buffer software_staging{};
    VkDeviceSize software_staging_bytes{};
};

VulkanPreview &state() {
    static VulkanPreview preview;
    return preview;
}

void log_error(const char *operation, VkResult result) {
    __android_log_print(ANDROID_LOG_ERROR, "VCSVulkan", "%s failed: %d",
                        operation, static_cast<int>(result));
}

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

std::uint32_t memory_type(VkPhysicalDevice physical, std::uint32_t bits,
                          VkMemoryPropertyFlags required) {
    VkPhysicalDeviceMemoryProperties properties{};
    vkGetPhysicalDeviceMemoryProperties(physical, &properties);
    for (std::uint32_t index = 0u; index < properties.memoryTypeCount; ++index) {
        if ((bits & (1u << index)) != 0u &&
            (properties.memoryTypes[index].propertyFlags & required) == required)
            return index;
    }
    return UINT32_MAX;
}

void destroy_buffer(VulkanPreview &s, Buffer &buffer) {
    if (buffer.mapped != nullptr) vkUnmapMemory(s.device, buffer.memory);
    if (buffer.handle != VK_NULL_HANDLE) vkDestroyBuffer(s.device, buffer.handle, nullptr);
    if (buffer.memory != VK_NULL_HANDLE) vkFreeMemory(s.device, buffer.memory, nullptr);
    buffer = {};
}

void destroy_texture(VulkanPreview &s, Texture &texture) {
    destroy_buffer(s, texture.staging);
    if (texture.descriptor != VK_NULL_HANDLE && s.descriptor_pool != VK_NULL_HANDLE)
        vkFreeDescriptorSets(s.device, s.descriptor_pool, 1u, &texture.descriptor);
    if (texture.view != VK_NULL_HANDLE) vkDestroyImageView(s.device, texture.view, nullptr);
    if (texture.image != VK_NULL_HANDLE) vkDestroyImage(s.device, texture.image, nullptr);
    if (texture.memory != VK_NULL_HANDLE) vkFreeMemory(s.device, texture.memory, nullptr);
    texture = {};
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

bool create_buffer(VulkanPreview &s, VkDeviceSize bytes, VkBufferUsageFlags usage,
                   Buffer &buffer, bool cpu_reads = false, bool *coherent = nullptr);

// The descriptor set through which every draw's vertex shader reads the
// hardware-transform constants (set 1).
bool create_transform_set(VulkanPreview &s) {
    VkDescriptorPoolSize size{VK_DESCRIPTOR_TYPE_STORAGE_BUFFER, 1u};
    VkDescriptorPoolCreateInfo pool{VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO};
    pool.maxSets = 1u;
    pool.poolSizeCount = 1u;
    pool.pPoolSizes = &size;
    if (vkCreateDescriptorPool(s.device, &pool, nullptr, &s.transform_pool) != VK_SUCCESS)
        return false;
    VkDescriptorSetAllocateInfo allocate{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO};
    allocate.descriptorPool = s.transform_pool;
    allocate.descriptorSetCount = 1u;
    allocate.pSetLayouts = &s.transform_layout;
    if (vkAllocateDescriptorSets(s.device, &allocate, &s.transform_set) != VK_SUCCESS)
        return false;
    VkDescriptorBufferInfo info{s.transforms_gpu.handle, 0u, VK_WHOLE_SIZE};
    VkWriteDescriptorSet write{VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET};
    write.dstSet = s.transform_set;
    write.descriptorCount = 1u;
    write.descriptorType = VK_DESCRIPTOR_TYPE_STORAGE_BUFFER;
    write.pBufferInfo = &info;
    vkUpdateDescriptorSets(s.device, 1u, &write, 0u, nullptr);
    return true;
}

bool create_buffer(VulkanPreview &s, VkDeviceSize bytes, VkBufferUsageFlags usage,
                   Buffer &buffer, bool cpu_reads, bool *coherent) {
    VkBufferCreateInfo description{VK_STRUCTURE_TYPE_BUFFER_CREATE_INFO};
    description.size = bytes;
    description.usage = usage;
    description.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
    if (vkCreateBuffer(s.device, &description, nullptr, &buffer.handle) != VK_SUCCESS) return false;
    VkMemoryRequirements requirements{};
    vkGetBufferMemoryRequirements(s.device, buffer.handle, &requirements);
    std::uint32_t type = UINT32_MAX;
    if (cpu_reads) {
        // Cached first (coherent if possible): what the CPU reads back.
        type = memory_type(s.physical, requirements.memoryTypeBits,
            VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_CACHED_BIT |
            VK_MEMORY_PROPERTY_HOST_COHERENT_BIT);
        if (type != UINT32_MAX) {
            if (coherent != nullptr) *coherent = true;
        } else {
            type = memory_type(s.physical, requirements.memoryTypeBits,
                VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_CACHED_BIT);
            if (type != UINT32_MAX && coherent != nullptr) *coherent = false;
        }
    }
    if (type == UINT32_MAX) {
        type = memory_type(s.physical, requirements.memoryTypeBits,
            VK_MEMORY_PROPERTY_HOST_VISIBLE_BIT | VK_MEMORY_PROPERTY_HOST_COHERENT_BIT);
        if (coherent != nullptr) *coherent = true;
    }
    if (type == UINT32_MAX) return false;
    VkMemoryAllocateInfo allocation{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
    allocation.allocationSize = requirements.size;
    allocation.memoryTypeIndex = type;
    if (vkAllocateMemory(s.device, &allocation, nullptr, &buffer.memory) != VK_SUCCESS) return false;
    if (vkBindBufferMemory(s.device, buffer.handle, buffer.memory, 0u) != VK_SUCCESS) return false;
    return vkMapMemory(s.device, buffer.memory, 0u, bytes, 0u, &buffer.mapped) == VK_SUCCESS;
}

void destroy_swapchain(VulkanPreview &s);
void destroy_presentation(VulkanPreview &s);
bool ensure_swapchain(VulkanPreview &s);
void save_pipeline_cache(VulkanPreview &s);

void destroy_backend(VulkanPreview &s) {
    if (s.device != VK_NULL_HANDLE) {
        vkDeviceWaitIdle(s.device);
        destroy_presentation(s);
        for (Buffer &arena : s.upload_arena) destroy_buffer(s, arena);
        if (s.pipeline_cache != VK_NULL_HANDLE) {
            save_pipeline_cache(s);
            vkDestroyPipelineCache(s.device, s.pipeline_cache, nullptr);
        }
        if (s.display_load_pass != VK_NULL_HANDLE)
            vkDestroyRenderPass(s.device, s.display_load_pass, nullptr);
        destroy_buffer(s, s.vertices_gpu);
        destroy_buffer(s, s.transforms_gpu);
        destroy_buffer(s, s.readback);
        if (s.transform_pool != VK_NULL_HANDLE)
            vkDestroyDescriptorPool(s.device, s.transform_pool, nullptr);
        if (s.transform_layout != VK_NULL_HANDLE)
            vkDestroyDescriptorSetLayout(s.device, s.transform_layout, nullptr);
        for (auto &[key, texture] : s.textures) destroy_texture(s, texture);
        for (Texture &texture : s.retired_textures) destroy_texture(s, texture);
        for (VkPipeline pipeline : s.pipelines)
            if (pipeline != VK_NULL_HANDLE) vkDestroyPipeline(s.device, pipeline, nullptr);
        if (s.pipeline_layout != VK_NULL_HANDLE)
            vkDestroyPipelineLayout(s.device, s.pipeline_layout, nullptr);
        if (s.vertex_shader != VK_NULL_HANDLE)
            vkDestroyShaderModule(s.device, s.vertex_shader, nullptr);
        if (s.fragment_shader != VK_NULL_HANDLE)
            vkDestroyShaderModule(s.device, s.fragment_shader, nullptr);
        if (s.textured_shader != VK_NULL_HANDLE)
            vkDestroyShaderModule(s.device, s.textured_shader, nullptr);
    if (s.world_sampler != VK_NULL_HANDLE)
        vkDestroySampler(s.device, s.world_sampler, nullptr);
    if (s.sampler != VK_NULL_HANDLE) vkDestroySampler(s.device, s.sampler, nullptr);
    for (VkSampler sampler : s.texture_samplers)
        if (sampler != VK_NULL_HANDLE) vkDestroySampler(s.device, sampler, nullptr);
        if (s.descriptor_pool != VK_NULL_HANDLE)
            vkDestroyDescriptorPool(s.device, s.descriptor_pool, nullptr);
        if (s.descriptor_layout != VK_NULL_HANDLE)
            vkDestroyDescriptorSetLayout(s.device, s.descriptor_layout, nullptr);
        if (s.framebuffer != VK_NULL_HANDLE)
            vkDestroyFramebuffer(s.device, s.framebuffer, nullptr);
        if (s.world_framebuffer != VK_NULL_HANDLE)
            vkDestroyFramebuffer(s.device, s.world_framebuffer, nullptr);
        if (s.render_pass != VK_NULL_HANDLE)
            vkDestroyRenderPass(s.device, s.render_pass, nullptr);
        if (s.color_view != VK_NULL_HANDLE)
            vkDestroyImageView(s.device, s.color_view, nullptr);
        if (s.world_color_view != VK_NULL_HANDLE)
            vkDestroyImageView(s.device, s.world_color_view, nullptr);
        if (s.depth_view != VK_NULL_HANDLE)
            vkDestroyImageView(s.device, s.depth_view, nullptr);
        if (s.color != VK_NULL_HANDLE) vkDestroyImage(s.device, s.color, nullptr);
        if (s.world_color != VK_NULL_HANDLE) vkDestroyImage(s.device, s.world_color, nullptr);
        if (s.depth != VK_NULL_HANDLE) vkDestroyImage(s.device, s.depth, nullptr);
        if (s.color_memory != VK_NULL_HANDLE)
            vkFreeMemory(s.device, s.color_memory, nullptr);
        if (s.world_color_memory != VK_NULL_HANDLE)
            vkFreeMemory(s.device, s.world_color_memory, nullptr);
        if (s.depth_memory != VK_NULL_HANDLE)
            vkFreeMemory(s.device, s.depth_memory, nullptr);
        if (s.fence != VK_NULL_HANDLE) vkDestroyFence(s.device, s.fence, nullptr);
        if (s.command_pool != VK_NULL_HANDLE)
            vkDestroyCommandPool(s.device, s.command_pool, nullptr);
        vkDestroyDevice(s.device, nullptr);
    } else if (s.window != nullptr) {
        ANativeWindow_release(s.window);
    }
    if (s.instance != VK_NULL_HANDLE) vkDestroyInstance(s.instance, nullptr);
    s = {};
}

bool create_color_image(VulkanPreview &s, VkImage &handle,
                        VkDeviceMemory &memory, VkImageView &image_view,
                        VkImageUsageFlags extra_usage,
                        std::uint32_t width = kWidth, std::uint32_t height = kHeight) {
    VkImageCreateInfo image{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};
    image.imageType = VK_IMAGE_TYPE_2D;
    image.format = VK_FORMAT_R8G8B8A8_UNORM;
    image.extent = {width, height, 1u};
    image.mipLevels = 1u;
    image.arrayLayers = 1u;
    image.samples = VK_SAMPLE_COUNT_1_BIT;
    image.tiling = VK_IMAGE_TILING_OPTIMAL;
    image.usage = VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT |
                  extra_usage;
    image.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
    image.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    if (vkCreateImage(s.device, &image, nullptr, &handle) != VK_SUCCESS) return false;
    VkMemoryRequirements requirements{};
    vkGetImageMemoryRequirements(s.device, handle, &requirements);
    const std::uint32_t type = memory_type(s.physical, requirements.memoryTypeBits,
                                           VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT);
    if (type == UINT32_MAX) return false;
    VkMemoryAllocateInfo allocation{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
    allocation.allocationSize = requirements.size;
    allocation.memoryTypeIndex = type;
    if (vkAllocateMemory(s.device, &allocation, nullptr, &memory) != VK_SUCCESS) return false;
    if (vkBindImageMemory(s.device, handle, memory, 0u) != VK_SUCCESS) return false;

    VkImageViewCreateInfo view{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};
    view.image = handle;
    view.viewType = VK_IMAGE_VIEW_TYPE_2D;
    view.format = image.format;
    view.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    view.subresourceRange.levelCount = 1u;
    view.subresourceRange.layerCount = 1u;
    return vkCreateImageView(s.device, &view, nullptr, &image_view) == VK_SUCCESS;
}

bool create_depth_image(VulkanPreview &s) {
    VkFormatProperties format{};
    vkGetPhysicalDeviceFormatProperties(s.physical, VK_FORMAT_D16_UNORM, &format);
    if ((format.optimalTilingFeatures & VK_FORMAT_FEATURE_DEPTH_STENCIL_ATTACHMENT_BIT) == 0u)
        return false;
    VkImageCreateInfo image{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};
    image.imageType = VK_IMAGE_TYPE_2D;
    image.format = VK_FORMAT_D16_UNORM;
    // Shared by both passes, so sized for the larger world one; an attachment
    // may be bigger than the framebuffer that uses it.
    image.extent = {std::max(s.world_width, s.display_width),
                    std::max(s.world_height, s.display_height), 1u};
    image.mipLevels = 1u;
    image.arrayLayers = 1u;
    image.samples = VK_SAMPLE_COUNT_1_BIT;
    image.tiling = VK_IMAGE_TILING_OPTIMAL;
    image.usage = VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT;
    image.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
    image.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    if (vkCreateImage(s.device, &image, nullptr, &s.depth) != VK_SUCCESS) return false;
    VkMemoryRequirements requirements{};
    vkGetImageMemoryRequirements(s.device, s.depth, &requirements);
    const std::uint32_t type = memory_type(s.physical, requirements.memoryTypeBits,
                                           VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT);
    if (type == UINT32_MAX) return false;
    VkMemoryAllocateInfo allocation{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
    allocation.allocationSize = requirements.size;
    allocation.memoryTypeIndex = type;
    if (vkAllocateMemory(s.device, &allocation, nullptr, &s.depth_memory) != VK_SUCCESS ||
        vkBindImageMemory(s.device, s.depth, s.depth_memory, 0u) != VK_SUCCESS) return false;
    VkImageViewCreateInfo view{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};
    view.image = s.depth;
    view.viewType = VK_IMAGE_VIEW_TYPE_2D;
    view.format = VK_FORMAT_D16_UNORM;
    view.subresourceRange.aspectMask = VK_IMAGE_ASPECT_DEPTH_BIT;
    view.subresourceRange.levelCount = 1u;
    view.subresourceRange.layerCount = 1u;
    return vkCreateImageView(s.device, &view, nullptr, &s.depth_view) == VK_SUCCESS;
}

bool create_pipeline(VulkanPreview &s) {
    VkAttachmentDescription attachment{};
    attachment.format = VK_FORMAT_R8G8B8A8_UNORM;
    attachment.samples = VK_SAMPLE_COUNT_1_BIT;
    attachment.loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR;
    attachment.storeOp = VK_ATTACHMENT_STORE_OP_STORE;
    attachment.stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE;
    attachment.stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE;
    attachment.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    attachment.finalLayout = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL;
    VkAttachmentDescription depth_attachment{};
    depth_attachment.format = VK_FORMAT_D16_UNORM;
    depth_attachment.samples = VK_SAMPLE_COUNT_1_BIT;
    depth_attachment.loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR;
    depth_attachment.storeOp = VK_ATTACHMENT_STORE_OP_DONT_CARE;
    depth_attachment.stencilLoadOp = VK_ATTACHMENT_LOAD_OP_DONT_CARE;
    depth_attachment.stencilStoreOp = VK_ATTACHMENT_STORE_OP_DONT_CARE;
    depth_attachment.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    depth_attachment.finalLayout = VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL;
    const std::array<VkAttachmentDescription, 2> attachments{attachment, depth_attachment};
    VkAttachmentReference color_reference{0u, VK_IMAGE_LAYOUT_COLOR_ATTACHMENT_OPTIMAL};
    VkAttachmentReference depth_reference{1u, VK_IMAGE_LAYOUT_DEPTH_STENCIL_ATTACHMENT_OPTIMAL};
    VkSubpassDescription subpass{};
    subpass.pipelineBindPoint = VK_PIPELINE_BIND_POINT_GRAPHICS;
    subpass.colorAttachmentCount = 1u;
    subpass.pColorAttachments = &color_reference;
    subpass.pDepthStencilAttachment = &depth_reference;
    VkSubpassDependency dependency{};
    dependency.srcSubpass = VK_SUBPASS_EXTERNAL;
    dependency.dstSubpass = 0u;
    dependency.srcStageMask = VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT |
                              VK_PIPELINE_STAGE_EARLY_FRAGMENT_TESTS_BIT;
    dependency.dstStageMask = dependency.srcStageMask;
    dependency.dstAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT |
                               VK_ACCESS_DEPTH_STENCIL_ATTACHMENT_WRITE_BIT;
    VkRenderPassCreateInfo pass{VK_STRUCTURE_TYPE_RENDER_PASS_CREATE_INFO};
    pass.attachmentCount = static_cast<std::uint32_t>(attachments.size());
    pass.pAttachments = attachments.data();
    pass.subpassCount = 1u;
    pass.pSubpasses = &subpass;
    pass.dependencyCount = 1u;
    pass.pDependencies = &dependency;
    if (vkCreateRenderPass(s.device, &pass, nullptr, &s.render_pass) != VK_SUCCESS) return false;
    // Same attachments, loading the previous display image: compatible with
    // the pipelines and the framebuffer built for render_pass.
    std::array<VkAttachmentDescription, 2> load_attachments = attachments;
    load_attachments[0].loadOp = VK_ATTACHMENT_LOAD_OP_LOAD;
    load_attachments[0].initialLayout = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL;
    pass.pAttachments = load_attachments.data();
    if (vkCreateRenderPass(s.device, &pass, nullptr, &s.display_load_pass) != VK_SUCCESS)
        return false;
    pass.pAttachments = attachments.data();

    VkFramebufferCreateInfo framebuffer{VK_STRUCTURE_TYPE_FRAMEBUFFER_CREATE_INFO};
    framebuffer.renderPass = s.render_pass;
    const std::array<VkImageView, 2> views{s.color_view, s.depth_view};
    framebuffer.attachmentCount = static_cast<std::uint32_t>(views.size());
    framebuffer.pAttachments = views.data();
    framebuffer.width = s.display_width;
    framebuffer.height = s.display_height;
    framebuffer.layers = 1u;
    if (vkCreateFramebuffer(s.device, &framebuffer, nullptr, &s.framebuffer) != VK_SUCCESS) return false;
    const std::array<VkImageView, 2> world_views{s.world_color_view, s.depth_view};
    framebuffer.pAttachments = world_views.data();
    framebuffer.width = s.world_width;
    framebuffer.height = s.world_height;
    if (vkCreateFramebuffer(s.device, &framebuffer, nullptr,
                            &s.world_framebuffer) != VK_SUCCESS) return false;

    const auto make_shader = [&](const std::uint32_t *words, std::size_t bytes,
                                 VkShaderModule &output) {
        VkShaderModuleCreateInfo description{VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO};
        description.codeSize = bytes;
        description.pCode = words;
        return vkCreateShaderModule(s.device, &description, nullptr, &output) == VK_SUCCESS;
    };
    if (!make_shader(vulkan_shaders::vertex, sizeof(vulkan_shaders::vertex), s.vertex_shader) ||
        !make_shader(vulkan_shaders::fragment, sizeof(vulkan_shaders::fragment), s.fragment_shader) ||
        !make_shader(vulkan_shaders::textured_fragment,
                     sizeof(vulkan_shaders::textured_fragment), s.textured_shader))
        return false;

    VkDescriptorSetLayoutBinding texture_binding{};
    texture_binding.binding = 0u;
    texture_binding.descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
    texture_binding.descriptorCount = 1u;
    texture_binding.stageFlags = VK_SHADER_STAGE_FRAGMENT_BIT;
    VkDescriptorSetLayoutCreateInfo descriptor_layout{
        VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO};
    descriptor_layout.bindingCount = 1u;
    descriptor_layout.pBindings = &texture_binding;
    if (vkCreateDescriptorSetLayout(s.device, &descriptor_layout, nullptr,
                                    &s.descriptor_layout) != VK_SUCCESS) return false;
    // One descriptor set per cached texture. This was a fixed 1024, below the
    // texture cache's own limit, so once a city scene held that many textures
    // every new one failed to allocate its set and its draws - the HUD text
    // among them - lost their texture. Sized from the cache limit now, which
    // is itself capped by how many separate allocations the driver allows
    // (each texture owns its image memory).
    VkPhysicalDeviceProperties device_properties{};
    vkGetPhysicalDeviceProperties(s.physical, &device_properties);
    // Headroom for the backend's own allocations and for retired textures,
    // which keep theirs until the frame in flight is collected.
    const std::uint32_t reserved_allocations = 256u + kMaxRetiredTextures;
    const std::uint32_t allocation_budget =
        device_properties.limits.maxMemoryAllocationCount > reserved_allocations + 256u
            ? device_properties.limits.maxMemoryAllocationCount - reserved_allocations : 256u;
    s.texture_capacity = std::max<std::uint32_t>(256u, std::min<std::uint32_t>(
        vcs_configuration().rendering.texture_cache_entries, std::min(allocation_budget, 8192u)));
    // + room for textures retired this frame (see retire_texture).
    const std::uint32_t pool_sets = s.texture_capacity + 16u + kMaxRetiredTextures;
    VkDescriptorPoolSize pool_size{VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, pool_sets};
    VkDescriptorPoolCreateInfo pool{VK_STRUCTURE_TYPE_DESCRIPTOR_POOL_CREATE_INFO};
    pool.flags = VK_DESCRIPTOR_POOL_CREATE_FREE_DESCRIPTOR_SET_BIT;
    pool.maxSets = pool_sets;
    pool.poolSizeCount = 1u;
    pool.pPoolSizes = &pool_size;
    if (vkCreateDescriptorPool(s.device, &pool, nullptr, &s.descriptor_pool) != VK_SUCCESS)
        return false;
    VkSamplerCreateInfo sampler{VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO};
    sampler.magFilter = VK_FILTER_NEAREST;
    sampler.minFilter = VK_FILTER_NEAREST;
    sampler.mipmapMode = VK_SAMPLER_MIPMAP_MODE_NEAREST;
    sampler.addressModeU = VK_SAMPLER_ADDRESS_MODE_REPEAT;
    sampler.addressModeV = VK_SAMPLER_ADDRESS_MODE_REPEAT;
    sampler.addressModeW = VK_SAMPLER_ADDRESS_MODE_REPEAT;
    sampler.maxLod = 0.0f;
    if (vkCreateSampler(s.device, &sampler, nullptr, &s.sampler) != VK_SUCCESS) return false;
    // The composition quads can address outside the 480x272 visible part of
    // the PSP framebuffer. Repeating the GPU image duplicated the scene at
    // the sides and bottom of the screen.
    sampler.addressModeU = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
    sampler.addressModeV = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
    sampler.addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
    if (vkCreateSampler(s.device, &sampler, nullptr, &s.world_sampler) != VK_SUCCESS)
        return false;
    VkDescriptorSetAllocateInfo world_set{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO};
    world_set.descriptorPool = s.descriptor_pool;
    world_set.descriptorSetCount = 1u;
    world_set.pSetLayouts = &s.descriptor_layout;
    if (vkAllocateDescriptorSets(s.device, &world_set, &s.world_descriptor) != VK_SUCCESS)
        return false;
    VkDescriptorImageInfo world_image_info{s.world_sampler, s.world_color_view,
        VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL};
    VkWriteDescriptorSet world_write{VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET};
    world_write.dstSet = s.world_descriptor;
    world_write.descriptorCount = 1u;
    world_write.descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
    world_write.pImageInfo = &world_image_info;
    vkUpdateDescriptorSets(s.device, 1u, &world_write, 0u, nullptr);

    VkDescriptorSetLayoutBinding transform_binding{};
    transform_binding.binding = 0u;
    transform_binding.descriptorType = VK_DESCRIPTOR_TYPE_STORAGE_BUFFER;
    transform_binding.descriptorCount = 1u;
    transform_binding.stageFlags = VK_SHADER_STAGE_VERTEX_BIT;
    VkDescriptorSetLayoutCreateInfo transform_layout{
        VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO};
    transform_layout.bindingCount = 1u;
    transform_layout.pBindings = &transform_binding;
    if (vkCreateDescriptorSetLayout(s.device, &transform_layout, nullptr,
                                    &s.transform_layout) != VK_SUCCESS) return false;

    // Vertex: scale at 0 and the hardware-transform control at 80. Two ranges
    // may not share a stage, so the vertex range spans the fragment one.
    std::array<VkPushConstantRange, 2> push{};
    push[0].stageFlags = VK_SHADER_STAGE_VERTEX_BIT;
    push[0].size = 24u * sizeof(float);
    push[1].stageFlags = VK_SHADER_STAGE_FRAGMENT_BIT;
    push[1].offset = 4u * sizeof(float);
    push[1].size = 16u * sizeof(float);
    const std::array<VkDescriptorSetLayout, 2> set_layouts{s.descriptor_layout, s.transform_layout};
    VkPipelineLayoutCreateInfo layout{VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO};
    layout.setLayoutCount = static_cast<std::uint32_t>(set_layouts.size());
    layout.pSetLayouts = set_layouts.data();
    layout.pushConstantRangeCount = static_cast<std::uint32_t>(push.size());
    layout.pPushConstantRanges = push.data();
    if (vkCreatePipelineLayout(s.device, &layout, nullptr, &s.pipeline_layout) != VK_SUCCESS)
        return false;

    std::array<VkPipelineShaderStageCreateInfo, 2> stages{};
    for (std::size_t index = 0u; index < stages.size(); ++index) {
        stages[index].sType = VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO;
        stages[index].stage = index == 0u ? VK_SHADER_STAGE_VERTEX_BIT : VK_SHADER_STAGE_FRAGMENT_BIT;
        stages[index].module = index == 0u ? s.vertex_shader : s.fragment_shader;
        stages[index].pName = "main";
    }
    VkVertexInputBindingDescription binding{0u, sizeof(GeGpuVertex), VK_VERTEX_INPUT_RATE_VERTEX};
    std::array<VkVertexInputAttributeDescription, 5> attributes{};
    attributes[0] = {0u, 0u, VK_FORMAT_R32G32B32A32_SFLOAT,
                     static_cast<std::uint32_t>(offsetof(GeGpuVertex, x))};
    attributes[1] = {1u, 0u, VK_FORMAT_R8G8B8A8_UNORM,
                     static_cast<std::uint32_t>(offsetof(GeGpuVertex, rgba))};
    attributes[2] = {2u, 0u, VK_FORMAT_R32G32_SFLOAT,
                     static_cast<std::uint32_t>(offsetof(GeGpuVertex, u))};
    attributes[3] = {3u, 0u, VK_FORMAT_R32_SFLOAT,
                     static_cast<std::uint32_t>(offsetof(GeGpuVertex, q))};
    attributes[4] = {4u, 0u, VK_FORMAT_R32_SFLOAT,
                     static_cast<std::uint32_t>(offsetof(GeGpuVertex, fog_factor))};
    VkPipelineVertexInputStateCreateInfo vertex_input{
        VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO};
    vertex_input.vertexBindingDescriptionCount = 1u;
    vertex_input.pVertexBindingDescriptions = &binding;
    vertex_input.vertexAttributeDescriptionCount = static_cast<std::uint32_t>(attributes.size());
    vertex_input.pVertexAttributeDescriptions = attributes.data();
    VkPipelineInputAssemblyStateCreateInfo assembly{
        VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO};
    assembly.topology = VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
    VkViewport viewport{0.0f, 0.0f, static_cast<float>(kWidth),
                        static_cast<float>(kHeight), 0.0f, 1.0f};
    VkRect2D scissor{{0, 0}, {kWidth, kHeight}};
    VkPipelineViewportStateCreateInfo viewport_state{
        VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO};
    viewport_state.viewportCount = 1u;
    viewport_state.pViewports = &viewport;
    viewport_state.scissorCount = 1u;
    viewport_state.pScissors = &scissor;
    VkPipelineRasterizationStateCreateInfo raster{
        VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO};
    raster.polygonMode = VK_POLYGON_MODE_FILL;
    raster.cullMode = VK_CULL_MODE_NONE;
    raster.frontFace = VK_FRONT_FACE_COUNTER_CLOCKWISE;
    raster.lineWidth = 1.0f;
    VkPipelineMultisampleStateCreateInfo multisample{
        VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO};
    multisample.rasterizationSamples = VK_SAMPLE_COUNT_1_BIT;
    VkPipelineColorBlendAttachmentState blend_attachment{};
    blend_attachment.blendEnable = VK_TRUE;
    blend_attachment.srcColorBlendFactor = VK_BLEND_FACTOR_SRC_ALPHA;
    blend_attachment.dstColorBlendFactor = VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
    blend_attachment.colorBlendOp = VK_BLEND_OP_ADD;
    blend_attachment.srcAlphaBlendFactor = VK_BLEND_FACTOR_ONE;
    blend_attachment.dstAlphaBlendFactor = VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
    blend_attachment.alphaBlendOp = VK_BLEND_OP_ADD;
    blend_attachment.colorWriteMask = VK_COLOR_COMPONENT_R_BIT | VK_COLOR_COMPONENT_G_BIT |
                                      VK_COLOR_COMPONENT_B_BIT | VK_COLOR_COMPONENT_A_BIT;
    VkPipelineColorBlendStateCreateInfo blending{
        VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO};
    blending.attachmentCount = 1u;
    blending.pAttachments = &blend_attachment;
    const std::array<VkDynamicState, 3> dynamic_states{
        VK_DYNAMIC_STATE_SCISSOR, VK_DYNAMIC_STATE_BLEND_CONSTANTS,
        VK_DYNAMIC_STATE_VIEWPORT};
    VkPipelineDynamicStateCreateInfo dynamic{VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO};
    dynamic.dynamicStateCount = static_cast<std::uint32_t>(dynamic_states.size());
    dynamic.pDynamicStates = dynamic_states.data();
    VkGraphicsPipelineCreateInfo description{VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO};
    description.stageCount = static_cast<std::uint32_t>(stages.size());
    description.pStages = stages.data();
    description.pVertexInputState = &vertex_input;
    description.pInputAssemblyState = &assembly;
    description.pViewportState = &viewport_state;
    description.pRasterizationState = &raster;
    description.pMultisampleState = &multisample;
    description.pColorBlendState = &blending;
    description.pDynamicState = &dynamic;
    description.layout = s.pipeline_layout;
    description.renderPass = s.render_pass;
    VkPipelineDepthStencilStateCreateInfo depth_state{
        VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO};
    description.pDepthStencilState = &depth_state;
    constexpr std::array<VkCompareOp, 8> compare{
        VK_COMPARE_OP_NEVER, VK_COMPARE_OP_ALWAYS, VK_COMPARE_OP_EQUAL,
        VK_COMPARE_OP_NOT_EQUAL, VK_COMPARE_OP_LESS, VK_COMPARE_OP_LESS_OR_EQUAL,
        VK_COMPARE_OP_GREATER, VK_COMPARE_OP_GREATER_OR_EQUAL};
    for (std::uint32_t index = 0u; index < s.pipelines.size(); ++index) {
        const std::uint32_t base = index % 34u;
        const std::uint32_t blend = index / 34u;
        const bool depth_enabled = base >= 2u;
        const std::uint32_t state = depth_enabled ? base - 2u : 0u;
        const bool textured = (base & 1u) != 0u;
        blend_attachment.blendEnable = blend != 0u ? VK_TRUE : VK_FALSE;
        blend_attachment.srcColorBlendFactor = VK_BLEND_FACTOR_ONE;
        blend_attachment.dstColorBlendFactor = VK_BLEND_FACTOR_ZERO;
        blend_attachment.srcAlphaBlendFactor = VK_BLEND_FACTOR_ONE;
        blend_attachment.dstAlphaBlendFactor = VK_BLEND_FACTOR_ZERO;
        switch (blend) {
        case 1u:
            blend_attachment.srcColorBlendFactor = VK_BLEND_FACTOR_SRC_ALPHA;
            blend_attachment.dstColorBlendFactor = VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
            blend_attachment.dstAlphaBlendFactor = VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
            break;
        case 2u:
            blend_attachment.dstColorBlendFactor = VK_BLEND_FACTOR_ONE;
            blend_attachment.dstAlphaBlendFactor = VK_BLEND_FACTOR_ONE;
            break;
        case 3u:
            blend_attachment.srcColorBlendFactor = VK_BLEND_FACTOR_CONSTANT_COLOR;
            blend_attachment.dstColorBlendFactor = VK_BLEND_FACTOR_ONE_MINUS_CONSTANT_COLOR;
            break;
        case 4u:
            blend_attachment.srcColorBlendFactor = VK_BLEND_FACTOR_SRC_ALPHA;
            blend_attachment.dstColorBlendFactor = VK_BLEND_FACTOR_ONE;
            blend_attachment.dstAlphaBlendFactor = VK_BLEND_FACTOR_ONE;
            break;
        default: break;
        }
        depth_state.depthTestEnable = depth_enabled ? VK_TRUE : VK_FALSE;
        depth_state.depthWriteEnable = depth_enabled && ((state >> 1u) & 1u) != 0u
            ? VK_TRUE : VK_FALSE;
        depth_state.depthCompareOp = depth_enabled ? compare[state >> 2u] : VK_COMPARE_OP_ALWAYS;
        stages[1].module = textured ? s.textured_shader : s.fragment_shader;
        if (vkCreateGraphicsPipelines(s.device, s.pipeline_cache, 1u, &description,
                                      nullptr, &s.pipelines[index]) != VK_SUCCESS) return false;
        if (depth_enabled) ++s.report.depth_pipeline_variants_created;
    }
    return true;
}

const char *vendor_name(std::uint32_t vendor) noexcept {
    switch (vendor) {
    case 0x5143u: return "Qualcomm Adreno";
    case 0x13B5u: return "ARM Mali";
    case 0x1010u: return "Imagination PowerVR";
    case 0x144Du: return "Samsung Xclipse";
    case 0x1002u: return "AMD";
    case 0x10DEu: return "NVIDIA";
    case 0x8086u: return "Intel";
    case 0x19E5u: return "Huawei";
    case 0x14E4u: return "Broadcom";
    default: return "unknown";
    }
}

std::string system_property(const char *name) {
    char value[PROP_VALUE_MAX]{};
    return __system_property_get(name, value) > 0 ? std::string(value) : std::string();
}

// Drivers whose Vulkan support is known to break emulators of this kind, and
// that run better on their OpenGL ES driver: PowerVR Rogue GE8xxx (Helio
// P/G/A-series MediaTek and many budget phones), Mali Midgard (T6xx-T8xx) and
// anything that only reaches Vulkan 1.0. Only consulted in Backend=Auto; an
// explicit Backend=Vulkan always tries Vulkan.
const char *auto_mode_denial(const VkPhysicalDeviceProperties &properties) {
    const std::string name = properties.deviceName;
    if (properties.vendorID == 0x1010u &&
        (name.find("GE8") != std::string::npos || name.find("GX6") != std::string::npos ||
         name.find("G6") != std::string::npos))
        return "PowerVR Rogue Vulkan driver";
    if (properties.vendorID == 0x13B5u && name.find("Mali-T") != std::string::npos)
        return "Mali Midgard Vulkan driver";
    if (VK_API_VERSION_MAJOR(properties.apiVersion) == 1u &&
        VK_API_VERSION_MINOR(properties.apiVersion) == 0u)
        return "Vulkan 1.0 driver";
    return nullptr;
}

bool has_extension(const std::vector<VkExtensionProperties> &list, const char *name) {
    return std::any_of(list.begin(), list.end(), [name](const VkExtensionProperties &e) {
        return std::strcmp(e.extensionName, name) == 0;
    });
}

bool direct_present_requested() {
    const char *value = std::getenv("PSPRECOMP_ANDROID_DIRECT_PRESENT");
    return value == nullptr || *value == '\0' || *value != '0';
}

void load_pipeline_cache(VulkanPreview &s) {
    std::vector<char> data;
    if (!s.pipeline_cache_path.empty()) {
        std::ifstream input(s.pipeline_cache_path, std::ios::binary);
        if (input) data.assign(std::istreambuf_iterator<char>(input), {});
    }
    // Hand the driver only a cache that was written by this very device and
    // driver: some (older Mali and PowerVR) do not validate it themselves.
    if (data.size() >= 16u + VK_UUID_SIZE) {
        std::uint32_t header[4]{};
        std::memcpy(header, data.data(), sizeof(header));
        if (header[0] < 16u + VK_UUID_SIZE || header[1] != VK_PIPELINE_CACHE_HEADER_VERSION_ONE ||
            header[2] != s.properties.vendorID || header[3] != s.properties.deviceID ||
            std::memcmp(data.data() + 16, s.properties.pipelineCacheUUID, VK_UUID_SIZE) != 0)
            data.clear();
    } else {
        data.clear();
    }
    VkPipelineCacheCreateInfo info{VK_STRUCTURE_TYPE_PIPELINE_CACHE_CREATE_INFO};
    info.initialDataSize = data.size();
    info.pInitialData = data.empty() ? nullptr : data.data();
    if (vkCreatePipelineCache(s.device, &info, nullptr, &s.pipeline_cache) != VK_SUCCESS) {
        info.initialDataSize = 0u;
        info.pInitialData = nullptr;
        if (vkCreatePipelineCache(s.device, &info, nullptr, &s.pipeline_cache) != VK_SUCCESS)
            s.pipeline_cache = VK_NULL_HANDLE;
    }
    __android_log_print(ANDROID_LOG_INFO, "VCSVulkan", "pipeline cache: %zu bytes loaded",
                        data.size());
}

void save_pipeline_cache(VulkanPreview &s) {
    if (s.pipeline_cache == VK_NULL_HANDLE || s.pipeline_cache_path.empty()) return;
    std::size_t size = 0u;
    if (vkGetPipelineCacheData(s.device, s.pipeline_cache, &size, nullptr) != VK_SUCCESS ||
        size == 0u) return;
    std::vector<char> data(size);
    if (vkGetPipelineCacheData(s.device, s.pipeline_cache, &size, data.data()) != VK_SUCCESS)
        return;
    const std::filesystem::path temporary = s.pipeline_cache_path.string() + ".tmp";
    {
        std::ofstream output(temporary, std::ios::binary | std::ios::trunc);
        if (!output) return;
        output.write(data.data(), static_cast<std::streamsize>(size));
        if (!output) return;
    }
    std::error_code ignored;
    std::filesystem::rename(temporary, s.pipeline_cache_path, ignored);
}

// Keeps the two render targets inside what the device can allocate and bind.
// PowerVR and older Mali parts stop at 4096 or 8192; the configured 4x of a
// 21:9 panel would otherwise fail to create and drop the game to software.
void clamp_targets_to_limits(VulkanPreview &s) {
    const VkPhysicalDeviceLimits &limits = s.properties.limits;
    const std::uint32_t max_width = std::min(limits.maxImageDimension2D, limits.maxFramebufferWidth);
    const std::uint32_t max_height = std::min(limits.maxImageDimension2D, limits.maxFramebufferHeight);
    if (max_width == 0u || max_height == 0u) return;
    const double scale = std::min({1.0,
        static_cast<double>(max_width) / std::max(s.world_width, s.display_width),
        static_cast<double>(max_height) / std::max(s.world_height, s.display_height)});
    if (scale >= 1.0) return;
    const auto shrink = [scale](std::uint32_t value, std::uint32_t floor) {
        return std::max(floor, static_cast<std::uint32_t>(value * scale));
    };
    __android_log_print(ANDROID_LOG_WARN, "VCSVulkan",
        "render targets %ux%u/%ux%u exceed the device limit %ux%u; scaled by %.3f",
        s.display_width, s.display_height, s.world_width, s.world_height,
        max_width, max_height, scale);
    s.display_width = shrink(s.display_width, kWidth);
    s.display_height = shrink(s.display_height, kHeight);
    s.world_width = shrink(s.world_width, kWorldWidth);
    s.world_height = shrink(s.world_height, kWorldHeight);
}

struct CustomDriverChoice {
    std::string directory;   // ends with '/', inside the app's private files
    std::string library;     // e.g. libvulkan_freedreno.so
    std::string hook_directory;  // the app's nativeLibraryDir
};
CustomDriverChoice &custom_driver_choice() {
    static CustomDriverChoice choice;
    return choice;
}

// Loads the Vulkan entry points: from the custom driver when one is chosen
// and opens, otherwise from the system loader. A driver that fails to open
// falls back to the system one rather than to no Vulkan at all.
bool load_vulkan_entry_points(std::string &error) {
    const CustomDriverChoice &choice = custom_driver_choice();
#if defined(PSPRECOMP_HAVE_ADRENOTOOLS)
    if (!choice.library.empty()) {
        void *handle = adrenotools_open_libvulkan(
            RTLD_NOW, ADRENOTOOLS_DRIVER_CUSTOM, nullptr, choice.hook_directory.c_str(),
            choice.directory.c_str(), choice.library.c_str(), nullptr, nullptr);
        auto gipa = handle != nullptr
            ? reinterpret_cast<PFN_vkGetInstanceProcAddr>(dlsym(handle, "vkGetInstanceProcAddr"))
            : nullptr;
        if (gipa != nullptr) {
            volkInitializeCustom(gipa);
            __android_log_print(ANDROID_LOG_INFO, "VCSVulkan", "custom GPU driver: %s%s",
                                choice.directory.c_str(), choice.library.c_str());
            return true;
        }
        __android_log_print(ANDROID_LOG_WARN, "VCSVulkan",
            "custom GPU driver %s%s did not open (%s); using the system driver",
            choice.directory.c_str(), choice.library.c_str(), dlerror());
    }
#else
    if (!choice.library.empty())
        __android_log_print(ANDROID_LOG_WARN, "VCSVulkan",
                            "custom GPU drivers need the arm64 build; using the system driver");
#endif
    if (volkInitialize() != VK_SUCCESS) {
        error = "No Vulkan loader on this device";
        return false;
    }
    return true;
}

bool create_backend(VulkanPreview &s, std::string &error) {
    if (!load_vulkan_entry_points(error)) return false;
    std::uint32_t instance_extension_count = 0u;
    vkEnumerateInstanceExtensionProperties(nullptr, &instance_extension_count, nullptr);
    std::vector<VkExtensionProperties> instance_extensions(instance_extension_count);
    vkEnumerateInstanceExtensionProperties(nullptr, &instance_extension_count,
                                           instance_extensions.data());
    s.surface_extensions = has_extension(instance_extensions, VK_KHR_SURFACE_EXTENSION_NAME) &&
        has_extension(instance_extensions, VK_KHR_ANDROID_SURFACE_EXTENSION_NAME);
    std::vector<const char *> enabled_instance_extensions;
    if (s.surface_extensions) {
        enabled_instance_extensions.push_back(VK_KHR_SURFACE_EXTENSION_NAME);
        enabled_instance_extensions.push_back(VK_KHR_ANDROID_SURFACE_EXTENSION_NAME);
    }
    VkApplicationInfo application{VK_STRUCTURE_TYPE_APPLICATION_INFO};
    application.pApplicationName = "VCS Android";
    application.apiVersion = VK_API_VERSION_1_0;
    VkInstanceCreateInfo instance{VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO};
    instance.pApplicationInfo = &application;
    instance.enabledExtensionCount = static_cast<std::uint32_t>(enabled_instance_extensions.size());
    instance.ppEnabledExtensionNames = enabled_instance_extensions.data();
    if (vkCreateInstance(&instance, nullptr, &s.instance) != VK_SUCCESS) {
        error = "vkCreateInstance failed";
        return false;
    }
    volkLoadInstance(s.instance);
    std::uint32_t count{};
    if (vkEnumeratePhysicalDevices(s.instance, &count, nullptr) != VK_SUCCESS || count == 0u) {
        error = "No Vulkan GPU found";
        return false;
    }
    std::vector<VkPhysicalDevice> devices(count);
    if (vkEnumeratePhysicalDevices(s.instance, &count, devices.data()) != VK_SUCCESS) {
        error = "vkEnumeratePhysicalDevices failed";
        return false;
    }
    s.report.physical_device_count = count;
    for (VkPhysicalDevice physical : devices) {
        std::uint32_t families{};
        vkGetPhysicalDeviceQueueFamilyProperties(physical, &families, nullptr);
        std::vector<VkQueueFamilyProperties> queues(families);
        vkGetPhysicalDeviceQueueFamilyProperties(physical, &families, queues.data());
        for (std::uint32_t index = 0u; index < families; ++index) {
            if ((queues[index].queueFlags & VK_QUEUE_GRAPHICS_BIT) == 0u) continue;
            s.physical = physical;
            s.queue_family = index;
            break;
        }
        if (s.physical != VK_NULL_HANDLE) break;
    }
    if (s.physical == VK_NULL_HANDLE) {
        error = "No Vulkan graphics queue found";
        return false;
    }
    vkGetPhysicalDeviceProperties(s.physical, &s.properties);
    __android_log_print(ANDROID_LOG_INFO, "VCSVulkan",
        "GPU: %s (%s, vendor %04x device %08x) Vulkan %u.%u.%u driver %08x; SoC %s %s (%s)",
        s.properties.deviceName, vendor_name(s.properties.vendorID), s.properties.vendorID,
        s.properties.deviceID, VK_API_VERSION_MAJOR(s.properties.apiVersion),
        VK_API_VERSION_MINOR(s.properties.apiVersion), VK_API_VERSION_PATCH(s.properties.apiVersion),
        s.properties.driverVersion, system_property("ro.soc.manufacturer").c_str(),
        system_property("ro.soc.model").c_str(), system_property("ro.hardware").c_str());
    if (vcs_configuration().rendering.backend == RenderingBackend::Auto) {
        if (const char *denial = auto_mode_denial(s.properties)) {
            error = std::string("Auto backend avoids the ") + denial + " (" +
                    s.properties.deviceName + ")";
            return false;
        }
    }
    clamp_targets_to_limits(s);
    {
        VkPhysicalDeviceMemoryProperties memory{};
        vkGetPhysicalDeviceMemoryProperties(s.physical, &memory);
        VkDeviceSize device_local = 0u;
        for (std::uint32_t heap = 0u; heap < memory.memoryHeapCount; ++heap)
            if ((memory.memoryHeaps[heap].flags & VK_MEMORY_HEAP_DEVICE_LOCAL_BIT) != 0u)
                device_local = std::max(device_local, memory.memoryHeaps[heap].size);
        // A quarter of the GPU heap. Phones share it with the whole system; the
        // configured 256 MB is fine on 8 GB parts and pushes 3-4 GB ones into
        // the low-memory killer.
        if (device_local != 0u) s.texture_budget_bytes = device_local / 4u;
    }
    s.upload_alignment = std::max<VkDeviceSize>(16u,
        s.properties.limits.optimalBufferCopyOffsetAlignment);
    std::uint32_t device_extension_count = 0u;
    vkEnumerateDeviceExtensionProperties(s.physical, nullptr, &device_extension_count, nullptr);
    std::vector<VkExtensionProperties> device_extensions(device_extension_count);
    vkEnumerateDeviceExtensionProperties(s.physical, nullptr, &device_extension_count,
                                         device_extensions.data());
    s.swapchain_extension = s.surface_extensions &&
        has_extension(device_extensions, VK_KHR_SWAPCHAIN_EXTENSION_NAME);
    std::vector<const char *> enabled_device_extensions;
    if (s.swapchain_extension) enabled_device_extensions.push_back(VK_KHR_SWAPCHAIN_EXTENSION_NAME);
    const float priority = 1.0f;
    VkDeviceQueueCreateInfo queue{VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO};
    queue.queueFamilyIndex = s.queue_family;
    queue.queueCount = 1u;
    queue.pQueuePriorities = &priority;
    VkDeviceCreateInfo device{VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO};
    device.queueCreateInfoCount = 1u;
    device.pQueueCreateInfos = &queue;
    device.enabledExtensionCount = static_cast<std::uint32_t>(enabled_device_extensions.size());
    device.ppEnabledExtensionNames = enabled_device_extensions.data();
    if (vkCreateDevice(s.physical, &device, nullptr, &s.device) != VK_SUCCESS) {
        error = "vkCreateDevice failed";
        return false;
    }
    volkLoadDevice(s.device);
    vkGetDeviceQueue(s.device, s.queue_family, 0u, &s.queue);
    VkCommandPoolCreateInfo pool{VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO};
    pool.flags = VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT;
    pool.queueFamilyIndex = s.queue_family;
    if (vkCreateCommandPool(s.device, &pool, nullptr, &s.command_pool) != VK_SUCCESS) {
        error = "vkCreateCommandPool failed";
        return false;
    }
    VkCommandBufferAllocateInfo commands{VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO};
    commands.commandPool = s.command_pool;
    commands.level = VK_COMMAND_BUFFER_LEVEL_PRIMARY;
    commands.commandBufferCount = 1u;
    if (vkAllocateCommandBuffers(s.device, &commands, &s.command) != VK_SUCCESS) {
        error = "vkAllocateCommandBuffers failed";
        return false;
    }
    {
        const auto &source = vcs_configuration().source_path;
        if (!source.empty())
            s.pipeline_cache_path = source.parent_path() / "vulkan_pipeline_cache.bin";
        load_pipeline_cache(s);
    }
    VkFenceCreateInfo fence{VK_STRUCTURE_TYPE_FENCE_CREATE_INFO};
    if (vkCreateFence(s.device, &fence, nullptr, &s.fence) != VK_SUCCESS ||
        !create_color_image(s, s.color, s.color_memory, s.color_view, 0u,
                            s.display_width, s.display_height) ||
        !create_color_image(s, s.world_color, s.world_color_memory,
                            s.world_color_view, VK_IMAGE_USAGE_SAMPLED_BIT,
                            s.world_width, s.world_height) ||
        !create_depth_image(s) || !create_pipeline(s) ||
        !create_buffer(s, kVertexCapacity, VK_BUFFER_USAGE_VERTEX_BUFFER_BIT, s.vertices_gpu) ||
        !create_buffer(s, sizeof(GpuTransform) * kMaxHardwareTransforms,
                       VK_BUFFER_USAGE_STORAGE_BUFFER_BIT, s.transforms_gpu) ||
        !create_transform_set(s) ||
        !create_buffer(s, static_cast<VkDeviceSize>(s.display_width) * s.display_height * 4u,
                       VK_BUFFER_USAGE_TRANSFER_DST_BIT, s.readback, true, &s.readback_coherent)) {
        error = "Vulkan preview resource creation failed";
        return false;
    }
    save_pipeline_cache(s);
    // Staging arena: 16 MB per half covers a busy city frame's new textures;
    // anything past it falls back to a buffer of its own.
    s.upload_arena_size = 16u * 1024u * 1024u;
    for (Buffer &arena : s.upload_arena) {
        if (!create_buffer(s, s.upload_arena_size, VK_BUFFER_USAGE_TRANSFER_SRC_BIT, arena)) {
            for (Buffer &created : s.upload_arena) destroy_buffer(s, created);
            s.upload_arena_size = 0u;
            break;
        }
    }
    s.frame_rgba.resize(static_cast<std::size_t>(s.display_width) * s.display_height * 4u);
    return true;
}

std::uint32_t texture_sampler_index(const GeGpuDrawDescriptor &draw) noexcept {
    return (draw.texture_min_linear ? 1u : 0u) | (draw.texture_mag_linear ? 2u : 0u) |
           (draw.texture_clamp_u ? 4u : 0u) | (draw.texture_clamp_v ? 8u : 0u);
}

// The sampler for this draw's PSP filter/wrap state, created on first use.
// Falls back to the shared nearest sampler if creation fails.
VkSampler texture_sampler_for(VulkanPreview &s, const GeGpuDrawDescriptor &draw) {
    const std::uint32_t index = texture_sampler_index(draw);
    VkSampler &slot = s.texture_samplers[index];
    if (slot != VK_NULL_HANDLE) return slot;
    VkSamplerCreateInfo info{VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO};
    info.minFilter = draw.texture_min_linear ? VK_FILTER_LINEAR : VK_FILTER_NEAREST;
    info.magFilter = draw.texture_mag_linear ? VK_FILTER_LINEAR : VK_FILTER_NEAREST;
    info.mipmapMode = VK_SAMPLER_MIPMAP_MODE_NEAREST;
    info.addressModeU = draw.texture_clamp_u ? VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE
                                             : VK_SAMPLER_ADDRESS_MODE_REPEAT;
    info.addressModeV = draw.texture_clamp_v ? VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE
                                             : VK_SAMPLER_ADDRESS_MODE_REPEAT;
    info.addressModeW = VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
    info.maxLod = 0.0f;  // only the base level is uploaded
    if (vkCreateSampler(s.device, &info, nullptr, &slot) != VK_SUCCESS) {
        slot = VK_NULL_HANDLE;
        return s.sampler;
    }
    return slot;
}

bool create_texture(VulkanPreview &s, std::uint32_t width, std::uint32_t height,
                    std::span<const std::byte> rgba, Texture &texture,
                    VkSampler sampler = VK_NULL_HANDLE) {
    if (width == 0u || height == 0u || width > 2048u || height > 2048u) return false;
    const VkDeviceSize bytes = static_cast<VkDeviceSize>(width) * height * 4u;
    if (rgba.size() < bytes) return false;
    texture.width = width;
    texture.height = height;
    texture.bytes = bytes;
    VkImageCreateInfo image{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};
    image.imageType = VK_IMAGE_TYPE_2D;
    image.format = VK_FORMAT_R8G8B8A8_UNORM;
    image.extent = {width, height, 1u};
    image.mipLevels = 1u;
    image.arrayLayers = 1u;
    image.samples = VK_SAMPLE_COUNT_1_BIT;
    image.tiling = VK_IMAGE_TILING_OPTIMAL;
    image.usage = VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_SAMPLED_BIT;
    image.sharingMode = VK_SHARING_MODE_EXCLUSIVE;
    image.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    if (vkCreateImage(s.device, &image, nullptr, &texture.image) != VK_SUCCESS) return false;
    VkMemoryRequirements requirements{};
    vkGetImageMemoryRequirements(s.device, texture.image, &requirements);
    const std::uint32_t type = memory_type(s.physical, requirements.memoryTypeBits,
                                           VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT);
    if (type == UINT32_MAX) return false;
    VkMemoryAllocateInfo allocation{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
    allocation.allocationSize = requirements.size;
    allocation.memoryTypeIndex = type;
    if (vkAllocateMemory(s.device, &allocation, nullptr, &texture.memory) != VK_SUCCESS ||
        vkBindImageMemory(s.device, texture.image, texture.memory, 0u) != VK_SUCCESS)
        return false;
    VkImageViewCreateInfo view{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO};
    view.image = texture.image;
    view.viewType = VK_IMAGE_VIEW_TYPE_2D;
    view.format = image.format;
    view.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    view.subresourceRange.levelCount = 1u;
    view.subresourceRange.layerCount = 1u;
    if (vkCreateImageView(s.device, &view, nullptr, &texture.view) != VK_SUCCESS) return false;
    const VkDeviceSize aligned = (s.upload_offset + s.upload_alignment - 1u) /
                                 s.upload_alignment * s.upload_alignment;
    Buffer &arena = s.upload_arena[s.upload_index];
    if (arena.mapped != nullptr && aligned + bytes <= s.upload_arena_size) {
        std::memcpy(static_cast<std::byte *>(arena.mapped) + aligned, rgba.data(),
                    static_cast<std::size_t>(bytes));
        texture.staging_source = arena.handle;
        texture.staging_offset = aligned;
        s.upload_offset = aligned + bytes;
    } else {
        if (!create_buffer(s, bytes, VK_BUFFER_USAGE_TRANSFER_SRC_BIT, texture.staging))
            return false;
        std::memcpy(texture.staging.mapped, rgba.data(), static_cast<std::size_t>(bytes));
        texture.staging_source = texture.staging.handle;
        texture.staging_offset = 0u;
    }
    VkDescriptorSetAllocateInfo descriptor{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_ALLOCATE_INFO};
    descriptor.descriptorPool = s.descriptor_pool;
    descriptor.descriptorSetCount = 1u;
    descriptor.pSetLayouts = &s.descriptor_layout;
    if (vkAllocateDescriptorSets(s.device, &descriptor, &texture.descriptor) != VK_SUCCESS)
        return false;
    VkDescriptorImageInfo image_info{sampler != VK_NULL_HANDLE ? sampler : s.sampler, texture.view,
                                     VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL};
    VkWriteDescriptorSet write{VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET};
    write.dstSet = texture.descriptor;
    write.descriptorCount = 1u;
    write.descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER;
    write.pImageInfo = &image_info;
    vkUpdateDescriptorSets(s.device, 1u, &write, 0u, nullptr);
    texture.pending = true;
    return true;
}

void record_texture_uploads(VulkanPreview &s) {
    for (auto &[key, texture] : s.textures) {
        if (!texture.pending || texture.recorded) continue;
        texture.recorded = true;
        VkImageMemoryBarrier before{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
        before.srcAccessMask = 0u;
        before.dstAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
        before.oldLayout = VK_IMAGE_LAYOUT_UNDEFINED;
        before.newLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
        before.srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
        before.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
        before.image = texture.image;
        before.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
        before.subresourceRange.levelCount = 1u;
        before.subresourceRange.layerCount = 1u;
        vkCmdPipelineBarrier(s.command, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT,
            VK_PIPELINE_STAGE_TRANSFER_BIT, 0u, 0u, nullptr, 0u, nullptr, 1u, &before);
        VkBufferImageCopy copy{};
        copy.bufferOffset = texture.staging_offset;
        copy.imageSubresource.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
        copy.imageSubresource.layerCount = 1u;
        copy.imageExtent = {texture.width, texture.height, 1u};
        vkCmdCopyBufferToImage(s.command, texture.staging_source, texture.image,
                               VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1u, &copy);
        VkImageMemoryBarrier after = before;
        after.srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
        after.dstAccessMask = VK_ACCESS_SHADER_READ_BIT;
        after.oldLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
        after.newLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
        vkCmdPipelineBarrier(s.command, VK_PIPELINE_STAGE_TRANSFER_BIT,
            VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT, 0u, 0u, nullptr, 0u, nullptr, 1u, &after);
    }
}

} // namespace

bool initialize_ge_gpu_backend(std::string &error) {
    VulkanPreview &s = state();
    destroy_backend(s);
    s.report.requested = GeGpuBackendKind::Software;
    s.report.active = GeGpuBackendKind::Software;
    // This bring-up path draws real GE triangle lists into a Vulkan image.
    // Texture, depth and framebuffer feedback are still handled by the software
    // renderer. Opt in to capture/inspect the image without changing gameplay.
    const char *preview = std::getenv("PSPRECOMP_ANDROID_VULKAN_PREVIEW");
    const bool preview_enabled =
        (preview != nullptr && *preview != '\0' && *preview != '0') ||
        (vcs_configuration().rendering.backend != RenderingBackend::Software &&
         vcs_configuration().rendering.backend != RenderingBackend::DirectX12);
    if (!preview_enabled) {
        s.report.message = "Software GE active; Vulkan preview disabled";
        error.clear();
        return true;
    }
    s.report.requested = GeGpuBackendKind::Vulkan;
    {
        // The configured internal resolution is the display target; the world
        // surface gets the same scale factor over its own 512x320.
        const InternalResolutionDimensions dims =
            resolve_internal_resolution(vcs_configuration().rendering);
        s.display_height = std::clamp<std::uint32_t>(dims.height, kHeight, 4096u);
        s.display_width = std::clamp<std::uint32_t>(dims.width, kWidth, 4096u);
        // Widescreen: the game widens its own frustum to the panel's aspect
        // and the picture is shown full-screen, so the target takes the
        // panel's shape too - otherwise its pixels are stretched sideways.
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
        __android_log_print(ANDROID_LOG_WARN, "VCSVulkan", "Falling back to software: %s",
                            error.c_str());
        destroy_backend(s);
        s.report.requested = GeGpuBackendKind::Vulkan;
        s.report.active = GeGpuBackendKind::Software;
        s.report.message = "Vulkan initialization failed; using software GE";
        error.clear();
        return true;
    }
    s.enabled = true;
    // Vulkan, or Auto having settled on it. VulkanPreview stays a preview.
    s.authoritative = vcs_configuration().rendering.backend != RenderingBackend::VulkanPreview;
    if (s.authoritative && s.swapchain_extension && direct_present_requested()) {
        s.direct_present = true;
        if (!ensure_swapchain(s) || s.swapchain == VK_NULL_HANDLE) {
            // Never managed a swapchain on this window: keep the readback
            // path, which only needs the CPU to reach the window.
            vkDeviceWaitIdle(s.device);
            destroy_presentation(s);
            s.direct_present = false;
        }
    }
    __android_log_print(ANDROID_LOG_INFO, "VCSVulkan", "presentation: %s",
        s.direct_present ? "direct (swapchain)" : "readback to the CPU window");
    s.report.requested = GeGpuBackendKind::Vulkan;
    s.report.active = GeGpuBackendKind::Vulkan;
    s.report.loader_opened = true;
    s.report.instance_created = true;
    s.report.device_created = true;
    s.report.graphics_queue_family = s.queue_family;
    s.report.command_pool_created = true;
    s.report.offscreen_image_created = true;
    s.report.offscreen_image_memory_bound = true;
    s.report.offscreen_image_view_created = true;
    s.report.depth_image_created = true;
    s.report.depth_image_memory_bound = true;
    s.report.depth_image_view_created = true;
    s.report.depth_attachment_active = true;
    s.report.transfer_buffer_created = true;
    s.report.transfer_memory_mapped = true;
    s.report.render_pass_created = true;
    s.report.framebuffer_created = true;
    s.report.shader_modules_created = true;
    s.report.graphics_pipeline_created = true;
    s.report.texture_descriptor_layout_created = true;
    s.report.texture_descriptor_pool_created = true;
    s.report.textured_shader_modules_created = true;
    s.report.textured_pipeline_created = true;
    s.report.alpha_test_shader_active = true;
    s.report.observed_texture_function_shader_active = true;
    s.report.offscreen_width = s.display_width;
    s.report.offscreen_height = s.display_height;
    s.report.message = s.authoritative
        ? "Vulkan GE active: displayed framebuffer is rasterized on GPU"
        : "Vulkan GE preview: color, RGBA textures, alpha and D16 depth";
    const VkPhysicalDeviceProperties &properties = s.properties;
    __android_log_print(ANDROID_LOG_INFO, "VCSVulkan",
        "%s initialized on %s: %zu pipelines, display %ux%u, world %ux%u",
        s.authoritative ? "Renderer" : "Preview", properties.deviceName,
        s.pipelines.size(), s.display_width, s.display_height, s.world_width, s.world_height);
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
void ge_gpu_backend_observe_camera(const std::array<float, 12> &,
                                   const std::array<float, 16> &,
                                   const std::array<float, 6> &,
                                   const std::array<float, 3> &,
                                   const GeGpuDrawDescriptor &,
                                   std::uint32_t) noexcept {}
bool ge_gpu_backend_stage_vertices(const GeGpuDrawDescriptor &,
                                   std::span<const GeGpuVertex>) noexcept { return false; }
bool ge_gpu_backend_texture_needed(const GeGpuDrawDescriptor &draw) noexcept {
    auto &s = state();
    if (vk_impl::ge_gpu_backend_is_framebuffer_feedback_texture(draw)) return false;
    if (!s.enabled || !draw.texture_enabled || draw.texture_width == 0u ||
        draw.texture_height == 0u || draw.texture_format > 10u) return false;
    ++s.report.texture_decode_requests;
    const auto found = s.textures.find(texture_key(draw));
    if (found == s.textures.end() || found->second.image == VK_NULL_HANDLE) return true;
    found->second.checked_frame = s.report.game_frames;
    if (draw.texture_content_signature != 0u &&
        found->second.signature != draw.texture_content_signature) return true;
    ++s.report.texture_cache_hits;
    return false;
}
void ge_gpu_backend_prepare_texture_keys(GeGpuDrawDescriptor &draw) noexcept {
    if (!draw.texture_enabled) {
        draw.texture_cache_key_hint = 0u;
        draw.texture_image_key_hint = 0u;
        return;
    }
    draw.texture_cache_key_hint = 0u;
    draw.texture_image_key_hint = 0u;
    draw.texture_cache_key_hint = texture_key(draw);
    draw.texture_image_key_hint = draw.texture_cache_key_hint;
}
bool ge_gpu_backend_texture_signature_needed(const GeGpuDrawDescriptor &draw) noexcept {
    auto &s = state();
    if (vk_impl::ge_gpu_backend_is_framebuffer_feedback_texture(draw)) return false;
    if (!s.enabled || !draw.texture_enabled || draw.texture_width == 0u ||
        draw.texture_height == 0u) return false;
    const auto found = s.textures.find(texture_key(draw));
    return found == s.textures.end() || found->second.checked_frame != s.report.game_frames;
}
bool ge_gpu_backend_is_framebuffer_feedback_texture(const GeGpuDrawDescriptor &draw) noexcept {
    const auto &s = state();
    return s.enabled && s.authoritative && !s.software_menu_active &&
        s.world_framebuffer_address != 0u && draw.texture_enabled &&
        (draw.texture_address & 0x001FFFF0u) == s.world_framebuffer_address &&
        (draw.framebuffer_address & 0x001FFFF0u) == s.display_framebuffer;
}
GeGpuWidescreenHud ge_gpu_backend_widescreen_hud(const GeGpuDrawDescriptor &draw) noexcept {
    // The widened frustum fixes the 3D view; the 2D interface has no
    // projection, so without this it is stretched across the wider screen
    // along with everything else. Same correction as the DX12 backend: pull
    // through-mode draws back toward the centre of their own target.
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
    // The HUD is drawn into the 512-wide world surface, which the composition
    // maps onto the 480-wide display.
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
    if (vk_impl::ge_gpu_backend_is_framebuffer_feedback_texture(draw)) return true;
    if (!s.enabled || !draw.texture_enabled) return false;
    const auto found = s.textures.find(texture_key(draw));
    return found != s.textures.end() && found->second.image != VK_NULL_HANDLE;
}
bool ge_gpu_backend_upload_decoded_texture(const GeGpuDrawDescriptor &draw,
                                           std::uint32_t width, std::uint32_t height,
                                           std::span<const std::byte> rgba) noexcept {
    try {
        return vk_impl::ge_gpu_backend_upload_decoded_texture_chain_packed(
            draw, width, height, 1u, {rgba.begin(), rgba.end()});
    } catch (...) { return false; }
}
bool ge_gpu_backend_upload_decoded_texture_chain(const GeGpuDrawDescriptor &draw,
                                                 std::span<const GeGpuDecodedMipLevel> levels) noexcept {
    if (levels.empty()) return false;
    return vk_impl::ge_gpu_backend_upload_decoded_texture(draw, levels.front().width,
                                                 levels.front().height, levels.front().rgba8);
}
void wait_in_flight(VulkanPreview &s);  // defined with the frame submission below

// Takes a texture out of use. Destroyed now when no frame can be sampling it,
// otherwise when the frame in flight is collected.
void retire_texture(VulkanPreview &s, Texture &texture) {
    if (!s.frame_in_flight || s.fence_waited) {
        destroy_texture(s, texture);
        return;
    }
    if (s.retired_textures.size() >= kMaxRetiredTextures) {
        wait_in_flight(s);
        for (Texture &retired : s.retired_textures) destroy_texture(s, retired);
        s.retired_textures.clear();
        destroy_texture(s, texture);
        return;
    }
    s.retired_textures.push_back(texture);
    texture = {};
}

bool ge_gpu_backend_upload_decoded_texture_chain_packed(const GeGpuDrawDescriptor &draw,
    std::uint32_t width, std::uint32_t height, std::uint32_t,
    std::vector<std::byte> rgba) noexcept {
    auto &s = state();
    if (!s.enabled || !draw.texture_enabled || width == 0u || height == 0u) return false;
    const std::uint64_t key = texture_key(draw);
    auto found = s.textures.find(key);
    // Same limits the DX12 backend reads (Rendering.TextureCacheEntries/MB).
    // A fixed 512 entries was fine for a quiet street, but a drive through
    // the city draws more distinct textures than that in ONE frame: nothing
    // could be evicted, uploads were refused, and those draws fell back to
    // flat colour - the radar and HUD blinking in as solid blocks.
    const std::uint64_t kTextureBudget = std::min<std::uint64_t>(s.texture_budget_bytes,
        static_cast<std::uint64_t>(vcs_configuration().rendering.texture_cache_mb) * 1024ull * 1024ull);
    const std::size_t kTextureEntries = std::min<std::size_t>(
        vcs_configuration().rendering.texture_cache_entries, s.texture_capacity);
    const std::uint64_t base_bytes = static_cast<std::uint64_t>(width) * height * 4u;
    if (base_bytes > kTextureBudget) return false;
    const std::uint64_t replaced_bytes = found == s.textures.end() ? 0u : found->second.bytes;
    const bool over_entries = found == s.textures.end() && s.textures.size() >= kTextureEntries;
    const bool over_bytes = s.texture_bytes - replaced_bytes + base_bytes > kTextureBudget;
    if (over_entries || over_bytes) {
        // Evict in one batch, oldest first, down to 90% of both limits, so a
        // drive through new streets frees room once rather than one texture
        // per upload (each of which was a full scan of the cache).
        std::vector<std::pair<std::uint64_t, std::uint64_t>> candidates;   // checked_frame, key
        candidates.reserve(s.textures.size());
        for (const auto &[candidate_key, candidate] : s.textures) {
            if (candidate_key == key || candidate.checked_frame >= s.report.game_frames) continue;
            candidates.emplace_back(candidate.checked_frame, candidate_key);
        }
        std::sort(candidates.begin(), candidates.end());
        const std::size_t entry_target = kTextureEntries - std::max<std::size_t>(1u, kTextureEntries / 10u);
        const std::uint64_t byte_target = kTextureBudget - kTextureBudget / 10u;
        std::size_t next = 0u;
        const auto still_over = [&] {
            const bool entries = found == s.textures.end() && s.textures.size() >= kTextureEntries;
            const bool bytes = s.texture_bytes - replaced_bytes + base_bytes > kTextureBudget;
            return entries || bytes;
        };
        while (next < candidates.size() &&
               (still_over() || s.textures.size() > entry_target ||
                s.texture_bytes - replaced_bytes + base_bytes > byte_target)) {
            const auto victim = s.textures.find(candidates[next++].second);
            if (victim == s.textures.end()) continue;
            s.texture_bytes -= victim->second.bytes;
            retire_texture(s, victim->second);
            s.textures.erase(victim);
            ++s.report.evicted_textures;
        }
        found = s.textures.find(key);
        if (still_over()) {
            static unsigned logged_refusals = 0u;
            if (logged_refusals < 20u) {
                ++logged_refusals;
                __android_log_print(ANDROID_LOG_WARN, "VCSVulkan",
                    "texture upload refused: cache full of this frame's textures (%zu entries, %llu bytes)",
                    s.textures.size(), static_cast<unsigned long long>(s.texture_bytes));
            }
            return false;
        }
    }
    Texture texture{};
    try {
        if (!create_texture(s, width, height, rgba, texture, texture_sampler_for(s, draw))) {
            static unsigned logged_failures = 0u;
            if (logged_failures < 20u) {
                ++logged_failures;
                __android_log_print(ANDROID_LOG_WARN, "VCSVulkan",
                    "texture create failed %ux%u fmt=%u cached=%zu/%u bytes=%llu",
                    width, height, draw.texture_format, s.textures.size(), s.texture_capacity,
                    static_cast<unsigned long long>(s.texture_bytes));
            }
            destroy_texture(s, texture);
            return false;
        }
        texture.signature = draw.texture_content_signature;
        texture.checked_frame = s.report.game_frames;
        s.last_texture_rgba.assign(rgba.begin(),
                                   rgba.begin() + static_cast<std::size_t>(base_bytes));
        if (found == s.textures.end()) {
            s.textures.emplace(key, texture);
            s.texture_bytes += base_bytes;
            ++s.report.unique_texture_keys;
            ++s.report.unique_texture_image_keys;
        } else {
            s.texture_bytes -= found->second.bytes;
            retire_texture(s, found->second);
            found->second = texture;
            s.texture_bytes += base_bytes;
        }
        ++s.report.decoded_texture_uploads;
        s.report.decoded_texture_bytes += base_bytes;
        ++s.report.texture_images_created;
        ++s.report.texture_image_uploads;
        s.report.texture_image_upload_bytes += base_bytes;
        return true;
    } catch (...) {
        destroy_texture(s, texture);
        return false;
    }
}
bool ge_gpu_backend_copy_last_texture_rgba(std::span<std::byte> destination) noexcept {
    const auto &rgba = state().last_texture_rgba;
    if (rgba.empty() || destination.size() < rgba.size()) return false;
    std::memcpy(destination.data(), rgba.data(), rgba.size());
    return true;
}

// Measured extents of the world surface and of the composition that samples it,
// reset every time they are logged. The world target is still a fixed 480x272,
// and these numbers decide what size it has to be instead.
struct ExtentDiagnostics {
    float world_max_x{}, world_max_y{};
    std::int32_t world_scissor_x1{}, world_scissor_y1{};
    std::uint32_t world_stride{};
    std::uint32_t feedback_texture_width{}, feedback_texture_height{};
    float feedback_max_u{}, feedback_max_v{};
    float feedback_max_x{}, feedback_max_y{};
};
ExtentDiagnostics g_extent_diag;

void ge_gpu_backend_accumulate_color_triangles(const GeGpuDrawDescriptor &draw,
                                                std::span<const GeGpuVertex> triangles) noexcept {
    VulkanPreview &s = state();
    if (!s.enabled || triangles.empty()) return;
    {
        ExtentDiagnostics &d = g_extent_diag;
        const std::uint32_t target = draw.framebuffer_address & 0x001FFFF0u;
        if (target == s.world_framebuffer_address && !draw.through && !draw.clear_mode) {
            for (const GeGpuVertex &v : triangles) {
                d.world_max_x = std::max(d.world_max_x, v.x);
                d.world_max_y = std::max(d.world_max_y, v.y);
            }
            d.world_scissor_x1 = std::max(d.world_scissor_x1, draw.scissor_x1);
            d.world_scissor_y1 = std::max(d.world_scissor_y1, draw.scissor_y1);
            d.world_stride = std::max(d.world_stride, draw.framebuffer_stride);
        }
        if (draw.texture_enabled && vk_impl::ge_gpu_backend_is_framebuffer_feedback_texture(draw)) {
            d.feedback_texture_width = std::max(d.feedback_texture_width, draw.texture_width);
            d.feedback_texture_height = std::max(d.feedback_texture_height, draw.texture_height);
            for (const GeGpuVertex &v : triangles) {
                d.feedback_max_u = std::max(d.feedback_max_u, v.u);
                d.feedback_max_v = std::max(d.feedback_max_v, v.v);
                d.feedback_max_x = std::max(d.feedback_max_x, v.x);
                d.feedback_max_y = std::max(d.feedback_max_y, v.y);
            }
        }
    }
    const std::size_t max_vertices = static_cast<std::size_t>(kVertexCapacity / sizeof(GeGpuVertex));
    if (triangles.size() > max_vertices ||
        s.vertices.size() > max_vertices - triangles.size()) return;
    try {
        const auto first = static_cast<std::uint32_t>(s.vertices.size());
        const std::uint64_t key = draw.texture_enabled ? texture_key(draw) : 0u;
        const bool feedback = vk_impl::ge_gpu_backend_is_framebuffer_feedback_texture(draw);
        const bool textured = feedback || (draw.texture_enabled && s.textures.contains(key));
        s.vertices.insert(s.vertices.end(), triangles.begin(), triangles.end());
        if (textured && draw.texture_width != 0u && draw.texture_height != 0u) {
            for (std::size_t index = first; index < s.vertices.size(); ++index) {
                s.vertices[index].u /= static_cast<float>(feedback ? kWorldWidth : draw.texture_width);
                s.vertices[index].v /= static_cast<float>(feedback ? kWorldHeight : draw.texture_height);
            }
        }
        s.batches.push_back({draw, first, static_cast<std::uint32_t>(triangles.size()),
                             key, textured, feedback});
        ++s.report.game_draw_calls;
        s.report.game_vertices += triangles.size();
        s.report.game_triangles += triangles.size() / 3u;
    } catch (...) {
        s.vertices.clear();
        s.batches.clear();
    }
}
// The DX12 backend's make_transform_constants, for Vulkan's Y-down NDC.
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
    t.row0 = add_scaled(row(0u), x_a, row(3u), x_b);
    t.row1 = add_scaled(row(1u), y_a, row(3u), y_b);
    t.row2 = add_scaled(row(2u), hw.viewport_scale_z * inv_depth, row(3u),
                        hw.viewport_center_z * inv_depth);
    t.row3 = row(3u);
    t.view_z = hw.model_to_view_z;
    float us = hw.uv_scale_u, vs = hw.uv_scale_v, uo = hw.uv_offset_u, vo = hw.uv_offset_v;
    if (batch.framebuffer_feedback && batch.draw.texture_width != 0u && batch.draw.texture_height != 0u) {
        // The world image is 512x320 of the texture's normalized space.
        const float su = static_cast<float>(batch.draw.texture_width) / static_cast<float>(kWorldWidth);
        const float sv = static_cast<float>(batch.draw.texture_height) / static_cast<float>(kWorldHeight);
        us *= su; uo *= su; vs *= sv; vo *= sv;
    }
    t.uv_scale_offset = {us, vs, uo, vo};
    t.fog = {hw.fog_end, hw.fog_slope, 0.0f, 0.0f};
    t.flags = {hw.depth_clip_enabled ? 1u : 0u, hw.vertex_color_affine ? 1u : 0u, 0u, 0u};
    t.color_mul = hw.vertex_color_mul;
    t.color_add = hw.vertex_color_add;
    return t;
}

void ge_gpu_backend_accumulate_hardware_triangles(const GeGpuDrawDescriptor &draw,
    const GeGpuHardwareTransform &transform, std::span<const GeGpuVertex> vertices,
    std::span<const std::uint32_t> triangle_indices) noexcept {
    VulkanPreview &s = state();
    if (!s.enabled || vertices.empty()) return;
    // The pipelines draw triangle lists: indices and strips are expanded here.
    const bool strip = transform.primitive == 4u && triangle_indices.empty();
    std::size_t emitted = !triangle_indices.empty() ? triangle_indices.size()
                        : strip ? (vertices.size() > 2u ? (vertices.size() - 2u) * 3u : 0u)
                        : vertices.size();
    if (emitted == 0u || (emitted % 3u) != 0u) return;
    const std::size_t max_vertices = static_cast<std::size_t>(kVertexCapacity / sizeof(GeGpuVertex));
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
        const bool feedback = vk_impl::ge_gpu_backend_is_framebuffer_feedback_texture(draw);
        const bool textured = feedback || (draw.texture_enabled && s.textures.contains(key));
        DrawBatch batch{draw, first, static_cast<std::uint32_t>(s.vertices.size() - first),
                        key, textured, feedback};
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
    const GeGpuHardwareTransform &, std::span<const std::byte>, std::uint32_t,
    std::span<const std::uint32_t>) noexcept { return false; }
void ge_gpu_backend_set_native_window(void *) noexcept {}
void ge_gpu_backend_set_display_framebuffer(std::uint32_t address) noexcept {
    auto &s = state();
    const std::uint32_t masked = address & 0x001FFFF0u;
    if (masked != s.display_framebuffer) {
        static unsigned logged_switches = 0u;
        if (logged_switches < 60u) {
            ++logged_switches;
            __android_log_print(ANDROID_LOG_INFO, "VCSVulkan", "display framebuffer %05x -> %05x (world %05x)",
                                s.display_framebuffer, masked, s.world_framebuffer_address);
        }
    }
    s.display_framebuffer = masked;
}


namespace {
// --- Direct presentation ---------------------------------------------------

void destroy_swapchain(VulkanPreview &s) {
    for (VkSemaphore semaphore : s.render_done)
        if (semaphore != VK_NULL_HANDLE) vkDestroySemaphore(s.device, semaphore, nullptr);
    s.render_done.clear();
    s.swapchain_images.clear();
    if (s.swapchain != VK_NULL_HANDLE) vkDestroySwapchainKHR(s.device, s.swapchain, nullptr);
    s.swapchain = VK_NULL_HANDLE;
}

void destroy_presentation(VulkanPreview &s) {
    if (s.device != VK_NULL_HANDLE) {
        destroy_swapchain(s);
        if (s.acquire_semaphore != VK_NULL_HANDLE)
            vkDestroySemaphore(s.device, s.acquire_semaphore, nullptr);
        s.acquire_semaphore = VK_NULL_HANDLE;
        if (s.software_image != VK_NULL_HANDLE) vkDestroyImage(s.device, s.software_image, nullptr);
        if (s.software_memory != VK_NULL_HANDLE) vkFreeMemory(s.device, s.software_memory, nullptr);
        s.software_image = VK_NULL_HANDLE;
        s.software_memory = VK_NULL_HANDLE;
        s.software_width = s.software_height = 0u;
        destroy_buffer(s, s.software_staging);
        s.software_staging_bytes = 0u;
    }
    if (s.surface != VK_NULL_HANDLE) vkDestroySurfaceKHR(s.instance, s.surface, nullptr);
    s.surface = VK_NULL_HANDLE;
    if (s.window != nullptr) ANativeWindow_release(s.window);
    s.window = nullptr;
}

bool create_swapchain(VulkanPreview &s) {
    VkBool32 supported = VK_FALSE;
    if (vkGetPhysicalDeviceSurfaceSupportKHR(s.physical, s.queue_family, s.surface,
                                             &supported) != VK_SUCCESS || !supported) {
        __android_log_print(ANDROID_LOG_WARN, "VCSVulkan", "queue cannot present to the surface");
        return false;
    }
    VkSurfaceCapabilitiesKHR caps{};
    if (vkGetPhysicalDeviceSurfaceCapabilitiesKHR(s.physical, s.surface, &caps) != VK_SUCCESS)
        return false;
    if ((caps.supportedUsageFlags & VK_IMAGE_USAGE_TRANSFER_DST_BIT) == 0u) {
        __android_log_print(ANDROID_LOG_WARN, "VCSVulkan", "swapchain images cannot be blitted to");
        return false;
    }
    std::uint32_t format_count = 0u;
    vkGetPhysicalDeviceSurfaceFormatsKHR(s.physical, s.surface, &format_count, nullptr);
    std::vector<VkSurfaceFormatKHR> formats(format_count);
    vkGetPhysicalDeviceSurfaceFormatsKHR(s.physical, s.surface, &format_count, formats.data());
    const auto blittable = [&](VkFormat format) {
        VkFormatProperties properties{};
        vkGetPhysicalDeviceFormatProperties(s.physical, format, &properties);
        return (properties.optimalTilingFeatures & VK_FORMAT_FEATURE_BLIT_DST_BIT) != 0u;
    };
    VkSurfaceFormatKHR chosen{VK_FORMAT_UNDEFINED, VK_COLOR_SPACE_SRGB_NONLINEAR_KHR};
    // UNORM: the PSP picture is already in display gamma; an sRGB swapchain
    // would encode it a second time on the blit.
    for (VkFormat wanted : {VK_FORMAT_R8G8B8A8_UNORM, VK_FORMAT_B8G8R8A8_UNORM,
                            VK_FORMAT_A2B10G10R10_UNORM_PACK32, VK_FORMAT_R5G6B5_UNORM_PACK16}) {
        for (const VkSurfaceFormatKHR &format : formats) {
            if (format.format == wanted && blittable(wanted)) { chosen = format; break; }
        }
        if (chosen.format != VK_FORMAT_UNDEFINED) break;
    }
    if (chosen.format == VK_FORMAT_UNDEFINED) {
        __android_log_print(ANDROID_LOG_WARN, "VCSVulkan", "no blittable UNORM swapchain format");
        return false;
    }
    VkExtent2D extent{s.display_width, s.display_height};
    if (caps.maxImageExtent.width != 0u && caps.maxImageExtent.height != 0u) {
        extent.width = std::clamp(extent.width, std::max(1u, caps.minImageExtent.width),
                                  caps.maxImageExtent.width);
        extent.height = std::clamp(extent.height, std::max(1u, caps.minImageExtent.height),
                                   caps.maxImageExtent.height);
    }
    std::uint32_t images = std::max(3u, caps.minImageCount);
    if (caps.maxImageCount != 0u) images = std::min(images, caps.maxImageCount);
    VkCompositeAlphaFlagBitsKHR alpha = VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR;
    for (VkCompositeAlphaFlagBitsKHR candidate : {VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR,
             VK_COMPOSITE_ALPHA_INHERIT_BIT_KHR, VK_COMPOSITE_ALPHA_PRE_MULTIPLIED_BIT_KHR,
             VK_COMPOSITE_ALPHA_POST_MULTIPLIED_BIT_KHR}) {
        if ((caps.supportedCompositeAlpha & candidate) != 0u) { alpha = candidate; break; }
    }
    VkSwapchainCreateInfoKHR info{VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR};
    info.surface = s.surface;
    info.minImageCount = images;
    info.imageFormat = chosen.format;
    info.imageColorSpace = chosen.colorSpace;
    info.imageExtent = extent;
    info.imageArrayLayers = 1u;
    info.imageUsage = VK_IMAGE_USAGE_TRANSFER_DST_BIT;
    info.imageSharingMode = VK_SHARING_MODE_EXCLUSIVE;
    // Identity: the compositor rotates the (landscape) picture, as it did for
    // the CPU-locked buffer. Rotating here would need its own blit per angle.
    info.preTransform = (caps.supportedTransforms & VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR) != 0u
        ? VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR : caps.currentTransform;
    info.compositeAlpha = alpha;
    // FIFO is the one mode every driver has; the game's own limiter paces.
    info.presentMode = VK_PRESENT_MODE_FIFO_KHR;
    info.clipped = VK_TRUE;
    if (vkCreateSwapchainKHR(s.device, &info, nullptr, &s.swapchain) != VK_SUCCESS) {
        s.swapchain = VK_NULL_HANDLE;
        __android_log_print(ANDROID_LOG_WARN, "VCSVulkan", "vkCreateSwapchainKHR failed");
        return false;
    }
    std::uint32_t image_count = 0u;
    vkGetSwapchainImagesKHR(s.device, s.swapchain, &image_count, nullptr);
    s.swapchain_images.resize(image_count);
    vkGetSwapchainImagesKHR(s.device, s.swapchain, &image_count, s.swapchain_images.data());
    VkSemaphoreCreateInfo semaphore{VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO};
    s.render_done.assign(image_count, VK_NULL_HANDLE);
    for (VkSemaphore &done : s.render_done)
        if (vkCreateSemaphore(s.device, &semaphore, nullptr, &done) != VK_SUCCESS) {
            destroy_swapchain(s);
            return false;
        }
    s.swapchain_format = chosen.format;
    s.swapchain_extent = extent;
    __android_log_print(ANDROID_LOG_INFO, "VCSVulkan",
        "swapchain %ux%u format %d, %u images, alpha %d, transform %d (current %d)",
        extent.width, extent.height, static_cast<int>(chosen.format), image_count,
        static_cast<int>(alpha), static_cast<int>(info.preTransform),
        static_cast<int>(caps.currentTransform));
    return true;
}

// Rebuilds the surface and swapchain when Java handed over another window, or
// the last one went out of date. Returns whether there is one to present to.
bool ensure_swapchain(VulkanPreview &s) {
    if (s.acquire_semaphore == VK_NULL_HANDLE) {
        VkSemaphoreCreateInfo semaphore{VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO};
        if (vkCreateSemaphore(s.device, &semaphore, nullptr, &s.acquire_semaphore) != VK_SUCCESS)
            return false;
    }
    const std::uint64_t generation = display_window_surface_generation();
    if (generation == s.window_generation && !s.swapchain_dirty)
        return s.swapchain != VK_NULL_HANDLE;
    vkDeviceWaitIdle(s.device);
    destroy_swapchain(s);
    s.swapchain_dirty = false;
    if (generation != s.window_generation) {
        if (s.surface != VK_NULL_HANDLE) vkDestroySurfaceKHR(s.instance, s.surface, nullptr);
        s.surface = VK_NULL_HANDLE;
        if (s.window != nullptr) ANativeWindow_release(s.window);
        s.window = display_window_acquire_surface(s.window_generation);
        if (s.window == nullptr) return false;
        VkAndroidSurfaceCreateInfoKHR info{VK_STRUCTURE_TYPE_ANDROID_SURFACE_CREATE_INFO_KHR};
        info.window = s.window;
        if (vkCreateAndroidSurfaceKHR(s.instance, &info, nullptr, &s.surface) != VK_SUCCESS) {
            s.surface = VK_NULL_HANDLE;
            return false;
        }
    }
    if (s.surface == VK_NULL_HANDLE) return false;
    return create_swapchain(s);
}

bool acquire_swapchain_image(VulkanPreview &s, std::uint32_t &index) {
    index = UINT32_MAX;
    if (!ensure_swapchain(s)) return false;
    // Bounded: a window going away must not hang the game thread.
    const VkResult result = vkAcquireNextImageKHR(s.device, s.swapchain, 250'000'000ull,
                                                  s.acquire_semaphore, VK_NULL_HANDLE, &index);
    if (result == VK_SUCCESS || result == VK_SUBOPTIMAL_KHR) return true;
    index = UINT32_MAX;
    if (result != VK_TIMEOUT && result != VK_NOT_READY) s.swapchain_dirty = true;
    static unsigned logged = 0u;
    if (logged < 20u) { ++logged; log_error("vkAcquireNextImageKHR", result); }
    return false;
}

VkImageBlit full_blit(std::uint32_t width, std::uint32_t height, VkRect2D destination) {
    VkImageBlit region{};
    region.srcSubresource.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    region.srcSubresource.layerCount = 1u;
    region.srcOffsets[1] = {static_cast<std::int32_t>(width), static_cast<std::int32_t>(height), 1};
    region.dstSubresource = region.srcSubresource;
    region.dstOffsets[0] = {destination.offset.x, destination.offset.y, 0};
    region.dstOffsets[1] = {destination.offset.x + static_cast<std::int32_t>(destination.extent.width),
                            destination.offset.y + static_cast<std::int32_t>(destination.extent.height), 1};
    return region;
}

// Swapchain image: undefined -> transfer destination, optional black clear,
// the blit from `source` (in TRANSFER_SRC layout), then present layout.
void record_swapchain_blit(VulkanPreview &s, std::uint32_t index, VkImage source,
                           const VkImageBlit &region, bool clear_first) {
    const VkImage target = s.swapchain_images[index];
    VkImageMemoryBarrier barrier{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
    barrier.srcAccessMask = 0u;
    barrier.dstAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
    barrier.oldLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    barrier.newLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
    barrier.srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    barrier.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    barrier.image = target;
    barrier.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    barrier.subresourceRange.levelCount = 1u;
    barrier.subresourceRange.layerCount = 1u;
    vkCmdPipelineBarrier(s.command, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT,
                         0u, 0u, nullptr, 0u, nullptr, 1u, &barrier);
    if (clear_first) {
        const VkClearColorValue black{};
        vkCmdClearColorImage(s.command, target, VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, &black, 1u,
                             &barrier.subresourceRange);
        VkImageMemoryBarrier cleared = barrier;
        cleared.srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
        cleared.oldLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
        vkCmdPipelineBarrier(s.command, VK_PIPELINE_STAGE_TRANSFER_BIT, VK_PIPELINE_STAGE_TRANSFER_BIT,
                             0u, 0u, nullptr, 0u, nullptr, 1u, &cleared);
    }
    const bool same_size =
        region.srcOffsets[1].x - region.srcOffsets[0].x == region.dstOffsets[1].x - region.dstOffsets[0].x &&
        region.srcOffsets[1].y - region.srcOffsets[0].y == region.dstOffsets[1].y - region.dstOffsets[0].y;
    vkCmdBlitImage(s.command, source, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL, target,
                   VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1u, &region,
                   same_size ? VK_FILTER_NEAREST : VK_FILTER_LINEAR);
    VkImageMemoryBarrier present = barrier;
    present.srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
    present.dstAccessMask = 0u;
    present.oldLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
    present.newLayout = VK_IMAGE_LAYOUT_PRESENT_SRC_KHR;
    vkCmdPipelineBarrier(s.command, VK_PIPELINE_STAGE_TRANSFER_BIT,
                         VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT, 0u, 0u, nullptr, 0u, nullptr,
                         1u, &present);
}

// Submits s.command (ended) with s.fence, waiting on the acquired image and
// presenting it when `index` names one.
bool submit_and_present(VulkanPreview &s, std::uint32_t index) {
    VkResult result = vkResetFences(s.device, 1u, &s.fence);
    if (result != VK_SUCCESS) { log_error("vkResetFences", result); return false; }
    const VkPipelineStageFlags wait_stage = VK_PIPELINE_STAGE_TRANSFER_BIT;
    VkSubmitInfo submit{VK_STRUCTURE_TYPE_SUBMIT_INFO};
    submit.commandBufferCount = 1u;
    submit.pCommandBuffers = &s.command;
    if (index != UINT32_MAX) {
        submit.waitSemaphoreCount = 1u;
        submit.pWaitSemaphores = &s.acquire_semaphore;
        submit.pWaitDstStageMask = &wait_stage;
        submit.signalSemaphoreCount = 1u;
        submit.pSignalSemaphores = &s.render_done[index];
    }
    result = vkQueueSubmit(s.queue, 1u, &submit, s.fence);
    if (result != VK_SUCCESS) { log_error("vkQueueSubmit", result); return false; }
    if (index == UINT32_MAX) return true;
    VkPresentInfoKHR present{VK_STRUCTURE_TYPE_PRESENT_INFO_KHR};
    present.waitSemaphoreCount = 1u;
    present.pWaitSemaphores = &s.render_done[index];
    present.swapchainCount = 1u;
    present.pSwapchains = &s.swapchain;
    present.pImageIndices = &index;
    result = vkQueuePresentKHR(s.queue, &present);
    // SUBOPTIMAL is what Android reports while the compositor rotates for us.
    if (result == VK_ERROR_OUT_OF_DATE_KHR || result == VK_ERROR_SURFACE_LOST_KHR)
        s.swapchain_dirty = true;
    else if (result != VK_SUCCESS && result != VK_SUBOPTIMAL_KHR)
        log_error("vkQueuePresentKHR", result);
    display_window_note_gpu_present();
    return true;
}

// Letterboxes a width x height picture into the swapchain at its own aspect.
VkRect2D fit_rect(VkExtent2D target, std::uint32_t width, std::uint32_t height) {
    const double scale = std::min(static_cast<double>(target.width) / width,
                                  static_cast<double>(target.height) / height);
    const auto w = static_cast<std::uint32_t>(std::lround(width * scale));
    const auto h = static_cast<std::uint32_t>(std::lround(height * scale));
    return {{static_cast<std::int32_t>((target.width - w) / 2u),
             static_cast<std::int32_t>((target.height - h) / 2u)}, {w, h}};
}

bool ensure_software_image(VulkanPreview &s, std::uint32_t width, std::uint32_t height) {
    if (s.software_image != VK_NULL_HANDLE && s.software_width == width &&
        s.software_height == height) return true;
    if (s.software_image != VK_NULL_HANDLE) vkDestroyImage(s.device, s.software_image, nullptr);
    if (s.software_memory != VK_NULL_HANDLE) vkFreeMemory(s.device, s.software_memory, nullptr);
    s.software_image = VK_NULL_HANDLE;
    s.software_memory = VK_NULL_HANDLE;
    VkImageCreateInfo image{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};
    image.imageType = VK_IMAGE_TYPE_2D;
    image.format = VK_FORMAT_R8G8B8A8_UNORM;
    image.extent = {width, height, 1u};
    image.mipLevels = 1u;
    image.arrayLayers = 1u;
    image.samples = VK_SAMPLE_COUNT_1_BIT;
    image.tiling = VK_IMAGE_TILING_OPTIMAL;
    image.usage = VK_IMAGE_USAGE_TRANSFER_DST_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT;
    image.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    if (vkCreateImage(s.device, &image, nullptr, &s.software_image) != VK_SUCCESS) {
        s.software_image = VK_NULL_HANDLE;
        return false;
    }
    VkMemoryRequirements requirements{};
    vkGetImageMemoryRequirements(s.device, s.software_image, &requirements);
    VkMemoryAllocateInfo allocation{VK_STRUCTURE_TYPE_MEMORY_ALLOCATE_INFO};
    allocation.allocationSize = requirements.size;
    allocation.memoryTypeIndex = memory_type(s.physical, requirements.memoryTypeBits,
                                             VK_MEMORY_PROPERTY_DEVICE_LOCAL_BIT);
    if (allocation.memoryTypeIndex == UINT32_MAX ||
        vkAllocateMemory(s.device, &allocation, nullptr, &s.software_memory) != VK_SUCCESS ||
        vkBindImageMemory(s.device, s.software_image, s.software_memory, 0u) != VK_SUCCESS) {
        vkDestroyImage(s.device, s.software_image, nullptr);
        if (s.software_memory != VK_NULL_HANDLE) vkFreeMemory(s.device, s.software_memory, nullptr);
        s.software_image = VK_NULL_HANDLE;
        s.software_memory = VK_NULL_HANDLE;
        return false;
    }
    s.software_width = width;
    s.software_height = height;
    return true;
}
} // namespace

// Frame-time breakdown, logged every 120 vblanks with the extent diagnostics.
struct FrameTiming {
    std::uint64_t finish_ns{}, wait_ns{}, copy_ns{}, frames{};
};
FrameTiming g_frame_timing;
std::uint64_t steady_ns() {
    return static_cast<std::uint64_t>(std::chrono::duration_cast<std::chrono::nanoseconds>(
        std::chrono::steady_clock::now().time_since_epoch()).count());
}

// Blocks until the frame in flight (if any) has finished on the GPU. Needed
// before anything it may still be reading is destroyed or overwritten.
void wait_in_flight(VulkanPreview &s) {
    if (!s.frame_in_flight || s.fence_waited) return;
    const std::uint64_t wait_start = steady_ns();
    const VkResult result = vkWaitForFences(s.device, 1u, &s.fence, VK_TRUE, 2'000'000'000ull);
    g_frame_timing.wait_ns += steady_ns() - wait_start;
    if (result != VK_SUCCESS) log_error("vkWaitForFences", result);
    s.fence_waited = true;
}

// Collects the frame in flight: frees the staging buffers its uploads used and
// copies its readback out. Returns true when a finished frame is now available.
bool collect_in_flight(VulkanPreview &s) {
    if (!s.frame_in_flight) return false;
    wait_in_flight(s);
    for (Texture &texture : s.retired_textures) destroy_texture(s, texture);
    s.retired_textures.clear();
    for (auto &[key, texture] : s.textures) {
        if (!texture.pending || !texture.recorded) continue;
        destroy_buffer(s, texture.staging);
        texture.pending = false;
        texture.recorded = false;
    }
    if (!s.in_flight_presents) {
        // A world-only frame: nothing new to show.
        s.frame_in_flight = false;
        return false;
    }
    const std::uint64_t copy_start = steady_ns();
    if (!s.readback_coherent) {
        VkMappedMemoryRange range{VK_STRUCTURE_TYPE_MAPPED_MEMORY_RANGE};
        range.memory = s.readback.memory;
        range.size = VK_WHOLE_SIZE;
        vkInvalidateMappedMemoryRanges(s.device, 1u, &range);
    }
    std::memcpy(s.frame_rgba.data(), s.readback.mapped, s.frame_rgba.size());
    g_frame_timing.copy_ns += steady_ns() - copy_start;
    ++s.report.game_frames;
    s.report.game_frame_readback_bytes = s.frame_rgba.size();
    s.report.game_frame_vblank = s.in_flight_vblank;
    s.frame_in_flight = false;
    return true;
}

bool submit_color_frame(std::uint64_t vblank) noexcept;

bool ge_gpu_backend_finish_color_frame(std::uint64_t vblank) noexcept {
    VulkanPreview &s = state();
    // The previous frame has had a whole vblank of emulation to finish on the
    // GPU; collect it now, then submit this one without waiting for it.
    const bool frame_ready = s.enabled && collect_in_flight(s);
    s.presented_this_submit = false;
    (void)submit_color_frame(vblank);
    // The texture cache ages entries by this counter (an entry checked in the
    // current frame cannot be evicted). The readback path advances it as it
    // collects each frame; presenting directly there is nothing to collect,
    // so without this it stood still, every texture stayed "in use", the
    // cache filled up and new textures were refused -- the missing
    // (black or flat) surfaces after a while of play.
    if (s.direct_present) ++s.report.game_frames;
    // Presenting directly, this frame went to the swapchain as it was
    // submitted; there is no readback to wait for.
    return s.direct_present ? s.presented_this_submit : frame_ready;
}

bool submit_color_frame(std::uint64_t vblank) noexcept {
    const std::uint64_t finish_start = steady_ns();
    struct FinishTimer {
        std::uint64_t start;
        ~FinishTimer() { g_frame_timing.finish_ns += steady_ns() - start; ++g_frame_timing.frames; }
    } finish_timer{finish_start};
    VulkanPreview &s = state();
    s.report.software_fallback_frame = s.software_menu_active;
    if (!s.enabled || s.batches.empty()) {
        s.frame_has_scene = false;
        return false;
    }
    const bool has_scene_draws = std::any_of(s.batches.begin(), s.batches.end(),
        [](const DrawBatch &batch) {
            return !batch.draw.through && !batch.draw.clear_mode;
        });
    if (s.authoritative && vblank % 120u == 0u) {
        struct TargetCount { std::uint32_t address{}; unsigned world{}; unsigned through{}; };
        std::array<TargetCount, 4> targets{};
        unsigned world_textured = 0u;
        unsigned world_missing_texture = 0u;
        for (const DrawBatch &batch : s.batches) {
            const auto address = batch.draw.framebuffer_address & 0x001FFFF0u;
            if (address == s.world_framebuffer_address && !batch.draw.through &&
                batch.draw.texture_enabled) {
                if (batch.textured) ++world_textured;
                else ++world_missing_texture;
            }
            auto it = std::find_if(targets.begin(), targets.end(),
                [address](const TargetCount &target) {
                    return target.address == address;
                });
            if (it == targets.end()) {
                it = std::find_if(targets.begin(), targets.end(),
                    [](const TargetCount &target) { return target.address == 0u; });
                if (it == targets.end()) continue;
                it->address = address;
            }
            if (batch.draw.through) ++it->through;
            else ++it->world;
        }
        std::array<std::uint32_t, 4> display_textures{};
        unsigned display_texture_count = 0u;
        for (const DrawBatch &batch : s.batches) {
            if ((batch.draw.framebuffer_address & 0x001FFFF0u) != s.display_framebuffer ||
                !batch.draw.texture_enabled) continue;
            const std::uint32_t texture = batch.draw.texture_address & 0x001FFFF0u;
            if (std::find(display_textures.begin(), display_textures.end(), texture) !=
                display_textures.end()) continue;
            if (display_texture_count < display_textures.size())
                display_textures[display_texture_count++] = texture;
        }
        __android_log_print(ANDROID_LOG_INFO, "VCSVulkan",
            "vblank=%llu display=%05x targets=%05x:%u/%u,%05x:%u/%u,%05x:%u/%u,%05x:%u/%u textures=%05x,%05x,%05x,%05x world_textured=%u world_missing=%u uploads=%llu hits=%llu menu=%d",
            static_cast<unsigned long long>(vblank), s.display_framebuffer,
            targets[0].address, targets[0].world, targets[0].through,
            targets[1].address, targets[1].world, targets[1].through,
            targets[2].address, targets[2].world, targets[2].through,
            targets[3].address, targets[3].world, targets[3].through,
            display_textures[0], display_textures[1], display_textures[2],
            display_textures[3],
            world_textured, world_missing_texture,
            static_cast<unsigned long long>(s.report.decoded_texture_uploads),
            static_cast<unsigned long long>(s.report.texture_cache_hits),
            s.software_menu_active ? 1 : 0);
        const ExtentDiagnostics &d = g_extent_diag;
        __android_log_print(ANDROID_LOG_INFO, "VCSVulkan",
            "extent world=%05x max_xy=%.1f,%.1f scissor=%d,%d stride=%u | feedback tex=%ux%u max_uv=%.1f,%.1f max_xy=%.1f,%.1f",
            s.world_framebuffer_address, d.world_max_x, d.world_max_y,
            d.world_scissor_x1, d.world_scissor_y1, d.world_stride,
            d.feedback_texture_width, d.feedback_texture_height,
            d.feedback_max_u, d.feedback_max_v, d.feedback_max_x, d.feedback_max_y);
        g_extent_diag = {};
        const FrameTiming &t = g_frame_timing;
        if (t.frames != 0u)
            __android_log_print(ANDROID_LOG_INFO, "VCSVulkan",
                "timing per GPU frame: finish=%.2fms (gpu wait=%.2fms, readback copy=%.2fms) over %llu frames",
                t.finish_ns / 1e6 / t.frames, t.wait_ns / 1e6 / t.frames, t.copy_ns / 1e6 / t.frames,
                static_cast<unsigned long long>(t.frames));
        g_frame_timing = {};
    }
    // Batches keep their offsets into s.vertices, which is uploaded whole in
    // one copy. Gathering each selected batch into a second vector first cost
    // an extra copy of every vertex (and its allocations) on every frame.
    std::vector<DrawBatch> world_batches;
    std::vector<DrawBatch> display_batches;
    try {
        const auto select_target = [&](std::uint32_t address,
                                       std::vector<DrawBatch> &output) {
            for (const DrawBatch &batch : s.batches) {
                if ((batch.draw.framebuffer_address & 0x001FFFF0u) != address)
                    continue;
                output.push_back(batch);
            }
        };
        const bool display_has_draws = std::any_of(s.batches.begin(), s.batches.end(),
            [&](const DrawBatch &batch) {
                return (batch.draw.framebuffer_address & 0x001FFFF0u) == s.display_framebuffer;
            });
        if (has_scene_draws || display_has_draws) {
            // Gameplay, and the 2D screens built the same way - save prompts,
            // "continue game", mission titles: drawn into the world surface and
            // composited into the display. Both passes, or the interface drawn
            // into the world surface is lost and the screen stays black while
            // the game waits for an answer to a prompt nobody can see.
            if (s.authoritative && s.world_framebuffer_address != 0u &&
                s.world_framebuffer_address != s.display_framebuffer)
                select_target(s.world_framebuffer_address, world_batches);
            select_target(s.display_framebuffer, display_batches);
        } else {
            // Nothing drawn into the displayed surface: a menu double-buffering
            // between two surfaces every vblank, so the one being displayed is
            // not the one just drawn. Present whichever received the draws.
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
    if (vertex_bytes != 0u && vertex_bytes <= kVertexCapacity)
        std::memcpy(s.vertices_gpu.mapped, s.vertices.data(), vertex_bytes);
    s.vertices.clear();
    s.batches.clear();
    s.frame_has_scene = false;
    s.composited_last_frame = !world_batches.empty();
    // A vblank can draw the world without composing it: LCS renders the world
    // on one vblank and composites it into the display on the next, where VCS
    // does both at once. That world still has to reach the GPU image the next
    // composition samples -- dropping it (as this used to) composed an empty
    // world, and LCS showed a black screen. Such a frame renders the world
    // pass only and presents nothing.
    const bool presents = !display_batches.empty();
    if (vertex_bytes == 0u || (!presents && world_batches.empty()) ||
        vertex_bytes > kVertexCapacity) return false;
    // Menus are rendered here too. They used to be handed back to the software
    // rasterizer after two 2D-only frames, but the CPU raster of the surface
    // the menu draws into is skipped while the GPU owns it - so the picture
    // switched between a GPU frame and a half-painted guest framebuffer
    // (garbled menu text, unstable pause menu), and at 480x272 stretched to
    // the panel. Drawing them on the GPU keeps one source, in HD, with the
    // same widescreen HUD correction as gameplay.
    (void)has_scene_draws;
    s.consecutive_2d_frames = 0u;
    s.software_menu_active = false;
    s.report.software_fallback_frame = false;
    VkResult result = vkResetCommandPool(s.device, s.command_pool, 0u);
    if (result != VK_SUCCESS) { log_error("vkResetCommandPool", result); return false; }
    VkCommandBufferBeginInfo begin{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};
    begin.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    result = vkBeginCommandBuffer(s.command, &begin);
    if (result != VK_SUCCESS) { log_error("vkBeginCommandBuffer", result); return false; }
    record_texture_uploads(s);
    std::array<VkClearValue, 2> clear{};
    // VCS uses reversed PSP depth (GE_GREATER/GE_GEQUAL). Match the software
    // framebuffer and the established DX12 path: far depth clears to zero.
    clear[1].depthStencil.depth = 0.0f;
    VkRenderPassBeginInfo pass{VK_STRUCTURE_TYPE_RENDER_PASS_BEGIN_INFO};
    pass.renderPass = s.render_pass;
    pass.framebuffer = s.framebuffer;
    pass.renderArea = {{0, 0}, {s.display_width, s.display_height}};
    pass.clearValueCount = static_cast<std::uint32_t>(clear.size());
    pass.pClearValues = clear.data();
    const VkBuffer vertex_buffer = s.vertices_gpu.handle;
    const VkDeviceSize offset = 0u;
    vkCmdBindVertexBuffers(s.command, 0u, 1u, &vertex_buffer, &offset);
    // Each pass maps PSP screen coordinates onto its own surface: the world at
    // 512x320, the display at 480x272. Viewport, vertex scale and scissor limits
    // all follow the pass.
    std::uint32_t transform_count = 0u;
    const auto record_batches = [&](const std::vector<DrawBatch> &batches,
                                    std::uint32_t width, std::uint32_t height,
                                    std::uint32_t physical_width,
                                    std::uint32_t physical_height) {
    const VkViewport viewport{0.0f, 0.0f, static_cast<float>(physical_width),
                              static_cast<float>(physical_height), 0.0f, 1.0f};
    vkCmdSetViewport(s.command, 0u, 1u, &viewport);
    const std::array<float, 4> scale{
        2.0f / static_cast<float>(width), 2.0f / static_cast<float>(height), -1.0f, -1.0f};
    vkCmdPushConstants(s.command, s.pipeline_layout, VK_SHADER_STAGE_VERTEX_BIT,
                       0u, sizeof(scale), scale.data());
    vkCmdBindDescriptorSets(s.command, VK_PIPELINE_BIND_POINT_GRAPHICS, s.pipeline_layout,
                            1u, 1u, &s.transform_set, 0u, nullptr);
    std::uint32_t last_control_mode = UINT32_MAX;
    for (const DrawBatch &batch : batches) {
        // A GE clear ignores texturing, alpha test, fog, blending and the depth
        // test: it paints its colour and, if asked, resets depth. Drawn with the
        // state the previous draw left behind, a clear after depth-tested
        // geometry was discarded -- LCS paints its sky with one, and the sky
        // came out black. Depth- or alpha-only clears are left to the pass,
        // which starts cleared; the pipelines have no colour-masked variant.
        GeGpuDrawDescriptor draw = batch.draw;
        {
            // Hardware transform: the rows depend on this pass's logical extent,
            // so they are built here, one slot per draw.
            std::array<std::uint32_t, 4> control{0u, 0u, 0u, 0u};
            if (batch.hardware && transform_count < kMaxHardwareTransforms) {
                auto *slots = static_cast<GpuTransform *>(s.transforms_gpu.mapped);
                slots[transform_count] = make_gpu_transform(batch, width, height);
                control = {1u, transform_count, 0u, 0u};
                ++transform_count;
            } else if (batch.hardware) {
                continue;   // out of slots this frame: drop rather than draw untransformed
            }
            if (control[0] != 0u || last_control_mode != 0u) {
                vkCmdPushConstants(s.command, s.pipeline_layout, VK_SHADER_STAGE_VERTEX_BIT,
                                   80u, sizeof(control), control.data());
                last_control_mode = control[0];
            }
        }
        if (draw.clear_mode) {
            if (!draw.clear_color) continue;
            draw.texture_enabled = false;
            draw.alpha_test_enabled = false;
            draw.fog_enabled = false;
            draw.blend_enabled = false;
            draw.depth_test_enabled = draw.clear_depth;
            draw.depth_function = 1u;   // always
            draw.depth_write_enabled = draw.clear_depth;
        }
        const std::array<std::uint32_t, 4> alpha{
            draw.alpha_test_enabled ? 1u : 0u,
            draw.alpha_function, draw.alpha_reference,
            draw.alpha_mask};
        vkCmdPushConstants(s.command, s.pipeline_layout, kFragmentPushStages,
                           48u, sizeof(alpha), alpha.data());
        const std::uint32_t fog_color = draw.fog_color;
        const std::array<float, 4> fog{
            static_cast<float>(fog_color & 0xFFu) / 255.0f,
            static_cast<float>((fog_color >> 8u) & 0xFFu) / 255.0f,
            static_cast<float>((fog_color >> 16u) & 0xFFu) / 255.0f,
            draw.fog_enabled ? 1.0f : 0.0f};
        vkCmdPushConstants(s.command, s.pipeline_layout, kFragmentPushStages,
                           64u, sizeof(fog), fog.data());
        if (draw.fog_enabled) ++s.report.fogged_game_draw_calls;
        const auto texture = s.textures.find(batch.texture_key);
        const bool textured = !draw.clear_mode && (batch.framebuffer_feedback ||
            (batch.textured && texture != s.textures.end() &&
             texture->second.descriptor != VK_NULL_HANDLE));
        // A textured draw whose image is not resident (refused or evicted since
        // it was queued) is skipped rather than drawn untextured: missing for a
        // frame is far less visible than a block of its flat vertex colour.
        if (draw.texture_enabled && !textured) {
            ++s.report.missing_texture_draw_calls;
            static unsigned logged_missing = 0u;
            if (logged_missing < 40u) {
                ++logged_missing;
                __android_log_print(ANDROID_LOG_INFO, "VCSVulkan",
                    "skip untextured target=%05x tex=%08x fmt=%u %ux%u bw=%u clut=%08x through=%d queued_textured=%d cached=%d",
                    draw.framebuffer_address & 0x001FFFF0u, draw.texture_address,
                    draw.texture_format, draw.texture_width, draw.texture_height,
                    draw.texture_buffer_width, draw.clut_address,
                    draw.through ? 1 : 0, batch.textured ? 1 : 0,
                    texture != s.textures.end() ? 1 : 0);
            }
            continue;
        }
        const std::uint32_t pipeline_index = draw.depth_test_enabled
            ? 2u + (draw.depth_function & 7u) * 4u +
                (draw.depth_write_enabled ? 2u : 0u) + (textured ? 1u : 0u)
            : (textured ? 1u : 0u);
        const std::uint32_t blend = blend_variant(batch.draw);
        vkCmdBindPipeline(s.command, VK_PIPELINE_BIND_POINT_GRAPHICS,
                          s.pipelines[pipeline_index + blend * 34u]);
        if (blend == 3u) {
            const std::uint32_t fix = draw.blend_fix_source;
            const std::array<float, 4> constants{
                static_cast<float>(fix & 0xFFu) / 255.0f,
                static_cast<float>((fix >> 8u) & 0xFFu) / 255.0f,
                static_cast<float>((fix >> 16u) & 0xFFu) / 255.0f, 1.0f};
            vkCmdSetBlendConstants(s.command, constants.data());
        }
        if (draw.depth_test_enabled) ++s.report.depth_tested_game_draw_calls;
        if (draw.depth_write_enabled) ++s.report.depth_writing_game_draw_calls;
        if (textured) {
            const VkDescriptorSet descriptor = batch.framebuffer_feedback
                ? s.world_descriptor : texture->second.descriptor;
            vkCmdBindDescriptorSets(s.command, VK_PIPELINE_BIND_POINT_GRAPHICS,
                s.pipeline_layout, 0u, 1u, &descriptor, 0u, nullptr);
            const std::array<std::uint32_t, 4> control{
                draw.texture_function, draw.texture_use_alpha ? 1u : 0u,
                draw.texture_double_color ? 1u : 0u, 0u};
            const std::uint32_t env = draw.texture_env;
            const std::array<float, 4> environment{
                static_cast<float>(env & 0xFFu) / 255.0f,
                static_cast<float>((env >> 8u) & 0xFFu) / 255.0f,
                static_cast<float>((env >> 16u) & 0xFFu) / 255.0f, 1.0f};
            vkCmdPushConstants(s.command, s.pipeline_layout, kFragmentPushStages,
                               16u, sizeof(control), control.data());
            vkCmdPushConstants(s.command, s.pipeline_layout, kFragmentPushStages,
                               32u, sizeof(environment), environment.data());
        }
        // Scissor arrives in PSP pixels; scale it onto the physical target.
        const auto sx = [&](std::int32_t value) {
            return static_cast<std::int32_t>(std::clamp<std::int64_t>(
                static_cast<std::int64_t>(value) * physical_width / width, 0, physical_width));
        };
        const auto sy = [&](std::int32_t value) {
            return static_cast<std::int32_t>(std::clamp<std::int64_t>(
                static_cast<std::int64_t>(value) * physical_height / height, 0, physical_height));
        };
        const std::int32_t x0 = sx(draw.scissor_x0);
        const std::int32_t y0 = sy(draw.scissor_y0);
        const std::int32_t x1 = sx(draw.scissor_x1 + 1);
        const std::int32_t y1 = sy(draw.scissor_y1 + 1);
        if (x1 <= x0 || y1 <= y0) continue;
        VkRect2D scissor{{x0, y0},
                         {static_cast<std::uint32_t>(x1 - x0),
                          static_cast<std::uint32_t>(y1 - y0)}};
        vkCmdSetScissor(s.command, 0u, 1u, &scissor);
        vkCmdDraw(s.command, batch.count, 1u, batch.first, 0u);
    }
    };
    if (!world_batches.empty()) {
        pass.framebuffer = s.world_framebuffer;
        pass.renderArea = {{0, 0}, {s.world_width, s.world_height}};
        vkCmdBeginRenderPass(s.command, &pass, VK_SUBPASS_CONTENTS_INLINE);
        record_batches(world_batches, kWorldWidth, kWorldHeight, s.world_width, s.world_height);
        vkCmdEndRenderPass(s.command);
        VkImageMemoryBarrier world_barrier{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
        world_barrier.srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT;
        world_barrier.dstAccessMask = VK_ACCESS_SHADER_READ_BIT;
        world_barrier.oldLayout = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL;
        world_barrier.newLayout = VK_IMAGE_LAYOUT_SHADER_READ_ONLY_OPTIMAL;
        world_barrier.srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
        world_barrier.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
        world_barrier.image = s.world_color;
        world_barrier.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
        world_barrier.subresourceRange.levelCount = 1u;
        world_barrier.subresourceRange.layerCount = 1u;
        vkCmdPipelineBarrier(s.command, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,
            VK_PIPELINE_STAGE_FRAGMENT_SHADER_BIT, 0u, 0u, nullptr, 0u, nullptr,
            1u, &world_barrier);
    }
    if (presents) {
    pass.framebuffer = s.framebuffer;
    pass.renderArea = {{0, 0}, {s.display_width, s.display_height}};
    // Keep the previous picture when drawing into the same surface again
    // (speed blur); a menu alternating between two surfaces starts clean.
    static const bool persistent_display = [] {
        const char *value = std::getenv("PSPRECOMP_VULKAN_CLEAR_DISPLAY");
        return value == nullptr || *value == '\0' || *value == '0';
    }();
    pass.renderPass = persistent_display && s.last_display_target == s.display_framebuffer &&
        s.display_framebuffer != 0u ? s.display_load_pass : s.render_pass;
    s.last_display_target = s.display_framebuffer;
    vkCmdBeginRenderPass(s.command, &pass, VK_SUBPASS_CONTENTS_INLINE);
    pass.renderPass = s.render_pass;
    record_batches(display_batches, kWidth, kHeight, s.display_width, s.display_height);
    vkCmdEndRenderPass(s.command);
    VkImageMemoryBarrier barrier{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
    barrier.srcAccessMask = VK_ACCESS_COLOR_ATTACHMENT_WRITE_BIT;
    barrier.dstAccessMask = VK_ACCESS_TRANSFER_READ_BIT;
    barrier.oldLayout = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL;
    barrier.newLayout = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL;
    barrier.srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    barrier.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    barrier.image = s.color;
    barrier.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    barrier.subresourceRange.levelCount = 1u;
    barrier.subresourceRange.layerCount = 1u;
    vkCmdPipelineBarrier(s.command, VK_PIPELINE_STAGE_COLOR_ATTACHMENT_OUTPUT_BIT,
        VK_PIPELINE_STAGE_TRANSFER_BIT, 0u, 0u, nullptr, 0u, nullptr, 1u, &barrier);
    if (!s.direct_present) {
        VkBufferImageCopy copy{};
        copy.imageSubresource.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
        copy.imageSubresource.layerCount = 1u;
        copy.imageExtent = {s.display_width, s.display_height, 1u};
        vkCmdCopyImageToBuffer(s.command, s.color, VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL,
                               s.readback.handle, 1u, &copy);
    }
    }
    // Direct presentation: the display image is blitted into the swapchain.
    std::uint32_t swapchain_index = UINT32_MAX;
    if (presents && s.direct_present && acquire_swapchain_image(s, swapchain_index)) {
        const VkImageBlit region = full_blit(s.display_width, s.display_height,
                                             VkRect2D{{0, 0}, s.swapchain_extent});
        record_swapchain_blit(s, swapchain_index, s.color, region, false);
    }
    // The staged texture pixels belong to this submission; the next uploads
    // go to the other half of the arena.
    s.upload_index ^= 1u;
    s.upload_offset = 0u;
    result = vkEndCommandBuffer(s.command);
    if (result != VK_SUCCESS) { log_error("vkEndCommandBuffer", result); return false; }
    if (!submit_and_present(s, swapchain_index)) return false;
    s.presented_this_submit = swapchain_index != UINT32_MAX;
    s.frame_in_flight = true;
    s.in_flight_presents = presents && !s.direct_present;
    s.fence_waited = false;
    s.in_flight_vblank = vblank;
    // VulkanPreview is an explicit visual-inspection mode. The software GE is
    // still updating PSP memory, so a failed or missing GPU frame can fall
    // back to that reference image without losing game state.
    return true;
}


bool ge_gpu_backend_present_software_rgba(std::span<const std::byte> rgba,
                                          std::uint32_t width, std::uint32_t height) noexcept {
    VulkanPreview &s = state();
    if (!s.enabled || !s.direct_present || width == 0u || height == 0u ||
        rgba.size() < static_cast<std::size_t>(width) * height * 4u) return false;
    // The main command buffer is reused: collect whatever is in flight first.
    (void)collect_in_flight(s);
    const VkDeviceSize bytes = static_cast<VkDeviceSize>(width) * height * 4u;
    if (s.software_staging_bytes < bytes) {
        destroy_buffer(s, s.software_staging);
        s.software_staging_bytes = 0u;
        if (!create_buffer(s, bytes, VK_BUFFER_USAGE_TRANSFER_SRC_BIT, s.software_staging))
            return false;
        s.software_staging_bytes = bytes;
    }
    if (!ensure_software_image(s, width, height)) return false;
    std::memcpy(s.software_staging.mapped, rgba.data(), static_cast<std::size_t>(bytes));
    std::uint32_t index = UINT32_MAX;
    if (!acquire_swapchain_image(s, index)) return false;
    if (vkResetCommandPool(s.device, s.command_pool, 0u) != VK_SUCCESS) return false;
    VkCommandBufferBeginInfo begin{VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO};
    begin.flags = VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT;
    if (vkBeginCommandBuffer(s.command, &begin) != VK_SUCCESS) return false;
    VkImageMemoryBarrier barrier{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER};
    barrier.dstAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
    barrier.oldLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    barrier.newLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
    barrier.srcQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    barrier.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    barrier.image = s.software_image;
    barrier.subresourceRange.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    barrier.subresourceRange.levelCount = 1u;
    barrier.subresourceRange.layerCount = 1u;
    vkCmdPipelineBarrier(s.command, VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT,
                         VK_PIPELINE_STAGE_TRANSFER_BIT, 0u, 0u, nullptr, 0u, nullptr, 1u, &barrier);
    VkBufferImageCopy copy{};
    copy.imageSubresource.aspectMask = VK_IMAGE_ASPECT_COLOR_BIT;
    copy.imageSubresource.layerCount = 1u;
    copy.imageExtent = {width, height, 1u};
    vkCmdCopyBufferToImage(s.command, s.software_staging.handle, s.software_image,
                           VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL, 1u, &copy);
    barrier.srcAccessMask = VK_ACCESS_TRANSFER_WRITE_BIT;
    barrier.dstAccessMask = VK_ACCESS_TRANSFER_READ_BIT;
    barrier.oldLayout = VK_IMAGE_LAYOUT_TRANSFER_DST_OPTIMAL;
    barrier.newLayout = VK_IMAGE_LAYOUT_TRANSFER_SRC_OPTIMAL;
    vkCmdPipelineBarrier(s.command, VK_PIPELINE_STAGE_TRANSFER_BIT,
                         VK_PIPELINE_STAGE_TRANSFER_BIT, 0u, 0u, nullptr, 0u, nullptr, 1u, &barrier);
    const bool letterbox = display_window_aspect_locked();
    const VkRect2D destination = letterbox
        ? fit_rect(s.swapchain_extent, width, height)
        : VkRect2D{{0, 0}, s.swapchain_extent};
    record_swapchain_blit(s, index, s.software_image, full_blit(width, height, destination),
                          letterbox);
    if (vkEndCommandBuffer(s.command) != VK_SUCCESS) return false;
    if (!submit_and_present(s, index)) return false;
    s.frame_in_flight = true;
    s.in_flight_presents = false;
    s.fence_waited = false;
    return true;
}

bool ge_gpu_backend_copy_game_frame_rgba(std::span<std::byte> destination) noexcept {
    const auto &frame = state().frame_rgba;
    if (frame.empty() || destination.size() < frame.size()) return false;
    std::memcpy(destination.data(), frame.data(), frame.size());
    return true;
}
bool ge_gpu_backend_presents_directly() noexcept {
    const VulkanPreview &s = state();
    return s.enabled && s.direct_present;
}
std::uint32_t ge_gpu_backend_owned_framebuffer() noexcept {
    const auto &s = state();
    return s.enabled && s.authoritative && !s.software_menu_active
        ? s.world_framebuffer_address : 0u;
}
std::uint32_t ge_gpu_backend_display_framebuffer() noexcept { return state().display_framebuffer; }
std::span<const std::byte> ge_gpu_backend_game_frame_rgba() noexcept {
    const auto &frame = state().frame_rgba;
    return {frame.data(), frame.size()};
}
bool ge_gpu_backend_copy_offscreen_rgba(std::span<std::byte>) noexcept { return false; }
void ge_gpu_backend_mark_window_presented() noexcept {
    state().report.gpu_frame_presented_to_window = true;
}
GeGpuBackendReport ge_gpu_backend_report() { return state().report; }
} // namespace vk_impl

void ge_gpu_backend_set_custom_driver(const std::string &directory, const std::string &library,
                                      const std::string &hook_directory) {
    auto &choice = vk_impl::custom_driver_choice();
    choice.directory = directory.empty() || directory.back() == '/' ? directory : directory + "/";
    choice.library = library;
    choice.hook_directory = hook_directory;
}

bool ge_gpu_backend_custom_drivers_supported() noexcept {
#if defined(PSPRECOMP_HAVE_ADRENOTOOLS)
    return true;
#else
    return false;
#endif
}
} // namespace vcs
