# JoinFestaPlayerListSelectForScript.cro

**Scripted Festival Plaza player selection**

Festival player lists · [`cro/src/festival_player_lists/JoinFestaPlayerListSelectForScript/`](../festival_player_lists/JoinFestaPlayerListSelectForScript/)

## Current coverage

The isolated build matches all **36,864 bytes** with **0 assembly bytes**.
All 180 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 253 / 236 |
| Total patches | 489 |
| Entries | 199 |
| `T1-whole` | 34 |
| `T2-split` | 100 |
| `T3-shim` | 65 |
| `synthetic-pool` ranges | 25 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `f3fab617b3152a1a034362b95205bf969752aa2c43637a573e1e332342169a9c`

From the repository root, run `make -C cro verify-JoinFestaPlayerListSelectForScript` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_player_list_select_for_script.cpp](../festival_player_lists/JoinFestaPlayerListSelectForScript/join_festa_player_list_select_for_script.cpp), [join_festa_player_list_select_for_script_calls_armcc.cpp](../festival_player_lists/JoinFestaPlayerListSelectForScript/join_festa_player_list_select_for_script_calls_armcc.cpp), [join_festa_player_list_select_for_script_branches_armcc.cpp](../festival_player_lists/JoinFestaPlayerListSelectForScript/join_festa_player_list_select_for_script_branches_armcc.cpp).
