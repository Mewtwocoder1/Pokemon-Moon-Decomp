# MiracleTrade.cro

**Wonder Trade**

Battle matchmaking and trade · [`cro/src/battle_matchmaking_and_trade/MiracleTrade/`](../battle_matchmaking_and_trade/MiracleTrade/)

## Current coverage

The isolated build matches all **69,632 bytes** with **0 assembly bytes**.
All 281 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 3 / 29 |
| Import / internal patches | 537 / 403 |
| Total patches | 940 |
| Entries | 424 |
| `T1-whole` | 53 |
| `T2-split` | 185 |
| `T3-shim` | 186 |
| `synthetic-pool` ranges | 46 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `9a9eeb11ea641f153eb110720fb7ad541826b9aa94136c164132c4c3ba097e1c`

From the repository root, run `make -C cro verify-MiracleTrade` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [miracle_trade.cpp](../battle_matchmaking_and_trade/MiracleTrade/miracle_trade.cpp), [miracle_trade_calls_armcc.cpp](../battle_matchmaking_and_trade/MiracleTrade/miracle_trade_calls_armcc.cpp), [miracle_trade_literals_gcc.cpp](../battle_matchmaking_and_trade/MiracleTrade/miracle_trade_literals_gcc.cpp).
