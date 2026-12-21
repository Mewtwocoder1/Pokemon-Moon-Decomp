# FieldGimmickJoinFestaRoom.cro

**Festival Plaza room interactions**

The default build matches all 16,384 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [FieldGimmickJoinFestaRoom.S](../../asm/FieldGimmickJoinFestaRoom.S). The routine census counts 18 assembly-backed entries.

Key C++ sources include [field_gimmick_join_festa_room.cpp](../field_gimmick_join_festa_room.cpp), [field_gimmick_join_festa_room_calls_armcc.cpp](../field_gimmick_join_festa_room_calls_armcc.cpp), [field_gimmick_join_festa_room_branches_armcc.cpp](../field_gimmick_join_festa_room_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-FieldGimmickJoinFestaRoom` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
