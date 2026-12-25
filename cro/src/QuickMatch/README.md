# QuickMatch.cro

**Quick match setup**

Battle matchmaking and trade · [`cro/src/battle_matchmaking_and_trade/QuickMatch/`](../battle_matchmaking_and_trade/QuickMatch/)

## Current coverage

The isolated build matches all **49,152 bytes** with **0 assembly bytes**.
All 247 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 12 / 66 |
| Import / internal patches | 338 / 337 |
| Total patches | 675 |
| Entries | 330 |
| `T1-whole` | 32 |
| `T2-split` | 195 |
| `T3-shim` | 103 |
| `synthetic-pool` ranges | 43 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `98d4c021c5f1e12edc46025610eb75b29e36ce154a4edfbeb7386bdaa2f410f7`

From the repository root, run `make -C cro verify-QuickMatch` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [quick_match.cpp](../battle_matchmaking_and_trade/QuickMatch/quick_match.cpp), [quick_match_calls_armcc.cpp](../battle_matchmaking_and_trade/QuickMatch/quick_match_calls_armcc.cpp), [quick_match_literals_gcc.cpp](../battle_matchmaking_and_trade/QuickMatch/quick_match_literals_gcc.cpp).
