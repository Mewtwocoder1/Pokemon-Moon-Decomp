# StatusUpper.cro

**Upper-screen status display**

In place under [`cro/src/`](../). No subsystem was assigned.

Shared declarations in [rader_chart_imports.hpp](../rader_chart_imports.hpp).

## Current coverage

The isolated build matches all **28,672 bytes** with **0 assembly bytes**.
All 184 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 128 / 38 |
| Total patches | 166 |
| Entries | 110 |
| `T1-whole` | 4 |
| `T2-split` | 32 |
| `T3-shim` | 74 |
| `synthetic-pool` ranges | 9 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `2c6811e0cf350c10ecc2e11ab028b2b724114de1be0e1776aeee5417a51e87f4`

From the repository root, run `make -C cro verify-StatusUpper` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [status_upper.cpp](../status_upper.cpp), [status_upper_branches_armcc.cpp](../status_upper_branches_armcc.cpp), [status_upper_control_flow_armcc.cpp](../status_upper_control_flow_armcc.cpp).
