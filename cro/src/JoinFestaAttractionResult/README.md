# JoinFestaAttractionResult.cro

**Festival Plaza mission results**

Festival player lists · [`cro/src/festival_player_lists/JoinFestaAttractionResult/`](../festival_player_lists/JoinFestaAttractionResult/)

## Current coverage

The isolated build matches all **40,960 bytes** with **0 assembly bytes**.
All 189 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 4 / 26 |
| Import / internal patches | 271 / 237 |
| Total patches | 508 |
| Entries | 231 |
| `T1-whole` | 35 |
| `T2-split` | 120 |
| `T3-shim` | 76 |
| `synthetic-pool` ranges | 30 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `1635f725c9d97d191ded404ab0a9a57c513a1bd75b3774ef8de238a7f717a6d8`

From the repository root, run `make -C cro verify-JoinFestaAttractionResult` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_attraction_result.cpp](../festival_player_lists/JoinFestaAttractionResult/join_festa_attraction_result.cpp), [join_festa_attraction_result_calls_armcc.cpp](../festival_player_lists/JoinFestaAttractionResult/join_festa_attraction_result_calls_armcc.cpp), [join_festa_attraction_result_branches_armcc.cpp](../festival_player_lists/JoinFestaAttractionResult/join_festa_attraction_result_branches_armcc.cpp).
