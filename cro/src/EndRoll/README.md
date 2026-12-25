# EndRoll.cro

**End credits**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **32,768 bytes** with **0 assembly bytes**.
All 178 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 2 / 12 |
| Import / internal patches | 229 / 187 |
| Total patches | 416 |
| Entries | 177 |
| `T1-whole` | 22 |
| `T2-split` | 99 |
| `T3-shim` | 56 |
| `synthetic-pool` ranges | 29 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `de9c538f74ab77e078732a5738b3cb263d6cb9d7321def56251ed5695f7a9db1`

From the repository root, run `make -C cro verify-EndRoll` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [end_roll.cpp](../end_roll.cpp), [end_roll_calls_armcc.cpp](../end_roll_calls_armcc.cpp), [end_roll_literals_gcc.cpp](../end_roll_literals_gcc.cpp).
