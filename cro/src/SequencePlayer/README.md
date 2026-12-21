# SequencePlayer.cro

**Sequence playback**

The default build matches all 180,224 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [SequencePlayer.S](../../asm/SequencePlayer.S). The routine census counts 498 assembly-backed entries.

Key C++ sources include [sequence_player.cpp](../sequence_player.cpp), [sequence_player_calls_armcc.cpp](../sequence_player_calls_armcc.cpp), [sequence_player_branches_armcc.cpp](../sequence_player_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-SequencePlayer` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
