# Background.cro

**Background display**

In place under [`cro/src/`](../). No subsystem was assigned.

Shared declarations in [background_imports.hpp](../background_imports.hpp).

## Current coverage

The isolated build matches all **28,672 bytes** with **0 assembly bytes**.
All 261 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 6 / 48 |
| Import / internal patches | 103 / 80 |
| Total patches | 183 |
| Entries | 161 |
| `T1-whole` | 4 |
| `T2-split` | 73 |
| `T3-shim` | 84 |
| `synthetic-pool` ranges | 27 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `6ceb6b45febbea95ba4dd972939b3738e7bba0efee99ed24ecd9d77d9b890fcd`

From the repository root, run `make -C cro verify-Background` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [background.cpp](../background.cpp), [background_control_flow_armcc.cpp](../background_control_flow_armcc.cpp), [ariizumi_test.cpp](../ariizumi_test.cpp).
