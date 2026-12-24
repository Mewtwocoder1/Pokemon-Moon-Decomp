"""Join checked ARMCC ranges while retaining their ELF relocation records."""

import csv

from cro_sections import read_sections


def join(path, function, prefix, obj, extract):
    sections = read_sections(obj)
    sources = {}
    image = bytearray()
    relocations = {}
    with path.open() as stream:
        for row in csv.DictReader(stream, delimiter="\t"):
            if row["function"] != function:
                continue
            name = "i." + row["section"]
            start = int(row["offset"], 0)
            length = int(row["size"], 0)
            end = start + length
            section = sections[name]
            if (start < 0 or start % 4 or length <= 0 or length % 4 or end > len(section.data)
                    or any(i not in section.arm for i in range(start, end, 4))):
                raise ValueError(f"invalid ARM window in {name} for {function}")
            if name not in sources:
                sources[name] = extract(prefix, obj, name)
            data, relocs = sources[name]
            for offset, reloc in relocs.items():
                if start <= offset < end:
                    relocations[len(image) + offset - start] = reloc
            image.extend(data[start:end])
    if not image:
        raise ValueError(f"missing compiler windows for {function}")
    return image, relocations
