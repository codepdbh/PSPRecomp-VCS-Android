package com.psprecomp.vcs;

import android.content.Context;
import android.content.SharedPreferences;
import android.net.Uri;
import android.os.Build;

import org.json.JSONObject;

import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;
import java.util.zip.ZipEntry;
import java.util.zip.ZipInputStream;

/**
 * Custom Vulkan drivers for Adreno GPUs (Turnip/Mesa builds and the like),
 * loaded through libadrenotools instead of the phone's own driver.
 *
 * A driver is installed from the usual AdrenoTools package: a .zip with a
 * meta.json ("name", "description", "libraryName", "driverVersion") and the
 * driver .so. It is unpacked into the app's private files -- the only place
 * the dynamic linker will load it from -- one folder per driver.
 */
final class GpuDrivers {
    static final class Driver {
        String folder;       // under files/gpu_drivers
        String name;
        String description;
        String library;
        File directory;
    }

    private static final String PREF = "gpu_driver";
    private final Context context;
    private final File root;
    private final SharedPreferences prefs;

    GpuDrivers(Context context) {
        this.context = context;
        root = new File(context.getFilesDir(), "gpu_drivers");
        prefs = context.getSharedPreferences("controls", Context.MODE_PRIVATE);
    }

    /** Custom drivers only replace Qualcomm's Adreno driver. */
    static boolean deviceHasAdreno() {
        if (Build.VERSION.SDK_INT >= 31) {
            String soc = (Build.SOC_MANUFACTURER + " " + Build.SOC_MODEL).toLowerCase(Locale.ROOT);
            if (soc.contains("qti") || soc.contains("qualcomm") || soc.startsWith("sm") || soc.contains(" sm"))
                return true;
        }
        String hardware = (Build.HARDWARE + " " + Build.BOARD).toLowerCase(Locale.ROOT);
        return hardware.contains("qcom") || new File("/vendor/lib64/hw/vulkan.adreno.so").isFile();
    }

    List<Driver> installed() {
        List<Driver> drivers = new ArrayList<>();
        File[] folders = root.listFiles(File::isDirectory);
        if (folders == null) return drivers;
        for (File folder : folders) {
            Driver driver = load(folder);
            if (driver != null) drivers.add(driver);
        }
        return drivers;
    }

    private static Driver load(File folder) {
        Driver driver = new Driver();
        driver.folder = folder.getName();
        driver.directory = folder;
        driver.name = folder.getName();
        driver.description = "";
        File meta = new File(folder, "meta.json");
        if (meta.isFile()) {
            try {
                JSONObject json = new JSONObject(new String(Files.readAllBytes(meta.toPath()), StandardCharsets.UTF_8));
                driver.name = json.optString("name", driver.name);
                String version = json.optString("driverVersion", "");
                driver.description = json.optString("description", "") +
                    (version.isEmpty() ? "" : " (" + version + ")");
                driver.library = json.optString("libraryName", null);
            } catch (Exception ignored) {
            }
        }
        if (driver.library == null || !new File(folder, driver.library).isFile()) {
            File[] libraries = folder.listFiles((dir, name) -> name.endsWith(".so"));
            if (libraries == null || libraries.length == 0) return null;
            driver.library = libraries[0].getName();
        }
        return driver;
    }

    /** The chosen driver, or null for the system's. */
    Driver selected() {
        String folder = prefs.getString(PREF, "");
        if (folder.isEmpty()) return null;
        File directory = new File(root, folder);
        return directory.isDirectory() ? load(directory) : null;
    }

    void select(Driver driver) {
        prefs.edit().putString(PREF, driver == null ? "" : driver.folder).apply();
    }

    void remove(Driver driver) {
        Driver chosen = selected();
        if (chosen != null && chosen.folder.equals(driver.folder)) select(null);
        deleteTree(driver.directory);
    }

    private static void deleteTree(File file) {
        File[] children = file.listFiles();
        if (children != null) for (File child : children) deleteTree(child);
        //noinspection ResultOfMethodCallIgnored
        file.delete();
    }

    /** Unpacks a driver package. Returns the installed driver; throws with a reason. */
    Driver install(Uri zip) throws IOException {
        File staging = new File(root, ".installing");
        deleteTree(staging);
        if (!staging.mkdirs()) throw new IOException("no se pudo crear la carpeta del driver");
        String canonicalStaging = staging.getCanonicalPath() + File.separator;
        try (InputStream in = context.getContentResolver().openInputStream(zip);
             ZipInputStream entries = new ZipInputStream(in)) {
            if (in == null) throw new IOException("no se pudo abrir el archivo");
            ZipEntry entry;
            byte[] buffer = new byte[64 * 1024];
            while ((entry = entries.getNextEntry()) != null) {
                if (entry.isDirectory()) continue;
                // Flatten: drivers ship meta.json and the .so at the top, but
                // some packages wrap them in a folder.
                String name = new File(entry.getName()).getName();
                if (name.isEmpty()) continue;
                File target = new File(staging, name);
                if (!target.getCanonicalPath().startsWith(canonicalStaging))
                    throw new IOException("ruta no válida en el zip: " + entry.getName());
                try (FileOutputStream out = new FileOutputStream(target)) {
                    int read;
                    while ((read = entries.read(buffer)) > 0) out.write(buffer, 0, read);
                }
            }
        }
        Driver driver = load(staging);
        if (driver == null) {
            deleteTree(staging);
            throw new IOException("el zip no contiene ningún driver (.so)");
        }
        String folder = driver.name.replaceAll("[^A-Za-z0-9._-]+", "_");
        if (folder.isEmpty() || folder.startsWith(".")) folder = "driver";
        File destination = new File(root, folder);
        for (int suffix = 2; destination.exists(); ++suffix) destination = new File(root, folder + "_" + suffix);
        if (!staging.renameTo(destination)) {
            deleteTree(staging);
            throw new IOException("no se pudo instalar el driver");
        }
        return load(destination);
    }

    String describe(Driver driver) {
        return driver == null ? "Sistema" : driver.name;
    }
}
