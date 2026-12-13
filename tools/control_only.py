"""Build a CRO with one loader-control export from compiled code and metadata."""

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


def pack(module, code, *, code_prefix=b"", imports=(), data_size=4,
         data_patches=(), initializer=None):
    if len(code) != CONTROL_SIZE:
        raise ValueError(f"expected a {CONTROL_SIZE:#x}-byte loader-control section")

    name = module.encode("ascii") + b"\0"
    image = bytearray(TEXT_START)
    image.extend(code_prefix)
    control = len(code_prefix)
    image.extend(code)
    callback_list = len(image) - TEXT_START
    if initializer is not None:
        append_words(image, 0)
    text_size = len(image) - TEXT_START
    image.extend(bytes(NAME_START - len(image)))

    image.extend(name)
    align_word(image)
    segments = len(image)
    image.extend(bytes(5 * 12))

    named_exports = len(image)
    append_words(image, 0, control << 4)
    export_tree = len(image)
    image.extend(struct.pack("<8H", 0xffff, 1, 0, 0, 0, 0x8000, 0x8001, 0))
    export_strings = len(image)
    struct.pack_into("<I", image, named_exports, export_strings)
    image.extend(EXPORT_NAME)
    export_strings_end = len(image)
    align_word(image)
    import_patches = len(image)
    for _, slot in imports:
        # A named import has one R_ARM_ABS32 patch, with the end-of-chain flag set.
        image.extend(PATCH.pack((slot - TEXT_START) << 4, 2, 1, 0, 0, 0))

    named_imports = len(image)
    import_strings = named_imports + 8 * len(imports)
    strings = bytearray()
    for index, (import_name, _) in enumerate(imports):
        append_words(image, import_strings + len(strings), import_patches + PATCH.size * index)
        strings.extend(import_name.encode("ascii") + b"\0")
    image.extend(strings)
    align_word(image)
    internal_patches = len(image)

    patches = [
        *((slot - TEXT_START, 2, target) for slot, target in data_patches),
        (control + CONTROL_LITERALS["cro_loader_state"], 2, 4 if initializer is not None else 0),
    ]
    if initializer is not None:
        patches.append((callback_list, 0, initializer - TEXT_START))
    patches.extend([
        *((control + slot, 0, control + target) for slot, target in CONTROL_CASES.items()),
        (control + CONTROL_LITERALS["cro_loader_pair_a_start"], 0, callback_list),
        (control + CONTROL_LITERALS["cro_loader_pair_a_end"], 0, text_size),
        (control + CONTROL_LITERALS["cro_loader_pair_b_start"], 1, 0),
        (control + CONTROL_LITERALS["cro_loader_pair_b_end"], 1, 0),
    ])
    for slot, source_segment, addend in patches:
        # Segment zero is the text segment. The loader applies R_ARM_ABS32.
        image.extend(PATCH.pack(slot << 4, 2, source_segment, 0, 0, addend))

    data = len(image)
    image.extend(bytes(data_size))
    data_end = len(image)
    image.extend(b"\xcc" * (FILE_SIZE - data_end))

    struct.pack_into("<9I", image, segments, TEXT_START, text_size, 0,
                     NAME_START, 0, 1, data, data_end - data, 2)

    struct.pack_into("<4s11I", image, 0x80, b"CRO0", NAME_START, 0, 0,
                     FILE_SIZE, 0x20, 0, 0, control << 4, 0xffffffff, 0xffffffff, 0xffffffff)
    # Empty import tables point at the end of the export names before alignment.
    import_table_offsets = ((import_patches, named_imports, import_strings) if imports
                            else (export_strings_end,) * 3)
    import_modules_at, named_imports_at, other_imports_at = import_table_offsets
    tables = {
        "code": (TEXT_START, NAME_START - TEXT_START),
        "data": (data, data_end - data),
        "module_name": (NAME_START, len(name)),
        "segments": (segments, 5),
        "named_exports": (named_exports, 1),
        "indexed_exports": (export_strings, 0),
        "export_strings": (export_strings, len(EXPORT_NAME)),
        "export_tree": (export_tree, 2),
        "import_modules": (import_modules_at, 0),
        "import_patches": (import_modules_at, len(imports)),
        "named_imports": (named_imports_at, len(imports)),
        "indexed_imports": (other_imports_at, 0),
        "anonymous_imports": (other_imports_at, 0),
        "import_strings": (import_strings, len(strings)),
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
