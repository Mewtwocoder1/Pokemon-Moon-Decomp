# FieldGimmickJoinFesta.cro

**Festival Plaza field interactions**

The default build matches all 16,384 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [FieldGimmickJoinFesta.S](../../asm/FieldGimmickJoinFesta.S). The routine census counts 19 assembly-backed entries.

Key C++ sources include [field_gimmick_join_festa.cpp](../field_gimmick_join_festa.cpp), [field_gimmick_join_festa_calls_armcc.cpp](../field_gimmick_join_festa_calls_armcc.cpp), [field_gimmick_join_festa_literals_armcc.cpp](../field_gimmick_join_festa_literals_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-FieldGimmickJoinFesta` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
