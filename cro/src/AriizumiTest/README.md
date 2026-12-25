# AriizumiTest.cro

**Scenegraph initialization test**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **8,192 bytes** with **0 assembly bytes**.
All 4 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 15 / 12 |
| Total patches | 27 |
| Entries | 5 |
| `T1-whole` | 0 |
| `T2-split` | 2 |
| `T3-shim` | 3 |
| `synthetic-pool` ranges | 0 |
| `raw-rodata-blob` ranges | 0 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `e4ddb76a67b9b569ea7fdd621e813be482a4140845187c75a3cf4018e6db347a`

From the repository root, run `make -C cro verify-AriizumiTest` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

[ariizumi_test.cpp](../ariizumi_test.cpp) initializes the scenegraph at file offset `0x0198` with [scenegraph_initializer.hpp](../scenegraph_initializer.hpp). [ariizumi_test.py](../../../tools/ariizumi_test.py) packs the 8,192-byte image. The default build uses ARMCC 4.1 b1049 and matches the original without assembly.
