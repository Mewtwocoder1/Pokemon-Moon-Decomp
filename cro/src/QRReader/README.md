# QRReader.cro

**QR code scanning**

Battle matchmaking and trade · [`cro/src/battle_matchmaking_and_trade/QRReader/`](../battle_matchmaking_and_trade/QRReader/)

## Current coverage

The isolated build matches all **98,304 bytes** with **0 assembly bytes**.
All 371 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 24 / 197 |
| Import / internal patches | 604 / 734 |
| Total patches | 1,338 |
| Entries | 680 |
| `T1-whole` | 99 |
| `T2-split` | 361 |
| `T3-shim` | 220 |
| `synthetic-pool` ranges | 111 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `8902d244b2f2f67dd0bcebddb6de728b2aacb0ba20e995910e3836e9016e133d`

From the repository root, run `make -C cro verify-QRReader` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [qr_reader.cpp](../battle_matchmaking_and_trade/QRReader/qr_reader.cpp), [qr_reader_calls_armcc.cpp](../battle_matchmaking_and_trade/QRReader/qr_reader_calls_armcc.cpp), [qr_reader_routines_gcc.cpp](../battle_matchmaking_and_trade/QRReader/qr_reader_routines_gcc.cpp).
