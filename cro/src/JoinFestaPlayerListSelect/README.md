# JoinFestaPlayerListSelect.cro

**Festival Plaza player selection**

Festival player lists · [`cro/src/festival_player_lists/JoinFestaPlayerListSelect/`](../festival_player_lists/JoinFestaPlayerListSelect/)

## Current coverage

The isolated build matches all **36,864 bytes** with **0 assembly bytes**.
All 157 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 229 / 206 |
| Total patches | 435 |
| Entries | 189 |
| `T1-whole` | 35 |
| `T2-split` | 94 |
| `T3-shim` | 60 |
| `synthetic-pool` ranges | 24 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `ad66eac1a6cc2d98437a546ed01bda8ce3fdf2722fe731cb3cd17f01643a647a`

From the repository root, run `make -C cro verify-JoinFestaPlayerListSelect` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_player_list_select.cpp](../festival_player_lists/JoinFestaPlayerListSelect/join_festa_player_list_select.cpp), [join_festa_player_list_select_calls_armcc.cpp](../festival_player_lists/JoinFestaPlayerListSelect/join_festa_player_list_select_calls_armcc.cpp), [join_festa_player_list_select_branches_armcc.cpp](../festival_player_lists/JoinFestaPlayerListSelect/join_festa_player_list_select_branches_armcc.cpp).
