# BattleSpot.cro

**Battle Spot matchmaking**

The default build matches all 192,512 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [BattleSpot.S](../../asm/BattleSpot.S). The routine census counts 694 assembly-backed entries.

Key C++ sources include [battle_spot.cpp](../battle_spot.cpp), [battle_spot_calls_armcc.cpp](../battle_spot_calls_armcc.cpp), [battle_spot_branches_armcc.cpp](../battle_spot_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-BattleSpot` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
