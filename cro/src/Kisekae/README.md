# Kisekae.cro

**Player clothing selection**

Trainer and title screens · [`cro/src/trainer_and_title_screens/Kisekae/`](../trainer_and_title_screens/Kisekae/)

## Current coverage

The isolated build matches all **98,304 bytes** with **0 assembly bytes**.
All 397 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 523 / 455 |
| Total patches | 978 |
| Entries | 539 |
| `T1-whole` | 71 |
| `T2-split` | 249 |
| `T3-shim` | 219 |
| `synthetic-pool` ranges | 67 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `45cd7c12c559b65ec08cc30c1f9cd44d2518747659908551287f5338f7c46b5a`

From the repository root, run `make -C cro verify-Kisekae` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [kisekae.cpp](../trainer_and_title_screens/Kisekae/kisekae.cpp), [kisekae_calls_armcc.cpp](../trainer_and_title_screens/Kisekae/kisekae_calls_armcc.cpp), [kisekae_branches_armcc.cpp](../trainer_and_title_screens/Kisekae/kisekae_branches_armcc.cpp).
