# NBR.cro

**Network reception and versus screens in the NBR application**

Battle matchmaking and trade · [`cro/src/battle_matchmaking_and_trade/NBR/`](../battle_matchmaking_and_trade/NBR/)

## Current coverage

The isolated build matches all **126,976 bytes** with **0 assembly bytes**.
All 332 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 25 / 173 |
| Import / internal patches | 916 / 1,230 |
| Total patches | 2,146 |
| Entries | 834 |
| `T1-whole` | 129 |
| `T2-split` | 534 |
| `T3-shim` | 171 |
| `synthetic-pool` ranges | 131 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `63ad2989bf55094f3a49e6e51d0b85694da36db58f6e84e1d228e71338b9421d`

From the repository root, run `make -C cro verify-NBR` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [nbr.cpp](../battle_matchmaking_and_trade/NBR/nbr.cpp), [nbr_calls_armcc.cpp](../battle_matchmaking_and_trade/NBR/nbr_calls_armcc.cpp), [nbr_routines_gcc.cpp](../battle_matchmaking_and_trade/NBR/nbr_routines_gcc.cpp).
