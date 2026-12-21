# FieldRo.cro

**Field terrain, actors and interaction modules**

The default build matches all 1,089,536 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [FieldRo.S](../../asm/FieldRo.S). The routine census counts 2,913 assembly-backed entries.

Key C++ sources include [field_ro.cpp](../field_ro.cpp), [kisekae_initializer.cpp](../kisekae_initializer.cpp), [field_ro_calls_armcc.cpp](../field_ro_calls_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-FieldRo` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
