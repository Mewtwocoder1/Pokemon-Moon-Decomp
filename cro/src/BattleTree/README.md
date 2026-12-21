# BattleTree.cro

**Battle Tree challenges**

The default build matches all 49,152 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [BattleTree.S](../../asm/BattleTree.S). The routine census counts 81 assembly-backed entries.

Key C++ sources include [battle_tree.cpp](../battle_tree.cpp), [battle_tree_calls_gcc.cpp](../battle_tree_calls_gcc.cpp), [battle_tree_calls_armcc.cpp](../battle_tree_calls_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-BattleTree` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
