# Connection.cro

**Communication and connection setup**

Network sessions · [`cro/src/network_sessions/Connection/`](../network_sessions/Connection/)

## Current coverage

The isolated build matches all **57,344 bytes** with **0 assembly bytes**.
All 221 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 6 / 35 |
| Import / internal patches | 442 / 445 |
| Total patches | 887 |
| Entries | 364 |
| `T1-whole` | 54 |
| `T2-split` | 205 |
| `T3-shim` | 105 |
| `synthetic-pool` ranges | 56 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `a9e9dda0765b5f597d5c0e4c87aa77e274ac128bf03fec01d2e00756f1d90215`

From the repository root, run `make -C cro verify-Connection` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [connection.cpp](../network_sessions/Connection/connection.cpp), [connection_calls_armcc.cpp](../network_sessions/Connection/connection_calls_armcc.cpp), [connection_branches_armcc.cpp](../network_sessions/Connection/connection_branches_armcc.cpp).
