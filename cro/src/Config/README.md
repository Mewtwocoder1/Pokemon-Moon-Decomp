# Config.cro

**Game settings**

Recording and settings · [`cro/src/recording_and_settings/Config/`](../recording_and_settings/Config/)

## Current coverage

The isolated build matches all **49,152 bytes** with **0 assembly bytes**.
All 297 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 246 / 134 |
| Total patches | 380 |
| Entries | 232 |
| `T1-whole` | 16 |
| `T2-split` | 82 |
| `T3-shim` | 134 |
| `synthetic-pool` ranges | 29 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `35603547a15794a749634e8b3215b62b50c2f4dd675ed60e0742058b601cb20a`

From the repository root, run `make -C cro verify-Config` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [config.cpp](../recording_and_settings/Config/config.cpp), [config_calls_armcc.cpp](../recording_and_settings/Config/config_calls_armcc.cpp), [config_branches_armcc.cpp](../recording_and_settings/Config/config_branches_armcc.cpp).
