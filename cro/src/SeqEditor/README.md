# SeqEditor.cro

**Sequence editor**

In place under [`cro/src/`](../). No subsystem was assigned.

Shared declarations in [seq_editor_imports.hpp](../seq_editor_imports.hpp).

## Current coverage

The isolated build matches all **12,288 bytes** with **0 assembly bytes**.
All 149 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 11 / 18 |
| Total patches | 29 |
| Entries | 32 |
| `T1-whole` | 2 |
| `T2-split` | 20 |
| `T3-shim` | 10 |
| `synthetic-pool` ranges | 3 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `d288a6281606b186addd7af2e6b67c9cdc9c5c530d47622056d2fc8566b94f77`

From the repository root, run `make -C cro verify-SeqEditor` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [seq_editor.cpp](../seq_editor.cpp).
