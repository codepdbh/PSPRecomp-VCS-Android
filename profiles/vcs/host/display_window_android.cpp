#include "display_window_android.hpp"
#include "ge_gpu_backend.hpp"
#include "vcs_config.hpp"

#include <android/native_window.h>
#include <android/native_window_jni.h>
#include <android/log.h>

#include <algorithm>
#include <chrono>
#include <cmath>
#include <atomic>
#include <cstring>
#include <exception>
#include <mutex>
#include <vector>

void android_game_runtime_set_status(const char *status);

namespace vcs {
namespace {
std::mutex g_mutex;
ANativeWindow *g_window{};
HostInputState g_input{};
float g_camera_dx{};
float g_camera_dy{};
int g_camera_stick_x{};
int g_camera_stick_y{};

// Same curve as the desktop mouse (display_window.cpp): proportional for small
// motions, approaching the axis ceiling instead of slamming into it.
int camera_response(float delta) {
    const double sensitivity = static_cast<double>(vcs_configuration().controls.mouse_sensitivity);
    const double scaled = std::abs(delta) * (sensitivity / 12.0);
    const double magnitude = 127.0 * scaled / (scaled + 12.0);
    return static_cast<int>(std::lround(delta < 0.0f ? -magnitude : magnitude));
}
std::atomic_bool g_first_frame{};
// Bumped whenever Java hands over a different surface (or none), so a GPU
// backend presenting to the window knows to rebuild its swapchain/EGL surface.
std::atomic<std::uint64_t> g_surface_generation{1u};

void note_first_frame() {
    if (!g_first_frame.exchange(true, std::memory_order_relaxed))
        ::android_game_runtime_set_status("Juego en marcha. Usa el control táctil.");
}

// Geometry last applied to g_window; 0 forces a reset (new surface).
std::uint32_t g_buffer_width{};
std::uint32_t g_buffer_height{};

void present_rgba_locked(const std::byte *pixels, std::uint32_t width,
                         std::uint32_t height) {
    if (g_window == nullptr || pixels == nullptr || width == 0u || height == 0u) return;
    // The buffer is the PSP frame's own size and the compositor scales it to
    // the screen in hardware. The previous version scaled on the CPU to the
    // full panel - ~2.5 M pixels, two divisions each, every frame - on the same
    // thread that runs the game. Geometry is only set when it changes, since
    // doing so can reallocate the window's buffer queue.
    if (width != g_buffer_width || height != g_buffer_height) {
        ANativeWindow_setBuffersGeometry(g_window, static_cast<int32_t>(width),
                                        static_cast<int32_t>(height), WINDOW_FORMAT_RGBA_8888);
        g_buffer_width = width;
        g_buffer_height = height;
    }
    ANativeWindow_Buffer buffer{};
    if (ANativeWindow_lock(g_window, &buffer, nullptr) != 0) return;
    auto *destination = static_cast<std::uint8_t *>(buffer.bits);
    const auto *source = reinterpret_cast<const std::uint8_t *>(pixels);
    const std::uint32_t rows = std::min(height, static_cast<std::uint32_t>(buffer.height));
    const std::size_t row_bytes =
        static_cast<std::size_t>(std::min(width, static_cast<std::uint32_t>(buffer.width))) * 4u;
    for (std::uint32_t y = 0; y < rows; ++y) {
        std::memcpy(destination + static_cast<std::size_t>(y) * static_cast<std::size_t>(buffer.stride) * 4u,
                    source + static_cast<std::size_t>(y) * width * 4u, row_bytes);
    }
    ANativeWindow_unlockAndPost(g_window);
    note_first_frame();
}
} // namespace

void display_window_set_surface(ANativeWindow *window) noexcept {
    std::lock_guard lock(g_mutex);
    // surfaceChanged hands the same surface over again; only a different one
    // (or losing it) invalidates what a GPU backend built on it.
    if (window == g_window) return;
    g_surface_generation.fetch_add(1u, std::memory_order_acq_rel);
    if (window != nullptr) ANativeWindow_acquire(window);
    if (g_window != nullptr) ANativeWindow_release(g_window);
    g_window = window;
    g_buffer_width = 0u;
    g_buffer_height = 0u;
}

void display_window_set_input(const HostInputState &input) noexcept {
    std::lock_guard lock(g_mutex);
    g_input = input;
}

void display_window_add_camera_motion(float dx, float dy) noexcept {
    std::lock_guard lock(g_mutex);
    g_camera_dx += dx;
    g_camera_dy += dy;
}

void display_window_set_camera_stick(int x, int y) noexcept {
    std::lock_guard lock(g_mutex);
    g_camera_stick_x = std::clamp(x, -127, 127);
    g_camera_stick_y = std::clamp(y, -127, 127);
}

bool display_window_enabled() { return true; }
void display_window_start() {}
void display_window_set_status(const char *) {}
// Movies: presented at their own 480x272 shape. Honoured by the GPU
// presenters, which scale the frame themselves; the CPU path leaves the
// scaling to the compositor and stretches.
std::atomic_bool g_aspect_lock{};
void display_window_set_aspect_lock(bool locked) noexcept {
    g_aspect_lock.store(locked, std::memory_order_relaxed);
}
bool display_window_aspect_locked() noexcept { return g_aspect_lock.load(std::memory_order_relaxed); }
DisplayWindowSurface display_window_surface() {
    std::lock_guard lock(g_mutex);
    return {g_window, nullptr, g_window ? static_cast<std::uint32_t>(ANativeWindow_getWidth(g_window)) : 0u,
            g_window ? static_cast<std::uint32_t>(ANativeWindow_getHeight(g_window)) : 0u};
}

ANativeWindow *display_window_acquire_surface(std::uint64_t &generation) noexcept {
    std::lock_guard lock(g_mutex);
    generation = g_surface_generation.load(std::memory_order_acquire);
    if (g_window != nullptr) ANativeWindow_acquire(g_window);
    return g_window;
}

std::uint64_t display_window_surface_generation() noexcept {
    return g_surface_generation.load(std::memory_order_acquire);
}

void display_window_note_gpu_present() noexcept { note_first_frame(); }

void display_window_present(const psprecomp::GuestMemory &memory,
                            const FramebufferDescription &description) {
    try {
        const std::vector<std::byte> rgba = decode_framebuffer_rgba(memory, description);
        if (ge_gpu_backend_presents_directly()) {
            // The GPU API owns the window; a CPU lock would fail.
            (void)ge_gpu_backend_present_software_rgba(rgba, description.width, description.height);
            return;
        }
        std::lock_guard lock(g_mutex);
        present_rgba_locked(rgba.data(), description.width, description.height);
    } catch (const std::exception &error) {
        __android_log_print(ANDROID_LOG_WARN, "VCSAndroid", "frame presentation: %s", error.what());
    }
}

void display_window_present_rgba(std::span<const std::byte> rgba,
                                 std::uint32_t width, std::uint32_t height) {
    if (rgba.size() < static_cast<std::size_t>(width) * height * 4u) return;
    if (ge_gpu_backend_presents_directly()) {
        (void)ge_gpu_backend_present_software_rgba(rgba, width, height);
        return;
    }
    const auto start = std::chrono::steady_clock::now();
    {
        std::lock_guard lock(g_mutex);
        present_rgba_locked(rgba.data(), width, height);
    }
    // Time spent handing the frame to the window, logged every 120 presents.
    static std::uint64_t total_ns = 0u, count = 0u;
    total_ns += static_cast<std::uint64_t>(std::chrono::duration_cast<std::chrono::nanoseconds>(
        std::chrono::steady_clock::now() - start).count());
    if (++count == 120u) {
        __android_log_print(ANDROID_LOG_INFO, "VCSAndroid", "window present %.2fms avg (%ux%u)",
                            total_ns / 1e6 / count, width, height);
        total_ns = count = 0u;
    }
}

std::uint32_t display_window_buttons() {
    std::lock_guard lock(g_mutex);
    return g_input.buttons;
}
void display_window_analog(std::uint8_t &x, std::uint8_t &y) {
    std::lock_guard lock(g_mutex);
    x = g_input.analog_x; y = g_input.analog_y;
}
HostInputState display_window_input() {
    std::lock_guard lock(g_mutex);
    HostInputState input = g_input;
    // The motion is drained here, once per poll, like the desktop's mouse.
    input.camera_x = camera_response(g_camera_dx);
    // Negated: screen Y grows downwards, and the game's axis looks up when
    // positive. Pushing the finger or the mouse forward raises the view.
    input.camera_y = camera_response(-g_camera_dy);
    g_camera_dx = g_camera_dy = 0.0f;
    if (g_camera_stick_x != 0 || g_camera_stick_y != 0) {
        input.camera_x = g_camera_stick_x;
        input.camera_y = g_camera_stick_y;
    }
    if (vcs_configuration().controls.invert_camera_y) input.camera_y = -input.camera_y;
    return input;
}
bool display_window_close_requested() { return false; }
void display_window_shutdown() {}
} // namespace vcs
