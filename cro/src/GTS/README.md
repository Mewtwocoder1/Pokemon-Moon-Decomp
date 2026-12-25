# GTS.cro

**Global Trade Station**

Battle matchmaking and trade · [`cro/src/battle_matchmaking_and_trade/GTS/`](../battle_matchmaking_and_trade/GTS/)

## Current coverage

The isolated build matches all **253,952 bytes** with **0 assembly bytes**.
All 541 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 26 / 178 |
| Import / internal patches | 1,472 / 2,349 |
| Total patches | 3,821 |
| Entries | 1,445 |
| `T1-whole` | 236 |
| `T2-split` | 824 |
| `T3-shim` | 385 |
| `synthetic-pool` ranges | 275 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `3c9c7b5bf63e02884fd0144a564c6c250c35950594cc9962b76d2d4820d9aef4`

From the repository root, run `make -C cro verify-GTS` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [gts.cpp](../battle_matchmaking_and_trade/GTS/gts.cpp), [gts_calls_armcc.cpp](../battle_matchmaking_and_trade/GTS/gts_calls_armcc.cpp), [gts_branches_gcc.cpp](../battle_matchmaking_and_trade/GTS/gts_branches_gcc.cpp).
