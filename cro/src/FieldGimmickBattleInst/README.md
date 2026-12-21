# FieldGimmickBattleInst.cro

**Battle interactions in the field**

The default build matches all 28,672 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [FieldGimmickBattleInst.S](../../asm/FieldGimmickBattleInst.S). The routine census counts 41 assembly-backed entries.

Key C++ sources include [field_gimmick_battle_inst.cpp](../field_gimmick_battle_inst.cpp), [field_gimmick_battle_inst_branches_armcc.cpp](../field_gimmick_battle_inst_branches_armcc.cpp), [field_gimmick_battle_inst_literals_armcc.cpp](../field_gimmick_battle_inst_literals_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-FieldGimmickBattleInst` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
