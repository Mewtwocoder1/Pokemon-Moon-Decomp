# Live.cro

**Network matchmaking, match results and replay screens**

Battle matchmaking and trade · [`cro/src/battle_matchmaking_and_trade/Live/`](../battle_matchmaking_and_trade/Live/)

## Current coverage

The isolated build matches all **94,208 bytes** with **0 assembly bytes**.
All 319 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 20 / 253 |
| Import / internal patches | 632 / 765 |
| Total patches | 1,397 |
| Entries | 676 |
| `T1-whole` | 68 |
| `T2-split` | 414 |
| `T3-shim` | 194 |
| `synthetic-pool` ranges | 93 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `eaf8dbc98cbeb4deeda4b2c42d4aa3bb6e101fec71a1d2ba45a8cd5fd585ee44`

From the repository root, run `make -C cro verify-Live` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [live.cpp](../battle_matchmaking_and_trade/Live/live.cpp), [live_calls_armcc.cpp](../battle_matchmaking_and_trade/Live/live_calls_armcc.cpp), [live_routines_gcc.cpp](../battle_matchmaking_and_trade/Live/live_routines_gcc.cpp).
