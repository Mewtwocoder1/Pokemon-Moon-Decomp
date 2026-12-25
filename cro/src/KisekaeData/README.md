# KisekaeData.cro

**Clothing categories and item lookup**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **114,688 bytes** with **0 assembly bytes**.
All 65 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 17 / 2,471 |
| Total patches | 2,488 |
| Entries | 22 |
| `T1-whole` | 0 |
| `T2-split` | 17 |
| `T3-shim` | 5 |
| `synthetic-pool` ranges | 3 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `ed1357ed6437f92e88e71ca1110849df1d579fe2024ba52202534212e837df6c`

From the repository root, run `make -C cro verify-KisekaeData` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [kisekae_data.cpp](../kisekae_data.cpp), [kisekae_initializer.cpp](../kisekae_initializer.cpp).
