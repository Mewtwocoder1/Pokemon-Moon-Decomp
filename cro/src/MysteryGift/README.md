# MysteryGift.cro

**Mystery Gift**

Battle matchmaking and trade · [`cro/src/battle_matchmaking_and_trade/MysteryGift/`](../battle_matchmaking_and_trade/MysteryGift/)

## Current coverage

The isolated build matches all **172,032 bytes** with **0 assembly bytes**.
All 467 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 28 / 334 |
| Import / internal patches | 1,219 / 1,513 |
| Total patches | 2,732 |
| Entries | 1,246 |
| `T1-whole` | 227 |
| `T2-split` | 690 |
| `T3-shim` | 329 |
| `synthetic-pool` ranges | 181 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `b1bf1f1de69d3be5cc3429469bd7c0c35c9fb7427bfb3a022ee096fb1aea0700`

From the repository root, run `make -C cro verify-MysteryGift` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [mystery_gift.cpp](../battle_matchmaking_and_trade/MysteryGift/mystery_gift.cpp), [mystery_gift_calls_armcc.cpp](../battle_matchmaking_and_trade/MysteryGift/mystery_gift_calls_armcc.cpp), [mystery_gift_branches_armcc.cpp](../battle_matchmaking_and_trade/MysteryGift/mystery_gift_branches_armcc.cpp).
