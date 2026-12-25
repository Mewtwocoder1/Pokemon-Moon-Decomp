# Battle.cro

**Battle state, move selection, damage, capture and presentation**

Battle and model sequences · [`cro/src/battle_and_model_sequences/Battle/`](../battle_and_model_sequences/Battle/)

Shared declarations in [background_imports.hpp](../background_imports.hpp), [battle_imports.hpp](../battle_imports.hpp), [object_imports.hpp](../object_imports.hpp), [seq_editor_imports.hpp](../seq_editor_imports.hpp).

## Current coverage

The isolated build matches all **1,273,856 bytes** with **0 assembly bytes**.
All 2,281 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 149 / 1,535 |
| Import / internal patches | 2,842 / 8,125 |
| Total patches | 10,967 |
| Entries | 8,126 |
| `T1-whole` | 2,355 |
| `T2-split` | 4,809 |
| `T3-shim` | 962 |
| `synthetic-pool` ranges | 2,380 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `d1bbea341a2525e424ea7a1263f84af0a2695997e877284d59dda1d36f50cd8b`

From the repository root, run `make -C cro verify-Battle` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

## Reading the source

Start with the [symbol map](SYMBOL_MAP.md) for renamed helpers, fields and locals. The [source inventory](SOURCE_MAP.tsv) maps each path from commit `ec32fa0` to its current location. Offsets in source comments are Battle.cro file offsets.

| Area | Entry points |
| --- | --- |
| Participant state and decisions | [Participant dispatch](participants/participant_dispatch_armcc.cpp), [AI decisions](../battle_and_model_sequences/Battle/core/ai_decisions_armcc.cpp), [commands](../battle_and_model_sequences/Battle/commands/) |
| Battle rules | [Move queries](moves/move_queries_armcc.cpp), [damage resolution](../battle_and_model_sequences/Battle/damage/damage_resolution_armcc.cpp), [effects](../battle_and_model_sequences/Battle/effects/), [capture](../battle_and_model_sequences/Battle/capture/capture_effects_armcc.cpp) |
| Display and events | [Camera](../battle_and_model_sequences/Battle/camera/), [math](../battle_and_model_sequences/Battle/math/), [presentation](../battle_and_model_sequences/Battle/presentation/), [interface](../battle_and_model_sequences/Battle/interface/), [notifications](../battle_and_model_sequences/Battle/notifications/) |
| Data and services | [Core](../battle_and_model_sequences/Battle/core/), [records](../battle_and_model_sequences/Battle/records/), [network](../battle_and_model_sequences/Battle/network/), [CRO metadata and initialized data](metadata/) |

The [layout manifest](../../battle_code_layout.tsv) covers the entire 1,014,724-byte executable segment, including literal pools and inline data. Compiler output supplies all 971,504 instruction bytes. Some routines use ranges from several compiled sections. A source function can therefore describe more code than the packer takes from it. Look up a placement in the [branch sites](../../cpp_branch_sites.tsv) to see its section and section offset.
