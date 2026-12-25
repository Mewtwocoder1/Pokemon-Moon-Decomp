# TownMap.cro

**Town map**

In place under [`cro/src/`](../). No subsystem was assigned.

Shared declarations in [town_map_parts_imports.hpp](../town_map_parts_imports.hpp).

## Current coverage

The isolated build matches all **28,672 bytes** with **0 assembly bytes**.
All 221 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 7 / 43 |
| Import / internal patches | 165 / 129 |
| Total patches | 294 |
| Entries | 200 |
| `T1-whole` | 11 |
| `T2-split` | 85 |
| `T3-shim` | 104 |
| `synthetic-pool` ranges | 25 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `6825f1e36e6e99d4fd451bb04cec8904c40d316933cc4d7005c0d94f680079fa`

From the repository root, run `make -C cro verify-TownMap` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [town_map.cpp](../town_map.cpp), [town_map_calls_armcc.cpp](../town_map_calls_armcc.cpp), [town_map_branches_armcc.cpp](../town_map_branches_armcc.cpp).
