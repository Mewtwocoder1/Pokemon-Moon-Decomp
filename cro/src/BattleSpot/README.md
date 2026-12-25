# BattleSpot.cro

**Battle Spot matchmaking**

Battle matchmaking and trade · [`cro/src/battle_matchmaking_and_trade/BattleSpot/`](../battle_matchmaking_and_trade/BattleSpot/)

## Current coverage

The isolated build matches all **192,512 bytes** with **0 assembly bytes**.
All 454 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 44 / 445 |
| Import / internal patches | 957 / 1,675 |
| Total patches | 2,632 |
| Entries | 1,412 |
| `T1-whole` | 147 |
| `T2-split` | 900 |
| `T3-shim` | 365 |
| `synthetic-pool` ranges | 219 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `fc92646643431e5bc2d767dea66055344cb30e40fe7290c32d48d0c556c91339`

From the repository root, run `make -C cro verify-BattleSpot` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [battle_spot.cpp](../battle_matchmaking_and_trade/BattleSpot/battle_spot.cpp), [battle_spot_calls_armcc.cpp](../battle_matchmaking_and_trade/BattleSpot/battle_spot_calls_armcc.cpp), [battle_spot_branches_armcc.cpp](../battle_matchmaking_and_trade/BattleSpot/battle_spot_branches_armcc.cpp).
