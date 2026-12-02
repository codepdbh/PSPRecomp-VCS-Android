#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0233[2112] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 0, 27, 0, 0, 0, 28, 0, 0, 0, 29, 0, 0, 0, 30,
    0, 0, 0, 31, 0, 0, 0, 32, 0, 0, 0, 33, 0, 0, 0, 34, 0, 0, 0, 35, 0, 0, 0, 36, 0, 0, 0, 37, 0, 0, 0, 38,
    0, 0, 0, 39, 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 42, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 45, 0, 0, 0, 46, 0, 0,
    0, 47, 0, 0, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 50, 0, 0, 0, 51, 0, 0,
    0, 52, 0, 0, 0, 53, 0, 0, 0, 54, 0, 0, 0, 55, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57,
    0, 0, 0, 58, 0, 0, 0, 59, 0, 0, 0, 60, 0, 0, 0, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 62, 0, 0, 0, 0, 0, 0, 0, 63, 0, 0, 0, 64, 0, 0, 0, 65, 0, 0, 0, 66, 0, 0, 0, 67,
    0, 0, 0, 68, 0, 0, 0, 69, 0, 0, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 0, 0, 72, 0, 0, 0, 73,
    0, 0, 0, 74, 0, 0, 0, 75, 0, 0, 0, 76, 0, 0, 0, 77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78,
    0, 0, 0, 79, 0, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 81, 0, 0, 0, 82, 0, 0, 0, 83, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0, 0, 86, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 89,
    0, 0, 0, 90, 0, 0, 0, 91, 0, 0, 0, 92, 0, 0, 0, 93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 94,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 0, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97,
};
void recomp_unit_0233_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08BA8020u;
        entry_id = (entry_delta < 8448u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0233[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08BA8020;
    case 2u: goto L_08BA8050;
    case 3u: goto L_08BA80F8;
    case 4u: goto L_08BA81B8;
    case 5u: goto L_08BA8290;
    case 6u: goto L_08BA82F0;
    case 7u: goto L_08BA83A8;
    case 8u: goto L_08BA83D8;
    case 9u: goto L_08BA8450;
    case 10u: goto L_08BA8508;
    case 11u: goto L_08BA8550;
    case 12u: goto L_08BA8560;
    case 13u: goto L_08BA85D8;
    case 14u: goto L_08BA8780;
    case 15u: goto L_08BA87E0;
    case 16u: goto L_08BA89C8;
    case 17u: goto L_08BA8AA0;
    case 18u: goto L_08BA8B60;
    case 19u: goto L_08BA8C10;
    case 20u: goto L_08BA8C88;
    case 21u: goto L_08BA8D90;
    case 22u: goto L_08BA8E00;
    case 23u: goto L_08BA8E28;
    case 24u: goto L_08BA8EA0;
    case 25u: goto L_08BA8FA0;
    case 26u: goto L_08BA935C;
    case 27u: goto L_08BA936C;
    case 28u: goto L_08BA937C;
    case 29u: goto L_08BA938C;
    case 30u: goto L_08BA939C;
    case 31u: goto L_08BA93AC;
    case 32u: goto L_08BA93BC;
    case 33u: goto L_08BA93CC;
    case 34u: goto L_08BA93DC;
    case 35u: goto L_08BA93EC;
    case 36u: goto L_08BA93FC;
    case 37u: goto L_08BA940C;
    case 38u: goto L_08BA941C;
    case 39u: goto L_08BA942C;
    case 40u: goto L_08BA943C;
    case 41u: goto L_08BA94FC;
    case 42u: goto L_08BA950C;
    case 43u: goto L_08BA95B4;
    case 44u: goto L_08BA9674;
    case 45u: goto L_08BA9684;
    case 46u: goto L_08BA9694;
    case 47u: goto L_08BA96A4;
    case 48u: goto L_08BA96B4;
    case 49u: goto L_08BA9774;
    case 50u: goto L_08BA9784;
    case 51u: goto L_08BA9794;
    case 52u: goto L_08BA97A4;
    case 53u: goto L_08BA97B4;
    case 54u: goto L_08BA97C4;
    case 55u: goto L_08BA97D4;
    case 56u: goto L_08BA97E4;
    case 57u: goto L_08BA981C;
    case 58u: goto L_08BA982C;
    case 59u: goto L_08BA983C;
    case 60u: goto L_08BA984C;
    case 61u: goto L_08BA985C;
    case 62u: goto L_08BA98BC;
    case 63u: goto L_08BA98DC;
    case 64u: goto L_08BA98EC;
    case 65u: goto L_08BA98FC;
    case 66u: goto L_08BA990C;
    case 67u: goto L_08BA991C;
    case 68u: goto L_08BA992C;
    case 69u: goto L_08BA993C;
    case 70u: goto L_08BA994C;
    case 71u: goto L_08BA99FC;
    case 72u: goto L_08BA9A0C;
    case 73u: goto L_08BA9A1C;
    case 74u: goto L_08BA9A2C;
    case 75u: goto L_08BA9A3C;
    case 76u: goto L_08BA9A4C;
    case 77u: goto L_08BA9A5C;
    case 78u: goto L_08BA9B1C;
    case 79u: goto L_08BA9B2C;
    case 80u: goto L_08BA9B3C;
    case 81u: goto L_08BA9BEC;
    case 82u: goto L_08BA9BFC;
    case 83u: goto L_08BA9C0C;
    case 84u: goto L_08BA9CCC;
    case 85u: goto L_08BA9D74;
    case 86u: goto L_08BA9D84;
    case 87u: goto L_08BA9DE4;
    case 88u: goto L_08BA9E8C;
    case 89u: goto L_08BA9E9C;
    case 90u: goto L_08BA9EAC;
    case 91u: goto L_08BA9EBC;
    case 92u: goto L_08BA9ECC;
    case 93u: goto L_08BA9EDC;
    case 94u: goto L_08BA9F9C;
    case 95u: goto L_08BAA05C;
    case 96u: goto L_08BAA06C;
    case 97u: goto L_08BAA11C;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08BA8020:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8050:
    // nop
    // nop
    ctx.pc = 0x02B3F940u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA80F8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02AB3800u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA81B8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8290:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DA9BC0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA82F0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02AC1120u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA83A8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02ACDEE0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA83D8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02B174F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8450:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02B45DB0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8508:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02B66BE0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8550:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DC3F40u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8560:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02B8DCE0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA85D8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8780:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DCAFA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA87E0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA89C8:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8AA0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C70060u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8B60:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C7A870u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8C10:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C7F180u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8C88:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x029A41E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8D90:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C92A70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8E00:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02CFA2F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8E28:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02CFC610u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8EA0:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D40AE0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA8FA0:
    // nop
    ctx.pc = 0x020134F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA935C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02010200u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA936C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x020102E0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA937C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D96230u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA938C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02010420u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA939C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D963A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA93AC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02018AE0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA93BC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D97290u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA93CC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02032FC0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA93DC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02033100u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA93EC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0206A890u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA93FC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D99650u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA940C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D998B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA941C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D99B50u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA942C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D99E30u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA943C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0206BD60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA94FC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D9A8C0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA950C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0208DC70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA95B4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02096F10u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9674:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D9A9F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9684:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D82F70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9694:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02131FF0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA96A4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02186220u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA96B4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x021AED00u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9774:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D9CB70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9784:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x021BE400u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9794:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D9D020u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA97A4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x021D4160u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA97B4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D9D9B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA97C4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x022142F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA97D4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DA1740u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA97E4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0221D950u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA981C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02279BD0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA982C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x022DCAE0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA983C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DA1FA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA984C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02316500u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA985C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DA9CE0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA98BC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x023E1990u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA98DC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02D82F70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA98EC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x023F41A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA98FC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x024E8FD0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA990C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DAE4F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA991C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0255DDB0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA992C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DAFF30u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA993C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB3C70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA994C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02595A90u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA99FC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB3DA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9A0C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x025D4F50u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9A1C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB4450u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9A2C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x026EA150u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9A3C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x026EA290u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9A4C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02719A60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9A5C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x027395F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9B1C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB5D70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9B2C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB6260u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9B3C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0274AB70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9BEC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x027AF9B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9BFC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB6DD0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9C0C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x027DD650u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9CCC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02828C60u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9D74:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB7590u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9D84:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB77D0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9DE4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x028FBB20u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9E8C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB7C80u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9E9C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0294A9D0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9EAC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0295B110u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9EBC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DB7F40u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9ECC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DC25F0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9EDC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02A93480u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BA9F9C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C70060u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BAA05C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DCC1B0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BAA06C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C7A870u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08BAA11C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02DCC7A0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
}

void recomp_unit_0233(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0233_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_233(Runtime &runtime) {
    runtime.register_generated_unit(233u, 0x08BA8000u, 16384u, &recomp_unit_0233, &recomp_unit_0233_entry);
    runtime.register_function(0x08BA8020u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8050u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA80F8u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA81B8u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8290u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA82F0u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA83A8u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA83D8u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8450u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8508u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8550u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8560u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA85D8u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8780u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA87E0u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA89C8u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8AA0u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8B60u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8C10u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8C88u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8D90u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8E00u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8E28u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8EA0u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA8FA0u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA935Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA936Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA937Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA938Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA939Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA93ACu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA93BCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA93CCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA93DCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA93ECu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA93FCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA940Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA941Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA942Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA943Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA94FCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA950Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA95B4u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9674u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9684u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9694u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA96A4u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA96B4u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9774u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9784u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9794u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA97A4u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA97B4u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA97C4u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA97D4u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA97E4u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA981Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA982Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA983Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA984Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA985Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA98BCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA98DCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA98ECu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA98FCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA990Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA991Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA992Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA993Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA994Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA99FCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9A0Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9A1Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9A2Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9A3Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9A4Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9A5Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9B1Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9B2Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9B3Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9BECu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9BFCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9C0Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9CCCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9D74u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9D84u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9DE4u, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9E8Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9E9Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9EACu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9EBCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9ECCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9EDCu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BA9F9Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BAA05Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BAA06Cu, &recomp_unit_0233, "recomp_unit_0233");
    runtime.register_function(0x08BAA11Cu, &recomp_unit_0233, "recomp_unit_0233");
}
} // namespace psprecomp
