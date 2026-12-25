# FieldDemo.cro

**Field event sequences**

In place under [`cro/src/`](../). No subsystem was assigned.

Shared declarations in [sequence_player_imports.hpp](../sequence_player_imports.hpp).

## Current coverage

The isolated build matches all **16,384 bytes** with **0 assembly bytes**.
All 83 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 51 / 45 |
| Total patches | 96 |
| Entries | 51 |
| `T1-whole` | 7 |
| `T2-split` | 15 |
| `T3-shim` | 29 |
| `synthetic-pool` ranges | 8 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `9bf555473f373825a0621aa8bd1c31ac54d2e026ed91fa6a5169fcb5da008b33`

From the repository root, run `make -C cro verify-FieldDemo` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [field_demo.cpp](../field_demo.cpp), [field_demo_routines_armcc.cpp](../field_demo_routines_armcc.cpp), [field_demo_control_flow_armcc.cpp](../field_demo_control_flow_armcc.cpp).
