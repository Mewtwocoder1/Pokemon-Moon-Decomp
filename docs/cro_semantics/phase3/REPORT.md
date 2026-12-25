# Phase 3 · CRO naming and source layout

## Gate A · T1 naming

The [merge tool](../../../tools/cro_phase3_merge.py) reconciles the frozen
[A](../shard_a/REPORT.md), [B](../shard_b/REPORT.md) and
[C](../shard_c/REPORT.md) maps using the Phase 1 file and entry inventories.
The baseline is `c3d3679e39d4b9ad3fd3511f33758f41618e144b`.

| Shard | Proposals | Ready | Resolved | Held | Conflicting names |
| --- | ---: | ---: | ---: | ---: | ---: |
| A | 322 | 308 | 14 | 0 | 7 |
| B | 600 | 532 | 54 | 14 | 28 |
| C | 66 | 60 | 6 | 0 | 3 |
| **Total** | **988** | **900** | **74** | **14** | **38** |

The ledger at `build/semantic_phase3/consensus_map.tsv` lists one row per
proposal, including its original symbol, file offset, tier, proposed and
final names, decision, evidence and references. The companion
`conflict_resolutions.tsv` contains all 88 affected entries, grouped by
the 38 proposed names. All conflicts were within individual shards.
No Shard A bridge competed with another shard.

## Decisions

| Distinction | Groups | Entries | Decision |
| --- | ---: | ---: | --- |
| Primary and secondary receivers | 23 | 46 | Keep the primary name and qualify the secondary entry with `_from_secondary_base`. |
| GTS cursor events | 4 | 16 | Identify the parent and child callbacks during view attachment and removal. |
| Parent member selected | 2 | 4 | Distinguish +0x2c from +0x30 in GTS and MiracleTrade. |
| Scene traversal owner | 1 | 2 | Separate Pokémon model tables from character and GfMdl tables. |
| Box pane lookup | 1 | 2 | Distinguish index bases 256 and 298. |
| GTS confirmation messages | 1 | 2 | Distinguish message indices 2 and 4 before enabling input. |
| RegulationSelect cursor | 1 | 2 | Use the boolean argument to distinguish show and hide. |
| Festival WLAN callbacks | 5 | 14 | Hold the original symbols until the events can be distinguished. |

The AppDemo constructor at `0x434` installs a secondary table at +0x20.
At `0x420` the process passes that secondary receiver to the utility.
The slot groups agree on offset to top 0 and −0x20 respectively.

| Operation | Primary entry | Secondary entry | Observed field access |
| --- | --- | --- | --- |
| Sequence selection | `0x36c` | `0x1298` | +0x24 and +4 |
| Stop request | `0x378` | `0x12a0` | +0x28 and +8, then utility +0x20 |
| Second intro setup | `0xd4c` | `0x16c0` | +0x30 and +0x10, then +0x2c and +0xc |

For GTS the read-only base executable supplies the missing event context.
In `UIView::AddSubView`, the dispatch loads at VA `0x2e7364` and
`0x2e7374` select parent slot 9 and child slot 10. In
`UIView::RemoveFromSuperView`, VA `0x2e76f8` and `0x2e7708` select parent
slot 11 and child slot 12. The four GTS tables also share the imported
UIView visibility and cursor view drawing slots. The four cursor operations
pass false, true, true and false respectively.

In the festival overlays the listener registration identifies a secondary
receiver. Repeated callback implementations do not establish a unique
event for each primary slot. The held groups belong to
JoinFestaAttractionListSelect, JoinFestaOpenList, JoinFestaPlayerListSelect,
JoinFestaPlayerListSelectMulti and JoinFestaPlayerListShow.

## Scope of the edit

Gate A changes 974 of 7,432 T1-whole providers in 84 overlays. The remaining
6,458 T1 entries keep their names, including the 14 holds. The edit plan
leaves all 26,122 T2-split and 14,501 T3-shim entries untouched.

The CRO diff contains 485 files, 4,823 insertions and 4,823 deletions.
An independent comparison with Git verified the exact substitutions in
312 C++ files, three make fragments, 86 TSV manifests and 84 files under
`cro/asm/`. In each assembly file only the conditional `cpp_body`
provider references changed. The assembly instructions and labels are
unchanged. The build-only `edits.tsv` records each changed path and its
before and after SHA-256 hashes. No folders, headers or module READMEs
changed at this gate.

## Gate A verification

**Passed.** Two fresh isolated builds bracketed the rename. The independent
audit compared both sets of images with RomFS, and checked the complete
compiler-unit, module, switch, case and patch tables against the frozen
index in both directions. The Phase 1 entries and placements were compared
row by row after accounting for the approved identifier substitutions.
Assembly references were used only for the separate provenance audit.

| Check | Before | Gate A |
| --- | ---: | ---: |
| Exact images | 115/115 | 115/115 |
| Matched bytes | 8,458,240 | 8,458,240 |
| ARMCC 4.1 b1049 units | 5,762 | 5,762 |
| GNU C++ units | 0 | 0 |
| Assembly bytes | 0 | 0 |
| Switch tables | 986 | 986 |
| Ordered destinations | 8,851 | 8,851 |
| Import patches | 39,576 | 39,576 |
| Internal patches | 50,305 | 50,305 |
| Total patches | 89,881 | 89,881 |
| Protected file SHA-256 matches | 165/165 | 165/165 |
| Main executable SHA-256 matches | 3/3 | 3/3 |

The protected path and content digest remains
`f46504f66f56d5fc47ca58d471ecb391ee39cee8040b292bf40844ddb6c3a83e`.
The 11,805 synthetic-pool and 86 raw-rodata-blob records are unchanged.
The source inventory still contains 4,890 files with no assembly, objects,
RomFS inputs or inline assembly. No main executable target ran.

| Existing main output | Verified SHA-256 |
| --- | --- |
| `build/assembly.bin` | `fbe0ce6da21542542f49645fff78ba1b7e5e7cc172ce4daceeb5c26ab54adba1` |
| `build/rebuilt.bin` | `fbe0ce6da21542542f49645fff78ba1b7e5e7cc172ce4daceeb5c26ab54adba1` |
| `build/non-matching.bin` | `fdad69fd5192df95e2d3f224e3b99f9c251a9c5ce876654d8b515ccfbe046b6b` |

## Reproduction

The [gate tool](../../../tools/cro_phase3_gate.py) uses the saved Phase 1
and Phase 2 evidence. From the project root, the following commands
regenerate the ledgers and check a Gate A checkout against the
captured build under `build/semantic_phase3/gate_a/`.

```sh
python3 tools/cro_phase3_merge.py
python3 tools/cro_phase3_gate.py verify
```

Use `verify --build` to repeat the isolated build. Only from the unedited
baseline, `plan` previews the files and `apply --build` checks a fresh
baseline before applying the map. The two captured build directories
are `build/semantic_phase3/before/` and `build/semantic_phase3/gate_a/`.
Each contains its isolated log, 115 images and eight audit tables.

## Gate B · Subsystem layout

The [layout tool](../../../tools/cro_phase3_layout.py) maps the 65 overlays
with explicit [subsystem assignments](../shard_b/clusters.tsv) to
`cro/src/<subsystem>/<module>/`. Existing module subdirectories remain
intact. The build ledger at `build/semantic_phase3/gate_b_layout.tsv`
records all 4,890 original paths, new paths, modules, clusters, pin
decisions, SHA-256 values and include changes.

| Subsystem directory | Overlays | Files moved |
| --- | ---: | ---: |
| `battle_and_model_sequences` | 7 | 2,371 |
| `field_and_navigation` | 6 | 1,052 |
| `encyclopedia_and_party` | 10 | 375 |
| `battle_matchmaking_and_trade` | 8 | 157 |
| `festival_and_regulation_menus` | 6 | 95 |
| `festival_player_lists` | 8 | 94 |
| `network_sessions` | 3 | 45 |
| `recording_and_settings` | 4 | 49 |
| `trainer_and_title_screens` | 7 | 93 |
| `results_and_training` | 4 | 58 |
| `evolution_sequences` | 2 | 25 |
| **Total** | **65** | **4,414** |

The moves cover 4,407 C++ files and seven module-private headers.
Of these, 2,248 moved without a content change. The other 2,166 needed
2,185 quoted include paths updated, including references to pinned
Battle providers. Reversing those paths in memory restored the Gate A
SHA-256 of every source and header. The 14 held WLAN callbacks retained
their names and bodies. No declarations were promoted.

### Paths left in place

- All 165 protected files retained their original paths and contents.
  This includes 163 C++ files and two headers. The path-bound digest
  covers the union of the Phase 1 artifact ranges and metadata files.
- Shard C has 50 rows with no subsystem assignment. The 185 unprotected
  module sources in those rows stayed in place. Peer scores alone did
  not determine destinations.
- Eight shared support files, 116 Markdown files and two inventories
  kept their paths. The [Battle source map](../../../cro/src/Battle/SOURCE_MAP.tsv)
  updates 2,212 destination paths while preserving historical paths.
  Module READMEs are unchanged.

### Build wiring

Nine existing build and profile files changed. These are the CRO Makefile,
five provider make fragments, `overlay_rules.mk`, `overlay_sources.mk`
and `field_ro_profiles.tsv`. The new
[subsystem manifest](../../../cro/subsystem_sources.mk) binds 379 units
formerly built by the implicit flat-source rule. The integration helper
searches both the relocated and pinned Battle directories. The CRO build
has no CMake or Ninja manifests.

The first isolated attempt selected a header as Make's first prerequisite
for the new rule. Giving each target its own source-first recipe fixed
the selection. A dry run checked all 379 bindings before a complete
restart. This did not require compiler or flag changes.

### Gate B verification

**Passed.** A fresh isolated build matched every RomFS reference and
every Gate A image byte for byte. The independent audit compared the
module, switch, ordered case and patch records in both directions with
the frozen index. Of 5,762 compilation units, 5,408 changed source paths.
All unit identities, compiler profiles and code generation options matched.

| Check | Gate B |
| --- | ---: |
| Exact images | 115/115 |
| Matched bytes | 8,458,240 / 8,458,240 |
| ARMCC 4.1 b1049 units | 5,762 |
| GNU C++ units / assembly bytes | 0 / 0 |
| Switch tables / ordered destinations | 986 / 8,851 |
| Import / internal patches | 39,576 / 50,305 |
| Total patches | 89,881 |
| Protected paths and SHA-256 matches | 165/165 |
| Main executable SHA-256 matches | 3/3 |
| T1 / T2 / T3 renames in Gate B | 0 / 0 / 0 |

All 610,313 placements and 48,055 entries match Gate A after accounting
for source paths. This preserves all 900 ready, 74 resolved and 14 held
decisions, including the original identifiers for the held callbacks.
The 26,122 T2-split and 14,501 T3-shim entries are unchanged.

The protected digest and all three main hashes match the values under
[Gate A verification](#gate-a-verification). The 11,805 `synthetic-pool`
and 86 `raw-rodata-blob` records are unchanged. No main executable
target ran. The source tree contains no assembly, object files, RomFS
artifacts or inline assembly.

### Reproducing Gate B

Run `python3 tools/cro_phase3_layout.py verify --build` from the project
root for a fresh isolated build and audit. Omit `--build` to check the
captured images and log. The layout tool's `plan` and `apply` commands
expect the original Gate A layout.

The complete build log is `build/semantic_phase3/gate_b/isolated.log`.
The same directory holds the 115 images and eight audit tables.
`build/semantic_phase3/gate_b_verify.log` records the independent checks.

**Checkpoint reached.** Gate C can proceed with shared declarations and
module README regeneration. Neither change was made at Gate B.

## Gate C · Shared declarations and module summaries

The [Gate C tool](../../../tools/cro_phase3_headers.py) joined the 974
approved T1 names to import patches by target module, segment and file
offset. It found **53 declarations in 10 provider overlays** and 20
importing overlays across 25 directed module pairs. The 101 loader patch records
identify 88 distinct importer and entry pairs. Shard A also records 115
direct branch sites for 43 of the entries. The remaining 10 have patch
evidence only. No call was inferred from a pointer alone.

| Shared header | T1 declarations | Importing overlays |
| --- | ---: | --- |
| [AppDemo](../../../cro/src/app_demo_imports.hpp) | 2 | EggHatching, Evolution |
| [Background](../../../cro/src/background_imports.hpp) | 1 | Battle, Kawaigari |
| [Battle](../../../cro/src/battle_imports.hpp) | 7 | CaptureTutorial |
| [FieldGimmickLift](../../../cro/src/field_gimmick_lift_imports.hpp) | 1 | FieldRo |
| [FieldRo](../../../cro/src/field_ro_imports.hpp) | 21 | FieldGimmickBattleInst, FieldGimmickLift, FieldGimmickPokecen, FieldMenu, Finder, JoinFesta |
| [Object](../../../cro/src/object_imports.hpp) | 16 | Battle, Kawaigari, SequencePlayer |
| [RaderChart](../../../cro/src/rader_chart_imports.hpp) | 1 | Box, StatusUpper, WazaOmoidasi |
| [SeqEditor](../../../cro/src/seq_editor_imports.hpp) | 1 | Battle, SequencePlayer |
| [SequencePlayer](../../../cro/src/sequence_player_imports.hpp) | 1 | AppDemo, FieldDemo, FieldRo |
| [TownMapParts](../../../cro/src/town_map_parts_imports.hpp) | 2 | TownMap, Zukan |

The ledger at `build/semantic_phase3/gate_c_headers.tsv` records the exact
provider, declaration, consumer modules, include locations, patch records
and direct branch sites for each entry. These signatures describe the
verified C++ providers. Some signatures still model register words.
The importers continue to call through the existing loader veneers.

### Header checks

Each declaration appears once in the headers and has one C++ definition
in the tree. The 32 defining files include their corresponding headers.
For each importer and provider pair, a source containing a verified call
site also includes the header. Reused placements reduce those includes
to 18 additional files. The existing root header search and Make
dependencies cover all ten files. No path or build manifest changed.

The headers forward-declare eight structs. Four previously lived in
anonymous namespaces. `PendingBgm`, `WordVector`, `SceneSlots` and
`ReadState` now have module-specific namespace scopes so that declarations
in separate translation units refer to the same types. The definitions
and field layouts stay in their original source files. The C linkage and
provider spellings are unchanged.

ARMCC 4.1 b1049 compiled each header twice in one translation unit, then
compiled the full set twice in both forward and reverse order. All 12
standalone checks passed with zero warnings. Inspection of their object
symbol tables found no emitted code or data definitions. These checks
run separately from the 5,762 module compilation units.

### Module summaries

All 115 module READMEs now show the verified image hash and size, switch
and patch counts, compiler profile, retired b902 overrides, three entry
tiers and both quarantine tags. The 65 clustered modules link to the
Gate B subsystem directories. The remaining 50 identify their in-place
layout. The generator preserves historical recovery notes and file maps
and updates links using the individual Gate B path decisions.

### Gate C verification

**Passed.** The fresh isolated build matched the RomFS references. A
second audit compared imports, exports, switch tables, ordered cases and
patch records with the frozen index in both directions. It also checked
the exact unit paths and compiler options against the Gate B layout.

| Check | Gate C |
| --- | ---: |
| Exact CRO images | 115/115 |
| Matched bytes | 8,458,240 / 8,458,240 |
| Switch tables / ordered destinations | 986 / 8,851 |
| Import / internal patches | 39,576 / 50,305 |
| Total patches | 89,881 |
| ARMCC 4.1 b1049 units | 5,762 |
| GNU C++ units / assembly bytes | 0 / 0 |
| Protected paths and SHA-256 matches | 165/165 |
| Main executable SHA-256 matches | 3/3 |
| T1 / T2 / T3 renames | 0 / 0 / 0 |
| T2 / T3 promotions | 0 / 0 |

The isolated objects contained all 53 expected global C functions in
their selected sections. The build produced the same 326 warnings as
Gate B after accounting for line numbers. There were no new diagnostics,
duplicate definitions or conflicting types. The isolated object check
is recorded in `build/semantic_phase3/gate_c/provider_symbols.tsv`.

All 48,055 entry records and 610,313 placements are byte-identical to
the Gate B tables. The 7,432 T1, 26,122 T2 and 14,501 T3 entries retain
their original tiers. All 14 held Festival WLAN callbacks and their
source files are unchanged. The 11,805 `synthetic-pool` ranges, 86
`raw-rodata-blob` ranges and metadata records are unchanged. The
protected digest and main output hashes match the values listed under
[Gate A verification](#gate-a-verification). No main executable target ran.

The source inventory contains 4,900 files with no assembly, object files,
RomFS inputs or inline assembly. All 115 generated summaries and their
local file links passed verification.

### Reproducing Gate C

From the repository root, run `python3 tools/cro_phase3_headers.py check`
to verify the source tree, summaries, ledger, hashes and standalone
header checks. Run `python3 tools/cro_phase3_headers.py verify` to audit
the captured images and build log as well. For a fresh build, run

```sh
python3 -u tools/cro_phase3_headers.py verify --build >build/semantic_phase3/gate_c_verify.log 2>&1
```

The [generator](../../../tools/cro_phase3_headers.py) accepts `plan` and
`apply` on the Gate B tree. It reads the frozen index, source inventories
and Phase 2 call sites. Historical descriptions and notes are drawn from
the baseline commit after checking each README against its Gate B hash.
The build and audit logs are `build/semantic_phase3/gate_c/isolated.log`
and `build/semantic_phase3/gate_c_verify.log`.

**Phase 3 ends at Gate C.** No Phase 4 changes were made.
