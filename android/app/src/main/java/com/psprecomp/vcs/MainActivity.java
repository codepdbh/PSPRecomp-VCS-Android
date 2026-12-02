package com.psprecomp.vcs;

import android.app.Activity;
import android.app.AlertDialog;
import android.content.Context;
import android.content.Intent;
import android.graphics.Color;
import android.graphics.PixelFormat;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Environment;
import android.os.Handler;
import android.os.SystemClock;
import android.provider.Settings;
import android.util.DisplayMetrics;
import android.view.Gravity;
import android.view.InputDevice;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.SurfaceHolder;
import android.view.SurfaceView;
import android.view.View;
import android.view.WindowManager;
import android.widget.FrameLayout;
import android.widget.TextView;
import android.widget.Toast;

import java.io.File;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.text.DateFormat;
import java.util.ArrayList;
import java.util.Date;
import java.util.List;
import java.util.Locale;

public final class MainActivity extends Activity implements SurfaceHolder.Callback {
    // The native library is chosen per disc: vcs_android for the American
    // executable, vcs_android_eu for the European one (multi-language). Both
    // export the same JNI entry points; only one is ever loaded per process.
    private static String loadedRegion;
    private static native void nativeSetSystemLanguage(String language);
    private static native String nativeBuildRegion();
    private static native long nativeVehicleReads();
    private static native void nativeSetGpuDriver(String directory, String library, String hookDirectory);
    private static native boolean nativeCustomDriversSupported();

    // Driving or on foot, for the contextual touch buttons: the game reads its
    // accelerator only while the player drives, so the count moving means a car.
    private long lastVehicleReads = -1, lastVehicleReadAt;
    private final Runnable vehiclePoll = new Runnable() {
        @Override public void run() {
            if (controls != null && loadedRegion != null && startRequested) {
                long reads = nativeVehicleReads();
                long now = SystemClock.uptimeMillis();
                if (reads != lastVehicleReads) {
                    if (lastVehicleReads >= 0) lastVehicleReadAt = now;
                    lastVehicleReads = reads;
                }
                controls.setInVehicle(lastVehicleReadAt != 0 && now - lastVehicleReadAt < 500);
            }
            handler.postDelayed(this, 150);
        }
    };

    // Per-game title art behind the loading status and the language launcher;
    // hidden once the game draws.
    private FrameLayout splashView;
    private static native String nativeStatus();
    private static native void nativeSetSurface(Surface surface);
    private static native String nativeActiveRenderer();
    private static native void nativeSetDisplaySize(int width, int height);
    private static native void nativeSetInput(int buttons, int analogX, int analogY,
                                              boolean accelerate, boolean brake);
    private static native void nativeStartGame(String gameRoot, String appDataDirectory);
    private static native void nativeStopGame();
    private static native String nativeSaveState(boolean save, String file);
    private static native void nativeAddCameraMotion(float dx, float dy);
    private static native void nativeSetCameraStick(int x, int y);

    // Touch camera: screen pixels to the mouse counts the camera curve expects,
    // scaled by density so a drag of the same length turns the same on any panel.
    private static final float TOUCH_CAMERA_COUNTS_PER_DP = 4.0f;
    private static final String[] CAMERA_SENSITIVITY_LABELS = {"Baja", "Media", "Alta", "Muy alta", "Máxima"};
    // Drag distance multipliers; the sticks' full-speed point moves inwards
    // with the same setting (see stickCameraValue).
    private static final float[] CAMERA_SENSITIVITY_SCALES = {0.5f, 1f, 1.6f, 2.5f, 4f};
    private int cameraSensitivity = 2;
    // Camera stick from the touch right stick and from a controller, -127..127
    // each; whichever is deflected further is sent.
    private int touchCameraX, touchCameraY, padCameraX, padCameraY;
    private int sentCameraX, sentCameraY;

    private static final int STATE_SLOTS = 3;
    private boolean stateBusy;

    private static final String CONFIG_FILE = "VCSNative.ini";

    private SurfaceView surfaceView;
    private TouchControlsView controls;
    private TextView statusView;
    private boolean surfaceReady, startRequested, permissionPrompted;
    private long gameStartAt;
    private int panelWidth, panelHeight;

    // Touch and physical-controller state, merged in pushInput(): either can
    // drive the game, and a pad does not have to fight the touch overlay.
    private int touchButtons, touchAnalogX = 128, touchAnalogY = 128;
    private int padButtons, padHatButtons;
    private float padStickX, padStickY;
    private static final float PAD_DEAD_ZONE = 0.18f;
    // Hardware keyboard and mouse, bound like the desktop host (display_window.cpp).
    private int keyboardButtons, mouseButtons;
    private boolean keyW, keyA, keyS, keyD, keyWalk;
    private final Handler handler = new Handler();
    private final Runnable statusPoll = new Runnable() {
        @Override public void run() {
            if (statusView != null) {
                String status = nativeStatus();
                statusView.setText(status);
                boolean running = status.startsWith("Juego en marcha.");
                if (running && splashView != null) splashView.setVisibility(View.GONE);
                statusView.setVisibility(running && SystemClock.uptimeMillis() - gameStartAt > 6000
                    ? View.GONE : View.VISIBLE);
            }
            handler.postDelayed(this, 1000);
        }
    };

    /** "eu" or "us" from the DISC_ID in PSP_GAME/PARAM.SFO, or null if unreadable. */
    private static String detectDiscRegion() {
        File sfo = new File(new File(Environment.getExternalStorageDirectory(), BuildConfig.GAME_FOLDER),
                            "PSP_GAME/PARAM.SFO");
        try {
            byte[] data = Files.readAllBytes(sfo.toPath());
            if (data.length < 20 || data[1] != 'P' || data[2] != 'S' || data[3] != 'F') return null;
            java.nio.ByteBuffer b = java.nio.ByteBuffer.wrap(data).order(java.nio.ByteOrder.LITTLE_ENDIAN);
            int keys = b.getInt(8), values = b.getInt(12), count = b.getInt(16);
            for (int i = 0; i < count; ++i) {
                int entry = 20 + i * 16;
                int keyStart = keys + (b.getShort(entry) & 0xFFFF);
                int keyEnd = keyStart;
                while (keyEnd < data.length && data[keyEnd] != 0) ++keyEnd;
                String key = new String(data, keyStart, keyEnd - keyStart, StandardCharsets.US_ASCII);
                if (!key.equals("DISC_ID")) continue;
                int length = b.getInt(entry + 4);
                int valueStart = values + b.getInt(entry + 12);
                String id = new String(data, valueStart, Math.max(0, length - 1), StandardCharsets.US_ASCII).trim();
                if (id.startsWith("ULES")) return "eu";
                if (id.startsWith("ULUS")) return "us";
                return null;
            }
        } catch (IOException | RuntimeException ignored) {
        }
        return null;
    }

    /** Loads the guest core matching the user's disc (or the last one seen). */
    private void loadNativeLibrary() {
        if (loadedRegion != null) return;
        android.content.SharedPreferences prefs = getSharedPreferences("controls", Context.MODE_PRIVATE);
        String region = detectDiscRegion();
        if (region != null) prefs.edit().putString("disc_region", region).apply();
        else region = prefs.getString("disc_region", "us");
        if (region.equals("eu")) {
            try {
                System.loadLibrary("vcs_android_eu");
                loadedRegion = "eu";
                return;
            } catch (UnsatisfiedLinkError ignored) {
                // An APK built without the European core.
            }
        }
        System.loadLibrary("vcs_android");
        loadedRegion = "us";
    }

    @Override protected void onCreate(Bundle state) {
        super.onCreate(state);
        loadNativeLibrary();
        sessionLog = new SessionLog(this);
        gpuDrivers = new GpuDrivers(this);
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.P) {
            // Draw under the camera cutout too; the controls steer clear of it themselves.
            getWindow().getAttributes().layoutInDisplayCutoutMode =
                WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_SHORT_EDGES;
        }
        hideSystemBars();
        setRequestedOrientation(android.content.pm.ActivityInfo.SCREEN_ORIENTATION_SENSOR_LANDSCAPE);

        // The panel's real size, landscape, for InternalResolutionMode=Desktop ("native").
        DisplayMetrics metrics = new DisplayMetrics();
        getWindowManager().getDefaultDisplay().getRealMetrics(metrics);
        panelWidth = Math.max(metrics.widthPixels, metrics.heightPixels);
        panelHeight = Math.min(metrics.widthPixels, metrics.heightPixels);
        nativeSetDisplaySize(panelWidth, panelHeight);

        FrameLayout root = new FrameLayout(this);
        root.setBackgroundColor(Color.BLACK);
        cameraSensitivity = Math.max(0, Math.min(CAMERA_SENSITIVITY_SCALES.length - 1,
            getSharedPreferences("controls", Context.MODE_PRIVATE).getInt("camera_sensitivity", 2)));
        surfaceView = new GameSurface();
        // A mouse is captured on its first click, as on the desktop, and then
        // its motion turns the camera instead of moving a pointer.
        surfaceView.setFocusable(true);
        surfaceView.setFocusableInTouchMode(true);
        surfaceView.setOnCapturedPointerListener((view, event) -> {
            float dx = 0f, dy = 0f;
            for (int h = 0; h < event.getHistorySize(); ++h) {
                dx += event.getHistoricalX(h);
                dy += event.getHistoricalY(h);
            }
            dx += event.getX();
            dy += event.getY();
            if (dx != 0f || dy != 0f) nativeAddCameraMotion(dx, dy);
            handleMouse(event);
            return true;
        });
        surfaceView.getHolder().setFormat(PixelFormat.RGBA_8888);
        surfaceView.getHolder().addCallback(this);
        root.addView(surfaceView, new FrameLayout.LayoutParams(
            FrameLayout.LayoutParams.MATCH_PARENT, FrameLayout.LayoutParams.MATCH_PARENT, Gravity.CENTER));

        controls = new TouchControlsView(this, new TouchControlsView.Listener() {
            @Override public void onInput(int buttons, int analogX, int analogY,
                                          boolean accelerate, boolean brake) {
                touchButtons = buttons;
                touchAnalogX = analogX;
                touchAnalogY = analogY;
                pushInput();
            }
            @Override public void onSettingsRequested() {
                showSettingsDialog();
            }
            @Override public void onSaveStateRequested() {
                showSaveStateDialog();
            }
            @Override public void onCameraMotion(float dx, float dy) {
                float scale = TOUCH_CAMERA_COUNTS_PER_DP / getResources().getDisplayMetrics().density
                    * CAMERA_SENSITIVITY_SCALES[cameraSensitivity];
                nativeAddCameraMotion(dx * scale, dy * scale);
            }
            @Override public void onCameraStick(float x, float y) {
                touchCameraX = stickCameraValue(x);
                touchCameraY = stickCameraValue(y);
                pushCamera();
            }
            @Override public void onEditModeChanged(boolean editing) {
                if (editing) statusView.setVisibility(View.GONE);
            }
        });
        splashView = buildSplash();
        if (splashView != null)
            root.addView(splashView, new FrameLayout.LayoutParams(
                FrameLayout.LayoutParams.MATCH_PARENT, FrameLayout.LayoutParams.MATCH_PARENT));
        root.addView(controls, new FrameLayout.LayoutParams(
            FrameLayout.LayoutParams.MATCH_PARENT, FrameLayout.LayoutParams.MATCH_PARENT));

        statusView = new TextView(this);
        statusView.setTextColor(Color.WHITE);
        statusView.setTextSize(13);
        statusView.setPadding(18, 10, 18, 10);
        statusView.setBackgroundColor(0x99000000);
        statusView.setMaxLines(2);
        FrameLayout.LayoutParams statusParams = new FrameLayout.LayoutParams(
            FrameLayout.LayoutParams.WRAP_CONTENT, FrameLayout.LayoutParams.WRAP_CONTENT,
            Gravity.BOTTOM | Gravity.CENTER_HORIZONTAL);
        root.addView(statusView, statusParams);
        setContentView(root);
        handler.post(statusPoll);
        handler.post(vehiclePoll);
    }

    /** launcher_bg + launcher_logo from assets/ui, or null when the flavor has none. */
    private FrameLayout buildSplash() {
        android.graphics.Bitmap background = loadUiBitmap("ui/launcher_bg.png");
        if (background == null) return null;
        FrameLayout splash = new FrameLayout(this);
        android.widget.ImageView bg = new android.widget.ImageView(this);
        bg.setScaleType(android.widget.ImageView.ScaleType.CENTER_CROP);
        bg.setImageBitmap(background);
        splash.addView(bg, new FrameLayout.LayoutParams(
            FrameLayout.LayoutParams.MATCH_PARENT, FrameLayout.LayoutParams.MATCH_PARENT));
        android.graphics.Bitmap logoBitmap = loadUiBitmap("ui/launcher_logo.png");
        if (logoBitmap != null) {
            android.widget.ImageView logo = new android.widget.ImageView(this);
            logo.setImageBitmap(logoBitmap);
            logo.setAdjustViewBounds(true);
            FrameLayout.LayoutParams params = new FrameLayout.LayoutParams(
                Math.round(panelWidth * 0.42f), FrameLayout.LayoutParams.WRAP_CONTENT,
                Gravity.CENTER_HORIZONTAL | Gravity.TOP);
            params.topMargin = Math.round(panelHeight * 0.12f);
            splash.addView(logo, params);
        }
        // Touches fall through to nothing while it shows.
        splash.setClickable(true);
        return splash;
    }

    private android.graphics.Bitmap loadUiBitmap(String path) {
        try (java.io.InputStream in = getAssets().open(path)) {
            return android.graphics.BitmapFactory.decodeStream(in);
        } catch (IOException e) {
            return null;
        }
    }

    private void hideSystemBars() {
        getWindow().getDecorView().setSystemUiVisibility(
            View.SYSTEM_UI_FLAG_FULLSCREEN | View.SYSTEM_UI_FLAG_HIDE_NAVIGATION |
            View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY | View.SYSTEM_UI_FLAG_LAYOUT_STABLE |
            View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN | View.SYSTEM_UI_FLAG_LAYOUT_HIDE_NAVIGATION);
    }

    @Override public void onWindowFocusChanged(boolean hasFocus) {
        super.onWindowFocusChanged(hasFocus);
        if (hasFocus) hideSystemBars();
    }

    @Override protected void onResume() {
        super.onResume();
        maybeStartGame();
    }

    @Override public void onBackPressed() {
        if (controls != null && controls.isEditing()) {
            controls.setEditMode(false);
            return;
        }
        super.onBackPressed();
    }

    @Override protected void onPause() {
        // Nothing may stay held while the app is in the background.
        padButtons = padHatButtons = keyboardButtons = mouseButtons = 0;
        padStickX = padStickY = 0f;
        touchCameraX = touchCameraY = padCameraX = padCameraY = 0;
        pushCamera();
        keyW = keyA = keyS = keyD = keyWalk = false;
        if (controls != null) controls.releaseAll();
        super.onPause();
    }

    private void maybeStartGame() {
        if (startRequested || !surfaceReady) return;
        if (Build.VERSION.SDK_INT >= 30 && !Environment.isExternalStorageManager()) {
            if (!permissionPrompted) {
                permissionPrompted = true;
                statusView.setText("Permite acceso a archivos para leer el juego en Memoria interna/" + BuildConfig.GAME_FOLDER + ".");
                try {
                    startActivity(new Intent(Settings.ACTION_MANAGE_APP_ALL_FILES_ACCESS_PERMISSION,
                        Uri.parse("package:" + getPackageName())));
                } catch (Exception ignored) {
                    startActivity(new Intent(Settings.ACTION_MANAGE_ALL_FILES_ACCESS_PERMISSION));
                }
            }
            return;
        }
        // VCS/ or LCS/, per build flavor: the two games install side by side.
        File gameRoot = new File(Environment.getExternalStorageDirectory(), BuildConfig.GAME_FOLDER);
        File elf = new File(gameRoot, "PSP_GAME/SYSDIR/EBOOT_DECRYPTED.ELF");
        if (!elf.isFile()) {
            statusView.setText("No encuentro el juego en Memoria interna/" + BuildConfig.GAME_FOLDER + "/PSP_GAME.");
            return;
        }
        // The library loaded at start was a guess when the files could not be
        // read yet (first launch, before the storage permission): switch to the
        // core for this disc with one restart.
        String region = detectDiscRegion();
        if (region != null && !region.equals(loadedRegion)) {
            getSharedPreferences("controls", Context.MODE_PRIVATE).edit()
                .putString("disc_region", region).commit();
            if (region.equals("eu") && !hasEuropeanCore()) {
                statusView.setText("Esta APK no incluye soporte para la versión europea del juego.");
                return;
            }
            restartApp();
            return;
        }
        // The launcher: language (European discs), GPU driver, reports, play.
        if (!launcherDone) {
            showLauncher(gameRoot);
            return;
        }
        GpuDrivers.Driver driver = gpuDrivers.selected();
        nativeSetGpuDriver(driver == null ? "" : driver.directory.getAbsolutePath() + "/",
                           driver == null ? "" : driver.library,
                           getApplicationInfo().nativeLibraryDir);
        nativeSetSystemLanguage(java.util.Locale.getDefault().getLanguage());
        startRequested = true;
        gameStartAt = SystemClock.uptimeMillis();
        applyLowEndDefaultsOnce(); // before the native side reads the INI
        nativeStartGame(gameRoot.getAbsolutePath(), getFilesDir().getAbsolutePath());
    }

    // --- Physical controllers --------------------------------------------------------------

    private void pushInput() {
        int buttons = touchButtons | padButtons | padHatButtons | keyboardButtons | mouseButtons;
        int ax = touchAnalogX, ay = touchAnalogY;
        float magnitude = (float) Math.sqrt(padStickX * padStickX + padStickY * padStickY);
        if (keyW || keyA || keyS || keyD) {
            // WASD drives the analog stick, as on the desktop; Alt walks.
            float kx = (keyD ? 1f : 0f) - (keyA ? 1f : 0f);
            float ky = (keyS ? 1f : 0f) - (keyW ? 1f : 0f);
            float reach = keyWalk ? 60f : 127f;
            float length = (float) Math.sqrt(kx * kx + ky * ky);
            if (length > 0f) {
                ax = Math.round(128f + kx / length * reach);
                ay = Math.round(128f + ky / length * reach);
            }
        } else if (magnitude > PAD_DEAD_ZONE) {
            // Rescale past the dead zone so the edge of it reads as zero, not a jump.
            float scaled = Math.min(1f, (magnitude - PAD_DEAD_ZONE) / (1f - PAD_DEAD_ZONE));
            ax = Math.round(128f + padStickX / magnitude * scaled * 127f);
            ay = Math.round(128f + padStickY / magnitude * scaled * 127f);
        }
        ax = Math.max(0, Math.min(255, ax));
        ay = Math.max(0, Math.min(255, ay));
        nativeSetInput(buttons, ax, ay,
            (buttons & TouchControlsView.PSP_CROSS) != 0, (buttons & TouchControlsView.PSP_SQUARE) != 0);
    }

    private static boolean isController(InputDevice device, int source) {
        int sources = device != null ? device.getSources() : source;
        return (sources & InputDevice.SOURCE_GAMEPAD) == InputDevice.SOURCE_GAMEPAD ||
               (sources & InputDevice.SOURCE_JOYSTICK) == InputDevice.SOURCE_JOYSTICK;
    }

    /** Standard Android gamepad keys, mapped by position to the PSP pad. */
    private static int padMask(int keyCode) {
        switch (keyCode) {
            case KeyEvent.KEYCODE_BUTTON_A: return TouchControlsView.PSP_CROSS;
            case KeyEvent.KEYCODE_BUTTON_B: return TouchControlsView.PSP_CIRCLE;
            case KeyEvent.KEYCODE_BUTTON_X: return TouchControlsView.PSP_SQUARE;
            case KeyEvent.KEYCODE_BUTTON_Y: return TouchControlsView.PSP_TRIANGLE;
            case KeyEvent.KEYCODE_BUTTON_L1:
            case KeyEvent.KEYCODE_BUTTON_L2: return TouchControlsView.PSP_L;
            case KeyEvent.KEYCODE_BUTTON_R1:
            case KeyEvent.KEYCODE_BUTTON_R2: return TouchControlsView.PSP_R;
            case KeyEvent.KEYCODE_BUTTON_START: return TouchControlsView.PSP_START;
            case KeyEvent.KEYCODE_BUTTON_SELECT: return TouchControlsView.PSP_SELECT;
            case KeyEvent.KEYCODE_DPAD_UP: return TouchControlsView.PSP_UP;
            case KeyEvent.KEYCODE_DPAD_DOWN: return TouchControlsView.PSP_DOWN;
            case KeyEvent.KEYCODE_DPAD_LEFT: return TouchControlsView.PSP_LEFT;
            case KeyEvent.KEYCODE_DPAD_RIGHT: return TouchControlsView.PSP_RIGHT;
            default: return 0;
        }
    }

    /** Keyboard bindings from the desktop host (kKeyBindings in display_window.cpp). */
    private static int keyboardMask(int keyCode) {
        switch (keyCode) {
            case KeyEvent.KEYCODE_SPACE: return TouchControlsView.PSP_CROSS;       // sprint / handbrake
            case KeyEvent.KEYCODE_SHIFT_LEFT:
            case KeyEvent.KEYCODE_SHIFT_RIGHT: return TouchControlsView.PSP_SQUARE; // jump / brake
            case KeyEvent.KEYCODE_F:
            case KeyEvent.KEYCODE_ENTER: return TouchControlsView.PSP_TRIANGLE;    // enter / exit vehicle
            case KeyEvent.KEYCODE_Q: return TouchControlsView.PSP_LEFT;            // previous weapon / station
            case KeyEvent.KEYCODE_E: return TouchControlsView.PSP_RIGHT;           // next weapon / station
            case KeyEvent.KEYCODE_H: return TouchControlsView.PSP_L;               // horn
            case KeyEvent.KEYCODE_DPAD_UP: return TouchControlsView.PSP_UP;
            case KeyEvent.KEYCODE_DPAD_DOWN: return TouchControlsView.PSP_DOWN;
            case KeyEvent.KEYCODE_DPAD_LEFT: return TouchControlsView.PSP_LEFT;
            case KeyEvent.KEYCODE_DPAD_RIGHT: return TouchControlsView.PSP_RIGHT;
            case KeyEvent.KEYCODE_ESCAPE: return TouchControlsView.PSP_START;      // pause
            case KeyEvent.KEYCODE_TAB: return TouchControlsView.PSP_SELECT;
            default: return 0;
        }
    }

    private boolean handleKeyboard(KeyEvent event) {
        boolean down = event.getAction() == KeyEvent.ACTION_DOWN;
        if (event.getAction() != KeyEvent.ACTION_DOWN && event.getAction() != KeyEvent.ACTION_UP) return false;
        switch (event.getKeyCode()) {
            case KeyEvent.KEYCODE_W: keyW = down; break;
            case KeyEvent.KEYCODE_A: keyA = down; break;
            case KeyEvent.KEYCODE_S: keyS = down; break;
            case KeyEvent.KEYCODE_D: keyD = down; break;
            case KeyEvent.KEYCODE_ALT_LEFT:
            case KeyEvent.KEYCODE_ALT_RIGHT: keyWalk = down; break;
            default: {
                int mask = keyboardMask(event.getKeyCode());
                if (mask == 0) return false;
                if (down) keyboardButtons |= mask; else keyboardButtons &= ~mask;
            }
        }
        if (down) controls.hideForController();
        pushInput();
        return true;
    }

    private static boolean isHardwareKeyboard(KeyEvent event) {
        InputDevice device = event.getDevice();
        return device != null && !device.isVirtual() &&
               (event.getSource() & InputDevice.SOURCE_KEYBOARD) == InputDevice.SOURCE_KEYBOARD &&
               device.getKeyboardType() == InputDevice.KEYBOARD_TYPE_ALPHABETIC;
    }

    @Override public boolean dispatchKeyEvent(KeyEvent event) {
        if (controls.isEditing()) return super.dispatchKeyEvent(event);
        if (!isController(event.getDevice(), event.getSource()) && isHardwareKeyboard(event) &&
            handleKeyboard(event)) return true;
        int mask = padMask(event.getKeyCode());
        if (mask != 0 && isController(event.getDevice(), event.getSource()) && !controls.isEditing()) {
            if (event.getAction() == KeyEvent.ACTION_DOWN) {
                padButtons |= mask;
                controls.hideForController();
            } else if (event.getAction() == KeyEvent.ACTION_UP) {
                padButtons &= ~mask;
            }
            pushInput();
            return true;
        }
        return super.dispatchKeyEvent(event);
    }

    /**
     * Right stick to camera. Most pads report it as Z/RZ, some as RX/RY; the
     * larger deflection of the two pairs wins. Up is positive for the game.
     */
    private void updateCameraStick(MotionEvent event) {
        float x = event.getAxisValue(MotionEvent.AXIS_Z), y = event.getAxisValue(MotionEvent.AXIS_RZ);
        float rx = event.getAxisValue(MotionEvent.AXIS_RX), ry = event.getAxisValue(MotionEvent.AXIS_RY);
        if (rx * rx + ry * ry > x * x + y * y) { x = rx; y = ry; }
        float magnitude = (float) Math.sqrt(x * x + y * y);
        int cx = 0, cy = 0;
        if (magnitude > PAD_DEAD_ZONE) {
            float scaled = Math.min(1f, (magnitude - PAD_DEAD_ZONE) / (1f - PAD_DEAD_ZONE));
            cx = stickCameraValue(x / magnitude * scaled);
            cy = stickCameraValue(-y / magnitude * scaled);
            controls.hideForController();
        }
        padCameraX = cx;
        padCameraY = cy;
        pushCamera();
    }

    /**
     * A stick deflection (-1..1) to the camera axis. Higher sensitivity reaches
     * full turning speed with less of the stick's travel.
     */
    private int stickCameraValue(float deflection) {
        float gain = 0.8f + 0.3f * cameraSensitivity; // 0.8 .. 2.0
        return Math.max(-127, Math.min(127, Math.round(deflection * gain * 127f)));
    }

    private void pushCamera() {
        boolean touchWins = touchCameraX * touchCameraX + touchCameraY * touchCameraY >=
            padCameraX * padCameraX + padCameraY * padCameraY;
        int x = touchWins ? touchCameraX : padCameraX;
        int y = touchWins ? touchCameraY : padCameraY;
        if (x == sentCameraX && y == sentCameraY) return;
        sentCameraX = x;
        sentCameraY = y;
        nativeSetCameraStick(x, y);
    }

    /** Mouse buttons follow the desktop host: fire left, aim right, look behind middle. */
    private boolean handleMouse(MotionEvent event) {
        int state = event.getButtonState();
        int buttons = 0;
        if ((state & MotionEvent.BUTTON_PRIMARY) != 0) buttons |= TouchControlsView.PSP_CIRCLE;
        if ((state & MotionEvent.BUTTON_SECONDARY) != 0) buttons |= TouchControlsView.PSP_R;
        if ((state & MotionEvent.BUTTON_TERTIARY) != 0) buttons |= TouchControlsView.PSP_L;
        if (buttons != 0) {
            controls.hideForController();
            if (!surfaceView.hasPointerCapture()) {
                surfaceView.requestFocus();
                surfaceView.requestPointerCapture();
            }
        }
        if (buttons != mouseButtons) {
            mouseButtons = buttons;
            pushInput();
        }
        return true;
    }

    @Override public boolean dispatchTouchEvent(MotionEvent event) {
        // A mouse click arrives as a touch; keep it away from the on-screen pad.
        if (event.getPointerCount() > 0 && event.getToolType(0) == MotionEvent.TOOL_TYPE_MOUSE &&
            !controls.isEditing())
            return handleMouse(event);
        return super.dispatchTouchEvent(event);
    }

    @Override public boolean dispatchGenericMotionEvent(MotionEvent event) {
        if ((event.getSource() & InputDevice.SOURCE_MOUSE) == InputDevice.SOURCE_MOUSE &&
            !controls.isEditing()) {
            int action = event.getActionMasked();
            if (action == MotionEvent.ACTION_BUTTON_PRESS || action == MotionEvent.ACTION_BUTTON_RELEASE)
                return handleMouse(event);
        }
        if (isController(event.getDevice(), event.getSource()) &&
            event.getActionMasked() == MotionEvent.ACTION_MOVE && !controls.isEditing()) {
            padStickX = event.getAxisValue(MotionEvent.AXIS_X);
            padStickY = event.getAxisValue(MotionEvent.AXIS_Y);
            updateCameraStick(event);
            // Many pads report the D-pad as a hat axis rather than as keys.
            float hatX = event.getAxisValue(MotionEvent.AXIS_HAT_X);
            float hatY = event.getAxisValue(MotionEvent.AXIS_HAT_Y);
            int hat = 0;
            if (hatX < -0.5f) hat |= TouchControlsView.PSP_LEFT;
            if (hatX > 0.5f) hat |= TouchControlsView.PSP_RIGHT;
            if (hatY < -0.5f) hat |= TouchControlsView.PSP_UP;
            if (hatY > 0.5f) hat |= TouchControlsView.PSP_DOWN;
            // Analog triggers on pads that send no L2/R2 key events.
            if (event.getAxisValue(MotionEvent.AXIS_LTRIGGER) > 0.5f ||
                event.getAxisValue(MotionEvent.AXIS_BRAKE) > 0.5f) hat |= TouchControlsView.PSP_L;
            if (event.getAxisValue(MotionEvent.AXIS_RTRIGGER) > 0.5f ||
                event.getAxisValue(MotionEvent.AXIS_GAS) > 0.5f) hat |= TouchControlsView.PSP_R;
            padHatButtons = hat;
            if (hat != 0 || Math.abs(padStickX) > PAD_DEAD_ZONE || Math.abs(padStickY) > PAD_DEAD_ZONE)
                controls.hideForController();
            pushInput();
            return true;
        }
        return super.dispatchGenericMotionEvent(event);
    }

    // --- Resolution ------------------------------------------------------------------------

    /** One choice in the resolution dialog: its label and the [Rendering] keys it writes. */
    private static final class ResolutionChoice {
        final String label, mode;
        final int scale;
        ResolutionChoice(String label, String mode, int scale) {
            this.label = label; this.mode = mode; this.scale = scale;
        }
    }

    /** Width the renderer actually uses at this height: widescreen fills the panel's shape. */
    private int widescreenWidth(int height) {
        return panelHeight > 0 ? Math.round(height * (float) panelWidth / panelHeight) : height * 480 / 272;
    }

    private List<ResolutionChoice> resolutionChoices() {
        List<ResolutionChoice> choices = new ArrayList<>();
        // The PSP's own 272 lines, widened to the panel: for low-end phones.
        choices.add(new ResolutionChoice(String.format(Locale.ROOT,
            "PSP original — %d×272 (gama baja)", widescreenWidth(272)), "Scale", 1));
        // Below HD: twice the PSP's own height, for the smoothest frame rate.
        choices.add(new ResolutionChoice(String.format(Locale.ROOT,
            "Rendimiento — %d×544 (más fluido)", widescreenWidth(544)), "Scale", 2));
        choices.add(new ResolutionChoice(String.format(Locale.ROOT, "HD — %d×816", widescreenWidth(816)),
            "Scale", 3));
        choices.add(new ResolutionChoice(String.format(Locale.ROOT, "Full HD — %d×1088", widescreenWidth(1088)),
            "Scale", 4));
        choices.add(new ResolutionChoice(String.format(Locale.ROOT,
            "Nativa de la pantalla — %d×%d", panelWidth, panelHeight), "Desktop", 0));
        return choices;
    }

    private void showSettingsDialog() {
        controls.releaseAll();
        String[] items = {"Guardado de estado…", "Resolución interna…", "Velocidad (FPS)…",
                          "Sensibilidad de cámara…", "Editar posición de controles", "Restablecer controles",
                          "Renderizador (Vulkan / OpenGL ES)…", "Enviar reporte de errores…"};
        new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert)
            .setTitle("Ajustes")
            .setItems(items, (dialog, which) -> {
                if (which == 0) showSaveStateDialog();
                else if (which == 1) showResolutionDialog();
                else if (which == 2) showFrameRateDialog();
                else if (which == 3) showCameraSensitivityDialog();
                else if (which == 4) controls.setEditMode(true);
                else if (which == 5) controls.resetLayout();
                else if (which == 6) showRendererDialog();
                else showReport(new File(Environment.getExternalStorageDirectory(), BuildConfig.GAME_FOLDER),
                                false, null);
            })
            .setNegativeButton("Cerrar", null)
            .setOnDismissListener(d -> hideSystemBars())
            .show();
    }

    /**
     * The game's frame rate. VCS itself draws 30 frames a second on the PSP;
     * 60 doubles every frame's work, which a low-end phone cannot keep up with.
     */
    private void showFrameRateDialog() {
        controls.releaseAll();
        String[] labels = {"30 FPS — original de PSP (recomendado en gama baja)",
                           "60 FPS — más fluido (requiere un buen celular)"};
        int current = readConfigInt("Timing", "framerate", 60) <= 30 ? 0 : 1;
        new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert)
            .setTitle("Velocidad (FPS)")
            .setSingleChoiceItems(labels, current, (dialog, which) -> {
                dialog.dismiss();
                if (which == current) return;
                if (!writeConfigKeys("Timing", new String[]{"FrameRate"},
                        new String[]{which == 0 ? "30" : "60"}, "fps", "targetfps")) {
                    statusView.setVisibility(View.VISIBLE);
                    statusView.setText("No se pudo guardar la velocidad.");
                    return;
                }
                confirmRestart();
            })
            .setNegativeButton("Cancelar", null)
            .setOnDismissListener(d -> hideSystemBars())
            .show();
    }

    /**
     * First launch on a slow phone starts at the PSP's own resolution and frame
     * rate, so a tester with a Helio G85 does not meet the game at its heaviest.
     * Settings the player already chose are left alone.
     */
    private void applyLowEndDefaultsOnce() {
        android.content.SharedPreferences prefs = getSharedPreferences("controls", Context.MODE_PRIVATE);
        if (prefs.getBoolean("low_end_checked", false)) return;
        prefs.edit().putBoolean("low_end_checked", true).apply();
        long fastestKhz = 0;
        for (int cpu = 0; cpu < 32; ++cpu) {
            File file = new File("/sys/devices/system/cpu/cpu" + cpu + "/cpufreq/cpuinfo_max_freq");
            if (!file.isFile()) continue;
            try {
                fastestKhz = Math.max(fastestKhz,
                    Long.parseLong(new String(Files.readAllBytes(file.toPath()), StandardCharsets.UTF_8).trim()));
            } catch (IOException | NumberFormatException ignored) {
            }
        }
        android.app.ActivityManager activity = (android.app.ActivityManager) getSystemService(ACTIVITY_SERVICE);
        android.app.ActivityManager.MemoryInfo memory = new android.app.ActivityManager.MemoryInfo();
        if (activity != null) activity.getMemoryInfo(memory);
        // Below ~2.6 GHz peak (Helio G-series, Snapdragon 6xx/7xx) or under 4 GB.
        boolean lowEnd = (fastestKhz > 0 && fastestKhz < 2_600_000L) ||
            (activity != null && activity.isLowRamDevice()) ||
            (memory.totalMem > 0 && memory.totalMem < 4L * 1024 * 1024 * 1024);
        if (!lowEnd) return;
        if (readConfigValue("Rendering", "internalscale") == null &&
            readConfigValue("Rendering", "internalresolutionmode") == null)
            writeResolution(new ResolutionChoice("", "Scale", 1));
        if (readConfigValue("Timing", "framerate") == null)
            writeConfigKeys("Timing", new String[]{"FrameRate"}, new String[]{"30"}, "fps", "targetfps");
    }

    /** How far the camera turns per finger drag. Takes effect at once. */
    private void showCameraSensitivityDialog() {
        controls.releaseAll();
        new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert)
            .setTitle("Sensibilidad de cámara")
            .setSingleChoiceItems(CAMERA_SENSITIVITY_LABELS, cameraSensitivity, (dialog, which) -> {
                cameraSensitivity = which;
                getSharedPreferences("controls", Context.MODE_PRIVATE).edit()
                    .putInt("camera_sensitivity", which).apply();
                dialog.dismiss();
            })
            .setNegativeButton("Cancelar", null)
            .setOnDismissListener(d -> hideSystemBars())
            .show();
    }

    private File stateFile(int slot) {
        return new File(new File(getFilesDir(), "savestates"), "slot" + slot + ".vcss");
    }

    /** Save states: the whole game at this instant, apart from the game's own saves. */
    private void showSaveStateDialog() {
        controls.releaseAll();
        if (stateBusy) return;
        DateFormat format = DateFormat.getDateTimeInstance(DateFormat.SHORT, DateFormat.SHORT);
        String[] items = new String[STATE_SLOTS];
        for (int i = 0; i < STATE_SLOTS; ++i) {
            File file = stateFile(i + 1);
            items[i] = "Ranura " + (i + 1) + " — "
                + (file.isFile() ? format.format(new Date(file.lastModified())) : "vacía");
        }
        new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert)
            .setTitle("Guardado de estado")
            .setItems(items, (dialog, which) -> showStateSlotDialog(which + 1))
            .setNegativeButton("Cerrar", null)
            .setOnDismissListener(d -> hideSystemBars())
            .show();
    }

    private void showStateSlotDialog(int slot) {
        File file = stateFile(slot);
        AlertDialog.Builder builder = new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert)
            .setTitle("Ranura " + slot)
            .setMessage(file.isFile()
                ? "Cargar vuelve al momento guardado; se pierde lo jugado desde entonces."
                : "Ranura vacía.")
            .setPositiveButton(file.isFile() ? "Sobrescribir" : "Guardar aquí",
                (d, w) -> runStateOperation(true, file))
            .setNegativeButton("Cancelar", null)
            .setOnDismissListener(d -> hideSystemBars());
        if (file.isFile()) builder.setNeutralButton("Cargar", (d, w) -> runStateOperation(false, file));
        builder.show();
    }

    private void runStateOperation(boolean save, File file) {
        stateBusy = true;
        Toast.makeText(this, save ? "Guardando estado…" : "Cargando estado…", Toast.LENGTH_SHORT).show();
        // The native side waits for the game's next frame, so not on the UI thread.
        new Thread(() -> {
            String message = nativeSaveState(save, file.getAbsolutePath());
            runOnUiThread(() -> {
                stateBusy = false;
                Toast.makeText(this, message, Toast.LENGTH_SHORT).show();
            });
        }, "VCSSaveState").start();
    }

    private void showResolutionDialog() {
        controls.releaseAll();
        List<ResolutionChoice> choices = resolutionChoices();
        String[] labels = new String[choices.size()];
        for (int i = 0; i < labels.length; ++i) labels[i] = choices.get(i).label;
        int current = currentResolutionIndex(choices);
        new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert)
            .setTitle("Resolución interna")
            .setSingleChoiceItems(labels, current, (dialog, which) -> {
                dialog.dismiss();
                if (which == current) return;
                if (!writeResolution(choices.get(which))) {
                    statusView.setVisibility(View.VISIBLE);
                    statusView.setText("No se pudo guardar la resolución.");
                    return;
                }
                confirmRestart();
            })
            .setNegativeButton("Cancelar", null)
            .setOnDismissListener(d -> hideSystemBars())
            .show();
    }

    /**
     * The GPU API. Auto tries Vulkan and falls back to OpenGL ES (and goes to
     * OpenGL ES directly on drivers known to misbehave under Vulkan: older
     * PowerVR and Mali); either one falls back to the other if it fails.
     */
    private void showRendererDialog() {
        controls.releaseAll();
        final String[] values = {"Auto", "Vulkan", "OpenGLES", "Software"};
        String[] labels = {"Automático (recomendado)",
                           "Vulkan — Adreno, Mali-G recientes, Xclipse (Exynos)",
                           "OpenGL ES 3 — PowerVR, Mali antiguos, MediaTek/Unisoc de gama baja",
                           "Software — solo CPU, muy lento (diagnóstico)"};
        String configured = readConfigValue("Rendering", "backend");
        int current = 0;
        if (configured != null) {
            String value = configured.toLowerCase(Locale.ROOT);
            if (value.equals("vulkan")) current = 1;
            else if (value.startsWith("opengl") || value.startsWith("gl") || value.equals("gles")) current = 2;
            else if (value.equals("software") || value.equals("cpu")) current = 3;
        }
        final int selected = current;
        String active = nativeActiveRenderer();
        new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert)
            .setTitle(active == null || active.isEmpty() ? "Renderizador" : "Renderizador — activo: " + active)
            .setSingleChoiceItems(labels, selected, (dialog, which) -> {
                dialog.dismiss();
                if (which == selected) return;
                if (!writeConfigKeys("Rendering", new String[]{"Backend"},
                        new String[]{values[which]}, "renderingbackend")) {
                    statusView.setVisibility(View.VISIBLE);
                    statusView.setText("No se pudo guardar el renderizador.");
                    return;
                }
                confirmRestart();
            })
            .setNegativeButton("Cancelar", null)
            .setOnDismissListener(d -> hideSystemBars())
            .show();
    }

    private void confirmRestart() {
        new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert)
            .setTitle("Reiniciar para aplicar")
            .setMessage("El cambio se aplica al reiniciar el juego. "
                + "Se pierde lo que no hayas guardado.")
            .setPositiveButton("Reiniciar ahora", (d, w) -> restartApp())
            .setNegativeButton("Más tarde", null)
            .setOnDismissListener(d -> hideSystemBars())
            .show();
    }

    // --- Pre-start launcher -----------------------------------------------------------------
    // Shown before every start: play, the game language (European discs), the
    // GPU driver, and sending a problem report. After a crash it first offers
    // to report it.
    private boolean launcherDone;
    private boolean launcherShowing;
    private boolean crashPromptDone;
    private SessionLog sessionLog;
    private GpuDrivers gpuDrivers;
    private File pendingDriverRoot;
    private static final int REQUEST_DRIVER_ZIP = 4711;

    private static final String[][] LANGUAGES = {
        {"SPANISH", "Spanish", "Español", "es"},
        {"ENGLISH", "English", "English", "en"},
        {"FRENCH", "French", "Français", "fr"},
        {"GERMAN", "German", "Deutsch", "de"},
        {"ITALIAN", "Italian", "Italiano", "it"}};

    /** The languages whose text file (<LANGUAGE>.GXT) is on the disc. */
    private List<String[]> availableLanguages(File gameRoot) {
        List<String[]> available = new ArrayList<>();
        File usrdir = new File(gameRoot, "PSP_GAME/USRDIR");
        for (String[] language : LANGUAGES) {
            String file = language[0] + ".GXT";
            if (new File(usrdir, "TEXT/" + file).isFile() || new File(usrdir, "RUNDATA/" + file).isFile())
                available.add(language);
        }
        return available;
    }

    /** The configured language, or the phone's when it is on the disc, or the first. */
    private int currentLanguage(List<String[]> available) {
        String configured = readConfigValue("Display", "language");
        for (int i = 0; i < available.size(); ++i)
            if (configured != null && configured.equalsIgnoreCase(available.get(i)[1])) return i;
        String system = java.util.Locale.getDefault().getLanguage();
        for (int i = 0; i < available.size(); ++i)
            if (available.get(i)[3].equals(system)) return i;
        return 0;
    }

    private AlertDialog.Builder dialog() {
        return new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert);
    }

    private String appLabel() {
        return String.valueOf(getApplicationInfo().loadLabel(getPackageManager()));
    }

    private void showLauncher(File gameRoot) {
        if (launcherShowing) return;
        if (sessionLog != null && sessionLog.previousSessionCrashed() && !crashPromptDone) {
            showCrashPrompt(gameRoot);
            return;
        }
        launcherShowing = true;
        final List<String[]> languages = "eu".equals(loadedRegion) ? availableLanguages(gameRoot) : new ArrayList<>();
        final boolean pickLanguage = languages.size() > 1;
        if (pickLanguage && readConfigValue("Display", "language") == null) {
            // First start on a European disc: settle on the phone's language
            // up front so "Jugar" never starts in an unexpected one.
            writeConfigKeys("Display", new String[]{"Language"},
                new String[]{languages.get(currentLanguage(languages))[1]});
        }
        List<String> items = new ArrayList<>();
        final List<Runnable> actions = new ArrayList<>();
        items.add("▶   Jugar");
        actions.add(() -> { launcherShowing = false; launcherDone = true; maybeStartGame(); });
        if (pickLanguage) {
            items.add("Idioma · Language: " + languages.get(currentLanguage(languages))[2]);
            actions.add(() -> { launcherShowing = false; showLanguagePicker(gameRoot, languages); });
        }
        items.add("Driver de GPU: " + gpuDrivers.describe(gpuDrivers.selected()));
        actions.add(() -> { launcherShowing = false; showDriverManager(gameRoot); });
        items.add("Enviar reporte de errores");
        actions.add(() -> { launcherShowing = false; showReport(gameRoot, false, () -> showLauncher(gameRoot)); });
        statusView.setText(appLabel() + " " + BuildConfig.VERSION_NAME);
        dialog()
            .setTitle(appLabel() + " · " + BuildConfig.VERSION_NAME)
            .setCancelable(false)
            .setItems(items.toArray(new String[0]), (d, which) -> actions.get(which).run())
            .setOnDismissListener(d -> hideSystemBars())
            .show();
    }

    private void showLanguagePicker(File gameRoot, List<String[]> languages) {
        String[] labels = new String[languages.size()];
        for (int i = 0; i < labels.length; ++i) labels[i] = languages.get(i)[2];
        dialog()
            .setTitle("Idioma del juego · Language")
            .setCancelable(false)
            .setSingleChoiceItems(labels, currentLanguage(languages), (d, which) -> {
                d.dismiss();
                if (!writeConfigKeys("Display", new String[]{"Language"}, new String[]{languages.get(which)[1]}))
                    statusView.setText("No se pudo guardar el idioma.");
                showLauncher(gameRoot);
            })
            .show();
    }

    private void showCrashPrompt(File gameRoot) {
        launcherShowing = true;
        final GpuDrivers.Driver driver = gpuDrivers.selected();
        AlertDialog.Builder builder = dialog()
            .setTitle("El juego se cerró inesperadamente")
            .setMessage("La última sesión terminó con un error. Puedes enviar el reporte a GitHub para que se "
                + "investigue." + (driver != null
                    ? "\n\nEstabas usando el driver de GPU «" + driver.name + "»; si el problema empezó con él, "
                      + "vuelve al driver del sistema." : ""))
            .setCancelable(false)
            .setPositiveButton("Enviar reporte", (d, w) -> {
                launcherShowing = false;
                crashPromptDone = true;
                showReport(gameRoot, true, () -> showLauncher(gameRoot));
            })
            .setNegativeButton("Ahora no", (d, w) -> {
                launcherShowing = false;
                crashPromptDone = true;
                showLauncher(gameRoot);
            });
        if (driver != null)
            builder.setNeutralButton("Usar driver del sistema", (d, w) -> {
                gpuDrivers.select(null);
                launcherShowing = false;
                crashPromptDone = true;
                showLauncher(gameRoot);
            });
        builder.show();
    }

    // --- GPU drivers ----------------------------------------------------------------------

    private void showDriverManager(File gameRoot) {
        Runnable back = () -> showLauncher(gameRoot);
        if (!nativeCustomDriversSupported()) {
            dialog().setTitle("Driver de GPU")
                .setMessage("Los drivers personalizados necesitan la versión de 64 bits de la app.")
                .setPositiveButton("Volver", (d, w) -> back.run()).setCancelable(false).show();
            return;
        }
        if (!GpuDrivers.deviceHasAdreno()) {
            dialog().setTitle("Driver de GPU")
                .setMessage("Los drivers personalizados (Turnip/Mesa) solo funcionan en GPUs Adreno "
                    + "(procesadores Snapdragon). Este celular usa su driver del sistema.")
                .setPositiveButton("Volver", (d, w) -> back.run()).setCancelable(false).show();
            return;
        }
        final List<GpuDrivers.Driver> drivers = gpuDrivers.installed();
        final GpuDrivers.Driver selected = gpuDrivers.selected();
        List<String> labels = new ArrayList<>();
        labels.add("Driver del sistema (recomendado)");
        int checked = 0;
        for (int i = 0; i < drivers.size(); ++i) {
            GpuDrivers.Driver d = drivers.get(i);
            labels.add(d.name + (d.description.isEmpty() ? "" : " — " + d.description));
            if (selected != null && selected.folder.equals(d.folder)) checked = i + 1;
        }
        dialog()
            .setTitle("Driver de GPU")
            .setCancelable(false)
            .setSingleChoiceItems(labels.toArray(new String[0]), checked, (d, which) -> {
                gpuDrivers.select(which == 0 ? null : drivers.get(which - 1));
                d.dismiss();
                back.run();
            })
            .setPositiveButton("Instalar driver (.zip)", (d, w) -> {
                Intent pick = new Intent(Intent.ACTION_OPEN_DOCUMENT);
                pick.addCategory(Intent.CATEGORY_OPENABLE);
                pick.setType("*/*");
                pick.putExtra(Intent.EXTRA_MIME_TYPES, new String[]{"application/zip",
                    "application/x-zip-compressed", "application/octet-stream"});
                pendingDriverRoot = gameRoot;
                try {
                    startActivityForResult(pick, REQUEST_DRIVER_ZIP);
                } catch (Exception e) {
                    Toast.makeText(this, "No hay un selector de archivos disponible.", Toast.LENGTH_LONG).show();
                    back.run();
                }
            })
            .setNeutralButton("Eliminar…", (d, w) -> showDriverRemoval(gameRoot, drivers))
            .setNegativeButton("Volver", (d, w) -> back.run())
            .show();
    }

    private void showDriverRemoval(File gameRoot, List<GpuDrivers.Driver> drivers) {
        if (drivers.isEmpty()) {
            showDriverManager(gameRoot);
            return;
        }
        String[] names = new String[drivers.size()];
        for (int i = 0; i < names.length; ++i) names[i] = drivers.get(i).name;
        dialog().setTitle("Eliminar driver")
            .setCancelable(false)
            .setItems(names, (d, which) -> {
                gpuDrivers.remove(drivers.get(which));
                showDriverManager(gameRoot);
            })
            .setNegativeButton("Volver", (d, w) -> showDriverManager(gameRoot))
            .show();
    }

    @Override protected void onActivityResult(int requestCode, int resultCode, Intent data) {
        super.onActivityResult(requestCode, resultCode, data);
        if (requestCode != REQUEST_DRIVER_ZIP) return;
        final File gameRoot = pendingDriverRoot;
        if (resultCode != RESULT_OK || data == null || data.getData() == null) {
            if (gameRoot != null) showDriverManager(gameRoot);
            return;
        }
        final Uri zip = data.getData();
        Toast.makeText(this, "Instalando driver…", Toast.LENGTH_SHORT).show();
        new Thread(() -> {
            String message;
            try {
                GpuDrivers.Driver driver = gpuDrivers.install(zip);
                gpuDrivers.select(driver);
                message = "Driver instalado y seleccionado: " + driver.name;
            } catch (Exception e) {
                message = "No se pudo instalar el driver: " + e.getMessage();
            }
            final String result = message;
            runOnUiThread(() -> {
                Toast.makeText(this, result, Toast.LENGTH_LONG).show();
                if (gameRoot != null) showDriverManager(gameRoot);
            });
        }, "GpuDriverInstall").start();
    }

    // --- Problem reports ------------------------------------------------------------------

    private void showReport(File gameRoot, boolean fromCrash, Runnable after) {
        final SessionLog.Report report = sessionLog.build(this, gameRoot, loadedRegion,
            startRequested ? nativeActiveRenderer() : readConfigValue("Rendering", "backend"),
            gpuDrivers.describe(gpuDrivers.selected()), String.join("\n", readConfig()), fromCrash);
        String where = report.file != null
            ? "\n\nSe guardó el reporte completo en:\nMemoria interna/" + BuildConfig.GAME_FOLDER + "/logs/"
              + report.file.getName() + "\n\nEn GitHub se abrirá un reporte ya rellenado: describe qué pasó y "
              + "adjunta ese archivo."
            : "";
        dialog()
            .setTitle("Enviar reporte de errores")
            .setMessage(report.summary + where)
            .setCancelable(false)
            .setPositiveButton("Abrir GitHub", (d, w) -> {
                try {
                    startActivity(new Intent(Intent.ACTION_VIEW, report.issueUrl));
                } catch (Exception e) {
                    Toast.makeText(this, "No hay un navegador disponible.", Toast.LENGTH_LONG).show();
                }
                if (after != null) after.run();
            })
            .setNeutralButton("Compartir", (d, w) -> {
                Intent share = new Intent(Intent.ACTION_SEND);
                share.setType("text/plain");
                share.putExtra(Intent.EXTRA_SUBJECT, "Reporte " + BuildConfig.VERSION_NAME);
                String text = report.fullText;
                if (text.length() > 90_000) text = text.substring(text.length() - 90_000);
                share.putExtra(Intent.EXTRA_TEXT, text);
                startActivity(Intent.createChooser(share, "Compartir reporte"));
                if (after != null) after.run();
            })
            .setNegativeButton("Cerrar", (d, w) -> { if (after != null) after.run(); })
            .show();
    }

    private boolean hasEuropeanCore() {
        if (new File(getApplicationInfo().nativeLibraryDir, "libvcs_android_eu.so").isFile()) return true;
        // Libraries stay inside the APK (not extracted) on current packaging.
        try (java.util.zip.ZipFile apk = new java.util.zip.ZipFile(getApplicationInfo().sourceDir)) {
            java.util.Enumeration<? extends java.util.zip.ZipEntry> entries = apk.entries();
            while (entries.hasMoreElements())
                if (entries.nextElement().getName().endsWith("/libvcs_android_eu.so")) return true;
        } catch (IOException ignored) {
        }
        return false;
    }

    private void restartApp() {
        Intent launch = getPackageManager().getLaunchIntentForPackage(getPackageName());
        if (launch == null) return;
        Intent restart = Intent.makeRestartActivityTask(launch.getComponent());
        startActivity(restart);
        // The renderer is configured once per process; a fresh one picks up the new size.
        Runtime.getRuntime().exit(0);
    }

    private File configFile() {
        return new File(getFilesDir(), CONFIG_FILE);
    }

    private List<String> readConfig() {
        try {
            File file = configFile();
            if (file.isFile()) return new ArrayList<>(Files.readAllLines(file.toPath(), StandardCharsets.UTF_8));
        } catch (IOException ignored) {
        }
        return new ArrayList<>();
    }

    private static String keyOf(String line) {
        int eq = line.indexOf('=');
        return eq < 0 ? "" : line.substring(0, eq).trim().toLowerCase(Locale.ROOT);
    }

    private static String valueOf(String line) {
        int eq = line.indexOf('=');
        return eq < 0 ? "" : line.substring(eq + 1).trim();
    }

    private int currentResolutionIndex(List<ResolutionChoice> choices) {
        String mode = "scale";
        int scale = 3; // the Android default, see RenderingConfiguration
        boolean inRendering = false;
        for (String raw : readConfig()) {
            String line = raw.trim();
            if (line.startsWith("[")) {
                inRendering = line.equalsIgnoreCase("[Rendering]");
                continue;
            }
            if (!inRendering) continue;
            String key = keyOf(line);
            if (key.equals("internalresolutionmode") || key.equals("internalmode"))
                mode = valueOf(line).toLowerCase(Locale.ROOT);
            else if (key.equals("internalscale") || key.equals("scale")) {
                try { scale = Integer.parseInt(valueOf(line)); } catch (NumberFormatException ignored) { }
            }
        }
        for (int i = 0; i < choices.size(); ++i) {
            ResolutionChoice c = choices.get(i);
            if (c.mode.equalsIgnoreCase("Desktop") &&
                (mode.equals("desktop") || mode.equals("native") || mode.equals("monitor"))) return i;
            if (c.mode.equalsIgnoreCase("Scale") && mode.startsWith("scale") && c.scale == scale) return i;
        }
        return -1;
    }

    /** The value of `key` (lower case) in `[section]`, or null when absent. */
    private String readConfigValue(String section, String key) {
        boolean inSection = false;
        String found = null;
        for (String raw : readConfig()) {
            String line = raw.trim();
            if (line.startsWith("[")) {
                inSection = line.equalsIgnoreCase("[" + section + "]");
                continue;
            }
            if (inSection && keyOf(line).equals(key)) found = valueOf(line);
        }
        return found;
    }

    private int readConfigInt(String section, String key, int fallback) {
        String value = readConfigValue(section, key);
        try {
            return value != null ? Integer.parseInt(value) : fallback;
        } catch (NumberFormatException e) {
            return fallback;
        }
    }

    /**
     * Sets `keys` to `values` in `[section]`, dropping any earlier spelling of
     * them (and of `aliases`) and keeping everything else in the file.
     */
    private boolean writeConfigKeys(String section, String[] keys, String[] values, String... aliases) {
        List<String> replaced = new ArrayList<>();
        for (String key : keys) replaced.add(key.toLowerCase(Locale.ROOT));
        for (String alias : aliases) replaced.add(alias.toLowerCase(Locale.ROOT));
        List<String> ours = new ArrayList<>();
        for (int i = 0; i < keys.length; ++i) ours.add(keys[i] + "=" + values[i]);
        List<String> out = new ArrayList<>();
        boolean inSection = false, sawSection = false;
        for (String raw : readConfig()) {
            String line = raw.trim();
            if (line.startsWith("[")) {
                inSection = line.equalsIgnoreCase("[" + section + "]");
                out.add(raw);
                if (inSection && !sawSection) {
                    sawSection = true;
                    out.addAll(ours);
                }
                continue;
            }
            if (inSection && replaced.contains(keyOf(line))) continue;
            out.add(raw);
        }
        if (!sawSection) {
            out.add("[" + section + "]");
            if (section.equals("Rendering")) out.add("Backend=Auto");
            out.addAll(ours);
        }
        try {
            Files.write(configFile().toPath(), out, StandardCharsets.UTF_8);
            return true;
        } catch (IOException e) {
            return false;
        }
    }

    /** Rewrites only the resolution keys of [Rendering], keeping everything else in the file. */
    private boolean writeResolution(ResolutionChoice choice) {
        if (choice.scale > 0)
            return writeConfigKeys("Rendering", new String[]{"InternalResolutionMode", "InternalScale"},
                new String[]{choice.mode, String.valueOf(choice.scale)}, "internalmode", "scale");
        return writeConfigKeys("Rendering", new String[]{"InternalResolutionMode"},
            new String[]{choice.mode}, "internalmode", "internalscale", "scale");
    }

    // --- Surface ---------------------------------------------------------------------------

    @Override public void surfaceCreated(SurfaceHolder holder) {
        nativeSetSurface(holder.getSurface());
        surfaceReady = true;
        maybeStartGame();
    }
    @Override public void surfaceChanged(SurfaceHolder holder, int format, int width, int height) {
        nativeSetSurface(holder.getSurface());
    }
    @Override public void surfaceDestroyed(SurfaceHolder holder) {
        surfaceReady = false;
        nativeSetSurface(null);
    }
    @Override protected void onDestroy() {
        handler.removeCallbacks(statusPoll);
        handler.removeCallbacks(vehiclePoll);
        nativeStopGame();
        super.onDestroy();
    }

    /**
     * The game picture, edge to edge. The game renders widescreen (Hor+) at the
     * panel's own aspect - Widescreen is on by default on Android - so filling
     * the screen shows more of the world rather than stretching it.
     */
    private final class GameSurface extends SurfaceView {
        GameSurface() { super(MainActivity.this); }
    }
}
