"""Give the European VCS corpus (ULES00502) the input hooks the American one has.

profiles/vcs/generated/generated_unit_0098.cpp carries hand-written hooks:
the second-stick camera (ThirteenAG's DualAnalogPatch), the second stick on
the gun aim, and the vehicle accelerator read that lets a keyboard W drive.
The European executable runs the same functions 0x338 bytes further on; the
addresses below were found with tools/map_region_addresses.py (all unique
matches) and every one is a label of the European unit 0098.

    ULUS10160      ULES00502
    0x0898D2F4  -> 0x0898D62C   vehicle accelerator read
    0x0898DE98  -> 0x0898E1D0   gun aim X (and 0x0898E1FC, 0x0898E20C)
    0x0898DFA0  -> 0x0898E2D8   gun aim Y (and 0x0898E33C)
    0x0898E080  -> 0x0898E3B8   camera X
    0x0898E188  -> 0x0898E4C0   camera Y

Idempotent: run it after regenerating profiles/vcs_eu/generated with
`vcs_recomp ULES00502_EBOOT.BIN --auto profiles/vcs_eu/generated 0x08804000 0x4000 --generic`.
"""
from pathlib import Path

GENERATED = Path(__file__).resolve().parent.parent / 'generated'
MARK = '// vcs-eu-input-hook'
HOOK = 'vcs::vcs_camera_hook_enabled()'


def axis(name):
    return ('(static_cast<std::uint32_t>(static_cast<std::int32_t>(vcs::vcs_camera_axis_%s())))' % name)


def after_label(text, label, code):
    anchor = '%s:\n' % label
    assert text.count(anchor) == 1, label
    return text.replace(anchor, anchor + code, 1)


def before_in_block(text, label, needle, code):
    start = text.index('%s:\n' % label)
    at = text.index(needle, start)
    return text[:at] + code + text[at:]


def patch(text):
    # Vehicle accelerator: stock loads 42 (CPad NewState.CROSS); the offset is
    # a call so ModernControlScheme can move it to R, and the host key is ORed
    # in so W drives without also sprinting on foot (vcs_vehicle_input.hpp).
    stock = ('L_0898D62C:\n'
             '    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>'
             '(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));\n')
    assert text.count(stock) == 1, 'vehicle accelerator read'
    text = text.replace(stock,
        'L_0898D62C:\n'
        '    %s vehicle accelerator.\n'
        '    {\n'
        '        vcs::vcs_note_vehicle_control_read();\n'
        '        std::int16_t accelerate = static_cast<std::int16_t>(\n'
        '            aot_mem.aot_load16(ctx.gpr[4] + vcs::vcs_accelerate_pad_offset()));\n'
        '        if (accelerate == 0 && vcs::vcs_host_accelerate()) accelerate = 127;\n'
        '        ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(accelerate)));\n'
        '    }\n' % MARK, 1)

    # Gun aim: when the game's own stick read comes back centred, the second
    # stick takes over.
    for label, name in (('L_0898E1D0', 'x'), ('L_0898E1FC', 'x'), ('L_0898E20C', 'x'),
                        ('L_0898E2D8', 'y'), ('L_0898E33C', 'y')):
        text = after_label(text, label,
            '    %s gun aim %s: the second stick when the pad reads centred.\n'
            '    if (%s && ctx.gpr[2] == 0u)\n        ctx.gpr[2] = %s;\n' % (MARK, name, HOOK, axis(name)))

    for start, skip_from, skip_to, read_label, resume, name in (
            ('L_0898E3B8', 'L_0898E3E0', 'L_0898E43C', 'L_0898E45C', 'L_0898E464', 'x'),
            ('L_0898E4C0', 'L_0898E4E8', 'L_0898E4F4', 'L_0898E514', 'L_0898E51C', 'y')):
        # The D-pad ramp counter must read 7 for the camera to run; override
        # the loaded value, not the branch, so the game's reset still happens.
        text = before_in_block(text, start,
            '    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 7 ? 1u : 0u);\n',
            '    %s camera %s: satisfy the D-pad ramp.\n    if (%s) ctx.gpr[5] = (7u);\n' % (MARK, name, HOOK))
        # The player-state test that diverts past the stick read entirely.
        text = after_label(text, skip_from,
            '    %s camera %s: never skip the stick read.\n    if (%s) goto %s;\n' % (MARK, name, HOOK, skip_to))
        # The stick read itself, replaced by the host's second stick.
        text = after_label(text, read_label,
            '    %s camera %s from the touch/mouse/pad second stick.\n'
            '    if (%s) {\n        ctx.gpr[2] = %s;\n        goto %s;\n    }\n'
            % (MARK, name, HOOK, axis(name), resume))
    return text


def main():
    path = GENERATED / 'generated_unit_0098.cpp'
    text = path.read_text(encoding='utf-8')
    if MARK in text:
        print(path.name, 'already patched')
        return
    if 'L_0898E3B8:\n' not in text:
        raise SystemExit('camera function not found in the European VCS corpus')
    text = text.replace('#include "generated_units.hpp"\n',
                        '#include "generated_units.hpp"\n#include "vcs_camera_input.hpp"\n'
                        '#include "vcs_vehicle_input.hpp"\n', 1)
    path.write_text(patch(text), encoding='utf-8')
    print(path.name, 'patched')


if __name__ == '__main__':
    main()
