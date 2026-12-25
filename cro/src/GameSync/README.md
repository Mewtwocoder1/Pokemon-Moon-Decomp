# GameSync.cro

**Game Sync communication**

Network sessions · [`cro/src/network_sessions/GameSync/`](../network_sessions/GameSync/)

## Current coverage

The isolated build matches all **65,536 bytes** with **0 assembly bytes**.
All 249 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 2 / 16 |
| Import / internal patches | 508 / 427 |
| Total patches | 935 |
| Entries | 316 |
| `T1-whole` | 50 |
| `T2-split` | 175 |
| `T3-shim` | 91 |
| `synthetic-pool` ranges | 57 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `f5aa586808fa671d533176f6b97329751d49ff4655865c7ded78d151bb9c3a02`

From the repository root, run `make -C cro verify-GameSync` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [game_sync.cpp](../network_sessions/GameSync/game_sync.cpp), [game_sync_calls_gcc.cpp](../network_sessions/GameSync/game_sync_calls_gcc.cpp), [game_sync_calls_armcc.cpp](../network_sessions/GameSync/game_sync_calls_armcc.cpp).
