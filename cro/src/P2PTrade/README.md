# P2PTrade.cro

**Direct player trading**

Network sessions · [`cro/src/network_sessions/P2PTrade/`](../network_sessions/P2PTrade/)

## Current coverage

The isolated build matches all **45,056 bytes** with **0 assembly bytes**.
All 177 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 2 / 11 |
| Import / internal patches | 381 / 354 |
| Total patches | 735 |
| Entries | 274 |
| `T1-whole` | 40 |
| `T2-split` | 164 |
| `T3-shim` | 70 |
| `synthetic-pool` ranges | 33 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `8c53a775676f78425515730c6028b35d360f487a54796d07d51970926da1242f`

From the repository root, run `make -C cro verify-P2PTrade` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [p2_p_trade.cpp](../network_sessions/P2PTrade/p2_p_trade.cpp), [p2_p_trade_calls_armcc.cpp](../network_sessions/P2PTrade/p2_p_trade_calls_armcc.cpp), [p2_p_trade_branches_armcc.cpp](../network_sessions/P2PTrade/p2_p_trade_branches_armcc.cpp).
