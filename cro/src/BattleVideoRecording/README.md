# BattleVideoRecording.cro

**Battle video recording**

Recording and settings · [`cro/src/recording_and_settings/BattleVideoRecording/`](../recording_and_settings/BattleVideoRecording/)

## Current coverage

The isolated build matches all **32,768 bytes** with **0 assembly bytes**.
All 220 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 206 / 138 |
| Total patches | 344 |
| Entries | 174 |
| `T1-whole` | 16 |
| `T2-split` | 66 |
| `T3-shim` | 92 |
| `synthetic-pool` ranges | 20 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `883b03b9c863791d51a2608849136cbf1396957171e694ee5c4262b8da07e7b6`

From the repository root, run `make -C cro verify-BattleVideoRecording` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [battle_video_recording.cpp](../recording_and_settings/BattleVideoRecording/battle_video_recording.cpp), [battle_video_recording_calls_armcc.cpp](../recording_and_settings/BattleVideoRecording/battle_video_recording_calls_armcc.cpp), [battle_video_recording_branches_armcc.cpp](../recording_and_settings/BattleVideoRecording/battle_video_recording_branches_armcc.cpp).
