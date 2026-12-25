# FieldDebug.cro

**Field debugging**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **12,288 bytes** with **0 assembly bytes**.
All 35 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 29 / 15 |
| Total patches | 44 |
| Entries | 6 |
| `T1-whole` | 1 |
| `T2-split` | 2 |
| `T3-shim` | 3 |
| `synthetic-pool` ranges | 3 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `cc1028d98bd4430aa35d26b0ca9f7e6f5aee419fbd71367beddd1ed14c825b47`

From the repository root, run `make -C cro verify-FieldDebug` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [field_debug.cpp](../field_debug.cpp).
