#!/usr/bin/env python3
"""Rename symbols in a compiled COFF object.

usage: coff_rename.py IN OUT OLD=NEW [OLD=NEW ...]

The build (build.ninja, written by configure.py) runs this on the object of
a unit that has "pool_aliases" in objects.json, after compiling it. The game's code was built with link-time
code generation, which put its floating-point literals into constant pools
(__pool@_N) instead of the __real@<bits> constants a single compile emits;
the original binary therefore refers to the pool's copy, which symbols.txt
names. With an alias such as

    "pool_aliases": {"__real@00000000": "ltcg_pool_0_0f"}

a unit's source can write the literal 0.0f, and its references to the
compiled __real@00000000 are renamed to the pool symbol it was linked
against. The same mechanism also maps a declared constant to a pooled
literal's name that no source can spell (e.g. "real_1_0f": "__real@3f800000").

Only symbol names change: the symbol table entries keep their index, so
relocations follow them. Each OLD must be a symbol of the object. When NEW is
already a symbol of the object (e.g. two distinct externs that COMDAT/ICF folded
to one address at link time), relocations on the undefined symbol are retargeted
to the existing symbol instead of failing (if both are defined, renaming is
refused). Regular and /bigobj objects are supported.

NEW may end in an offset, "lbl_831CF2C0": "lbl_831CEF7C+0x344" (or -0x...): the
source names a place inside a symbol of symbols.txt, where the split object has
that symbol and no addend. The symbol is renamed and the offset is added to
every relocation on it, as cl writes an addend (REFHI: the field's high half and
its PAIR's low half; REFLO and ADDR32: the field), so objdiff sees the same
symbol and scripts/check_addends.py the same address. When OLD is an unreferenced
local data symbol already at the specified positive offset from NEW (including
another alias to NEW), keep it as a COFF label so objdiff infers NEW+offset.
This leaves the data, instruction and relocation bytes intact.
"""
import os
import re
import struct
import sys
from typing import Dict, List, Tuple


def layout(data: bytes) -> Tuple[int, int, int]:
    """(symbol table offset, number of symbols, size of a symbol record)."""
    sig1, sig2 = struct.unpack_from("<HH", data, 0)
    if sig1 == 0 and sig2 == 0xFFFF and len(data) >= 56:
        # ANON_OBJECT_HEADER_BIGOBJ: symbol table pointer and count at 48 and 52
        symptr, nsym = struct.unpack_from("<II", data, 48)
        return symptr, nsym, 20
    symptr, nsym = struct.unpack_from("<II", data, 8)
    return symptr, nsym, 18


def symbols(data: bytes) -> List[Tuple[int, str]]:
    """[(offset of the record, name)] for every symbol record (aux records skipped)."""
    symptr, nsym, recsize = layout(data)
    strtab = symptr + nsym * recsize
    out = []
    i = 0
    while i < nsym:
        o = symptr + i * recsize
        raw = data[o:o + 8]
        if raw[:4] == b"\0\0\0\0":
            (off,) = struct.unpack_from("<I", raw, 4)
            end = data.index(b"\0", strtab + off)
            name = data[strtab + off:end].decode("latin-1")
        else:
            name = raw.rstrip(b"\0").decode("latin-1")
        out.append((o, name))
        i += 1 + data[o + recsize - 1]
    return out


def rename(data: bytes, mapping: Dict[str, str], strict: bool = True) -> bytes:
    """Return a copy of the object with symbols renamed. With strict=False, names
    the object does not have are skipped instead of refused. When NEW is already
    present (and at most one of OLD/NEW is defined), relocations are retargeted."""
    symptr, nsym, recsize = layout(data)
    big = recsize == 20
    strtab = symptr + nsym * recsize
    (strsize,) = struct.unpack_from("<I", data, strtab)
    table = bytearray(data[strtab:strtab + strsize])
    out = bytearray(data[:strtab])
    names = symbols(data)
    by_name: Dict[str, List[int]] = {}
    for o, name in names:
        by_name.setdefault(name, []).append(o)
    present = set(by_name)
    # an alias the compiler already applied (OLD absent, NEW present, e.g. an LTCG
    # object that names the pooled zero ltcg_pool_0_0f itself) needs no rename
    mapping = {old: new for old, new in mapping.items() if old in present or new not in present}
    missing = sorted(set(mapping) - present)
    if not strict:
        mapping = {old: new for old, new in mapping.items() if old in present}
    elif missing:
        raise SystemExit(f"no symbol named {', '.join(missing)}")

    merges = {old: new for old, new in mapping.items() if new in present and new not in mapping and old != new}
    swaps: Dict[int, str] = {}
    if merges:
        if big:
            nsec, sechdr = struct.unpack_from("<I", out, 44)[0], 56
        else:
            nsec, sechdr = struct.unpack_from("<H", out, 2)[0], 20 + struct.unpack_from("<H", out, 16)[0]

        def section(o: int) -> int:
            return struct.unpack_from("<i" if big else "<h", out, o + 12)[0]

        def pick(name: str) -> Tuple[int, bool]:
            offs = [o for o in by_name[name] if out[o + recsize - 2] == 2] or by_name[name]
            defined = [o for o in offs if section(o) > 0]
            return (defined or offs)[0], bool(defined)

        def retarget(src_idx: int, dst_idx: int) -> None:
            for k in range(nsec):
                h = sechdr + 40 * k
                relptr, _, nrel = struct.unpack_from("<IIH", out, h + 24)
                flags = struct.unpack_from("<I", out, h + 36)[0]
                first = 0
                if nrel == 0xFFFF and flags & 0x01000000:
                    nrel, first = struct.unpack_from("<I", out, relptr)[0], 1
                for j in range(first, nrel):
                    r = relptr + 10 * j
                    typ = struct.unpack_from("<H", out, r + 8)[0]
                    if typ != 0x12 and struct.unpack_from("<I", out, r + 4)[0] == src_idx:
                        struct.pack_into("<I", out, r + 4, dst_idx)

        for old, new in merges.items():
            (oa, da), (ob, db) = pick(old), pick(new)
            if da and db:
                raise SystemExit(f"already a symbol: {new} (both {old} and {new} are defined)")
            ia, ib = (oa - symptr) // recsize, (ob - symptr) // recsize
            if da:
                retarget(ib, ia)
                swaps[oa], swaps[ob] = new, old
                # Later aliases of NEW must target the definition after the swap.
                by_name[new] = [oa]
            else:
                retarget(ia, ib)

    for o, name in names:
        if o in swaps:
            new = swaps[o]
        elif name in merges:
            continue
        else:
            new = mapping.get(name)
            if new is None:
                continue
        enc = new.encode("latin-1")
        if len(enc) <= 8:
            out[o:o + 8] = enc.ljust(8, b"\0")
        else:
            off = len(table)
            table += enc + b"\0"
            out[o:o + 8] = b"\0\0\0\0" + struct.pack("<I", off)
    struct.pack_into("<I", table, 0, len(table))
    return bytes(out) + bytes(table) + data[strtab + strsize:]


OFFSET = re.compile(r"^(.+?)([+-])0x([0-9A-Fa-f]+)$")


def shift_relocations(data: bytes, shifts: Dict[str, int]) -> bytes:
    """Return a copy of the object with an addend added to every relocation on the
    named symbols: shifts = {symbol name: addend}."""
    out = bytearray(data)
    symptr, nsym, recsize = layout(data)
    if recsize == 20:
        (nsec,) = struct.unpack_from("<I", data, 44)
        sechdr = 56
    else:
        (nsec,) = struct.unpack_from("<H", data, 2)
        sechdr = 20 + struct.unpack_from("<H", data, 16)[0]
    wanted = {(o - symptr) // recsize: shifts[name] for o, name in symbols(data) if name in shifts}
    for k in range(nsec):
        h = sechdr + 40 * k
        raw, relptr = struct.unpack_from("<II", data, h + 20)
        (nrel,) = struct.unpack_from("<H", data, h + 32)
        first = 0
        if nrel == 0xFFFF and struct.unpack_from("<I", data, h + 36)[0] & 0x01000000:
            nrel, first = struct.unpack_from("<I", data, relptr)[0], 1
        for j in range(first, nrel):
            r = relptr + 10 * j
            off, si, typ = struct.unpack_from("<IIH", data, r)
            add = wanted.get(si) if typ != 0x12 else None  # a PAIR's "symbol" is a displacement
            if not add:
                continue
            at = raw + off
            (word,) = struct.unpack_from(">I", out, at)
            if typ == 0x10:  # REFHI, followed by its PAIR
                pair = r + 10
                has_pair = j + 1 < nrel and struct.unpack_from("<H", data, pair + 8)[0] == 0x12
                low = struct.unpack_from("<I", data, pair + 4)[0] & 0xFFFF if has_pair else 0
                total = ((word & 0xFFFF) << 16) + (low - 0x10000 if low & 0x8000 else low) + add
                low = total & 0xFFFF
                high = ((total - (low - 0x10000 if low & 0x8000 else low)) >> 16) & 0xFFFF
                struct.pack_into(">I", out, at, (word & 0xFFFF0000) | high)
                if has_pair:
                    struct.pack_into("<I", out, pair + 4, low)
                elif low:
                    raise SystemExit(f"REFHI without a PAIR at {off:#x}: cannot carry the addend {add:#x}")
            elif typ == 0x11:  # REFLO
                struct.pack_into(">I", out, at, (word & 0xFFFF0000) | ((word + add) & 0xFFFF))
            elif typ == 0x2:  # ADDR32
                struct.pack_into(">I", out, at, (word + add) & 0xFFFFFFFF)
            else:
                raise SystemExit(f"relocation type {typ:#x} at {off:#x} cannot take an addend")
    return bytes(out)


def fold_offset_labels(data, aliases, shifts, layout, symbols):
    """Keep a local data label at BASE+offset (or BASE-offset) without giving it a separate objdiff symbol.

    Only unreferenced local labels inside the same initialized data section at the exact offset
    from their base symbol qualify. Positive offsets become COFF LABEL records; negative offsets
    (which sit before the anchor) move to IMAGE_SYM_ABSOLUTE (-1) so objdiff does not attribute
    anchor-relative negative accesses to a preceding local symbol. The data, instruction and
    relocation bytes stay intact.
    """
    symptr, _, recsize = layout(data)
    big = recsize == 20
    nsec = struct.unpack_from("<I" if big else "<H", data, 44 if big else 2)[0]
    sechdr = 56 if big else 20 + struct.unpack_from("<H", data, 16)[0]
    anchors = {}
    local_labels = []
    records = symbols(data)
    for record, name in records:
        value, sec = struct.unpack_from("<Ii" if big else "<Ih", data, record + 8)
        cls, aux = data[record + recsize - 2:record + recsize]
        if sec <= 0 or cls not in (2, 3):
            continue
        flags = struct.unpack_from("<I", data, sechdr + (sec - 1) * 40 + 36)[0]
        if not flags & 0x40:
            continue
        if name not in shifts:
            anchors.setdefault((aliases.get(name, name), sec), set()).add(value)
        elif cls == 3 and not aux and shifts[name] != 0:
            local_labels.append((record, name, sec, value))
    candidates = {}
    for record, name, sec, value in local_labels:
        bases = anchors.get((aliases[name], sec), set())
        if value - shifts[name] in bases:
            candidates[(record - symptr) // recsize] = (record, name)
    if not candidates:
        return data, set()

    for sec in range(nsec):
        header = sechdr + sec * 40
        relptr, _, count = struct.unpack_from("<IIH", data, header + 24)
        flags = struct.unpack_from("<I", data, header + 36)[0]
        first = 0
        if count == 0xFFFF and flags & 0x01000000:
            count, first = struct.unpack_from("<I", data, relptr)[0], 1
        for i in range(first, count):
            index, kind = struct.unpack_from("<IH", data, relptr + 10 * i + 4)
            if kind != 0x12:  # PAIR contains a displacement, not a symbol index.
                candidates.pop(index, None)

    out = bytearray(data)
    folded = {name for _, name in candidates.values()}
    # If the same name has multiple definitions, the alias must apply to all of them.
    for record, name in records:
        if (record - symptr) // recsize not in candidates:
            folded.discard(name)
    for record, name in candidates.values():
        if name in folded:
            if shifts[name] > 0:
                out[record + recsize - 2] = 6  # IMAGE_SYM_CLASS_LABEL
            else:
                struct.pack_into("<i" if big else "<h", out, record + 12, -1)  # IMAGE_SYM_ABSOLUTE
    return bytes(out), folded


def main(argv: List[str]) -> int:
    if len(argv) < 3 or any("=" not in a for a in argv[2:]):
        print(__doc__.split("\n\n")[0], file=sys.stderr)
        return 2
    src, dst = argv[0], argv[1]
    mapping = dict(a.split("=", 1) for a in argv[2:])
    with open(src, "rb") as f:
        data = f.read()
    try:
        shifts = {}
        for old, new in list(mapping.items()):
            m = OFFSET.match(new)
            if m:
                shifts[old] = int(m.group(3), 16) * (-1 if m.group(2) == "-" else 1)
                mapping[old] = m.group(1)
        if shifts:
            data, folded = fold_offset_labels(data, mapping, shifts, layout, symbols)
            for old in folded:
                del mapping[old], shifts[old]
            if shifts:
                data = shift_relocations(data, shifts)
        result = rename(data, mapping)
    except SystemExit as e:
        print(f"{src}: {e}", file=sys.stderr)
        return 1
    tmp = dst + ".tmp"
    with open(tmp, "wb") as f:
        f.write(result)
    os.replace(tmp, dst)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
