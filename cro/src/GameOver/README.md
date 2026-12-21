# GameOver.cro

**Game over sequence**

The default build matches all 24,576 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [GameOver.S](../../asm/GameOver.S). The routine census counts 55 assembly-backed entries.

Key C++ sources include [game_over.cpp](../game_over.cpp), [game_over_calls_armcc.cpp](../game_over_calls_armcc.cpp), [game_over_branches_armcc.cpp](../game_over_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-GameOver` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
