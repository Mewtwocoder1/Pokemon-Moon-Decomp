# GameClearSave.cro

**Postgame save sequence**

The default build matches all 24,576 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [GameClearSave.S](../../asm/GameClearSave.S). The routine census counts 37 assembly-backed entries.

Key C++ sources include [game_clear_save.cpp](../game_clear_save.cpp), [game_clear_save_branches_armcc.cpp](../game_clear_save_branches_armcc.cpp), [game_clear_save_literals_armcc.cpp](../game_clear_save_literals_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-GameClearSave` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
