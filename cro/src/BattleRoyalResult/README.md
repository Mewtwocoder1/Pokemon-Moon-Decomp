# BattleRoyalResult.cro

**Battle Royal results**

The default build matches all 40,960 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [BattleRoyalResult.S](../../asm/BattleRoyalResult.S). The routine census counts 58 assembly-backed entries.

Key C++ sources include [battle_royal_result.cpp](../battle_royal_result.cpp), [battle_royal_result_calls_armcc.cpp](../battle_royal_result_calls_armcc.cpp), [battle_royal_result_literals_gcc.cpp](../battle_royal_result_literals_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-BattleRoyalResult` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
