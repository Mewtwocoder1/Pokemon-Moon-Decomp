# JoinFestaAttractionListSelect.cro

**Festival Plaza mission selection**

Festival player lists · [`cro/src/festival_player_lists/JoinFestaAttractionListSelect/`](../festival_player_lists/JoinFestaAttractionListSelect/)

## Current coverage

The isolated build matches all **45,056 bytes** with **0 assembly bytes**.
All 190 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 2 / 10 |
| Import / internal patches | 295 / 276 |
| Total patches | 571 |
| Entries | 247 |
| `T1-whole` | 41 |
| `T2-split` | 117 |
| `T3-shim` | 89 |
| `synthetic-pool` ranges | 33 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `50e11609516a2d8a5e1d51be1cd846df0e0f5717bce56e2ddfde8be943161525`

From the repository root, run `make -C cro verify-JoinFestaAttractionListSelect` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_attraction_list_select.cpp](../festival_player_lists/JoinFestaAttractionListSelect/join_festa_attraction_list_select.cpp), [join_festa_attraction_list_select_calls_armcc.cpp](../festival_player_lists/JoinFestaAttractionListSelect/join_festa_attraction_list_select_calls_armcc.cpp), [join_festa_attraction_list_select_branches_armcc.cpp](../festival_player_lists/JoinFestaAttractionListSelect/join_festa_attraction_list_select_branches_armcc.cpp).
