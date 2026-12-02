<p align="center">
  <img src="assets/branding/icono.png" alt="Icono de VCS Android" width="180" />
</p>

<h1 align="center">PSPRecomp · Vice City Stories</h1>

<p align="center">Port experimental de Grand Theft Auto: Vice City Stories para Android ARM64 y Windows, basado en recompilación estática del código de PSP.</p>

<p align="center">
  <img alt="C++20" src="https://img.shields.io/badge/C%2B%2B-20-00599C?logo=cplusplus&logoColor=white" />
  <img alt="Android ARM64 Vulkan" src="https://img.shields.io/badge/Android-ARM64%20%C2%B7%20Vulkan-3DDC84?logo=android&logoColor=white" />
  <img alt="Windows DirectX 12" src="https://img.shields.io/badge/Windows-DirectX%2012-0078D4?logo=windows&logoColor=white" />
  <img alt="Estado beta" src="https://img.shields.io/badge/estado-beta%200.3.0-orange" />
</p>

> **Estado actual (beta 0.5.0):** el juego se juega en Android con render por GPU (**Vulkan u OpenGL ES 3**, elegido automáticamente según la GPU: Adreno, Mali, PowerVR, Xclipse/Exynos, MediaTek), en pantalla completa widescreen, con audio completo (incluidas las voces de las cinemáticas), cámara libre y guardado de estado. Ahora también en celulares de gama baja (modo 30 FPS y resolución de PSP) y en Android de 32 bits. Todavía hay detalles pendientes (ver [Problemas conocidos](#problemas-conocidos)).

## El proyecto

[PSPRecomp](https://github.com/jessicanataliagta/PSPRecomp) traduce el código Allegrex de la PSP a C++ nativo. Este repositorio añade el perfil de VCS, los servicios de plataforma para Android y Windows, y la app Android. El código del juego se recompila; los datos del juego se leen de una copia propia del usuario.

## Liberty City Stories (en desarrollo)

<p align="center">
  <img src="assets/ICONOLCS.png" alt="Icono de LCS Android" width="160" />
</p>

**GTA: Liberty City Stories (PSP, USA, ULUS10041)** también corre en Android con este mismo código: comparte el motor de VCS, así que usa los mismos servicios de PSP, el render Vulkan, el audio, los controles, el guardado de estado y los ajustes. Es una app aparte, **LCS Android** (`com.psprecomp.lcs`), que se instala junto a la de VCS.

- Los datos van en **Almacenamiento interno/LCS**, con la misma estructura que VCS: `LCS/PSP_GAME/…` y el ejecutable descifrado en `LCS/PSP_GAME/SYSDIR/EBOOT_DECRYPTED.ELF`.
- El ejecutable descifrado se obtiene de tu propia copia con PPSSPP (volcado del EBOOT descifrado). Detalles en [profiles/lcs](profiles/lcs/README.md).
- **Estado:** arranca, dibuja por GPU, tiene audio y corre la intro. Aún sin modo 60 FPS, joystick de cámara ni Project2DFX, y sin multijugador (responde "sin red").
- Compilar: `gradlew assembleLcsDebug` (y `assembleVcsDebug` para VCS).

## Instalación en Android

### 1. Requisitos

- Android 8.0 o superior, procesador ARM y una GPU con **Vulkan u OpenGL ES 3.0** (prácticamente todos los celulares desde 2014; probado en un Samsung Galaxy S25 Ultra).
- Hay dos APK: **`arm64`** para casi todos los celulares, y **`armv7` (32 bits)** solo para los que tienen Android de 32 bits (si el de 64 bits no se instala, usa este). El de 32 bits rinde menos.
- Tu propia copia de **GTA: Vice City Stories para PSP (USA ULUS10160 o Europa ULES00502)**, preparada con [setup_vcs.ps1](setup_vcs.ps1). Ese paso extrae los datos y genera el ELF descifrado.

### 2. Copia los datos del juego a la carpeta `VCS`

Los datos van en una carpeta llamada exactamente **`VCS`** (en mayúsculas) en la **raíz del almacenamiento interno** del teléfono, es decir, `/storage/emulated/0/VCS`. Dentro tiene que quedar la carpeta `PSP_GAME` del juego:

```text
Almacenamiento interno/
└── VCS/
    └── PSP_GAME/
        ├── SYSDIR/
        │   └── EBOOT_DECRYPTED.ELF
        └── USRDIR/
            └── RUNDATA/ …   (resto de los datos del juego)
```

Puedes copiarla con un explorador de archivos, por USB o con ADB:

```powershell
adb shell mkdir -p /storage/emulated/0/VCS
adb push --sync profiles\vcs\game\PSP_GAME /storage/emulated/0/VCS/
```

Si la app no encuentra `VCS/PSP_GAME/SYSDIR/EBOOT_DECRYPTED.ELF`, lo avisa en pantalla al abrirla.

### 3. Instala y abre la app

1. Descarga el APK desde [Releases](https://github.com/codepdbh/PSPRecomp-VCS-Android/releases) e instálalo.
2. Al abrirla por primera vez, concede el permiso **"Acceso a todos los archivos"**; sin él no puede leer la carpeta `VCS`. Luego vuelve a abrir la app.
3. La primera carga tarda un poco más.

### Guardado de estado (botón 💾 junto a START)

Guarda el juego completo en el instante exacto —misión, cinemática, posición— y lo recupera después. Es independiente de las partidas del propio juego.

- Hay **3 ranuras**; cada una muestra la fecha y hora de lo guardado.
- Toca una ranura para **Guardar aquí** / **Sobrescribir** o **Cargar**.
- También está en ⚙ → **Guardado de estado…**.
- Los estados se guardan dentro de la app (`files/savestates`) y se pierden al desinstalarla.

### Ajustes (botón ⚙ en pantalla)

- **Guardado de estado:** las mismas ranuras que el botón 💾.
- **Sensibilidad de cámara:** de Baja a Máxima; se aplica al instante al arrastre, al joystick derecho y al stick del mando.
- **Resolución interna:** PSP original (272 líneas, gama baja), Rendimiento (544), HD, Full HD o nativa de la pantalla. Se aplica al reiniciar la app.
- **Renderizador:** *Automático* (recomendado) usa Vulkan y cae a OpenGL ES si el driver falla; en GPUs con drivers Vulkan problemáticos (PowerVR Rogue GE8xxx de los MediaTek Helio, Mali-T antiguos, drivers Vulkan 1.0) usa OpenGL ES directamente. También se puede forzar **Vulkan**, **OpenGL ES 3** o **Software** (solo CPU, para diagnóstico). Si el elegido no arranca, se prueba el otro. Se aplica al reiniciar la app.
- **Velocidad (FPS):** 30 FPS, la velocidad original de la PSP y la mitad de trabajo (recomendado en gama baja), o 60 FPS, más fluido. Se aplica al reiniciar la app.

**Celulares de gama baja** (procesadores como Helio G85, Snapdragon 6xx/7xx, o menos de 4 GB de RAM): la primera vez que se abre, la app lo detecta y empieza sola en resolución PSP original y 30 FPS. Se puede cambiar desde ⚙.
- **Editar posición de controles:** arrastra cada grupo de botones y ajusta su tamaño con − / +.
- **Restablecer controles:** vuelve al diseño original.

La configuración avanzada vive en `VCSNative.ini`, dentro de los archivos privados de la app.

### Controles

- **Táctil:** joystick flotante (aparece donde apoyas el pulgar), cruceta, △ ○ ✕ □, L, R, SELECT y START.
- **Cámara táctil:** joystick derecho (el del ojo 👁, a la izquierda de △ ○ ✕ □) para girar la cámara; también se puede mirar arrastrando el dedo por cualquier zona libre de la pantalla.
- **Mando Bluetooth/USB:** A = ✕, B = ○, X = □, Y = △, L1/L2 = L, R1/R2 = R, Start, Select, cruceta, stick izquierdo y stick derecho para la cámara.
- **Teclado y ratón:** WASD para moverse (Alt para caminar), Espacio, Shift, F/Enter, Q/E, H, flechas, Esc (pausa) y Tab. El primer clic captura el ratón y desde entonces mueve la cámara, como en PC; clic izquierdo dispara, clic derecho apunta y el botón central mira atrás.

Al usar un mando, un teclado o un ratón, los controles táctiles se ocultan; vuelven al tocar la pantalla.

El radar está arriba a la izquierda, donde no lo tapa el pulgar. Si el botón L te lo tapa, muévelo con ⚙ → **Editar posición de controles**.

### Novedades de la 0.5.0

- **Versión europea con varios idiomas.** Además de las ediciones USA, ahora funcionan las europeas: **VCS ULES00502** y **LCS ULES00151** (inglés, español, francés, alemán e italiano). La app detecta sola qué disco tienes y, si es europeo, muestra un **selector de idioma** antes de jugar; por defecto propone el idioma del teléfono.
- **Botones contextuales con el estilo de cada juego:** los botones muestran la acción que hacen en ese momento (correr, saltar, golpear, subir al vehículo… y al conducir: acelerar, frenar, freno de mano, claxon, emisoras, misión). Cambian solos al subir o bajar de un vehículo; al apuntar, golpear pasa a disparar. VCS usa un tema neón de Miami y LCS uno metálico de Liberty City.
- Pantalla de presentación y nuevo icono adaptativo que ocupa todo el espacio en el launcher.
- **Arreglado el extractor de ISO:** se saltaba en silencio los archivos que aparecían en el segundo sector de un directorio del disco (por ejemplo `SPANISH.GXT` y los videos de VCS). Si preparaste tu copia con una versión anterior, **vuelve a extraerla**.
- LCS: la tecla W del teclado ahora acelera dentro de un vehículo, igual que en VCS.
- **Lanzador antes de jugar:** al abrir la app aparece un menú con *Jugar*, el idioma (discos europeos), el **driver de GPU** y **Enviar reporte de errores**.
- **Drivers de GPU personalizados (Adreno/Snapdragon):** instala un driver Turnip/Mesa u otro compatible con AdrenoTools desde su `.zip` (el formato con `meta.json`) y elígelo en el lanzador. Si algo falla, vuelve a *Driver del sistema*. Solo para GPUs Adreno y la versión de 64 bits.
- **Reportes de errores a GitHub:** la app guarda el log de cada sesión. Si el juego se cierra inesperadamente, al volver a abrirla ofrece enviar el reporte; también desde ⚙ o el lanzador. Se guarda un archivo completo en `Memoria interna/VCS/logs` (o `LCS/logs`) y se abre GitHub con el reporte ya rellenado para adjuntarlo.

### Novedades de la 0.4.0

- **Nuevo renderizador OpenGL ES 3.0** completo, para celulares cuyo Vulkan falla o no existe (PowerVR, Mali antiguos, MediaTek/Unisoc de gama baja).
- **Vulkan más rápido en todas las GPUs:** la imagen va directo a pantalla por swapchain, sin copiarla a la CPU dos veces por frame; caché de shaders en disco (arranques más rápidos en Mali/PowerVR); subida de texturas sin una asignación de memoria por textura; resolución interna y caché de texturas ajustadas a los límites y la memoria de cada GPU.
- **Desenfoque de velocidad correcto:** al ir rápido en un vehículo la pantalla ya no se oscurece.
- **Videos con su relación de aspecto** (barras negras) en lugar de estirados.
- Correcciones traídas del PSPRecomp original: pantalla negra al guardar tras varias misiones (fuga de hilos), bloqueos al entrar a interiores (barrera de streaming), y voces de cinemáticas que se cortaban a mitad de escena (ATRAC3plus).

### Problemas conocidos

- En resoluciones altas el juego no siempre llega a velocidad completa. Si va lento, baja la resolución y pon 30 FPS desde ⚙.
- En celulares muy modestos (Helio G85 y similares) puede no llegar a velocidad completa ni en el modo de gama baja.
- La pantalla negra al guardar después de varias misiones está corregida en la 0.4.0. Si aún aparece en algún punto, usa el guardado de estado antes de esos momentos y repórtalo.
- El renderizador OpenGL ES y los ajustes para Mali/PowerVR/Xclipse se probaron en Adreno; en otras GPUs pueden aparecer detalles visuales. Si algo se ve mal, prueba el otro renderizador desde ⚙.
- Los videos de introducción se saltan (pantalla negra): falta el decodificador de video para Android.
- El APK beta está firmado con una clave de depuración.

## Compilar

### Android

Requisitos: Android SDK, NDK `28.2.13676358`, CMake `3.22.1`, Java compatible con Gradle 8.11.1 y un dispositivo ARM64 autorizado para ADB. Desde PowerShell, en la raíz del repositorio:

```powershell
./build_android.ps1
./run_android.ps1
```

Consulta [Vulkan en Android](docs/ANDROID_VULKAN.md) y el [análisis de portabilidad](docs/ANDROID_PORT_ANALYSIS.md) para los detalles técnicos.

### Windows

Requisitos: Visual Studio 2022 con C++, Windows SDK, CMake y los archivos de una copia propia del juego.

```powershell
./build_vcs.ps1
./run_vcs.ps1
```

La preparación local está en [setup_vcs.ps1](setup_vcs.ps1) y [prepare_game.ps1](profiles/vcs/tools/prepare_game.ps1).

## Datos y distribución

El repositorio y los APK de Releases contienen **solo el programa**, sin ningún dato del juego. No subas ISOs, EBOOTs, ELF descifrados, partidas ni recursos comerciales: cada usuario debe aportar sus propios archivos.

El framework PSPRecomp usa licencia MIT. Las licencias y avisos adicionales del perfil están en [THIRD_PARTY.md](profiles/vcs/THIRD_PARTY.md). Proyecto comunitario no oficial, sin afiliación con Rockstar Games ni Sony Interactive Entertainment.
