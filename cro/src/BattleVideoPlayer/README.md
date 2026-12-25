# BattleVideoPlayer.cro

**Battle video playback**

Recording and settings · [`cro/src/recording_and_settings/BattleVideoPlayer/`](../recording_and_settings/BattleVideoPlayer/)

## Current coverage

The isolated build matches all **98,304 bytes** with **0 assembly bytes**.
All 376 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 575 / 398 |
| Total patches | 973 |
| Entries | 494 |
| `T1-whole` | 43 |
| `T2-split` | 211 |
| `T3-shim` | 240 |
| `synthetic-pool` ranges | 73 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `9cb0fc9712a8c797694963f25366f48482d0ddec939be0647e6e4e7f5a8cf4bb`

From the repository root, run `make -C cro verify-BattleVideoPlayer` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [battle_video_player.cpp](../recording_and_settings/BattleVideoPlayer/battle_video_player.cpp), [battle_video_player_calls_armcc.cpp](../recording_and_settings/BattleVideoPlayer/battle_video_player_calls_armcc.cpp), [battle_video_player_branches_armcc.cpp](../recording_and_settings/BattleVideoPlayer/battle_video_player_branches_armcc.cpp).
