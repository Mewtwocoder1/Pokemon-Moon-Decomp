# TeamSelect.cro

**Battle team selection**

Recording and settings · [`cro/src/recording_and_settings/TeamSelect/`](../recording_and_settings/TeamSelect/)

## Current coverage

The isolated build matches all **86,016 bytes** with **0 assembly bytes**.
All 377 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 3 / 37 |
| Import / internal patches | 506 / 418 |
| Total patches | 924 |
| Entries | 462 |
| `T1-whole` | 40 |
| `T2-split` | 216 |
| `T3-shim` | 206 |
| `synthetic-pool` ranges | 77 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `6b72e7875d1a1980509fa99dc54fc028e2e2458966eae60d266ae2974cc203e4`

From the repository root, run `make -C cro verify-TeamSelect` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [team_select.cpp](../recording_and_settings/TeamSelect/team_select.cpp), [team_select_calls_armcc.cpp](../recording_and_settings/TeamSelect/team_select_calls_armcc.cpp), [team_select_branches_armcc.cpp](../recording_and_settings/TeamSelect/team_select_branches_armcc.cpp).
