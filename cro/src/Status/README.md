# Status.cro

**Pokémon summary and status**

Encyclopedia and party · [`cro/src/encyclopedia_and_party/Status/`](../encyclopedia_and_party/Status/)

## Current coverage

The isolated build matches all **102,400 bytes** with **0 assembly bytes**.
All 407 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 9 / 49 |
| Import / internal patches | 542 / 401 |
| Total patches | 943 |
| Entries | 685 |
| `T1-whole` | 87 |
| `T2-split` | 325 |
| `T3-shim` | 273 |
| `synthetic-pool` ranges | 82 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `a824f6dc9c1aa816a8a1b4ac2b63c59e25a200d1b20407e9ccccd6fa750c6206`

From the repository root, run `make -C cro verify-Status` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [status.cpp](../encyclopedia_and_party/Status/status.cpp), [status_calls_gcc.cpp](../encyclopedia_and_party/Status/status_calls_gcc.cpp), [status_calls_armcc.cpp](../encyclopedia_and_party/Status/status_calls_armcc.cpp).
