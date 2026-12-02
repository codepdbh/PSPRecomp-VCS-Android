#pragma once

#include "display_window.hpp"

#include <android/native_window.h>

#include <cstdint>

namespace vcs {
void display_window_set_surface(ANativeWindow *window) noexcept;
void display_window_set_input(const HostInputState &input) noexcept;
// Camera, the second stick the PSP lacks (see vcs_camera_input.hpp). Motion is
// relative -- a finger dragged across the screen, or a captured mouse -- in
// mouse-count units, accumulated until the game next polls. The stick is a
// controller's right stick, -127..127 with up positive, and wins while held.
void display_window_add_camera_motion(float dx, float dy) noexcept;
void display_window_set_camera_stick(int x, int y) noexcept;

// For GPU backends that present to the window themselves. Returns the current
// window with a reference the caller must ANativeWindow_release (nullptr while
// the app has no surface), and the surface generation, which changes every time
// Java hands over a different surface.
ANativeWindow *display_window_acquire_surface(std::uint64_t &generation) noexcept;
[[nodiscard]] std::uint64_t display_window_surface_generation() noexcept;
// A GPU backend put a frame on screen (first-frame status for the UI).
void display_window_note_gpu_present() noexcept;
// True while a movie wants presenting at its own aspect (black bars).
[[nodiscard]] bool display_window_aspect_locked() noexcept;
} // namespace vcs
