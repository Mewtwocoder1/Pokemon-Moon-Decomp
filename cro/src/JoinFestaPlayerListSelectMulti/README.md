# JoinFestaPlayerListSelectMulti.cro

**Festival Plaza multiple player selection**

Festival player lists · [`cro/src/festival_player_lists/JoinFestaPlayerListSelectMulti/`](../festival_player_lists/JoinFestaPlayerListSelectMulti/)

## Current coverage

The isolated build matches all **45,056 bytes** with **0 assembly bytes**.
All 202 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 285 / 235 |
| Total patches | 520 |
| Entries | 221 |
| `T1-whole` | 37 |
| `T2-split` | 109 |
| `T3-shim` | 75 |
| `synthetic-pool` ranges | 27 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `f5264af3c5b6f01c57abe99158ef8d3f16026bda15f06c5d6c47e4f24bab77c7`

From the repository root, run `make -C cro verify-JoinFestaPlayerListSelectMulti` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_player_list_select_multi.cpp](../festival_player_lists/JoinFestaPlayerListSelectMulti/join_festa_player_list_select_multi.cpp), [join_festa_player_list_select_multi_calls_armcc.cpp](../festival_player_lists/JoinFestaPlayerListSelectMulti/join_festa_player_list_select_multi_calls_armcc.cpp), [join_festa_player_list_select_multi_branches_armcc.cpp](../festival_player_lists/JoinFestaPlayerListSelectMulti/join_festa_player_list_select_multi_branches_armcc.cpp).
