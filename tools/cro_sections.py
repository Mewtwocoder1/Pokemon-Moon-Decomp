"""Read ARM compiler sections, mapping symbols and relocation types together."""

from collections import defaultdict
from dataclasses import dataclass
import re
import struct


@dataclass
class Section:
    data: bytes
    arm: set
    relocations: dict


def read_sections(path):
    """Read little-endian ARM ELF32 relocatable objects from the project toolchain."""
    obj = path.read_bytes()
    if obj[:6] != b"\x7fELF\x01\x01" or struct.unpack_from("<HH", obj, 16) != (1, 40):
        raise ValueError(f"{path} is not an ARM object")
    start, = struct.unpack_from("<I", obj, 32)
    stride, count, names = struct.unpack_from("<HHH", obj, 46)
    headers = [struct.unpack_from("<10I", obj, start + i * stride) for i in range(count)]

    def contents(index):
        offset, size = headers[index][4:6]
        if offset + size > len(obj):
            raise ValueError(f"truncated section in {path}")
        return obj[offset:offset + size]

    def string(table, offset):
        return table[offset:table.index(0, offset)].decode("ascii")

    sections = contents(names)
    mappings = defaultdict(list)
    relocations = defaultdict(dict)
    for index, header in enumerate(headers):
        kind = header[1]
        if kind == 2:  # SHT_SYMTAB
            strings = contents(header[6])
            for name, value, _, info, _, section in struct.iter_unpack("<IIIBBH", contents(index)):
                if info == 0 and strings[name:name+1] == b"$":
                    symbol = string(strings, name)
                    if re.fullmatch(r"\$[adt](?:\..*)?", symbol):
                        mappings[section].append((value, symbol[1]))
        elif kind == 9:  # SHT_REL
            for offset, info in struct.iter_unpack("<II", contents(index)):
                relocations[header[7]][offset] = info & 255
        elif kind == 4:
            raise ValueError(f"unexpected RELA relocations in {path}")

    result = {}
    for index, header in enumerate(headers):
        if header[1] != 1 or not header[5]:
            continue
        name = string(sections, header[0])
        if not name.startswith(("i.", ".rodata.")):
            continue
        data = contents(index)
        offsets = set()
        markers = sorted(mappings[index]) + [(len(data), "d")]
        for (begin, mode), (end, _) in zip(markers, markers[1:]):
            if mode == "a" and header[2] & 4:
                if begin % 4 or end % 4 or end > len(data):
                    raise ValueError(f"invalid ARM mapping in {path}:{name}")
                offsets.update(range(begin, end, 4))
        if name in result:
            raise ValueError(f"duplicate compiler section in {path}: {name}")
        result[name] = Section(data, offsets, relocations[index])
    return result
