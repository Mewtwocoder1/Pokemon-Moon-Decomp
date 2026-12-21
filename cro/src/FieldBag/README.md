# FieldBag.cro

**Field item use**

The default build matches all 36,864 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [FieldBag.S](../../asm/FieldBag.S). The routine census counts 57 assembly-backed entries.

Key C++ sources include [field_bag.cpp](../field_bag.cpp), [field_bag_calls_armcc.cpp](../field_bag_calls_armcc.cpp), [field_bag_branches_armcc.cpp](../field_bag_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement. The byte test at `0x0ba0` uses a C++ switch to preserve the order of the conditional moves.

Run `make -C cro verify-FieldBag` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
