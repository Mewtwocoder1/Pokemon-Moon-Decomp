"""Look up named text exports in this image's RomFS static.crs."""

import argparse
from pathlib import Path
import struct
import subprocess

PROJECT = Path(__file__).resolve().parents[1]
ROMFS_LEVEL3 = 0x639000


def text_exports(image):
    if image.name == "static.crs":
        crs = image.read_bytes()
    else:
        with image.open("rb") as stream:
            stream.seek(ROMFS_LEVEL3)
            header = struct.unpack("<10I", stream.read(40))
            file_table = ROMFS_LEVEL3 + header[7]
            # The root directory's first-file index is at offset 0x0c.
            stream.seek(ROMFS_LEVEL3 + header[3] + 12)
            index, = struct.unpack("<I", stream.read(4))
            while index != 0xffffffff:
                stream.seek(file_table + index)
                parent, index, offset, size, _, length = struct.unpack("<IIQQII", stream.read(32))
                if parent == 0 and stream.read(length).decode("utf-16-le") == "static.crs":
                    stream.seek(ROMFS_LEVEL3 + header[9] + offset)
                    crs = stream.read(size)
                    break
            else:
                raise ValueError("static.crs missing from the root of the target RomFS")

    if crs[0x80:0x84] != b"CRO0":
        raise ValueError("invalid static.crs header")
    segments, count = struct.unpack_from("<II", crs, 0xc8)
    table, entries = struct.unpack_from("<II", crs, 0xd0)
    for i in range(entries):
        name, packed = struct.unpack_from("<II", crs, table + 8 * i)
        segment = packed & 15
        if segment >= count:
            raise ValueError("invalid export segment")
        base, size, kind = struct.unpack_from("<III", crs, segments + 12 * segment)
        offset = packed >> 4
        if kind == 0 and (offset & ~1) < size:
            yield base + offset, crs[name:crs.index(0, name)].decode("ascii")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("query", help="part of a demangled name or a hexadecimal VA")
    query = parser.parse_args().query
    entries = sorted(text_exports(PROJECT / "dump" / "content0.game" / "romfs" / "static.crs"))
    names = subprocess.run(["c++filt"], text=True, check=True, capture_output=True,
                           input="\n".join(name for _, name in entries) + "\n").stdout.splitlines()
    address = int(query, 16) if query.startswith("0x") else None
    for (entry, _), name in zip(entries, names):
        if query in name or address in (entry, entry & ~1):
            print(f"0x{entry & ~1:08x} {'Thumb' if entry & 1 else 'ARM':5} {name}")
