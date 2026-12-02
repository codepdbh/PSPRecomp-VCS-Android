# Liberty City Stories — European executable (ULES00151)

The AOT corpus for the European disc, which carries English, French, German,
Italian and Spanish. It is the American code (ULUS10041) shifted by a few hundred
bytes, so it runs on the same host (`profiles/vcs/host`) compiled with
`PSPRECOMP_REGION_EU`: patches keyed to American addresses either use their
European twins (found with `tools/map_region_addresses.py`) or stay off.

The Android app packs this core as `libvcs_android_eu.so` next to the American
one and loads whichever matches the DISC_ID in the player's PARAM.SFO; a
language launcher lists the languages present on the disc.

## Regenerating

1. Dump the decrypted executable with PPSSPP (DumpFileTypes=1):
   `memstick/PSP/SYSTEM/DUMP/ULES00151_EBOOT.BIN`.
2. `vcs_recomp ULES00151_EBOOT.BIN --auto profiles/lcs_eu/generated 0x08804000 0x4000 --generic`
3. `python profiles/lcs/tools/apply_camera_hooks.py --region eu` (input hooks: second-stick camera, gun aim, vehicle accelerator).
