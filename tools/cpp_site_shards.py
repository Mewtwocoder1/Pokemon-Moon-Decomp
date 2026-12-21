"""Maintain one build-local TSV per compiler placement for incremental packing."""

import argparse
import csv
import io
from pathlib import Path
import re
import tempfile


def replace_file(path, content):
    try:
        if path.read_bytes() == content:
            return
    except FileNotFoundError:
        pass
    with tempfile.NamedTemporaryFile(dir=path.parent, delete=False) as stream:
        temporary = Path(stream.name)
        stream.write(content)
    temporary.replace(path)


def update_sites(manifest, index, function=None):
    directory = index.parent
    directory.mkdir(parents=True, exist_ok=True)
    names = set()
    with manifest.open(newline="") as stream:
        rows = csv.reader(stream, delimiter="\t")
        header = next(rows)
        column = header.index("function")
        for row in rows:
            if not row:
                continue
            name = row[column]
            if not re.fullmatch(r"\w+", name, re.ASCII) or name in names:
                raise ValueError(f"invalid or duplicate placement name: {name}")
            names.add(name)
            if function is not None and name != function:
                continue
            output = io.StringIO(newline="")
            writer = csv.writer(output, delimiter="\t", lineterminator="\n")
            writer.writerow(header)
            writer.writerow(row)
            replace_file(directory / f"{name}.tsv", output.getvalue().encode())

    if function is not None:
        if function not in names:
            raise ValueError(f"placement {function} is missing from {manifest}")
        return

    # Removed placements must not leave a usable stale manifest row.
    for path in directory.glob("*.tsv"):
        if path.stem not in names:
            path.unlink()
    # GNU make restarts after remaking this included index. All changed
    # row files exist before it evaluates the individual binary targets.
    index.write_text("# Compiler placement rows are current.\n")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("manifest", type=Path)
    parser.add_argument("index", type=Path)
    parser.add_argument("--function")
    args = parser.parse_args()
    update_sites(args.manifest, args.index, args.function)


if __name__ == "__main__":
    main()
