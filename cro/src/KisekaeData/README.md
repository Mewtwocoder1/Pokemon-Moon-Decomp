# KisekaeData.cro

**Clothing categories and item lookup**

The default build matches all 114,688 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [KisekaeData.S](../../asm/KisekaeData.S). The routine census counts 3 assembly-backed entries.

Key C++ sources include [kisekae_data.cpp](../kisekae_data.cpp), [kisekae_initializer.cpp](../kisekae_initializer.cpp). See the [provider manifests](../../README.md#providers) for section placement. The category lookups at `0x03b8` and `0x0454` share a search. The item search at `0x05d0` still uses assembly.

Run `make -C cro verify-KisekaeData` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
