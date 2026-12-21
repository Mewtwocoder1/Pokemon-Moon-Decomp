# FieldMenu.cro

**Field menu**

The default build matches all 131,072 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [FieldMenu.S](../../asm/FieldMenu.S). The routine census counts 361 assembly-backed entries.

Key C++ sources include [field_menu.cpp](../field_menu.cpp), [field_menu_armcc.cpp](../field_menu_armcc.cpp), [field_menu_calls_armcc.cpp](../field_menu_calls_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-FieldMenu` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
