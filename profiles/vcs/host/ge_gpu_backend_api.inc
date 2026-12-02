// The GE GPU backend API, declared inside the namespace that includes it.
//
// Android carries more than one GPU backend (Vulkan and OpenGL ES) in the same
// library. Each implements this API in its own namespace (vcs::vk_impl,
// vcs::gles_impl) and ge_gpu_backend_android.cpp implements the public vcs::
// functions of ge_gpu_backend.hpp by forwarding to whichever is active.
//
// Inside an implementation, calls to these functions with a GeGpuDrawDescriptor
// argument must be namespace-qualified: argument-dependent lookup would also
// find the public vcs:: declaration and the call would be ambiguous.
//
// No include guard: included once per implementation namespace.

bool initialize_ge_gpu_backend(std::string &error);
void shutdown_ge_gpu_backend() noexcept;
bool ge_gpu_backend_active() noexcept;
bool ge_gpu_backend_transfer_ready() noexcept;
bool ge_gpu_backend_graphics_ready() noexcept;
void ge_gpu_backend_record_draw(const GeGpuDrawDescriptor &draw) noexcept;
void ge_gpu_backend_observe_camera(const std::array<float, 12> &view,
                                   const std::array<float, 16> &projection,
                                   const std::array<float, 6> &viewport,
                                   const std::array<float, 3> &camera_position,
                                   const GeGpuDrawDescriptor &draw,
                                   std::uint32_t vertex_weight) noexcept;
bool ge_gpu_backend_stage_vertices(const GeGpuDrawDescriptor &draw,
                                   std::span<const GeGpuVertex> vertices) noexcept;
bool ge_gpu_backend_texture_needed(const GeGpuDrawDescriptor &draw) noexcept;
void ge_gpu_backend_prepare_texture_keys(GeGpuDrawDescriptor &draw) noexcept;
bool ge_gpu_backend_texture_signature_needed(const GeGpuDrawDescriptor &draw) noexcept;
bool ge_gpu_backend_is_framebuffer_feedback_texture(const GeGpuDrawDescriptor &draw) noexcept;
GeGpuWidescreenHud ge_gpu_backend_widescreen_hud(const GeGpuDrawDescriptor &draw) noexcept;
void ge_gpu_backend_note_through_extent(const GeGpuDrawDescriptor &draw,
                                        float max_x, float max_y) noexcept;
bool ge_gpu_backend_adopt_shared_texture(const GeGpuDrawDescriptor &draw) noexcept;
bool ge_gpu_backend_texture_available(const GeGpuDrawDescriptor &draw) noexcept;
bool ge_gpu_backend_upload_decoded_texture(const GeGpuDrawDescriptor &draw,
                                           std::uint32_t width, std::uint32_t height,
                                           std::span<const std::byte> rgba8) noexcept;
bool ge_gpu_backend_upload_decoded_texture_chain(const GeGpuDrawDescriptor &draw,
                                                 std::span<const GeGpuDecodedMipLevel> levels) noexcept;
bool ge_gpu_backend_upload_decoded_texture_chain_packed(const GeGpuDrawDescriptor &draw,
                                                        std::uint32_t base_width,
                                                        std::uint32_t base_height,
                                                        std::uint32_t mip_levels,
                                                        std::vector<std::byte> rgba8) noexcept;
bool ge_gpu_backend_copy_last_texture_rgba(std::span<std::byte> destination) noexcept;
void ge_gpu_backend_accumulate_color_triangles(const GeGpuDrawDescriptor &draw,
                                               std::span<const GeGpuVertex> triangle_vertices) noexcept;
void ge_gpu_backend_accumulate_hardware_triangles(const GeGpuDrawDescriptor &draw,
                                                  const GeGpuHardwareTransform &transform,
                                                  std::span<const GeGpuVertex> vertices,
                                                  std::span<const std::uint32_t> triangle_indices) noexcept;
bool ge_gpu_backend_accumulate_hardware_packed_0115(const GeGpuDrawDescriptor &draw,
                                                    const GeGpuHardwareTransform &transform,
                                                    std::span<const std::byte> packed_vertices,
                                                    std::uint32_t vertex_count,
                                                    std::span<const std::uint32_t> triangle_indices) noexcept;
void ge_gpu_backend_set_native_window(void *native_window) noexcept;
void ge_gpu_backend_set_display_framebuffer(std::uint32_t address) noexcept;
bool ge_gpu_backend_finish_color_frame(std::uint64_t vblank) noexcept;
bool ge_gpu_backend_copy_game_frame_rgba(std::span<std::byte> destination) noexcept;
bool ge_gpu_backend_presents_directly() noexcept;
std::uint32_t ge_gpu_backend_owned_framebuffer() noexcept;
std::uint32_t ge_gpu_backend_display_framebuffer() noexcept;
std::span<const std::byte> ge_gpu_backend_game_frame_rgba() noexcept;
bool ge_gpu_backend_copy_offscreen_rgba(std::span<std::byte> destination) noexcept;
void ge_gpu_backend_mark_window_presented() noexcept;
GeGpuBackendReport ge_gpu_backend_report();
bool ge_gpu_backend_present_software_rgba(std::span<const std::byte> rgba,
                                          std::uint32_t width, std::uint32_t height) noexcept;
