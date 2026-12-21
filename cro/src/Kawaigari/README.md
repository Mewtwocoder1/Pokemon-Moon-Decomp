# Kawaigari.cro

**Pokémon care and interaction**

The default build matches all 208,896 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [Kawaigari.S](../../asm/Kawaigari.S). The routine census counts 666 assembly-backed entries.

Key C++ sources include [kawaigari.cpp](../kawaigari.cpp), [kawaigari_calls_armcc.cpp](../kawaigari_calls_armcc.cpp), [kawaigari_branches_armcc.cpp](../kawaigari_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Kawaigari` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
