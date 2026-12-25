# TownMapParts.cro

**Town map components**

Field and navigation · [`cro/src/field_and_navigation/TownMapParts/`](../field_and_navigation/TownMapParts/)

Shared declarations in [town_map_parts_imports.hpp](../town_map_parts_imports.hpp).

## Current coverage

The isolated build matches all **40,960 bytes** with **0 assembly bytes**.
All 339 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 2 / 12 |
| Import / internal patches | 140 / 68 |
| Total patches | 208 |
| Entries | 187 |
| `T1-whole` | 6 |
| `T2-split` | 67 |
| `T3-shim` | 114 |
| `synthetic-pool` ranges | 36 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `06bae2bd7a5a4de5e2ad3f9f658a3e601e288408ac2086b5c3c4b1e3cb06cc3c`

From the repository root, run `make -C cro verify-TownMapParts` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [town_map_parts.cpp](../field_and_navigation/TownMapParts/town_map_parts.cpp), [town_map_parts_branches_armcc.cpp](../field_and_navigation/TownMapParts/town_map_parts_branches_armcc.cpp), [ariizumi_test.cpp](../ariizumi_test.cpp).
