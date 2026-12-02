#pragma once

// Which game the recompiled corpus is. Liberty City Stories runs on the VCS
// host code (same engine, same PSP services), so the host is shared and only
// the patches keyed to VCS executable addresses are switched off for LCS:
// installed there, they would overwrite unrelated LCS code.
//
// Set by CMake (PSPRECOMP_GUEST_TITLE=lcs defines PSPRECOMP_TITLE_LCS).
namespace vcs {
#if defined(PSPRECOMP_TITLE_LCS)
inline constexpr bool kTitleLcs = true;
#else
inline constexpr bool kTitleLcs = false;
#endif

// Which regional executable the corpus was generated from. The European
// builds (VCS ULES00502, LCS ULES00151) are the American code shifted by a few
// hundred bytes, so every patch keyed to an American address has to use the
// European twin (found with tools/map_region_addresses.py) or stay off.
//
// Set by CMake for the *_eu cores (PSPRECOMP_REGION_EU).
#if defined(PSPRECOMP_REGION_EU)
inline constexpr bool kRegionEu = true;
#else
inline constexpr bool kRegionEu = false;
#endif

// The patches written against the American VCS executable (ULUS10160): host
// replacements of guest functions, native fast paths, the frame limiter,
// Project2DFX/draw distance, the UMD streaming hand-off and the radar move.
inline constexpr bool kVcsUsaCode = !kTitleLcs && !kRegionEu;
} // namespace vcs
