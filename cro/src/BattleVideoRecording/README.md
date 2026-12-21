# BattleVideoRecording.cro

**Battle video recording**

The default build matches all 32,768 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [BattleVideoRecording.S](../../asm/BattleVideoRecording.S). The routine census counts 41 assembly-backed entries.

Key C++ sources include [battle_video_recording.cpp](../battle_video_recording.cpp), [battle_video_recording_calls_armcc.cpp](../battle_video_recording_calls_armcc.cpp), [battle_video_recording_branches_armcc.cpp](../battle_video_recording_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-BattleVideoRecording` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
