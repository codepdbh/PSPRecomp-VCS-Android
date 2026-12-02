package com.psprecomp.vcs;

import android.content.Context;
import android.net.Uri;
import android.os.Build;

import java.io.File;
import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Date;
import java.util.List;
import java.util.Locale;

/**
 * The app's own log, kept per session so a crash can be reported after the
 * fact: Android only lets an app read its own lines, and a native crash takes
 * the process (and anything held in memory) with it.
 *
 * Every start moves the previous session's file aside, then a logcat child
 * process writes this session's lines to files/logs/session.log. If the
 * previous session ended in a crash (a fatal signal, an uncaught exception,
 * or the game stopping on an error), the app offers to report it.
 */
final class SessionLog {
    private static final String[] CRASH_MARKERS = {
        "Fatal signal", "FATAL EXCEPTION", "El juego se detuvo:", "No se pudo iniciar el juego",
        "Abort message"};
    private static Process logcat;

    private final File current;
    private final File previous;
    private final boolean previousCrashed;
    private final String previousCrashLine;

    SessionLog(Context context) {
        File dir = new File(context.getFilesDir(), "logs");
        //noinspection ResultOfMethodCallIgnored
        dir.mkdirs();
        current = new File(dir, "session.log");
        previous = new File(dir, "previous_session.log");
        String crash = null;
        if (logcat == null) {
            // First start in this process: the file on disk is the last session's.
            if (current.isFile()) {
                crash = findCrash(current);
                //noinspection ResultOfMethodCallIgnored
                previous.delete();
                //noinspection ResultOfMethodCallIgnored
                current.renameTo(previous);
            }
            start();
        }
        previousCrashLine = crash;
        previousCrashed = crash != null;
    }

    private void start() {
        try {
            // Only lines from now on: the buffer still holds the previous
            // process's, which are already in previous_session.log.
            String since = new SimpleDateFormat("MM-dd HH:mm:ss.SSS", Locale.US).format(new Date());
            logcat = Runtime.getRuntime().exec(new String[]{
                "logcat", "-v", "threadtime", "-T", since, "-f", current.getAbsolutePath(),
                "-r", "4096", "-n", "1"});
        } catch (IOException ignored) {
            logcat = null;
        }
    }

    boolean previousSessionCrashed() { return previousCrashed; }
    String previousCrashLine() { return previousCrashLine; }

    private static String findCrash(File file) {
        try {
            for (String line : Files.readAllLines(file.toPath(), StandardCharsets.UTF_8))
                for (String marker : CRASH_MARKERS)
                    if (line.contains(marker)) return line.trim();
        } catch (IOException | RuntimeException ignored) {
        }
        return null;
    }

    private static String read(File file) {
        try {
            return file.isFile() ? new String(Files.readAllBytes(file.toPath()), StandardCharsets.UTF_8) : "";
        } catch (IOException e) {
            return "";
        }
    }

    /** The lines worth putting in an issue body: errors, warnings and the port's own tags. */
    private static List<String> highlights(String log, int limit) {
        List<String> picked = new ArrayList<>();
        for (String line : log.split("\n")) {
            boolean ours = line.contains("VCSAndroid") || line.contains("VCSVulkan") ||
                line.contains("VCSGLES") || line.contains("VCSStream") || line.contains("VCSBoot");
            boolean severe = line.contains(" F ") || line.contains(" E ") || line.contains("Fatal") ||
                line.contains("FATAL") || line.contains("backtrace") || line.contains("#0");
            if (ours || severe) picked.add(line);
        }
        int from = Math.max(0, picked.size() - limit);
        return picked.subList(from, picked.size());
    }

    static final class Report {
        File file;
        String summary;
        Uri issueUrl;
        String fullText;
    }

    /**
     * Writes a full report (device, settings, log) to the game folder, where
     * the player can find and attach it, and builds a pre-filled GitHub
     * "new issue" link with the device summary and the key log lines.
     */
    Report build(Context context, File gameRoot, String region, String renderer, String driver,
                 String configText, boolean fromCrash) {
        String log = fromCrash || !current.isFile() ? read(previous) : read(current);
        if (log.isEmpty()) log = read(previous);
        StringBuilder device = new StringBuilder();
        device.append("App: ").append(context.getApplicationInfo().loadLabel(context.getPackageManager()))
              .append(' ').append(BuildConfig.VERSION_NAME).append('\n');
        device.append("Dispositivo: ").append(Build.MANUFACTURER).append(' ').append(Build.MODEL)
              .append(" (").append(Build.DEVICE).append(")\n");
        device.append("Android: ").append(Build.VERSION.RELEASE).append(" (API ")
              .append(Build.VERSION.SDK_INT).append(")\n");
        if (Build.VERSION.SDK_INT >= 31)
            device.append("SoC: ").append(Build.SOC_MANUFACTURER).append(' ').append(Build.SOC_MODEL).append('\n');
        device.append("Hardware: ").append(Build.HARDWARE).append('\n');
        device.append("ABI: ").append(Build.SUPPORTED_ABIS.length > 0 ? Build.SUPPORTED_ABIS[0] : "?").append('\n');
        device.append("Región del disco: ").append(region == null ? "?" : region).append('\n');
        device.append("Renderizador: ").append(renderer == null || renderer.isEmpty() ? "?" : renderer).append('\n');
        device.append("Driver de GPU: ").append(driver).append('\n');
        if (fromCrash && previousCrashLine != null)
            device.append("Cierre: ").append(previousCrashLine).append('\n');

        String stamp = new SimpleDateFormat("yyyyMMdd-HHmmss", Locale.US).format(new Date());
        File dir = new File(gameRoot, "logs");
        //noinspection ResultOfMethodCallIgnored
        dir.mkdirs();
        File file = new File(dir, "reporte-" + stamp + ".txt");
        StringBuilder full = new StringBuilder();
        full.append("=== Reporte ===\n").append(device)
            .append("\n=== VCSNative.ini ===\n").append(configText)
            .append("\n=== Log (").append(fromCrash ? "sesión anterior" : "sesión actual").append(") ===\n")
            .append(log);
        try {
            Files.write(file.toPath(), full.toString().getBytes(StandardCharsets.UTF_8));
        } catch (IOException e) {
            File fallback = new File(context.getExternalFilesDir(null), file.getName());
            try {
                Files.write(fallback.toPath(), full.toString().getBytes(StandardCharsets.UTF_8));
                file = fallback;
            } catch (IOException ignored) {
                file = null;
            }
        }

        StringBuilder body = new StringBuilder();
        body.append("**Qué pasó:** (describe qué estabas haciendo y qué ocurrió)\n\n");
        body.append("```\n").append(device).append("```\n\n");
        if (file != null)
            body.append("**Log completo:** adjunta aquí el archivo `Memoria interna/")
                .append(BuildConfig.GAME_FOLDER).append("/logs/").append(file.getName())
                .append("` (arrástralo o pulsa *Paste, drop, or click to add files*).\n\n");
        body.append("<details><summary>Últimas líneas relevantes</summary>\n\n```\n");
        StringBuilder lines = new StringBuilder();
        for (String line : highlights(log, 80)) lines.append(line).append('\n');
        // GitHub rejects very long URLs: keep the body around 6 KB.
        String tail = lines.toString();
        int budget = 6000 - body.length();
        if (tail.length() > budget) tail = tail.substring(tail.length() - Math.max(0, budget));
        body.append(tail).append("```\n</details>\n");

        String title = (fromCrash ? "Cierre inesperado" : "Problema") + " — " + Build.MANUFACTURER + " " +
            Build.MODEL + " — " + BuildConfig.VERSION_NAME;
        Report report = new Report();
        report.file = file;
        report.summary = device.toString();
        report.fullText = full.toString();
        report.issueUrl = Uri.parse("https://github.com/" + BuildConfig.ISSUES_REPO + "/issues/new")
            .buildUpon()
            .appendQueryParameter("title", title)
            .appendQueryParameter("body", body.toString())
            .build();
        return report;
    }
}
