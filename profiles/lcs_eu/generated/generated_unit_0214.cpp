#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0214[1164] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 31,
};
void recomp_unit_0214_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B5C064u;
        entry_id = (entry_delta < 4656u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0214[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B5C064;
    case 2u: goto L_08B5C11C;
    case 3u: goto L_08B5C144;
    case 4u: goto L_08B5C1DC;
    case 5u: goto L_08B5C284;
    case 6u: goto L_08B5C33C;
    case 7u: goto L_08B5C384;
    case 8u: goto L_08B5C3CC;
    case 9u: goto L_08B5C414;
    case 10u: goto L_08B5C45C;
    case 11u: goto L_08B5C4A4;
    case 12u: goto L_08B5C4EC;
    case 13u: goto L_08B5C534;
    case 14u: goto L_08B5C5D4;
    case 15u: goto L_08B5C67C;
    case 16u: goto L_08B5C7CC;
    case 17u: goto L_08B5C91C;
    case 18u: goto L_08B5C9CC;
    case 19u: goto L_08B5CA84;
    case 20u: goto L_08B5CBD4;
    case 21u: goto L_08B5CC34;
    case 22u: goto L_08B5CC94;
    case 23u: goto L_08B5CD54;
    case 24u: goto L_08B5CEA4;
    case 25u: goto L_08B5CF5C;
    case 26u: goto L_08B5D004;
    case 27u: goto L_08B5D014;
    case 28u: goto L_08B5D0CC;
    case 29u: goto L_08B5D184;
    case 30u: goto L_08B5D230;
    case 31u: goto L_08B5D290;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B5C064:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C14300u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C11C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C144:
    // nop
    // nop
    ctx.pc = 0x02676AB0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C1DC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C16A50u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C284:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C33C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C17450u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C384:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C17450u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C3CC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C17450u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C414:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C17450u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C45C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C18450u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C4A4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C17450u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C4EC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C17450u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C534:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x028C0210u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C5D4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C19E90u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C67C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C7CC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C91C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C1A970u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5C9CC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5CA84:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5CBD4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02BEC620u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5CC34:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C03670u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5CC94:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5CD54:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5CEA4:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5CF5C:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x028C0210u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5D004:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C21F20u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5D014:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C24E70u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5D0CC:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x0283FBA0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5D184:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C25CB0u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5D230:
    // nop
    // nop
    // nop
    // nop
    ctx.pc = 0x02C2D800u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B5D290:
    // nop
    // nop
    // nop
    // vflush: architectural no-op that retains VFPU prefixes
    ctx.pc = 0x02C2DA20u; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
}

void recomp_unit_0214(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0214_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_214(Runtime &runtime) {
    runtime.register_generated_unit(214u, 0x08B5C000u, 16384u, &recomp_unit_0214, &recomp_unit_0214_entry);
    runtime.register_function(0x08B5C064u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C11Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C144u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C1DCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C284u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C33Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C384u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C3CCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C414u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C45Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C4A4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C4ECu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C534u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C5D4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C67Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C7CCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C91Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5C9CCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CA84u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CBD4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC34u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CC94u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CD54u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CEA4u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5CF5Cu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D004u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D014u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D0CCu, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D184u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D230u, &recomp_unit_0214, "recomp_unit_0214");
    runtime.register_function(0x08B5D290u, &recomp_unit_0214, "recomp_unit_0214");
}
} // namespace psprecomp
