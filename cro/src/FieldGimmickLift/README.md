# FieldGimmickLift.cro

**Lift interactions**

The default build matches all 20,480 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [FieldGimmickLift.S](../../asm/FieldGimmickLift.S). The routine census counts 10 assembly-backed entries.

Key C++ sources include [field_gimmick_lift.cpp](../field_gimmick_lift.cpp), [field_gimmick_lift_literals_armcc.cpp](../field_gimmick_lift_literals_armcc.cpp), [field_gimmick_lift_routines_armcc.cpp](../field_gimmick_lift_routines_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-FieldGimmickLift` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
