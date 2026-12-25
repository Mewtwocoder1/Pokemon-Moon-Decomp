# JoinFesta.cro

**Festival Plaza**

Field and navigation · [`cro/src/field_and_navigation/JoinFesta/`](../field_and_navigation/JoinFesta/)

Shared declarations in [field_ro_imports.hpp](../field_ro_imports.hpp).

## Current coverage

The isolated build matches all **139,264 bytes** with **0 assembly bytes**.
All 494 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 25 / 234 |
| Import / internal patches | 783 / 673 |
| Total patches | 1,456 |
| Entries | 909 |
| `T1-whole` | 118 |
| `T2-split` | 434 |
| `T3-shim` | 357 |
| `synthetic-pool` ranges | 131 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `c61ff76ff5d1e625ecf7382fc94de7e38d2c0d439a1b533d3919f6ae08f9bf14`

From the repository root, run `make -C cro verify-JoinFesta` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa.cpp](../field_and_navigation/JoinFesta/join_festa.cpp), [join_festa_calls_armcc.cpp](../field_and_navigation/JoinFesta/join_festa_calls_armcc.cpp), [join_festa_branches_armcc.cpp](../field_and_navigation/JoinFesta/join_festa_branches_armcc.cpp).
