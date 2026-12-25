"""Audit the verified CRO index before admitting any canonical rename proposals."""

import argparse
from bisect import bisect_right
from collections import Counter, defaultdict
from contextlib import ExitStack
import csv
from dataclasses import dataclass
from functools import lru_cache
from hashlib import sha256
from pathlib import Path
import re
import sqlite3
import struct
import subprocess
import tempfile

from assembly_coverage import instruction_ranges
from cro_semantic_index import CRO, EXPECTED, require, rows
from routine_census import PROVIDER, TYPED_ENTRY

WHOLE, SPLIT, SHIM = "T1-whole", "T2-split", "T3-shim"
POOL, RAW = "synthetic-pool", "raw-rodata-blob"
SPECIAL = {"Battle": "battle_code", "FieldRo": "field_ro", "Zukan": "zukan"}
NOOPS = {"i.control_legacy_noop", "i.battle_architectural_noop",
         "i.field_ro_architectural_noop", "i.zukan_idle_slot"}
VENEER = "cro_import_veneer"
CONTROL = "cro_control_dispatch"
DIRECT = re.compile(r"^\.type (sub_[\da-f]+), %function\n\1:\n    cpp_body (\w+), (\w+)", re.M)
BINDING = re.compile(r'/build/cpp/(\w+)\.(?:o|elf)" .*?/build/cpp/(\w+)\.bin"')
OUTPUT = Path("build/semantic_phase1")
# Sorted path + tab + SHA-256 + LF for every original quarantined file.
PROTECTED_SHA256 = "f46504f66f56d5fc47ca58d471ecb391ee39cee8040b292bf40844ddb6c3a83e"


@lru_cache(None)
def definitions(source):
    # Conservative spelling check. A provider ID can also be a compiler helper.
    text = re.sub(r"/\*.*?\*/|//[^\n]*", "", Path(source).read_text(), flags=re.S)
    return set(re.findall(r"\b(\w+)\s*\([^;{}]*?\)\s*\{", text))


def terminal(word):
    # Only unconditional ARM returns and tail transfers qualify here.
    return (word & 0xfffffff0 == 0xe12fff10 or  # BX
            word & 0xff000000 == 0xea000000 or  # B
            word & 0xffff8000 == 0xe8bd8000 or  # POP including PC
            word == 0xe49df004)                 # LDR PC, [SP], #4


def digest(path):
    return sha256(path.read_bytes()).hexdigest()


def validate(db, log):
    checkpoint = dict(db.execute("SELECT * FROM checkpoint"))
    require(digest(log) == checkpoint["historical_build_log.sha256"], "wrong isolated build log")
    counts = db.execute("""SELECT count(*),sum(bytes),sum(switch_tables),sum(destinations),
                           sum(import_patches),sum(internal_patches) FROM module_summary""").fetchone()
    require(counts == EXPECTED, f"unexpected index counts {counts}")
    files = dict(db.execute("SELECT path,sha256 FROM files WHERE path LIKE 'cro/src/%'"))
    require(set(files) == {str(p) for p in (CRO / "src").rglob("*") if p.is_file()},
            "source inventory changed")
    for path, fingerprint in db.execute("SELECT path,sha256 FROM files"):
        require(digest(Path(path)) == fingerprint, f"stale index at {path}")
    units = {}
    for key, path, compiler in db.execute("SELECT unit,source,compiler FROM compiler_units"):
        require(compiler == "ARMCC 4.1 b1049" and path in files, key)
        units[key] = path
    require(len(units) == 5762, "incomplete compiler inventory")
    return files, units


def bindings(log):
    # Use actual packer inputs. A registration alone can expand to many sections.
    result, sections = {}, {}
    with log.open() as stream:
        for line in stream:
            if '.bin"' not in line or not any(s in line for s in (
                    "cpp_loader.py ", "cpp_shared_literals.py ", "scenegraph_initializer.py ",
                    'objcopy" -O binary --only-section=')):
                continue
            match = BINDING.search(line)
            if match:
                unit, name = match.groups()
                require(name not in result, f"duplicate provider {name}")
                result[name] = "cpp/" + unit
                selected = re.search(r'--only-section="(\.rodata\.\w+)"', line)
                if selected:
                    require(selected[1] == ".rodata." + name, f"unexpected section for {name}")
                    sections[name] = selected[1]
    return result, sections


def site_rules():
    rules = {}
    joined = defaultdict(list)
    for row in rows(CRO / "cpp_windows.tsv"):
        joined[row["function"]].append(f'i.{row["section"]}@{row["offset"]}+{row["size"]}')
    for kind in ("branch", "literal", "shared_literal", "scenegraph"):
        for row in rows(CRO / f"cpp_{kind}_sites.tsv"):
            name = row["function"]
            section = "i." + (row.get("section") or name)
            offset = row.get("section_offset") or row.get("window") or ""
            flags = []
            if offset:
                flags.append("window")
            if row.get("fallthrough") == "1":
                flags.append("fallthrough")
            if row.get("local_branches") or row.get("switch_elf_cases"):
                flags.append("local-remap")
            if kind == "scenegraph":
                flags.append("shared-initializer")
                section = ""
            if name in joined:
                flags.append("joined")
                section = ",".join(joined[name])
            require(name not in rules, f"ambiguous placement {name}")
            rules[name] = (section, offset, ",".join(flags))
    require(joined.keys() <= rules.keys(), "unregistered joined provider")
    return rules


@dataclass(slots=True)
class Placement:
    pc: int
    size: int
    provider: str
    unit: str
    section: str
    offset: str
    reason: str


def layout(module, start, end, control):
    stem = Path(module).stem
    if stem in SPECIAL:
        for row in rows(CRO / (SPECIAL[stem] + "_layout.tsv")):
            yield int(row["file_offset"], 0), int(row["size"], 0), row["provider"], None
    elif (manifest := CRO / (stem + ".overlay.tsv")).is_file():
        for row in rows(manifest):
            pc = int(row["file"], 0)
            if start <= pc < end:
                yield pc, int(row["size"], 0), row["unit"], row if row["kind"] != "provider" else None
    else:
        if stem == "AriizumiTest":
            for pc in range(start, 0x198, 8):
                yield pc, 8, VENEER, None
            yield 0x198, control - 0x198, "ariizumi_initialize_inheritance", None
        else:
            require("control_only.inc" in (CRO / "asm" / (stem + ".S")).read_text(), module)
        yield control, 0xac, CONTROL, None
        if stem == "AriizumiTest":
            yield control + 0xac, 4, "initializer_ptr", None


def placements(module, start, end, control, providers, rules, sections):
    cursor = start
    for pc, size, name, row in layout(module, start, end, control):
        require(pc == cursor and size > 0 and not size % 4, f"{module} gap at {cursor:#x}")
        cursor += size
        if row:
            unit = "cpp/" + name if name == "control_legacy_noop" else "overlay/" + name
            section, offset, reason = row["section"], row["offset"], row["kind"]
            name = section.removeprefix("i.")
        else:
            unit = providers[name]
            section, offset, reason = rules.get(name, ("i." + name, "", ""))
            if name in sections:
                section = sections[name]
            if name in (VENEER, CONTROL, "initializer_ptr"):
                section, reason = "", "loader"
            elif name == "ariizumi_initialize_inheritance":
                reason = "shared-initializer"
        yield Placement(pc, size, name, unit, section, offset, reason)
    require(cursor == end, f"{module} incomplete text")


def reference(module, start, end, control, assembly, readelf):
    stem = Path(module).stem
    text = (CRO / "asm" / (stem + ".S")).read_text()
    typed = {int(pc, 16): "sub_" + pc for pc in re.findall(
        r"^\.type sub_([\da-f]+), %function$", text, re.M)}
    direct = {int(label[4:], 16): (name, int(size, 0))
              for label, name, size in DIRECT.findall(PROVIDER.sub(r"\1", text))}
    if stem == "AriizumiTest":
        typed[0x198] = "initialize_node_inheritance"
    require(len(typed) == len(set(TYPED_ENTRY.findall(text))), f"{module} unknown typed entry")
    typed[control] = "nnroControlObject_"
    if stem == "AriizumiTest" or "control_only.inc" in text:
        # control_object.inc has five switch slots followed by code and a pool.
        arm = set(range(control, control + 0x14, 4)) | set(range(control + 0x28, control + 0x88, 4))
        if stem == "AriizumiTest":
            arm.update(range(start, 0x198, 8))
            arm.update(range(0x198, 0x3bc, 4))
    else:
        obj = assembly / (stem + ".o")
        # Match the independent symbol table, including interior entries which
        # become .set aliases when the C++ branch of the source is active.
        listing = subprocess.check_output([readelf, "-sW", obj], text=True)
        symbols = {(int(fields[1], 16), fields[7]) for fields in map(str.split, listing.splitlines())
                   if len(fields) == 8 and fields[3] == "FUNC"}
        require(symbols == set(typed.items()), f"{module} typed symbol mismatch")
        extent, ranges = instruction_ranges(readelf, obj)
        require(extent == (start, end), f"{module} incorrect assembly extent")
        arm = {pc for a, b in ranges for pc in range(a, b, 4)}
    require(typed.keys() <= arm and direct.keys() <= typed.keys(), f"{module} invalid entry")
    return typed, direct, arm


def targets(db, module, image, arm, typed):
    starts = {pc: "typed" for pc in typed}
    incoming = defaultdict(list)
    for pc in arm:
        word, = struct.unpack_from("<I", image, pc)
        if word >> 28 == 15 or (word >> 25) & 7 != 5:
            continue
        disp = ((word & 0xffffff) ^ 0x800000) - 0x800000
        dest = pc + 8 + 4 * disp
        if dest in arm:
            incoming[dest].append(pc)
            if word & (1 << 24):
                starts.setdefault(dest, "call-target")
    for dispatch, dest in db.execute("SELECT dispatch,destination FROM cases WHERE module=?", (module,)):
        incoming[dest].append(dispatch)
    for pc, in db.execute("SELECT address FROM exports WHERE module=? AND mode='ARM'", (module,)):
        require(pc in arm, f"{module} export outside code")
        starts.setdefault(pc, "export")
    for pc, in db.execute("""SELECT p.target FROM vtable_slots v JOIN patches p
            ON p.module=v.module AND p.record=v.patch_record WHERE p.target_module=?""", (module,)):
        if pc in arm:
            starts.setdefault(pc, "vtable-candidate")
    # Pointers into executable words can expose additional interior entries.
    # Switch case destinations already contribute edges, not separate APIs.
    for pc, in db.execute("""SELECT p.target FROM patches p LEFT JOIN cases c
            ON c.module=p.module AND c.slot=p.slot WHERE p.target_module=?
            AND p.target_segment=0 AND p.space='file' AND c.slot IS NULL""", (module,)):
        if pc in arm:
            starts.setdefault(pc, "patch-candidate")
    return starts, incoming


def assess(p, pc, stop, origin, direct, arm, incoming, uses, source, protected, image):
    if p.provider == VENEER:
        return SHIM, "import-veneer"
    if p.provider.startswith("__ARM_common_"):
        return SHIM, "compiler-helper"
    if p.section in NOOPS and pc == p.pc and stop == pc + p.size:
        return SHIM, "isolated-noop"
    if pc != p.pc:
        return SPLIT, "interior-entry"
    if origin != "typed":
        return SPLIT, origin
    if p.reason:
        return SPLIT, p.reason
    if direct.get(pc) != (p.provider, p.size):
        return SPLIT, "no-exact-direct-body"
    if p.pc + p.size != stop:
        return SPLIT, "entry-extent"
    if uses[source, p.section] != 1:
        return SPLIT, "shared-section"
    if source in protected:
        return SPLIT, "mixed-data-provider"
    if any(not pc <= src < stop for addr in range(pc + 4, stop, 4) if addr in arm
           for src in incoming.get(addr, ())):
        return SPLIT, "external-interior-target"
    if p.provider not in definitions(source) or p.section != "i." + p.provider:
        return SPLIT, "indirect-source"
    last = next(x for x in range(stop - 4, pc - 1, -4) if x in arm)
    if not terminal(struct.unpack_from("<I", image, last)[0]):
        return SPLIT, "unconfirmed-exit"
    return WHOLE, "unique-direct-body"


def metadata_ranges(db, units, providers, sections, files, roles, write_section):
    selected = {(units[providers[name]], section): "per-symbol" for name, section in sections.items()}
    current_tags = {}
    for manifest in sorted(CRO.glob("*.overlay.tsv")):
        module = manifest.name.removesuffix(".overlay.tsv") + ".cro"
        for row in rows(manifest):
            if row["section"].startswith(".rodata."):
                source = units["overlay/" + row["unit"]]
                selected[source, row["section"]] = "aggregate"
            if row["kind"] in (POOL, RAW):
                current_tags[module, int(row["file"], 0)] = (
                    int(row["size"], 0), row["kind"], row["unit"], row["section"], int(row["offset"], 0))
    metadata = {path for path in files if "/metadata/" in path}
    for path in sorted(metadata | {key[0] for key in selected}):
        roles[path].add("metadata")
        for section in re.findall(r'section\("(\.rodata\.\w+)"\)', Path(path).read_text()):
            write_section((path, section, selected.pop((path, section), "not-selected")))
    require(not selected, f"missing metadata declarations {list(selected)[:3]}")

    tagged = {(m, pc): (size, tag, unit, section, offset)
              for m, pc, size, tag, unit, section, offset in db.execute("SELECT * FROM tagged_ranges")}
    require(tagged == current_tags, "manifest tags changed since indexing")
    require(Counter(r[1] for r in tagged.values()) == {POOL: 4884, RAW: 83}, "manifest drift")
    return tagged


def file_policy(files, units, roles, counts, write_file):
    unit_counts = Counter(units.values())
    pins = sha256()
    for path, fingerprint in sorted(files.items()):
        kinds = roles[path]
        if not kinds:
            default = {".hpp": "header", ".md": "documentation", ".tsv": "inventory",
                       ".cpp": "support" if unit_counts[path] else "not-compiled-directly"}
            kinds.add(default[Path(path).suffix])
        quarantine = bool(kinds & {POOL, RAW, "metadata"})
        require(not (quarantine and WHOLE in kinds), f"protected file admitted {path}")
        if quarantine:
            pins.update(f"{path}\t{fingerprint}\n".encode())
            counts["protected"] += 1
        counts["files"] += 1
        for kind in kinds:
            counts[kind + "_files"] += 1
        policy = "review-T1-only" if WHOLE in kinds else "no-canonical-names"
        write_file((path, fingerprint, unit_counts[path], ",".join(sorted(kinds)),
                    "quarantine" if quarantine else policy))
    require(pins.hexdigest() == PROTECTED_SHA256, "quarantined file list or contents changed")
    print("Protected source digest", pins.hexdigest())


def annotate_pool(module, pc, size, image, patches, write_word):
    for addr in range(pc, pc + size, 4):
        bits, = struct.unpack_from("<I", image, addr)
        # Relocated placeholders have no reliable scalar interpretation.
        signed = scalar = mask = record = ""
        if addr in patches:
            record = hex(patches[addr])
        else:
            signed, = struct.unpack_from("<i", image, addr)
            scalar = format(struct.unpack_from("<f", image, addr)[0], ".9g")
            mask = ",".join(str(i) for i in range(32) if bits & (1 << i))
        write_word((module, hex(addr), f"{bits:#010x}", signed, scalar, mask, record))


def audit(db, log, assembly, readelf, output, stack):
    def table(name, columns):
        stream = stack.enter_context((output / (name + ".tsv")).open("w", newline=""))
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        writer.writerow(columns.split())
        return writer.writerow

    files, units = validate(db, log)
    providers, sections = bindings(log)
    providers.update(ariizumi_initialize_inheritance="cpp/ariizumi_test", initializer_ptr="packer")
    rules = site_rules()
    roles = defaultdict(set)
    # Shared lookahead code enters through the scenegraph packer.
    roles[units["cpp/field_ro_nodes_hashes"]].add(SPLIT)
    write_section = table("metadata_sections", "source section selection")
    tagged = metadata_ranges(db, units, providers, sections, files, roles, write_section)

    modules = list(db.execute("""SELECT m.module,m.sha256,s.base,s.base+s.extent,l.file_offset
        FROM modules m JOIN segments s USING(module) JOIN loader_entries l USING(module)
        WHERE s.segment=0 AND l.role='nnroControlObject_' ORDER BY m.module"""))
    require(len(modules) == EXPECTED[0], "missing module controls")

    def get_rows(module, start, end, control):
        return placements(module, start, end, control, providers, rules, sections)

    # A data-only window can come from a unit also used for instructions.
    # Pin its entire source file before considering any of its other sections.
    protected = {path for path in roles if "metadata" in roles[path]}
    uses = Counter()
    for module, _, start, end, control in modules:
        # The three stand-alone layouts also use i.* for data. Overlay
        # records were already protected by their .rodata declarations.
        arm = None
        if Path(module).stem in SPECIAL:
            _, _, arm = reference(module, start, end, control, assembly, readelf)
        for p in get_rows(module, start, end, control):
            if arm and p.section and not any(i in arm for i in range(p.pc, p.pc + p.size, 4)):
                protected.add(units[p.unit])
            if p.section:
                uses[units[p.unit], p.section] += 1

    write_entry = table("entries", "module file_offset label origin provider source tier evidence")
    write_text = table("placements", "module file_offset size arm_bytes provider unit section "
                       "selection classification evidence")
    write_artifact = table("artifacts", "module file_offset size tag source section selection "
                           "section_rule provenance")
    write_word = table("pool_words", "module file_offset bits_le signed32 float32 set_bits patch_record")
    write_module = table("modules", "module text_bytes arm_bytes typed entries T1-whole T2-split "
                         "T3-shim synthetic-pool raw-rodata-blob")
    write_file = table("files", "source sha256 units roles file_policy")
    write_unit = table("units", "unit source compiler")
    for key, source in sorted(units.items()):
        write_unit((key, source, "ARMCC 4.1 b1049"))
    counts = Counter()
    allow = set()
    for module, fingerprint, start, end, control in modules:
        ref = assembly / module
        image = ref.read_bytes()
        require(sha256(image).hexdigest() == fingerprint, f"{module} assembly reference differs")
        typed, direct, arm = reference(module, start, end, control, assembly, readelf)
        starts, incoming = targets(db, module, image, arm, typed)
        parts = list(get_rows(module, start, end, control))
        offsets = [p.pc for p in parts]
        stats = Counter()
        patches = dict(db.execute("SELECT slot,record FROM patches WHERE module=?", (module,)))

        def artifact(pc, size, tag, source, section, offset):
            require(source in files and section, f"{module} missing data section at {pc:#x}")
            if (module, pc) in tagged:
                n, kind, unit, expected, selected = tagged.pop((module, pc))
                require((size, tag, source, section, int(offset, 0)) ==
                        (n, kind, units["overlay/" + unit], expected, selected), "tag mismatch")
                rule, origin = "aggregate .rodata.* + offset", "overlay-manifest"
            else:
                rule = "per-symbol .rodata.*" if section.startswith(".rodata.") else "i.* section"
                origin = "segment-1" if tag == RAW else "text-data"
            if tag == POOL:
                annotate_pool(module, pc, size, image, patches, write_word)
            roles[source].add(tag)
            stats[tag] += 1
            stats[tag + "_bytes"] += size
            write_artifact((module, hex(pc), size, tag, source, section, offset, rule, origin))

        base, size = db.execute("SELECT base,extent FROM segments WHERE module=? AND segment=1",
                                (module,)).fetchone()
        if size:
            if module[:-4] in SPECIAL:
                name = SPECIAL[module[:-4]].removesuffix("_code") + "_read_only_data"
                artifact(base, size, RAW, units[providers[name]], sections[name], "0")
            else:
                _, _, unit, section, offset = tagged[module, base]
                artifact(base, size, RAW, units["overlay/" + unit], section, hex(offset))

        for p in parts:
            if p.provider == VENEER:
                require(p.pc in arm and p.size == 8, "invalid veneer")
                starts[p.pc] = "veneer"
            require((p.provider == CONTROL) == (p.pc == control), f"{module} control address")

        entries = sorted(starts)
        whole = set()
        for pc, stop in zip(entries, entries[1:] + [end]):
            p = parts[bisect_right(offsets, pc) - 1]
            source = units[p.unit]
            tier, reason = assess(p, pc, stop, starts[pc], direct, arm, incoming, uses,
                                  source, protected, image)
            if tier == WHOLE:
                whole.add(pc)
                allow.add((module, p.provider))
            stats[tier] += 1
            write_entry((module, hex(pc), typed.get(pc, ""), starts[pc], p.provider, source, tier, reason))

        for p in parts:
            code = 4 * sum(pc in arm for pc in range(p.pc, p.pc + p.size, 4))
            source = units.get(p.unit)
            if not code:
                if p.provider in ("battle_control_pairs", "initializer_ptr"):
                    kind = "loader-data"
                else:
                    kind = POOL
                    artifact(p.pc, p.size, POOL, source, p.section, p.offset or "0")
            elif p.section in NOOPS or p.provider == VENEER or p.provider.startswith("__ARM_common_"):
                kind = SHIM
            else:
                kind = WHOLE if p.pc in whole else SPLIT
            if kind != WHOLE:
                require((module, p.provider) not in allow, f"shared canonical provider {p.provider}")
            if source:
                roles[source].add(kind)
            stats["placements"] += 1
            stats["arm_bytes"] += code
            write_text((module, hex(p.pc), p.size, code, p.provider, p.unit, p.section,
                        p.offset, kind, p.reason))
        require(stats["arm_bytes"] == 4 * len(arm), f"{module} incomplete ARM coverage")
        write_module((module, end-start, stats["arm_bytes"], len(typed), len(entries),
                      stats[WHOLE], stats[SPLIT], stats[SHIM], stats[POOL], stats[RAW]))
        counts.update(stats)
        counts.update(typed=len(typed), entries=len(entries), text_bytes=end-start)

    require(not tagged, "missed tagged ranges")
    file_policy(files, units, roles, counts, write_file)
    require(counts["entries"] == counts[WHOLE] + counts[SPLIT] + counts[SHIM],
            "incomplete entry census")
    print("CRO audit", dict(sorted(counts.items())))
    require(len(allow) == counts[WHOLE], "ambiguous canonical provider")
    return allow


def check_renames(path, allow):
    columns = "module old_symbol proposed_name tier evidence xrefs confidence notes".split()
    seen = set()
    with path.open(newline="") as stream:
        proposals = csv.DictReader(stream, delimiter="\t")
        require(proposals.fieldnames == columns, "wrong rename map columns")
        for row in proposals:
            key = row["module"], row["old_symbol"]
            require(None not in row and None not in row.values() and row["proposed_name"].strip(),
                    f"malformed canonical proposal {key}")
            require(key in allow and row["tier"] == WHOLE and key not in seen,
                    f"cannot promote {key} to canonical ABI")
            seen.add(key)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--compiler-log", type=Path, default=OUTPUT / "isolated.log")
    parser.add_argument("--assembly", type=Path, default=Path("build/cro/assembly"))
    parser.add_argument("--readelf", default=".tools/gcc-arm-none-eabi-5_4-2016q3/bin/arm-none-eabi-readelf")
    parser.add_argument("--check-renames", type=Path, help="validate canonical proposals only")
    args = parser.parse_args()
    OUTPUT.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=OUTPUT) as directory:
        with ExitStack() as stack:
            db = sqlite3.connect("file:build/semantic_index.sqlite?mode=ro", uri=True)
            stack.callback(db.close)
            allow = audit(db, args.compiler_log, args.assembly, args.readelf, Path(directory), stack)
            if args.check_renames:
                check_renames(args.check_renames, allow)
        for path in Path(directory).glob("*.tsv"):
            path.chmod(0o444)
            path.replace(OUTPUT / path.name)


if __name__ == "__main__":
    main()
