# FieldGimmickPokecen.cro

**Pokémon Center interactions**

The default build matches all 28,672 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [FieldGimmickPokecen.S](../../asm/FieldGimmickPokecen.S). The routine census counts 22 assembly-backed entries.

Key C++ sources include [field_gimmick_pokecen.cpp](../field_gimmick_pokecen.cpp), [field_gimmick_pokecen_branches_armcc.cpp](../field_gimmick_pokecen_branches_armcc.cpp), [field_gimmick_pokecen_literals_armcc.cpp](../field_gimmick_pokecen_literals_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-FieldGimmickPokecen` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
