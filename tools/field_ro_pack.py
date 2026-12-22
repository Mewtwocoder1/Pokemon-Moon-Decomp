"""Build the FieldRo container around linked or manifest-packed text."""

import argparse
from hashlib import sha256
from pathlib import Path
import struct

from cro_metadata import PATCH, TABLES


TEXT = 0x180
END = 0xca540
RODATA = 0xcb000
MODULE = 0xd5000
SIZE = 0x10a000
CONTROL = 0xc9350


def pack(code, read_only_data, module, import_patches, imports, internal_patches, initialized_data):
    if len(code) != END or any(code[:TEXT]):
        raise ValueError("expected FieldRo text with reserved header space")
    image = bytearray(code)
    sections = (
        ("read-only data", RODATA, 0x9954, read_only_data),
        ("module records", MODULE, 0x19c, module),
        ("import patches", 0xd519c, 5505 * PATCH.size, import_patches),
        ("imports", 0xe53a8, 0x1405c, imports),
        ("internal patches", 0xf9404, 5560 * PATCH.size, internal_patches),
        ("initialized data", 0x1098a4, 0x6d4, initialized_data),
    )
    for name, offset, size, data in sections:
        if len(data) != size:
            raise ValueError(f"FieldRo {name} has size {len(data):#x}, expected {size:#x}")
        image.extend(bytes(offset - len(image)))
        image.extend(data)
    data_end = len(image)
    image.extend(b"\xcc" * (SIZE - data_end))

    struct.pack_into("<4s11I", image, 0x80, b"CRO0", MODULE, 0, 0, SIZE, 0x118, 0, 0,
                     (CONTROL - TEXT) << 4, 0xffffffff, 0xffffffff, 0xffffffff)
    tables = {
        "code": (TEXT, MODULE - TEXT),
        "data": (0x1098a4, len(initialized_data)),
        "module_name": (MODULE, len(b"FieldRo\0")),
        "segments": (MODULE + 8, 5),
        "named_exports": (MODULE + 0x44, 3),
        "indexed_exports": (MODULE + 0x74, 0),
        "export_strings": (MODULE + 0x74, 0x4c),
        "export_tree": (MODULE + 0x5c, 3),
        "import_modules": (MODULE + 0xc0, 11),
        "import_patches": (0xd519c, len(import_patches) // PATCH.size),
        "named_imports": (0xe53a8, 1151),
        "indexed_imports": (0xe77a0, 0),
        "anonymous_imports": (0xe77a0, 42),
        "import_strings": (0xe78f0, 0x11b14),
        "unknown_120": (0xf9404, 0),
        "internal_patches": (0xf9404, len(internal_patches) // PATCH.size),
        "unknown_130": (0xf9404, 0),
    }
    for index, (name, _) in enumerate(TABLES):
        struct.pack_into("<II", image, 0xb0 + index * 8, *tables[name])
    spans = ((0x80, TEXT), (TEXT, MODULE), (MODULE, tables["data"][0]),
             (tables["data"][0], data_end))
    for index, (start, end) in enumerate(spans):
        image[index * 32:(index + 1) * 32] = sha256(image[start:end]).digest()
    return image


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("sections", type=Path, nargs=7)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    args.output.write_bytes(pack(*(path.read_bytes() for path in args.sections)))
