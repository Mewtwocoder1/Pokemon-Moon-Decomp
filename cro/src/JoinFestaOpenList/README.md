# JoinFestaOpenList.cro

**Festival Plaza open activity list**

Festival player lists · [`cro/src/festival_player_lists/JoinFestaOpenList/`](../festival_player_lists/JoinFestaOpenList/)

## Current coverage

The isolated build matches all **36,864 bytes** with **0 assembly bytes**.
All 187 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 265 / 248 |
| Total patches | 513 |
| Entries | 222 |
| `T1-whole` | 38 |
| `T2-split` | 108 |
| `T3-shim` | 76 |
| `synthetic-pool` ranges | 30 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `3c39568d95d444f3da9b5fbf0e8e5255dcf9e8fc6d86c6bcf96912c9c0a22764`

From the repository root, run `make -C cro verify-JoinFestaOpenList` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_open_list.cpp](../festival_player_lists/JoinFestaOpenList/join_festa_open_list.cpp), [join_festa_open_list_calls_armcc.cpp](../festival_player_lists/JoinFestaOpenList/join_festa_open_list_calls_armcc.cpp), [join_festa_open_list_branches_armcc.cpp](../festival_player_lists/JoinFestaOpenList/join_festa_open_list_branches_armcc.cpp).
