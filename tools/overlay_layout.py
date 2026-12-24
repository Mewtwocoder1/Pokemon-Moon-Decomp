"""Link checked C++ section ranges and typed container records for CRO overlays."""

import argparse
import csv
from functools import lru_cache
from hashlib import sha256
from pathlib import Path
import struct

from cpp_loader import write_branch_destination
from cpp_shared_literals import literal_encoding
from cro_layout import arm_switches
from cro_metadata import Cro, PATCH
from cro_registers import assign
from cro_sections import read_sections


def relative(word):
    """Return the relocation class and displacement for PC-relative ARM operations."""
    if word >> 28 < 15 and word & 0x0e000000 == 0x0a000000:
        return "branch", (((word & 0xffffff) ^ 0x800000) - 0x800000) * 4
    encoding = literal_encoding(word, True)
    if encoding:
        mask, scale = encoding
        return "pool", (word & mask) * scale * (1 if word & 0x800000 else -1)
    if word & 0x0fff0000 in (0x028f0000, 0x024f0000):
        count = ((word >> 8) & 15) * 2
        value = ((word & 255) * 0x100000001 >> count) & 0xffffffff
        return "address", value if word & 0x00800000 else -value
    return None, None


def relocate(image, offset, word, pc, target, scaled="-"):
    kind, _ = relative(word)
    if scaled != "-" and kind != "address":
        raise ValueError(f"unexpected address unit for {kind} at {pc:#x}")
    delta = target - pc - 8
    if kind == "branch":
        write_branch_destination(image, offset, word, pc, target)
    elif kind == "pool":
        mask, scale = literal_encoding(word, True)
        if delta % scale or abs(delta) // scale > mask:
            raise ValueError(f"literal out of range at {pc:#x}")
        bound = word & ~(mask | 0x800000)
        if delta >= 0:
            bound |= 0x800000
        struct.pack_into("<I", image, offset, bound | (abs(delta) // scale))
    elif kind == "address":
        if not word & 0x00800000:
            delta = -delta
        rotations = {"word": (15,), "quad": (14,), "block": (13,), "-": range(16)}
        for rotation in rotations[scaled]:
            value = ((delta * 0x100000001) >> (32 - rotation * 2)) & 0xffffffff
            if 0 <= delta <= 0xffffffff and value < 256:
                struct.pack_into("<I", image, offset, (word & ~0xfff) | rotation << 8 | value)
                break
        else:
            raise ValueError(f"invalid inline address at {pc:#x}")
    else:
        raise ValueError(f"unexpected relocation at {pc:#x}")


def fold_return(section, offset):
    """Relax a local conditional branch to a register restore and return.

    Both the condition and the full register list come from the same
    compiler function. The branch must target the return itself, without
    intervening cleanup, a link operation or any outstanding relocation.
    """
    if offset not in section.arm or offset in section.relocations:
        raise ValueError("expected a local branch")
    branch, = struct.unpack_from("<I", section.data, offset)
    kind, delta = relative(branch)
    if kind != "branch" or branch >> 28 >= 14 or branch & (1 << 24):
        raise ValueError("expected a conditional branch without link")
    target = offset + 8 + delta
    if target not in section.arm or target in section.relocations:
        raise ValueError("invalid shared epilogue")
    restore, = struct.unpack_from("<I", section.data, target)
    # An unconditional increment-after load from sp with writeback
    # must restore pc, with neither lr nor sp in the register list.
    if restore >> 16 != 0xe8bd or restore & 0xe000 != 0x8000:
        raise ValueError("expected an unconditional stack return")
    return struct.pack("<I", (branch & 0xf0000000) | (restore & 0x0fffffff))


def read_layout(path):
    with path.open() as stream:
        for row in csv.DictReader(stream, delimiter="\t"):
            yield (int(row["file"], 0), int(row["size"], 0), row["kind"], row["unit"],
                   row["section"], int(row["offset"], 0),
                   [int(x, 0) for x in row["targets"].split(",") if x and x != "-"],
                   row["registers"], row["address_unit"])


def pack(layout, directory):
    @lru_cache(None)
    def sections(unit):
        return read_sections(directory / "overlay" / (unit + ".o"))

    image = bytearray(128)
    missing = 0
    targets = []
    spans = {}
    for pc, size, kind, unit, name, offset, bindings, registers, address_unit in read_layout(layout):
        if pc != len(image) or size <= 0 or pc % 4 or size % 4:
            raise ValueError(f"invalid placement at {pc:#x}, expected {len(image):#x}")
        if (kind == "registers") != (registers != "-") or address_unit not in ("-", "word", "quad", "block"):
            raise ValueError(f"invalid register placement at {pc:#x}")
        if address_unit != "-" and (kind not in ("code", "registers") or size != 4 or not bindings):
            raise ValueError(f"unexpected address unit at {pc:#x}")
        if kind == "missing":
            missing += size
            data = bytes(size)
        elif kind == "provider":
            data = (directory / "cpp" / (unit + ".bin")).read_bytes()
        elif kind in ("alignment", "padding"):
            data = bytes([204 if kind == "padding" else 0]) * size
        else:
            section = sections(unit)[name]
            data = bytearray(section.data[offset:offset + size])
            if kind == "fold-return":
                data = fold_return(section, offset)
            elif kind == "registers":
                if size != 4 or offset not in section.arm or offset in section.relocations:
                    raise ValueError(f"invalid compiler register site at {pc:#x}")
                word, = struct.unpack("<I", data)
                word = assign(word, registers)
                data = bytearray(struct.pack("<I", word))
                fixup, _ = relative(word)
                if fixup:
                    if not bindings:
                        raise ValueError(f"missing {fixup} binding at {pc:#x}")
                    target = bindings.pop(0)
                    relocate(data, 0, word, pc, target, address_unit)
                    targets.append((pc, fixup, target))
            elif kind == "code":
                for i in range(0, size, 4):
                    if offset + i not in section.arm:
                        raise ValueError(f"non-ARM provider at {pc+i:#x}")
                    word, = struct.unpack_from("<I", data, i)
                    fixup, _ = relative(word)
                    reloc = section.relocations.get(offset + i)
                    if reloc is not None and (fixup != "branch" or reloc not in (28, 29)):
                        raise ValueError(f"unhandled compiler relocation at {pc+i:#x}")
                    if fixup:
                        if not bindings:
                            raise ValueError(f"missing {fixup} binding at {pc+i:#x}")
                        target = bindings.pop(0)
                        relocate(data, i, word, pc + i, target, address_unit)
                        targets.append((pc+i, fixup, target))
            elif (kind not in ("header", "synthetic-pool", "raw-rodata-blob", "module",
                               "import_patches", "imports", "internal_patches", "data")
                  or not name.startswith(".rodata.") or section.arm or section.relocations):
                raise ValueError(f"invalid data section at {pc:#x}")
        if len(data) != size or bindings:
            raise ValueError(f"size or relocation mismatch at {pc:#x}")
        image.extend(data)
        spans.update(dict.fromkeys(range(pc, pc + size, 4), kind))
    if missing:
        raise ValueError(f"{missing:,} unprovided bytes in {layout}")
    if image[128:132] != b"CRO0" or len(image) != struct.unpack_from("<I", image, 144)[0]:
        raise ValueError("invalid CRO extent")
    for pc, kind, dest in targets:
        valid = ("code", "fold-return", "registers", "provider") if kind == "branch" else ("synthetic-pool", "provider")
        if dest % 4 or spans.get(dest) not in valid:
            raise ValueError(f"invalid {kind} destination at {pc:#x}: {dest:#x}")
    code, = struct.unpack_from("<I", image, 0xb0)
    module, = struct.unpack_from("<I", image, 0xc0)
    data, size = struct.unpack_from("<II", image, 0xb8)
    for i, (start, end) in enumerate(((128, code), (code, module), (module, data), (data, data+size))):
        image[32*i:32*i+32] = sha256(image[start:end]).digest()
    return image


def verify(image, reference):
    built, original = Cro(image), Cro(reference)
    if not built.section_hashes_match() or built.segments != original.segments:
        raise ValueError("section digests or segment layout differ")
    patches = 0
    for name in ("import_patches", "internal_patches"):
        records = list(built.records(name, PATCH.format))
        if records != list(original.records(name, PATCH.format)):
            raise ValueError(f"{name} differ")
        patches += len(records)
    tables = arm_switches(built)
    if tables != arm_switches(original) or not all(tables.values()):
        raise ValueError("switch destinations differ")
    if built.data != original.data:
        raise ValueError(f"{image.name} differs")
    print(f"{image.name} matches {len(built.data):,} bytes, {len(tables)} tables, "
          f"{sum(map(len, tables.values()))} destinations, {patches:,} patches")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("image", type=Path)
    action = parser.add_mutually_exclusive_group(required=True)
    action.add_argument("--layout", type=Path)
    action.add_argument("--reference", type=Path)
    args = parser.parse_args()
    if args.layout:
        args.image.write_bytes(pack(args.layout, args.image.parent))
    else:
        verify(args.image, args.reference)
