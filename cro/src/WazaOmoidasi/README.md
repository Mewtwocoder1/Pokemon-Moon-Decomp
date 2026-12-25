# WazaOmoidasi.cro

**Move Reminder**

Encyclopedia and party · [`cro/src/encyclopedia_and_party/WazaOmoidasi/`](../encyclopedia_and_party/WazaOmoidasi/)

Shared declarations in [rader_chart_imports.hpp](../rader_chart_imports.hpp).

## Current coverage

The isolated build matches all **45,056 bytes** with **0 assembly bytes**.
All 268 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 6 / 36 |
| Import / internal patches | 282 / 170 |
| Total patches | 452 |
| Entries | 337 |
| `T1-whole` | 15 |
| `T2-split` | 110 |
| `T3-shim` | 212 |
| `synthetic-pool` ranges | 35 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `9a9b2678b62be9f0524761fbd80dc3c0865edb30ed2fbaa70ed92c4d51e2c971`

From the repository root, run `make -C cro verify-WazaOmoidasi` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [waza_omoidasi.cpp](../encyclopedia_and_party/WazaOmoidasi/waza_omoidasi.cpp), [waza_omoidasi_calls_armcc.cpp](../encyclopedia_and_party/WazaOmoidasi/waza_omoidasi_calls_armcc.cpp), [waza_omoidasi_branches_armcc.cpp](../encyclopedia_and_party/WazaOmoidasi/waza_omoidasi_branches_armcc.cpp).
