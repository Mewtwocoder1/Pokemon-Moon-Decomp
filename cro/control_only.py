"""Build a loader-control-only CRO from compiled code and container records."""

import argparse
from hashlib import sha256
from pathlib import Path
import struct

from cpp_loader import CONTROL_CASES, CONTROL_LITERALS, CONTROL_SIZE
from cro_metadata import PATCH, TABLES


TEXT_START = 0x180
NAME_START = 0x1000
FILE_SIZE = 0x2000
EXPORT_NAME = b"nnroControlObject_\0"


def append_words(image, *values):
    image.extend(struct.pack(f"<{len(values)}I", *values))


def align_word(image):
    image.extend(bytes(-len(image) % 4))


def pack(module, code):
    if len(code) != CONTROL_SIZE:
        raise ValueError(f"expected a {CONTROL_SIZE:#x}-byte loader-control section")

    name = module.encode("ascii") + b"\0"
    image = bytearray(TEXT_START)
    image.extend(code)
    image.extend(bytes(NAME_START - len(image)))

    image.extend(name)
    align_word(image)
    segments = len(image)
    image.extend(bytes(5 * 12))

    named_exports = len(image)
    append_words(image, 0, 0)  # Name offset is assigned after the export tree.
    export_tree = len(image)
    image.extend(struct.pack("<8H", 0xffff, 1, 0, 0, 0, 0x8000, 0x8001, 0))
    export_strings = len(image)
    struct.pack_into("<I", image, named_exports, export_strings)
    image.extend(EXPORT_NAME)
    empty_import_tables = len(image)
    align_word(image)
    internal_patches = len(image)

    patches = [
        (CONTROL_LITERALS["cro_loader_state"], 2, 0),
        *((slot, 0, target) for slot, target in CONTROL_CASES.items()),
        (CONTROL_LITERALS["cro_loader_pair_a_start"], 0, len(code)),
        (CONTROL_LITERALS["cro_loader_pair_a_end"], 0, len(code)),
        (CONTROL_LITERALS["cro_loader_pair_b_start"], 1, 0),
        (CONTROL_LITERALS["cro_loader_pair_b_end"], 1, 0),
    ]
    for slot, source_segment, addend in patches:
        # Segment zero is the text segment. The loader applies R_ARM_ABS32.
        image.extend(PATCH.pack(slot << 4, 2, source_segment, 0, 0, addend))

    data = len(image)
    append_words(image, 0)
    data_end = len(image)
    image.extend(b"\xcc" * (FILE_SIZE - data_end))

    struct.pack_into("<9I", image, segments, TEXT_START, len(code), 0,
                     NAME_START, 0, 1, data, data_end - data, 2)

    struct.pack_into("<4s11I", image, 0x80, b"CRO0", NAME_START, 0, 0,
                     FILE_SIZE, 0x20, 0, 0, 0, 0xffffffff, 0xffffffff, 0xffffffff)
    tables = {
        "code": (TEXT_START, NAME_START - TEXT_START),
        "data": (data, data_end - data),
        "module_name": (NAME_START, len(name)),
        "segments": (segments, 5),
        "named_exports": (named_exports, 1),
        "indexed_exports": (export_strings, 0),
        "export_strings": (export_strings, len(EXPORT_NAME)),
        "export_tree": (export_tree, 2),
        "import_modules": (empty_import_tables, 0),
        "import_patches": (empty_import_tables, 0),
        "named_imports": (empty_import_tables, 0),
        "indexed_imports": (empty_import_tables, 0),
        "anonymous_imports": (empty_import_tables, 0),
        "import_strings": (internal_patches, 0),
        "unknown_120": (internal_patches, 0),
        "internal_patches": (internal_patches, len(patches)),
        "unknown_130": (internal_patches, 0),
    }
    for index, (name, _) in enumerate(TABLES):
        struct.pack_into("<2I", image, 0xb0 + index * 8, *tables[name])

    spans = ((0x80, TEXT_START), (TEXT_START, NAME_START), (NAME_START, data), (data, data_end))
    for index, (start, end) in enumerate(spans):
        image[index * 32:(index + 1) * 32] = sha256(image[start:end]).digest()
    return image


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("module")
    parser.add_argument("code", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    args.output.write_bytes(pack(args.module, args.code.read_bytes()))


if __name__ == "__main__":
    main()
