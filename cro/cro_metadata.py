"""Inventory the game RomFS CROs and inspect their on-disk metadata."""

import argparse
from collections import defaultdict
from hashlib import sha256
from pathlib import Path
import struct
import sys


# In header order starting at 0xb0. A stride of 1 denotes a byte span.
# The format leaves two table strides unspecified.
TABLES = (
    ("code", 1),
    ("data", 1),
    ("module_name", 1),
    ("segments", 12),
    ("named_exports", 8),
    ("indexed_exports", 4),
    ("export_strings", 1),
    ("export_tree", 8),
    ("import_modules", 20),
    ("import_patches", 12),
    ("named_imports", 8),
    ("indexed_imports", 8),
    ("anonymous_imports", 8),
    ("import_strings", 1),
    ("unknown_120", None),
    ("internal_patches", 12),
    ("unknown_130", None),
)
PATCH = struct.Struct("<IBBBBI")


class Cro:
    def __init__(self, path):
        self.path = path
        self.data = path.read_bytes()
        if len(self.data) < 0x138 or self.data[0x80:0x84] != b"CRO0":
            raise ValueError(f"{path}: invalid CRO0 header")
        size, self.bss_size = struct.unpack_from("<II", self.data, 0x90)
        if size != len(self.data):
            raise ValueError(f"{path}: header size {size} differs from file size")
        self.tables = dict(zip((name for name, _ in TABLES),
                               struct.iter_unpack("<II", self.data[0xb0:0x138])))
        for name, stride in TABLES:
            offset, count = self.tables[name]
            if offset + count * (stride or 0) > size:
                raise ValueError(f"{path}: {name} extends past end of file")
        self.segments = list(self.records("segments", "<III"))

    def records(self, table, fmt):
        offset, count = self.tables[table]
        size = struct.calcsize(fmt)
        return struct.iter_unpack(fmt, self.data[offset:offset + count * size])

    def string(self, table, offset):
        start, size = self.tables[table]
        if not start <= offset < start + size:
            raise ValueError(f"{self.path}: bad string offset {offset:#x} in {table}")
        end = self.data.index(b"\0", offset, start + size)
        return self.data[offset:end].decode("ascii")

    def named_exports(self):
        for name, tag in self.records("named_exports", "<II"):
            yield self.string("export_strings", name), tag

    def location(self, tag, *, symbol=False):
        index, displacement = tag & 0xf, tag >> 4
        if index >= len(self.segments):
            raise ValueError(f"{self.path}: invalid segment in tag {tag:#x}")
        base, _, kind = self.segments[index]
        mode = ""
        if symbol and kind == 0:
            mode = " Thumb" if displacement & 1 else " ARM"
            displacement &= ~1
        if self.path.suffix == ".crs":
            space = "VA"
        elif kind in (0, 1, 2):
            space = "file"
        else:
            return f"segment {index}+{displacement:#x}"
        return f"{space} {base + displacement:#010x}{mode} (segment {index}+{displacement:#x})"

    def section_hashes_match(self):
        code, _ = self.tables["code"]
        name, _ = self.tables["module_name"]
        data, size = self.tables["data"]
        ranges = ((0x80, code), (code, name), (name, data), (data, data + size))
        return all(sha256(self.data[start:end]).digest() == self.data[i * 32:(i + 1) * 32]
                   for i, (start, end) in enumerate(ranges))


def crr_hashes(path):
    data = path.read_bytes()
    if len(data) < 0x360 or data[:4] != b"CRR0":
        raise ValueError(f"{path}: invalid CRR0 header")
    size, = struct.unpack_from("<I", data, 0x344)
    offset, count = struct.unpack_from("<II", data, 0x350)
    if size != len(data) or offset < 0x360 or offset + count * 32 > size:
        raise ValueError(f"{path}: invalid CRR0 digest table bounds")
    return {data[pos:pos + 32]: i for i, pos in enumerate(range(offset, offset + count * 32, 32))}


def digest_index(cro, hashes):
    return hashes.get(sha256(cro.data[:0x80]).digest())


def module_group(stem):
    if stem.endswith("Test"):
        return "test"
    if stem.startswith("Debug") or stem == "FieldDebug":
        return "debug"
    return "other"


def inventory(romfs, hashes):
    paths = sorted(romfs.glob("*.cro"))
    if not paths:
        raise ValueError(f"{romfs}: no CRO files")
    header = ("module", "group", "file_bytes", "text_bytes", "named_exports",
              "named_imports", "import_patches", "internal_patches", "crr_index")
    print(*header, sep="\t")
    for path in paths:
        cro = Cro(path)
        index = digest_index(cro, hashes)
        if index is None or not cro.section_hashes_match():
            raise ValueError(f"{path}: CRO or CRR digest mismatch")
        text_bytes = sum(size for _, size, kind in cro.segments if kind == 0)
        counts = (cro.tables[column][1] for column in header[4:-1])
        print(path.name, module_group(path.stem), len(cro.data), text_bytes, *counts, index, sep="\t")


def patch_chain(cro, head):
    start, count = cro.tables["import_patches"]
    offset = head
    while start <= offset < start + count * PATCH.size and (offset - start) % PATCH.size == 0:
        tag, kind, last, _, _, addend = PATCH.unpack_from(cro.data, offset)
        yield offset, tag, kind, addend
        if last:
            return
        offset += PATCH.size
    raise ValueError(f"{cro.path}: invalid or unterminated import patch chain at {head:#x}")


def inspect(cro, static, hashes):
    print(f"{cro.path.name}: {len(cro.data)} bytes, BSS {cro.bss_size:#x}")
    name_offset, = struct.unpack_from("<I", cro.data, 0x84)
    print(f"Module name: {cro.string('module_name', name_offset)}")
    print(f"CRO digests match: {cro.section_hashes_match()}")
    index = digest_index(cro, hashes)
    print(f"CRR digest index: {index if index is not None else 'absent'}")
    for name, stride in TABLES:
        offset, count = cro.tables[name]
        units = "bytes" if stride == 1 else "records"
        print(f"  {name:18} {offset:#08x} {count:6} {units}")
    print("Segments")
    for i, (base, size, kind) in enumerate(cro.segments):
        print(f"  [{i}] base={base:#010x} size={size:#x} kind={kind}")
    print("Loader entry points")
    entries = ("nnroControlObject_", "OnLoad", "OnExit", "OnUnresolved")
    for entry, tag in zip(entries, struct.unpack_from("<4I", cro.data, 0xa0)):
        if tag != 0xffffffff:
            print(f"  {cro.location(tag, symbol=True)} {entry}")
    print("Named exports")
    for name, tag in cro.named_exports():
        print(f"  {cro.location(tag, symbol=True)} {name}")
    print("Named imports")
    static_exports = defaultdict(list)
    for name, tag in static.named_exports():
        static_exports[name].append(static.location(tag, symbol=True))
    for name_offset, head in cro.records("named_imports", "<II"):
        name = cro.string("import_strings", name_offset)
        locations = ", ".join(static_exports.get(name, ())) or "no static.crs match"
        print(f"  {name} [{locations}]")
        for offset, tag, kind, addend in patch_chain(cro, head):
            print(f"    patch {offset:#08x} → {cro.location(tag)}, type={kind} addend={addend:#x}")
    print("Internal relocations")
    for tag, kind, source, _, _, addend in cro.records("internal_patches", PATCH.format):
        print(f"  {cro.location(tag)} ← segment {source}+{addend:#x}, type={kind}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--romfs", type=Path, required=True)
    commands = parser.add_subparsers(dest="command", required=True)
    commands.add_parser("inventory", help="list and check all root CROs")
    inspect_parser = commands.add_parser("inspect", help="display one CRO or static.crs")
    inspect_parser.add_argument("module")
    args = parser.parse_args()
    try:
        hashes = crr_hashes(args.romfs / ".crr" / "static.crr")
        if args.command == "inventory":
            inventory(args.romfs, hashes)
        else:
            static = Cro(args.romfs / "static.crs")
            name = args.module
            if not name or Path(name).name != name:
                raise ValueError("supply a module basename or static.crs")
            if name != "static.crs" and not name.endswith(".cro"):
                name += ".cro"
            inspect(static if name == "static.crs" else Cro(args.romfs / name), static, hashes)
    except (OSError, ValueError, struct.error) as error:
        print(error, file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
