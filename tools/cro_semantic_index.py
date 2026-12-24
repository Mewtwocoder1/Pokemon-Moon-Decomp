"""Build an evidence-only cross-CRO index from verified images and loader records."""

import argparse
from collections import defaultdict
import csv
from hashlib import sha256
from pathlib import Path
import re
import shlex
import sqlite3
import struct
import subprocess
import tempfile

from cro_layout import arm_switches
from cro_metadata import Cro, PATCH, crr_hashes, digest_index, patch_chain


CRO = Path("cro")
ANCHORS = ("cro/overlay_queue.tsv", "cro/OVERLAY_VERIFICATION.md",
           "cro/overlay_profiles.tsv", "docs/COMPILER_EVIDENCE.md")
ARTIFACTS = ("synthetic-pool", "raw-rodata-blob")
EXPECTED = (115, 8458240, 986, 8851, 39576, 50305)

SCHEMA = """
CREATE TABLE checkpoint(key TEXT PRIMARY KEY, value TEXT);
CREATE TABLE files(path TEXT PRIMARY KEY, sha256 TEXT, bytes INTEGER);
CREATE TABLE modules(module TEXT PRIMARY KEY, bytes INTEGER, sha256 TEXT, crr_index INTEGER);
CREATE TABLE segments(module TEXT, segment INTEGER, base INTEGER, extent INTEGER,
                      kind INTEGER, PRIMARY KEY(module,segment));
CREATE TABLE exports(module TEXT, name TEXT, tag INTEGER, address INTEGER,
                     space TEXT, mode TEXT, PRIMARY KEY(module,name));
CREATE TABLE loader_entries(module TEXT, role TEXT, tag INTEGER, file_offset INTEGER,
                            PRIMARY KEY(module,role));
CREATE TABLE imports(module TEXT, record INTEGER, kind TEXT, name TEXT,
                     target_module TEXT, target_tag INTEGER, head INTEGER,
                     PRIMARY KEY(module,record));
CREATE TABLE patches(module TEXT, record INTEGER, kind TEXT, slot_tag INTEGER,
                     slot INTEGER, relocation INTEGER, source_or_last INTEGER,
                     status INTEGER, reserved INTEGER, addend INTEGER, import_record INTEGER,
                     target_module TEXT, target_segment INTEGER, displacement INTEGER,
                     space TEXT, target INTEGER, PRIMARY KEY(module,record));
CREATE INDEX patch_targets ON patches(target_module,target_segment,displacement);
CREATE UNIQUE INDEX patch_slots ON patches(module,slot);
CREATE TABLE switches(module TEXT, dispatch INTEGER, case_count INTEGER, signature TEXT,
                      PRIMARY KEY(module,dispatch));
CREATE TABLE cases(module TEXT, dispatch INTEGER, ordinal INTEGER, slot INTEGER,
                   destination INTEGER, PRIMARY KEY(module,dispatch,ordinal));
CREATE TABLE typeinfo(module TEXT, file_offset INTEGER, abi_vtable TEXT, name_offset INTEGER,
                      encoded_name TEXT, PRIMARY KEY(module,file_offset));
CREATE TABLE vtable_candidates(module TEXT, address_point INTEGER, offset_to_top INTEGER,
                               typeinfo_slot INTEGER, slot_count INTEGER,
                               PRIMARY KEY(module,address_point));
CREATE TABLE vtable_slots(module TEXT, address_point INTEGER, ordinal INTEGER,
                          patch_record INTEGER, PRIMARY KEY(module,address_point,ordinal));
CREATE TABLE compiler_units(unit TEXT PRIMARY KEY, source TEXT, compiler TEXT, options TEXT);
CREATE TABLE module_units(module TEXT, unit TEXT, PRIMARY KEY(module,unit));
CREATE TABLE profiles(manifest TEXT, unit TEXT, profile TEXT, scope TEXT, evidence TEXT);
CREATE TABLE tagged_ranges(module TEXT, file_offset INTEGER, size INTEGER, tag TEXT,
                           unit TEXT, section TEXT, section_offset INTEGER,
                           PRIMARY KEY(module,file_offset));
CREATE VIEW import_xrefs AS
 SELECT i.module,i.name,i.kind,i.target_module,i.target_tag,p.slot,p.record,
        p.space,p.target,p.addend FROM imports i JOIN patches p
 ON i.module=p.module AND i.record=p.import_record;
CREATE VIEW imported_vtables AS SELECT * FROM import_xrefs WHERE substr(name,1,4)='_ZTV';
CREATE VIEW module_profiles AS
 SELECT m.module,u.compiler,count(*) AS units FROM module_units m JOIN compiler_units u
 USING(unit) GROUP BY m.module,u.compiler;
CREATE VIEW module_summary AS
 SELECT m.module,m.bytes,m.sha256,
 (SELECT count(*) FROM exports WHERE module=m.module) AS exports,
 (SELECT count(*) FROM imports WHERE module=m.module AND kind='named') AS named_imports,
 (SELECT count(*) FROM imports WHERE module=m.module AND kind='anonymous') AS anonymous_imports,
 (SELECT count(*) FROM vtable_candidates WHERE module=m.module) AS vtable_candidates,
 (SELECT count(*) FROM switches WHERE module=m.module) AS switch_tables,
 (SELECT count(*) FROM cases WHERE module=m.module) AS destinations,
 (SELECT count(*) FROM patches WHERE module=m.module AND kind='import_patches') AS import_patches,
 (SELECT count(*) FROM patches WHERE module=m.module AND kind='internal_patches') AS internal_patches,
 (SELECT count(*) FROM tagged_ranges WHERE module=m.module AND tag='synthetic-pool') AS synthetic_pools,
 (SELECT count(*) FROM tagged_ranges WHERE module=m.module AND tag='raw-rodata-blob') AS raw_rodata_blobs,
 (SELECT count(*) FROM module_units u JOIN compiler_units c USING(unit)
  WHERE u.module=m.module AND c.compiler='ARMCC 4.1 b1049') AS baseline_b1049_units,
 (SELECT count(*) FROM module_units u JOIN compiler_units c USING(unit)
  WHERE u.module=m.module AND c.compiler LIKE 'GNU %') AS baseline_gnu_units
 FROM modules m;
"""


def require(test, message):
    if not test:
        raise ValueError(message)


def rows(path):
    with path.open(newline="") as stream:
        yield from csv.DictReader(stream, delimiter="\t")


def resolve(image, tag, addend=0):
    segment, displacement = tag & 15, (tag >> 4) + addend
    base, size, kind = image.segments[segment]
    # End markers are valid, including pairs of equal boundaries.
    require(displacement <= size, f"{image.path}: outside segment {segment} at {displacement:#x}")
    if image.path.suffix == ".crs":
        return "VA", base + displacement
    if kind == 3:
        return "BSS", displacement
    return "file", base + displacement


def symbols(db, image):
    module = image.path.name
    for name, tag in image.named_exports():
        space, address = resolve(image, tag)
        mode = None
        if image.segments[tag & 15][2] == 0:
            mode = "Thumb" if address & 1 else "ARM"
            address &= ~1
        db.execute("INSERT INTO exports VALUES(?,?,?,?,?,?)",
                   (module, name, tag, address, space, mode))
    db.executemany("INSERT INTO segments VALUES(?,?,?,?,?)",
                   ((module, i, *segment) for i, segment in enumerate(image.segments)))
    if image.path.suffix == ".cro":
        roles = ("nnroControlObject_", "OnLoad", "OnExit", "OnUnresolved")
        for role, tag in zip(roles, struct.unpack_from("<4I", image.data, 0xa0)):
            if tag != 0xffffffff:
                db.execute("INSERT INTO loader_entries VALUES(?,?,?,?)",
                           (module, role, tag, resolve(image, tag)[1] & ~1))


def import_rows(image, modules, static_exports):
    start, _ = image.tables["named_imports"]
    for i, (name_offset, head) in enumerate(image.records("named_imports", "<II")):
        name = image.string("import_strings", name_offset)
        yield start + i * 8, "named", name, "static.crs", static_exports[name], head
    start, count = image.tables["anonymous_imports"]
    seen = set()
    for name, _, indexed, offset, length in image.records("import_modules", "<IIIII"):
        target = modules[image.string("import_strings", name)]
        require(not indexed, f"{image.path}: indexed imports need decoding")
        for record in range(offset, offset + 8 * length, 8):
            require(start <= record < start + 8 * count and (record - start) % 8 == 0
                    and record not in seen, f"{image.path}: bad anonymous import {record:#x}")
            seen.add(record)
            tag, head = struct.unpack_from("<II", image.data, record)
            yield record, "anonymous", None, target, tag, head
    require(len(seen) == count, f"{image.path}: orphan anonymous imports")


def relocations(db, image, images, modules, static_exports):
    module = image.path.name
    owners = {}
    for row in import_rows(image, modules, static_exports):
        record, _, name, target, tag, head = row
        db.execute("INSERT INTO imports VALUES(?,?,?,?,?,?,?)", (module, *row))
        for offset, *_ in patch_chain(image, head):
            require(offset not in owners, f"{module}: two imports at {offset:#x}")
            owners[offset] = (record, target, tag, name)

    pointers = {}
    for table in ("import_patches", "internal_patches"):
        start, _ = image.tables[table]
        for i, raw in enumerate(image.records(table, PATCH.format)):
            offset = start + i * PATCH.size
            slot_tag, relocation, source, status, reserved, addend = raw
            space, slot = resolve(image, slot_tag)
            require(space == "file" and relocation == 2 and (slot_tag >> 4) + 4
                    <= image.segments[slot_tag & 15][1], f"{module}: bad patch at {offset:#x}")
            if table == "import_patches":
                origin, target, tag, name = owners.pop(offset)
            else:
                origin, target, tag, name = None, module, source, None
            segment = tag & 15
            displacement = (tag >> 4) + addend
            dest = images[target]
            space, address = resolve(dest, tag, addend)
            db.execute("INSERT INTO patches VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)",
                       (module, offset, table, slot_tag, slot, relocation, source, status,
                        reserved, addend, origin, target, segment, displacement, space, address))
            kind = dest.segments[segment][2]
            executable = kind == 0 and displacement < dest.segments[segment][1]
            pointers[slot] = (offset, target, address, name, executable)
    require(not owners, f"{module}: unused patch chain entries")
    return pointers


def vtables(db, image, pointers):
    """Keep ABI evidence distinct from generic arrays of callable pointers."""
    module = image.path.name
    start, size, _ = image.segments[1]
    end = start + size
    descriptors = set()
    for slot, (_, _, _, name, _) in pointers.items():
        if not (name and name.startswith("_ZTVN10__cxxabiv1") and name.endswith("class_type_infoE")):
            continue
        if not (start <= slot < end and slot + 4 in pointers):
            continue
        _, owner, address, _, _ = pointers[slot + 4]
        if owner != module or not start <= address < end:
            continue
        stop = image.data.find(b"\0", address, end)
        require(stop > address, f"{module}: unterminated RTTI name at {address:#x}")
        encoded = image.data[address:stop].decode("ascii")
        descriptors.add(slot)
        db.execute("INSERT INTO typeinfo VALUES(?,?,?,?,?)", (module, slot, name, address, encoded))

    for slot, (_, owner, address, name, _) in pointers.items():
        if not (start + 4 <= slot < end and slot - 4 not in pointers):
            continue
        if not ((owner == module and address in descriptors) or (name and name.startswith("_ZTI"))):
            continue
        top, = struct.unpack_from("<i", image.data, slot - 4)
        if top > 0 or top % 4:
            continue
        point = slot + 4
        cursor = point
        while cursor < end and cursor in pointers and pointers[cursor][4]:
            db.execute("INSERT INTO vtable_slots VALUES(?,?,?,?)",
                       (module, point, (cursor - point) // 4, pointers[cursor][0]))
            cursor += 4
        if cursor > point:
            db.execute("INSERT INTO vtable_candidates VALUES(?,?,?,?,?)",
                       (module, point, top, slot, (cursor - point) // 4))


def switches(db, image, pointers):
    module = image.path.name
    for pc, destinations in arm_switches(image).items():
        require(destinations, f"{module}: empty switch at {pc:#x}")
        # Relative offsets preserve repeated cases and are independent of placement.
        sig = ",".join(str(dst - pc) for dst in destinations)
        db.execute("INSERT INTO switches VALUES(?,?,?,?)", (module, pc, len(destinations), sig))
        for index, target in enumerate(destinations):
            slot = pc + 8 + index * 4
            require(pointers[slot][1:3] == (module, target), f"{module}: incorrect case slot {slot:#x}")
            db.execute("INSERT INTO cases VALUES(?,?,?,?,?)", (module, pc, index, slot, target))


def compiler_evidence(db, log, modules):
    """Read historical build commands as data. Never execute commands from a log."""
    units = {}
    passed = False
    with log.open() as stream:
        for line in stream:
            if "115 assembly-free overlays match across 8,458,240 bytes." in line:
                passed = True
            if 'bin/armcc.exe"' not in line and 'arm-none-eabi-g++"' not in line:
                continue
            while line.endswith("\\\n"):
                line = line[:-2] + next(stream)
            args = shlex.split(line)
            arm = args[1].endswith("/armcc.exe")
            if arm:
                require(args[1].endswith("/4.1/b1049/bin/armcc.exe"), "unexpected ARMCC profile")
            else:
                require(args[0].endswith("/gcc-arm-none-eabi-5_4-2016q3/bin/arm-none-eabi-g++"),
                        "unexpected GNU profile")
            compiler = "ARMCC 4.1 b1049" if arm else "GNU Arm GCC 5.4.1"
            obj = Path(args[args.index("-o") + 1])
            unit = obj.parent.name + "/" + obj.stem
            src = CRO / args[args.index("-c") + 1]
            flags = [arg for arg in args[2 if arm else 1:args.index("-c")] if not arg.startswith("-I")]
            require(src.is_file() and unit not in units, f"unknown source or duplicate unit {unit}")
            units[unit] = compiler
            db.execute("INSERT INTO compiler_units VALUES(?,?,?,?)",
                       (unit, str(src), compiler, " ".join(flags)))
    require(passed and units, "supply the complete baseline verify-no-asm log")

    bindings = defaultdict(set)
    providers = defaultdict(set)
    for path in sorted(CRO.glob("cpp*providers.mk")):
        text = path.read_text().replace("\\\n", " ")
        for module, unit, compiler, names in re.findall(
                r"call register_cpp\w*,(\w+),(\w+),(gcc|armcc),([^)]*)\)\)", text):
            key = "cpp/" + unit
            require(units[key].startswith("ARMCC") == (compiler == "armcc"), key)
            bindings[module].add(key)
            for name in names.split(",")[0].split():
                providers[name].add(key)
    providers["cro_import_veneer"].add("cpp/import_veneer")
    providers["cro_control_dispatch"].update(("cpp/control_object", "cpp/control_legacy_noop"))
    for unit in units:
        if unit.startswith("cpp/field_ro_"):
            bindings["FieldRo"].add(unit)
        if unit.startswith("cpp/zukan_"):
            bindings["Zukan"].add(unit)

    for module, filename in sorted(modules.items()):
        layout = CRO / (module + ".overlay.tsv")
        links = bindings[module]
        if layout.is_file():
            for row in rows(layout):
                unit = row["unit"]
                if row["kind"] == "provider":
                    require(unit in providers, f"{module}: unknown provider {unit}")
                    links.update(providers[unit])
                elif row["section"]:
                    links.add("cpp/control_legacy_noop" if unit == "control_legacy_noop"
                              else "overlay/" + unit)
                if row["kind"] in ARTIFACTS:
                    db.execute("INSERT INTO tagged_ranges VALUES(?,?,?,?,?,?,?)",
                               (filename, int(row["file"], 0), int(row["size"], 0),
                                row["kind"], unit, row["section"], int(row["offset"], 0)))
        elif module in ("Battle", "Zukan", "FieldRo"):
            links.update(providers["cro_import_veneer"])
            links.add("cpp/control_legacy_noop")
        else:
            links.update(providers["cro_control_dispatch"])
            if module == "AriizumiTest":
                links.update(("cpp/import_veneer", "cpp/ariizumi_test"))
        require(links and links <= units.keys(), f"{module}: unknown units {links - units.keys()}")
        db.executemany("INSERT INTO module_units VALUES(?,?)", ((filename, u) for u in sorted(links)))
    missing = units.keys() - set().union(*bindings.values())
    require(not missing, f"unattributed compiler units {sorted(missing)[:10]}")
    for path in sorted(CRO.glob("*_profiles.tsv")):
        for row in rows(path):
            db.execute("INSERT INTO profiles VALUES(?,?,?,?,?)",
                       (str(path), row.get("unit", row.get("source")), row.get("compiler", row.get("profile")),
                        row.get("scope"), row["evidence"]))


def build(db, args):
    db.executescript(SCHEMA)
    inventory = {r["module"]: r for r in rows(CRO / "inventory.tsv")}
    paths = sorted(args.romfs.glob("*.cro"))
    expected = set(inventory)
    require({p.name for p in paths} == {p.name for p in args.images.glob("*.cro")} == expected,
            "CRO inventory, build and reference sets differ")
    hashes = crr_hashes(args.romfs / ".crr/static.crr")
    static = Cro(args.romfs / "static.crs")
    exports = dict(static.named_exports())
    images = {p.name: Cro(args.images / p.name) for p in paths}
    images["static.crs"] = static
    modules = {}
    for image in images.values():
        symbols(db, image)
        if image is not static:
            name = image.string("module_name", image.tables["module_name"][0])
            require(name + ".cro" == image.path.name, f"unexpected module name {name}")
            modules[name] = image.path.name

    for path in paths:
        image = images[path.name]
        require(image.data == path.read_bytes(), f"{path.name}: byte mismatch")
        require(image.section_hashes_match(), f"{path.name}: section hash mismatch")
        index = digest_index(image, hashes)
        row = inventory[path.name]
        require(index == int(row["crr_index"]) and len(image.data) == int(row["file_bytes"]),
                f"{path.name}: incorrect inventory identity")
        for table in ("named_exports", "named_imports", "internal_patches", "import_patches"):
            require(int(row[table]) == image.tables[table][1], f"{path.name}: wrong {table} count")
        require(not any(image.tables[t][1] for t in ("indexed_imports", "indexed_exports")),
                f"{path.name}: indexed symbols need decoding")
        db.execute("INSERT INTO modules VALUES(?,?,?,?)",
                   (path.name, len(image.data), sha256(image.data).hexdigest(), index))
        pointers = relocations(db, image, images, modules, exports)
        vtables(db, image, pointers)
        switches(db, image, pointers)

    counts = db.execute("""SELECT count(*),sum(bytes),(SELECT count(*) FROM switches),
        (SELECT count(*) FROM cases),(SELECT count(*) FROM patches WHERE kind='import_patches'),
        (SELECT count(*) FROM patches WHERE kind='internal_patches') FROM modules""").fetchone()
    require(counts == EXPECTED, f"unexpected baseline metrics {counts}")
    compiler_evidence(db, args.compiler_log, modules)
    for path in sorted([Path(p) for p in ANCHORS] + [p for p in (CRO / "src").rglob("*") if p.is_file()]):
        data = path.read_bytes()
        db.execute("INSERT INTO files VALUES(?,?,?)", (str(path), sha256(data).hexdigest(), len(data)))
    head = subprocess.check_output(["git", "rev-parse", "HEAD"], text=True).strip()
    db.executemany("INSERT INTO checkpoint VALUES(?,?)", [
        ("git_head", head), ("proposed_tag", "cro-115-byte-exact-base"),
        ("static.crs.sha256", sha256(static.data).hexdigest()),
        ("historical_build_log.sha256", sha256(args.compiler_log.read_bytes()).hexdigest()),
        ("scope", "Phase 0. Existing images only. Compiler profiles describe the historical build.")])
    require(db.execute("PRAGMA integrity_check").fetchone() == ("ok",), "index integrity check failed")
    print("Verified existing images, bytes, tables, cases, import and internal patches", *counts)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--romfs", type=Path, default=Path("dump/content0.game/romfs"))
    parser.add_argument("--images", type=Path, default=Path("build/cro"))
    parser.add_argument("--compiler-log", type=Path, required=True)
    args = parser.parse_args()
    output = Path("build/semantic_index.sqlite")
    with tempfile.TemporaryDirectory(dir=output.parent) as directory:
        temp = Path(directory) / output.name
        db = sqlite3.connect(temp)
        try:
            with db:
                build(db, args)
            summary = temp.with_suffix(".tsv")
            with summary.open("w", newline="") as stream:
                writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
                cursor = db.execute("SELECT * FROM module_summary ORDER BY module")
                writer.writerow([col[0] for col in cursor.description])
                writer.writerows(cursor)
        finally:
            db.close()
        summary.chmod(0o444)
        temp.chmod(0o444)
        temp.replace(output)
        summary.replace(output.with_suffix(".tsv"))


if __name__ == "__main__":
    main()
