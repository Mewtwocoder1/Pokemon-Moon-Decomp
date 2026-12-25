# JoinFestaPlayerListShow.cro

**Festival Plaza player list**

Festival player lists · [`cro/src/festival_player_lists/JoinFestaPlayerListShow/`](../festival_player_lists/JoinFestaPlayerListShow/)

## Current coverage

The isolated build matches all **45,056 bytes** with **0 assembly bytes**.
All 203 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 304 / 282 |
| Total patches | 586 |
| Entries | 253 |
| `T1-whole` | 38 |
| `T2-split` | 119 |
| `T3-shim` | 96 |
| `synthetic-pool` ranges | 34 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `59fd097b702aac9a0b7a84e84cba9e8749846b513e5431d09974b3f6d7dfcafe`

From the repository root, run `make -C cro verify-JoinFestaPlayerListShow` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_player_list_show.cpp](../festival_player_lists/JoinFestaPlayerListShow/join_festa_player_list_show.cpp), [join_festa_player_list_show_calls_armcc.cpp](../festival_player_lists/JoinFestaPlayerListShow/join_festa_player_list_show_calls_armcc.cpp), [join_festa_player_list_show_branches_armcc.cpp](../festival_player_lists/JoinFestaPlayerListShow/join_festa_player_list_show_branches_armcc.cpp).
