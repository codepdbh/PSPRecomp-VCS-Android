"""Map guest code addresses between two regional builds of the same PSP game.

The European executables of VCS and LCS are the American code shifted by a
few hundred bytes in places (different strings, an extra language table), so
every hand-written patch keyed to an American address has a twin in the
European executable. This finds it: a window of instructions around the
address, with the immediates that move between builds (jump targets, 16-bit
immediates and offsets) masked, is searched for in the other executable and
must match exactly once.

    python tools/map_region_addresses.py US.ELF EU.ELF 0x08AB338C 0x0898BB4C ...
    python tools/map_region_addresses.py US.ELF EU.ELF --json < addresses.txt

Both files are the decrypted executables (PPSSPP DUMP/<ID>_EBOOT.BIN), loaded
at the PSP user base 0x08804000.
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
from pathlib import Path

LOAD_BASE = 0x08804000


class Image:
    def __init__(self, path: Path):
        data = path.read_bytes()
        if data[:4] != b"\x7fELF":
            raise SystemExit(f"{path}: not an ELF")
        phoff, = struct.unpack_from("<I", data, 0x1C)
        phentsize, phnum = struct.unpack_from("<HH", data, 0x2A)
        self.segments = []
        for index in range(phnum):
            p_type, p_offset, p_vaddr, _, p_filesz, _, p_flags, _ = struct.unpack_from(
                "<8I", data, phoff + index * phentsize)
            if p_type == 1 and p_filesz:
                self.segments.append((LOAD_BASE + p_vaddr, p_offset, p_filesz, p_flags))
        code = next(s for s in self.segments if s[3] & 1)
        self.start, offset, size, _ = code
        self.words = list(struct.unpack_from(f"<{size // 4}I", data, offset))

    def index_of(self, address: int) -> int:
        index = (address - self.start) // 4
        if address % 4 or not 0 <= index < len(self.words):
            raise ValueError(f"0x{address:08X} is outside the code segment")
        return index


def masked(word: int) -> int:
    opcode = word >> 26
    if opcode in (2, 3):                 # j, jal: the target moves
        return word & 0xFC000000
    if opcode == 0:                      # SPECIAL: registers and function stay
        return word
    if opcode in (0x10, 0x11, 0x12, 0x1C, 0x1F, 0x34, 0x37, 0x3C, 0x3D, 0x3E, 0x3F, 0x18, 0x19, 0x1B):
        return word                      # COP0/1/2, SPECIAL2/3, VFPU: no address immediates
    return word & 0xFFFF0000             # I-type: offsets, constants and branch distances


def find(us: Image, eu: Image, address: int, before: int = 8, after: int = 24) -> list[int]:
    centre = us.index_of(address)
    lo = max(0, centre - before)
    hi = min(len(us.words), centre + after)
    pattern = [masked(w) for w in us.words[lo:hi]]
    eu_masked = getattr(eu, "_masked", None)
    if eu_masked is None:
        eu_masked = eu._masked = [masked(w) for w in eu.words]
    first = pattern[0]
    hits = []
    for start in range(len(eu_masked) - len(pattern) + 1):
        if eu_masked[start] != first:
            continue
        if eu_masked[start:start + len(pattern)] == pattern:
            hits.append(eu.start + (start + centre - lo) * 4)
    return hits


def map_address(us: Image, eu: Image, address: int) -> int | None:
    # Widen the window until the match is unique (or gone).
    for before, after in ((8, 24), (16, 48), (32, 96), (64, 192)):
        hits = find(us, eu, address, before, after)
        if len(hits) == 1:
            return hits[0]
        if not hits:
            return None
    return None


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("source", type=Path)
    parser.add_argument("target", type=Path)
    parser.add_argument("addresses", nargs="*")
    parser.add_argument("--json", action="store_true", help="read addresses from stdin, print a JSON map")
    args = parser.parse_args()
    us, eu = Image(args.source), Image(args.target)
    addresses = args.addresses or (sys.stdin.read().split() if args.json else [])
    result, failures = {}, 0
    for text in addresses:
        address = int(text, 16)
        mapped = map_address(us, eu, address)
        if mapped is None:
            failures += 1
        result[f"0x{address:08X}"] = None if mapped is None else f"0x{mapped:08X}"
        if not args.json:
            print(f"0x{address:08X} -> {result[f'0x{address:08X}'] or 'NOT FOUND'}")
    if args.json:
        json.dump(result, sys.stdout, indent=2)
        print()
    if failures:
        print(f"{failures} address(es) without a unique match", file=sys.stderr)
        sys.exit(1)


if __name__ == "__main__":
    main()
