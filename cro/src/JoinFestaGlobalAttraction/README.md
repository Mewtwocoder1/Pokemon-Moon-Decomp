# JoinFestaGlobalAttraction.cro

**Festival Plaza global missions**

Festival and regulation menus · [`cro/src/festival_and_regulation_menus/JoinFestaGlobalAttraction/`](../festival_and_regulation_menus/JoinFestaGlobalAttraction/)

## Current coverage

The isolated build matches all **65,536 bytes** with **0 assembly bytes**.
All 281 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 5 / 44 |
| Import / internal patches | 491 / 447 |
| Total patches | 938 |
| Entries | 409 |
| `T1-whole` | 71 |
| `T2-split` | 207 |
| `T3-shim` | 131 |
| `synthetic-pool` ranges | 51 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `819f184d4d3d1b66d560dc724c005341ff82ec56227c373805104982c1c41f27`

From the repository root, run `make -C cro verify-JoinFestaGlobalAttraction` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_global_attraction.cpp](../festival_and_regulation_menus/JoinFestaGlobalAttraction/join_festa_global_attraction.cpp), [join_festa_global_attraction_calls_armcc.cpp](../festival_and_regulation_menus/JoinFestaGlobalAttraction/join_festa_global_attraction_calls_armcc.cpp), [join_festa_global_attraction_branches_armcc.cpp](../festival_and_regulation_menus/JoinFestaGlobalAttraction/join_festa_global_attraction_branches_armcc.cpp).
