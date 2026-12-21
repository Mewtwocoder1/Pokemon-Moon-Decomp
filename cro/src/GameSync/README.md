# GameSync.cro

**Game Sync communication**

The default build matches all 65,536 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [GameSync.S](../../asm/GameSync.S). The routine census counts 101 assembly-backed entries.

Key C++ sources include [game_sync.cpp](../game_sync.cpp), [game_sync_calls_gcc.cpp](../game_sync_calls_gcc.cpp), [game_sync_calls_armcc.cpp](../game_sync_calls_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-GameSync` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
