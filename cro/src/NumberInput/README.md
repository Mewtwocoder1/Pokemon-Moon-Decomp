# NumberInput.cro

**Numeric entry**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **24,576 bytes** with **0 assembly bytes**.
All 203 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 4 / 20 |
| Import / internal patches | 104 / 60 |
| Total patches | 164 |
| Entries | 139 |
| `T1-whole` | 12 |
| `T2-split` | 50 |
| `T3-shim` | 77 |
| `synthetic-pool` ranges | 19 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `6978009634d3bda2bee84fda00935bd4b34ca409fe9edbec26ab06e1c62deeb7`

From the repository root, run `make -C cro verify-NumberInput` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [number_input.cpp](../number_input.cpp), [number_input_calls_armcc.cpp](../number_input_calls_armcc.cpp), [number_input_branches_armcc.cpp](../number_input_branches_armcc.cpp).
