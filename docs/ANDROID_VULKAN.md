# Vulkan en Android

El backend Vulkan recibe los triángulos del GE y las texturas decodificadas,
dibuja a 480 × 272 y devuelve la imagen final a la ventana Android. La ruta
experimental tiene dos pases: el mundo en el framebuffer PSP `0x88000` y la
composición hacia `0x178000`. La composición muestrea la imagen del mundo en la
GPU, sin leer sus píxeles de la RAM emulada.

## Estado

`Backend=Vulkan` está instalado para pruebas en el S25 Ultra. Una captura
anterior mostraba solo cielo y siluetas negras: la profundidad invertida se
limpiaba a `1.0` en vez de `0.0`, y Vulkan aplicaba mezcla alfa incluso a
dibujos opacos. Con ambas correcciones, la captura del 24 de septiembre de
2026 muestra geometría y texturas del mundo. La imagen aún presenta errores
visibles y no se considera correcta. `Backend=Software` sigue siendo la opción
de recuperación. El menú de pausa intenta usar temporalmente el framebuffer
software cuando no hay dibujos del mundo; falta verificarlo visualmente.

La salida aún hace una lectura de GPU a CPU cada fotograma para mostrarla en
`ANativeWindow`; falta presentar mediante una swapchain. También faltan filtros,
mipmaps, modos de mezcla, máscaras de color y realimentación entre otros
framebuffers equivalentes al PSP. Por eso el modo Vulkan sigue siendo
experimental y no es el valor por defecto.

## Configuración

La app lee `VCSNative.ini` en su directorio privado `files/`:

```ini
[Timing]
FrameRate=60

[Rendering]
Backend=Software
```

`Backend=VulkanPreview` presenta la imagen Vulkan para inspección, mientras
mantiene el rasterizador software para los framebuffers PSP. Consume más CPU.
`Backend=Vulkan` intenta dibujar el mundo en GPU y usa el fallback software
para menús; úsalo solo para pruebas hasta completar la comparación visual.

## Mediciones del S25 Ultra

Con el objetivo anterior de 240 Hz, la escena pesada bajó a unos 13 vblanks/s
y AAudio registró varios underruns por segundo. A 60 Hz, el audio aguantó
mejor, pero el mundo seguía rasterizándose en CPU. Los registros del GE
identificaron `0x88000` como framebuffer del mundo y `0x178000` como el de
pantalla; este último contiene unos 64 dibujos de composición por fotograma.
En la prueba con las correcciones, el registro reportó aproximadamente
59–60 vblanks/s tras cargar la partida, con cero underruns de audio nuevos
durante el intervalo observado. Esta medición no equivale aún a 60 fotogramas
del juego por segundo ni valida la imagen.

Los shaders fuente están en `profiles/vcs/shaders/vulkan/`. El script
`profiles/vcs/tools/embed_vulkan_shaders.py` integra sus binarios SPIR-V en
`profiles/vcs/host/ge_gpu_vulkan_shaders.hpp`.

## GPU backends and vendor portability (0.4.0)

`Rendering.Backend` accepts `Auto` (Android default), `Vulkan`, `OpenGLES` and
`Software`. `host/ge_gpu_backend_android.cpp` implements the public
`ge_gpu_backend_*` API and forwards to `vk_impl` (`ge_gpu_backend_vulkan.cpp`)
or `gles_impl` (`ge_gpu_backend_gles.cpp`), both declared through
`host/ge_gpu_backend_api.inc`. Whichever is requested is tried first and the
other is the fallback; the software GE is the last resort. `Auto` behaves like
`Vulkan` except that it skips Vulkan on PowerVR Rogue GE8xxx/GX6, Mali Midgard
(`Mali-T`) and Vulkan 1.0 drivers.

Vulkan:

- Presents directly through a `VkSwapchainKHR` on the app window (FIFO,
  identity transform, first supported composite alpha, UNORM format with
  `BLIT_DST`). The display target is blitted into the swapchain image; the old
  readback path stays as the fallback when no swapchain can be created
  (`PSPRECOMP_ANDROID_DIRECT_PRESENT=0` forces it).
- Software frames (movies, screens the GPU stopped drawing) go through
  `ge_gpu_backend_present_software_rgba`: once a GPU API owns the window,
  `ANativeWindow_lock` would fail.
- The surface is rebuilt when Java hands over another `Surface`
  (`display_window_surface_generation`) or the swapchain goes out of date.
- `vulkan_pipeline_cache.bin` next to `VCSNative.ini`, validated against the
  device's vendor/device id and cache UUID before use.
- Readback in host-cached memory when available; texture staging in a two-half
  16 MB arena instead of one buffer and allocation per texture.
- Render targets clamped to `maxImageDimension2D`/`maxFramebuffer*`; the
  texture budget is capped at a quarter of the device-local heap.
- The display pass loads the previous image when drawing into the same PSP
  surface again (speed blur); `PSPRECOMP_VULKAN_CLEAR_DISPLAY=1` restores the
  clear.

OpenGL ES 3.0: same batching and PSP state mapping, GLSL ES 3.00 with `highp`,
hardware-transform constants as uniforms (no vertex-stage SSBOs, which many
Mali/PowerVR drivers lack), depth invalidated after every pass, vertex buffer
orphaned per frame, and an EGL window surface presented with a flipped
`glBlitFramebuffer`. Targets store the PSP's top row at row 0, so only the
final blit flips.

## Custom drivers and problem reports (0.5.0)

- Vulkan entry points come from **volk** (`third_party/volk`, MIT): the
  backend no longer links libvulkan's prototypes, so it can take them from a
  custom driver. With one selected, `libadrenotools`
  (`third_party/libadrenotools`, BSD-2, arm64 only) opens it in a private
  linker namespace (`adrenotools_open_libvulkan`, `ADRENOTOOLS_DRIVER_CUSTOM`)
  and its `vkGetInstanceProcAddr` seeds volk; a driver that does not open
  falls back to the system one. The hooks load from `nativeLibraryDir`, so the
  APK uses `useLegacyPackaging` (extracted native libraries). Drivers are
  unpacked from AdrenoTools packages (`meta.json` + `.so`) into
  `files/gpu_drivers/<name>` by `GpuDrivers.java`.
- `SessionLog.java` writes each session's own logcat lines to
  `files/logs/session.log` (the previous one is kept); a fatal signal,
  uncaught exception or game stop on error in it triggers the crash prompt.
  Reports go to `<game folder>/logs/reporte-*.txt` and a pre-filled
  `issues/new` link on the flavor's repository (`BuildConfig.ISSUES_REPO`).
