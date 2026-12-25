# DrawUtilTextTest.cro

**Loader control stub**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **8,192 bytes** with **0 assembly bytes**.
All 2 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 0 / 10 |
| Total patches | 10 |
| Entries | 1 |
| `T1-whole` | 0 |
| `T2-split` | 1 |
| `T3-shim` | 0 |
| `synthetic-pool` ranges | 0 |
| `raw-rodata-blob` ranges | 0 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `e28312d6fa80388c8db8f838cc0d5aad9d36f8816f4b2c8ed1faaa1ff8b93bed`

From the repository root, run `make -C cro verify-DrawUtilTextTest` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

The only entry is the loader control. See [control_object.cpp](../control_object.cpp) and [control_only.py](../../../tools/control_only.py).
