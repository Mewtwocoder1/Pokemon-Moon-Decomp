# Phase 4 · CRO verification and sign-off

**PASS · 24 December 2026.** All 436 recorded checks passed for the
working tree. The fresh isolated build matched all 115 RomFS images
and all 115 Gate C images. The verified changes remain uncommitted.
See [the Git and evidence boundaries](#git-and-evidence-boundaries-before-tagging)
before selecting a commit to tag.

| Gate | Result | Evidence |
| --- | --- | --- |
| Clean-room lint | PASS | 4,900 file hashes, 21 guarded headers and one verified multi-include metadata list |
| Diff and provenance | PASS | 165/165 protected paths and hashes, 14/14 held callbacks, 3/3 main hashes |
| Warning ceiling | PASS | 326/326 warnings at 95 locations, zero new type or duplicate-definition diagnostics |
| Isolated ARMCC 4.1 b1049 build | PASS | 5,762 units, 0 GNU C++ units, 0 assembly bytes |
| Byte parity | PASS | 115/115 modules, 8,458,240/8,458,240 bytes |
| Switch parity | PASS | 986 tables and 8,851 ordered destinations |
| Relocation parity | PASS | 39,576 import and 50,305 internal patches, 89,881 total |

The decoder compared every switch and patch record in both directions
against the frozen index. Compiled units accounted for all 4,495,620 ARM
instruction bytes across the 115 modules. The compiler paths and options
matched the frozen profiles after applying the Gate B path mapping in
memory. Every warning matched Gate C by source, line, diagnostic code,
message and occurrence count. The build input snapshot matched again
after verification.

## Scope

This audit covers the working tree after [Phase 3 Gate C](../phase3/REPORT.md#gate-c-verification).
The comparison commit is `c3d3679e39d4b9ad3fd3511f33758f41618e144b`.
Phase 4 made no source, header, module README, placement, build rule or
folder changes. No fixes were needed. The three main images were hashed
in place. No main executable target ran.

## Source and provenance

All 4,900 files under `cro/src/` match the Gate C inventory by path and
SHA-256. The scan found no assembly, objects, libraries, cartridge images,
RomFS inputs, symlinks, inline assembly or fallback compiler directives.

The 21 declaration headers have distinct include guards. The remaining
`.hpp` is the protected [Battle import list](../../../cro/src/Battle/metadata/named_imports.hpp).
Its 879 X-macro rows are deliberately unguarded. The
[consumer](../../../cro/src/Battle/metadata/import_records.cpp) expands
them three times to declare string fields, produce records and initialize
names. A guard would suppress the second and third expansions.

| Audit | Verified result |
| --- | ---: |
| Protected files at original paths | 165/165 |
| `synthetic-pool` ranges | 11,805 |
| `raw-rodata-blob` ranges | 86 |
| Changes under raw `metadata/` directories | 0 |
| Entries matching Gate B and C | 48,055/48,055 |
| Placements matching Gate B and C | 610,313/610,313 |
| T1-whole / T2-split / T3-shim | 7,432 / 26,122 / 14,501 |
| T2 or T3 renames / promotions | 0 / 0 |
| Held Festival WLAN callbacks unchanged | 14/14 |

The combined protected path and content digest is
`f46504f66f56d5fc47ca58d471ecb391ee39cee8040b292bf40844ddb6c3a83e`.
All 23 files inside raw metadata directories are covered. The Phase 1
artifacts, metadata sections and pool word inventories also match Gate C.

| Existing output | SHA-256 |
| --- | --- |
| `build/assembly.bin` | `fbe0ce6da21542542f49645fff78ba1b7e5e7cc172ce4daceeb5c26ab54adba1` |
| `build/rebuilt.bin` | `fbe0ce6da21542542f49645fff78ba1b7e5e7cc172ce4daceeb5c26ab54adba1` |
| `build/non-matching.bin` | `fdad69fd5192df95e2d3f224e3b99f9c251a9c5ce876654d8b515ccfbe046b6b` |

The first two hashes match the base ExeFS image. The comparison draft
matches its separate baseline.

## Changes verified against Git and the phase inventories

| Gate | Scope | Result |
| --- | --- | --- |
| A | 988 decisions across three shards | 900 ready and 74 resolved T1 renames, 14 held. All 38 conflict groups accounted for. |
| B | 4,414 moves | 65 modules in 11 subsystem directories and 50 in place. All protected files stayed at their original paths. |
| C | 53 T1 declarations in 10 headers | 20 importing overlays, 25 directed pairs and 115 updated module READMEs. |

The audit checked 4,890 original source blobs against Git and followed
the 485 Gate A edits and Gate B path manifest. It compared each Phase 1
entry and placement with Gate C allowing only the approved provider,
section and path substitutions. The Gate C source changes cover 32
definition files and 18 importer files. Each promoted function has
one declaration and one definition. All 12 isolated header probes
passed under ARMCC 4.1 b1049, including repeated inclusion of all ten
headers in forward and reverse order.

## Git and evidence boundaries before tagging

**The verified working tree is uncommitted.** At sign-off, the index
has no staged changes. A tag on the current HEAD would point to the
pre-semantic baseline. No commit or tag was created.

| Scope | Tracked modifications | Tracked deletions | Untracked files |
| --- | ---: | ---: | ---: |
| CRO | 347 | 4,414 | 4,425 |
| Documentation | 1 | 0 | 20 |
| Tools | 1 | 0 | 9 |
| **Total** | **349** | **4,414** | **4,454** |

The working tree's tracked-only `git diff --stat HEAD` totals 4,763 files,
12,542 insertions and 1,201,360 deletions. The CRO portion accounts for
4,761 files, 12,536 insertions and 1,201,355 deletions. Git excludes the
untracked destinations from those figures. The audit pairs all 4,414
source deletions with their destinations. The other 11 untracked CRO
files are the ten new headers and `cro/subsystem_sources.mk`.

The untracked documentation and tools include this sign-off, the Phase 4
verifier, the Phase 3 report, shard evidence and verification dependencies.
Before tagging, the commit needs to include the intended tracked changes
and their untracked counterparts. Review the candidate tree against the
verified inventory. Keep the binary references and local build outputs
outside version control.

The repository ignores `build/` via [the ignore rules](../../../.gitignore#L24).
The Phase 1 inventories, Phase 2 call data, Phase 3 ledgers and captured
builds, SQLite index and Phase 4 evidence are local. A fresh checkout
needs these earlier checkpoints for the historical audit. The source-only
build uses a separate temporary checkout without assembly, objects or
RomFS inputs. The verifier reads the RomFS images only for comparison
and uses the separate assembly evidence for the post-build census.

## Reproduction

Run from the repository root with the local evidence available. The
[Phase 4 verifier](../../../tools/cro_phase4_verify.py) accepts
`--lint-only` for the source and history checks. The default rechecks
the captured Phase 4 build. A fresh run uses

```sh
python3 -B tools/cro_phase4_verify.py --build
```

The outputs under `build/semantic_phase4/` include the complete
`isolated.log`, per-check results in `cleanroom_lint.tsv`, warning
multiplicities in `warning_ceiling.tsv`, a pre-build input snapshot in
`inputs.sha256` and the 115 captured images under `images/`.

### Local evidence digests

These SHA-256 values identify this run. Temporary checkout paths in the
full log can vary on subsequent runs.

| Artifact | SHA-256 |
| --- | --- |
| `cleanroom_lint.tsv` | `d0841e9e2412de812007c53af97b27f3d3a69e32698e307a07b82ae9534df4d6` |
| `warning_ceiling.tsv` | `31af00194135246bad92536c816411536ecbb4c79e5bb628b14cf8debcde6860` |
| `isolated.log` | `4a8a7b60cabd509875c9fab5c7dbb3343485af3e37909f6b8d583708434c64c4` |
