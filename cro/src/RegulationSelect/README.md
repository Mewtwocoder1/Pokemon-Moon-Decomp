# RegulationSelect.cro

**Battle rules selection**

Festival and regulation menus · [`cro/src/festival_and_regulation_menus/RegulationSelect/`](../festival_and_regulation_menus/RegulationSelect/)

## Current coverage

The isolated build matches all **94,208 bytes** with **0 assembly bytes**.
All 350 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 8 / 53 |
| Import / internal patches | 687 / 640 |
| Total patches | 1,327 |
| Entries | 554 |
| `T1-whole` | 77 |
| `T2-split` | 287 |
| `T3-shim` | 190 |
| `synthetic-pool` ranges | 65 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `520592a1fc9d0eff29a88f7877fd6b37f64a1232292f0f555a6735e8ecd1c629`

From the repository root, run `make -C cro verify-RegulationSelect` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [regulation_select.cpp](../festival_and_regulation_menus/RegulationSelect/regulation_select.cpp), [regulation_select_calls_armcc.cpp](../festival_and_regulation_menus/RegulationSelect/regulation_select_calls_armcc.cpp), [regulation_select_branches_armcc.cpp](../festival_and_regulation_menus/RegulationSelect/regulation_select_branches_armcc.cpp).
