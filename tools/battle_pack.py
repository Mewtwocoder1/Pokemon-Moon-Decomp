"""Pack the Battle CRO header and metadata around the linked code range."""

import argparse
from hashlib import sha256
from pathlib import Path
import struct

from cro_metadata import PATCH, TABLES


TEXT_START = 0x180
TEXT_END = 0xf7d44
READ_ONLY_START = 0xf8000
READ_ONLY_SIZE = 0xe404
MODULE_START = 0x107000
FILE_SIZE = 0x137000
CONTROL_OFFSET = 0xf680c


def pack(linked_code, read_only_data, module, import_patches, imports, internal_patches, initialized_data):
    if len(linked_code) != TEXT_END or any(linked_code[:TEXT_START]):
        raise ValueError("expected the Battle executable segment preceded by reserved CRO header space")
    if len(read_only_data) != READ_ONLY_SIZE:
        raise ValueError(f"Battle read-only segment has size {len(read_only_data):#x}, "
                         f"expected {READ_ONLY_SIZE:#x}")

    sections = (
        ("module records", module, 0x138),
        ("import patches", import_patches, 2842 * PATCH.size),
        ("import records", imports, 0xdffc),
        ("internal patches", internal_patches, 8125 * PATCH.size),
        ("initialized data", initialized_data, 0xd34),
    )
    image = bytearray(linked_code)
    image.extend(bytes(READ_ONLY_START - len(image)))
    image.extend(read_only_data)
    image.extend(bytes(MODULE_START - len(image)))
    positions = {}
    for name, section, extent in sections:
        if len(section) != extent:
            raise ValueError(f"Battle {name} has size {len(section):#x}, expected {extent:#x}")
        positions[name] = len(image)
        image.extend(section)

    import_start = positions["import records"]
    internal_start = positions["internal patches"]
    data_start = positions["initialized data"]
    data_end = len(image)
    image.extend(b"\xcc" * (FILE_SIZE - data_end))

    control_tag = (CONTROL_OFFSET - TEXT_START) << 4
    struct.pack_into("<4s11I", image, 0x80, b"CRO0", MODULE_START, 0, 0,
                     FILE_SIZE, 0xbacc, 0, 0, control_tag, 0xffffffff, 0xffffffff, 0xffffffff)
    tables = {
        "code": (TEXT_START, MODULE_START - TEXT_START),
        "data": (data_start, len(initialized_data)),
        "module_name": (MODULE_START, len(b"Battle\0")),
        "segments": (MODULE_START + 0x8, 5),
        "named_exports": (MODULE_START + 0x44, 3),
        "indexed_exports": (MODULE_START + 0x74, 0),
        "export_strings": (MODULE_START + 0x74, 0x4c),
        "export_tree": (MODULE_START + 0x5c, 3),
        "import_modules": (MODULE_START + 0xc0, 6),
        "import_patches": (positions["import patches"], len(import_patches) // PATCH.size),
        "named_imports": (import_start, 879),
        "indexed_imports": (import_start + 0x1b78, 0),
        "anonymous_imports": (import_start + 0x1b78, 174),
        "import_strings": (import_start + 0x20e8, 0xbf14),
        "unknown_120": (internal_start, 0),
        "internal_patches": (internal_start, len(internal_patches) // PATCH.size),
        "unknown_130": (internal_start, 0),
    }
    for index, (name, _) in enumerate(TABLES):
        struct.pack_into("<2I", image, 0xb0 + index * 8, *tables[name])

    spans = ((0x80, TEXT_START), (TEXT_START, MODULE_START),
             (MODULE_START, data_start), (data_start, data_end))
    for index, (start, end) in enumerate(spans):
        image[index * 32:(index + 1) * 32] = sha256(image[start:end]).digest()
    return image


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("linked_code", type=Path)
    parser.add_argument("read_only_data", type=Path)
    parser.add_argument("module", type=Path)
    parser.add_argument("import_patches", type=Path)
    parser.add_argument("imports", type=Path)
    parser.add_argument("internal_patches", type=Path)
    parser.add_argument("initialized_data", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    inputs = (args.linked_code, args.read_only_data, args.module, args.import_patches, args.imports,
              args.internal_patches, args.initialized_data)
    args.output.write_bytes(pack(*(path.read_bytes() for path in inputs)))


if __name__ == "__main__":
    main()
