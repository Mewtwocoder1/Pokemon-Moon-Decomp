# Object.cro

**Scene objects for Pokémon, character models and lights**

The default build matches all 94,208 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [Object.S](../../asm/Object.S). The routine census counts 277 assembly-backed entries.

Key C++ sources include [object.cpp](../object.cpp), [object_calls_armcc.cpp](../object_calls_armcc.cpp), [kisekae_initializer.cpp](../kisekae_initializer.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Object` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
