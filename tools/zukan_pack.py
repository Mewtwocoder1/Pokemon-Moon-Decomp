"""Build the Zukan container around linked or manifest-packed text."""

import argparse
from hashlib import sha256
from pathlib import Path
import struct

from cro_metadata import PATCH, TABLES


TEXT = 0x180
END = 0x2fbf8
RODATA = 0x30000
MODULE = 0x35000
SIZE = 0x49000
CONTROL = 0x2f084


def pack(code, read_only_data, module, import_patches, imports, internal_patches, initialized_data):
    if len(code) != END or any(code[:TEXT]):
        raise ValueError("expected Zukan text with reserved header space")
    image = bytearray(code)
    sections = (
        ("read-only data", RODATA, 0x4514, read_only_data),
        ("module records", MODULE, 0x98, module),
        ("import patches", 0x35098, 1240 * PATCH.size, import_patches),
        ("imports", 0x38ab8, 0x72c4, imports),
        ("internal patches", 0x3fd7c, 1469 * PATCH.size, internal_patches),
        ("initialized data", 0x44258, 0x40cc, initialized_data),
    )
    for name, offset, size, data in sections:
        if len(data) != size:
            raise ValueError(f"Zukan {name} has size {len(data):#x}, expected {size:#x}")
        image.extend(bytes(offset - len(image)))
        image.extend(data)
    data_end = len(image)
    image.extend(b"\xcc" * (SIZE - data_end))

    struct.pack_into("<4s11I", image, 0x80, b"CRO0", MODULE, 0, 0, SIZE, 0x40, 0, 0,
                     (CONTROL - TEXT) << 4, 0xffffffff, 0xffffffff, 0xffffffff)
    tables = {
        "code": (TEXT, MODULE - TEXT),
        "data": (0x44258, len(initialized_data)),
        "module_name": (MODULE, len(b"Zukan\0")),
        "segments": (MODULE + 8, 5),
        "named_exports": (MODULE + 0x44, 1),
        "indexed_exports": (MODULE + 0x5c, 0),
        "export_strings": (MODULE + 0x5c, 0x13),
        "export_tree": (MODULE + 0x4c, 2),
        "import_modules": (MODULE + 0x70, 2),
        "import_patches": (0x35098, len(import_patches) // PATCH.size),
        "named_imports": (0x38ab8, 461),
        "indexed_imports": (0x39920, 0),
        "anonymous_imports": (0x39920, 17),
        "import_strings": (0x399a8, 0x63d1),
        "unknown_120": (0x3fd7c, 0),
        "internal_patches": (0x3fd7c, len(internal_patches) // PATCH.size),
        "unknown_130": (0x3fd7c, 0),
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
