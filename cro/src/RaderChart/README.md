# RaderChart.cro

**Radar chart display**

In place under [`cro/src/`](../). No subsystem was assigned.

Shared declarations in [rader_chart_imports.hpp](../rader_chart_imports.hpp).

## Current coverage

The isolated build matches all **24,576 bytes** with **0 assembly bytes**.
All 273 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 72 / 86 |
| Total patches | 158 |
| Entries | 89 |
| `T1-whole` | 11 |
| `T2-split` | 46 |
| `T3-shim` | 32 |
| `synthetic-pool` ranges | 26 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `6adbcc993435c140caf8806e20658c5eacc584b291091059e128dce0d129a46c`

From the repository root, run `make -C cro verify-RaderChart` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [rader_chart.cpp](../rader_chart.cpp), [kisekae_initializer.cpp](../kisekae_initializer.cpp), [rader_chart_calls_armcc.cpp](../rader_chart_calls_armcc.cpp).
