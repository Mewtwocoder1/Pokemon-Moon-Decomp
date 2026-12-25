# CRO semantic pass · Phase 1

The audit covers the b1049 baseline at `c3d3679e39d4b9ad3fd3511f33758f41618e144b`.
This supersedes the compiler preflight in the [Phase 0 report](CRO_SEMANTIC_BASELINE.md).
The proposed tag is `cro-115-byte-exact-base`. No tag, rename, move or header
promotion is part of this audit.

## Verification

The fresh isolated build matched 115 of 115 RomFS images, covering
8,458,240 bytes with zero assembly bytes and zero GNU C++ units.
The index checked 986 switch tables, 8,851 ordered destinations and
89,881 patches, including 39,576 imports and 50,305 internal patches.
Read-only checks of the live b1049 objects confirmed all 7,432 T1 ARM
instruction extents and 9,511 protected `.rodata.*` selections.

The main executable targets were left untouched. The existing rebuilt
and assembly images still match the 5,713,920-byte base image. The
existing non-matching image retains its separate expected SHA-256.

## Scope

The [audit tool](../tools/cro_provenance.py) reads the staged SQLite index,
isolated compiler and packer commands, layout and site manifests, C++ definitions,
and independent assembly evidence. It classifies all 4,890 files under
`cro/src/`. The 5,762 b1049 units use 4,752 distinct source paths. Eight
other C++ files have no direct compilation command. The remaining files are
12 headers, 116 Markdown files and two TSVs.

The census covers 610,313 placements spanning 4,896,992 text-segment bytes.
ARM instructions occupy 4,495,620 bytes. Placement counts include windows
within a function and data islands. Entry counts use distinct module and
file-offset pairs.

| Entry evidence | T1-whole | T2-split | T3-shim | Total |
| --- | ---: | ---: | ---: | ---: |
| Typed entries, including loader controls | 7,432 | 26,101 | 50 | 33,583 |
| Additional direct call targets | 0 | 6 | 0 | 6 |
| Additional vtable candidates | 0 | 4 | 4 | 8 |
| Other executable patch targets | 0 | 11 | 0 | 11 |
| Import veneers | 0 | 0 | 14,447 | 14,447 |
| **All entries** | **7,432** | **26,122** | **14,501** | **48,055** |

The independent symbol tables account for 33,553 typed entries across 86
modules. The other 30 come from 28 control-only modules and the control
and initializer in AriizumiTest. Conditional duplicate labels count once.
Case destinations contribute incoming edges. A pointer to an instruction
alone does not prove that a callable function starts there.

- **T1-whole** permits canonical review. A named C++ definition and a unique
  compiler section must cover the direct body through the next entry, with
  a confirmed exit and no detected external entry into its interior.
  A separately placed literal stays protected even when the whole code
  body qualifies. Battle at `0x5e8d8` and `0x5e920` uses this layout.
- **T2-split** permits provisional notes only. Shared sections, interior
  labels, instruction windows, fallthroughs, joined providers, uncertain
  boundaries and code in quarantined files stay here. All four joins in
  [cpp_windows.tsv](../cro/cpp_windows.tsv) are blocked, including Battle
  at `0x916ac`.
- **T3-shim** excludes veneers, isolated no-op slots and compiler helpers
  from domain naming. Battle at `0x7b938` and `0xe2528` contains copy
  helpers generated from aggregate assignments.

## Quarantine

| Provenance | Pool ranges | Pool bytes | Raw ranges | Raw bytes |
| --- | ---: | ---: | ---: | ---: |
| 83 existing overlay manifests | 4,884 | 82,160 | 83 | 356,464 |
| Battle | 2,380 | 10,176 | 1 | 58,372 |
| FieldRo | 3,401 | 14,288 | 1 | 39,252 |
| Zukan | 1,140 | 5,316 | 1 | 17,684 |
| **Total** | **11,805** | **111,940** | **86** | **471,772** |

The extra tags live in the audit sidecar. They cover standalone
data-only placements identified by the ARM mapping and the three
read-only segments. Battle's control pairs and AriizumiTest's initializer
pointer remain separate loader data. Literal words inside a compiler body
remain part of its placement. They do not create new APIs.

There are 145 files with `synthetic-pool` placements and 86 with
`raw-rodata-blob` placements. All 83 overlay records files carry both tags.
The union with the 23 files under `metadata/` protects **165 files**.
This includes 55 files that supply both code and data windows. The audit
pins their paths and contents together with SHA-256. Raw ranges retain
their current representation until cross-module references establish
boundaries, stride and byte order.

The overlay packer slices aggregate `.rodata.*` sections by offset.
The separate layouts select named `.rodata.*` sections per symbol.
Battle also takes data from `i.*` sections, so section spelling alone
cannot establish code provenance. Of 1,160 explicit metadata section
declarations, 664 use aggregate selection and 489 use per-symbol selection.
Seven FieldRo declarations have no independent selection in this build.
They stay protected and contribute no extra placements.

## Reproduce the audit

Run at the project root. The isolated verification uses a temporary build
tree. The index independently compares all 115 existing images with RomFS.
Use the saved isolated images for `--images` when available, or use an
existing complete, verified image directory such as `build/cro`.
The audit reads reference images and ARM mapping objects from
`build/cro/assembly` separately from the isolated build.

```sh
mkdir -p build/semantic_phase1
CRO_VERIFY_JOBS=16 make -C cro verify-no-asm >build/semantic_phase1/isolated.log 2>&1
python3 tools/cro_semantic_index.py --images build/cro --compiler-log build/semantic_phase1/isolated.log
python3 tools/cro_provenance.py
```

The tool publishes read-only TSVs under `build/semantic_phase1/` after
the checks succeed.

| File | Contents |
| --- | --- |
| `modules.tsv` | Per-module coverage, entry tiers and artifact totals |
| `files.tsv`, `units.tsv` | Source digests, file policy and compiler bindings |
| `entries.tsv` | Address, label, origin, provider, source, tier and evidence |
| `placements.tsv` | All text ranges, ARM byte counts and section selections |
| `metadata_sections.tsv` | Each explicit metadata section and its packer selection |
| `artifacts.tsv` | Exact protected ranges, section rules and provenance |
| `pool_words.tsv` | Little-endian word interpretations for pool ranges only |

The pool annotation lists 27,985 words. It omits scalar interpretations
for the 15,717 loader-patched words and records the corresponding patch
offset. The other 12,268 have signed, IEEE-754 binary32 and set-bit views.
These views do not assign types.

For a later canonical-only proposal map, run
`python3 tools/cro_provenance.py --check-renames path/to/rename_map.tsv`.
Use the full module filename and the `provider` from `entries.tsv` as
`old_symbol`. The gate checks the eight proposal columns and rejects unknown,
duplicate or ineligible source keys even when a proposal claims T1.
It never edits source. New name conflicts still require consensus review.
