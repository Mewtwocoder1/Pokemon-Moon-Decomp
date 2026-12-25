# JoinFestaPlayerDetail.cro

**Festival Plaza player details**

Festival player lists · [`cro/src/festival_player_lists/JoinFestaPlayerDetail/`](../festival_player_lists/JoinFestaPlayerDetail/)

## Current coverage

The isolated build matches all **36,864 bytes** with **0 assembly bytes**.
All 150 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 230 / 205 |
| Total patches | 435 |
| Entries | 182 |
| `T1-whole` | 31 |
| `T2-split` | 90 |
| `T3-shim` | 61 |
| `synthetic-pool` ranges | 20 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `792dbf7d8b6c5d8c668838952fc6bd555ae2155f16bff36dfd5f075faa39b4b5`

From the repository root, run `make -C cro verify-JoinFestaPlayerDetail` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_player_detail.cpp](../festival_player_lists/JoinFestaPlayerDetail/join_festa_player_detail.cpp), [join_festa_player_detail_calls_armcc.cpp](../festival_player_lists/JoinFestaPlayerDetail/join_festa_player_detail_calls_armcc.cpp), [join_festa_player_detail_branches_armcc.cpp](../festival_player_lists/JoinFestaPlayerDetail/join_festa_player_detail_branches_armcc.cpp).
