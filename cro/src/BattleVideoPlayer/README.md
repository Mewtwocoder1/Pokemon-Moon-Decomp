# BattleVideoPlayer.cro

**Battle video playback**

The default build matches all 98,304 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [BattleVideoPlayer.S](../../asm/BattleVideoPlayer.S). The routine census counts 164 assembly-backed entries.

Key C++ sources include [battle_video_player.cpp](../battle_video_player.cpp), [battle_video_player_calls_armcc.cpp](../battle_video_player_calls_armcc.cpp), [battle_video_player_branches_armcc.cpp](../battle_video_player_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-BattleVideoPlayer` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
