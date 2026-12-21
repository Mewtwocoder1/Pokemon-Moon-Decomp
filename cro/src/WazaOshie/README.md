# WazaOshie.cro

**Move Tutor**

The default build matches all 53,248 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [WazaOshie.S](../../asm/WazaOshie.S). The routine census counts 97 assembly-backed entries.

Key C++ sources include [waza_oshie.cpp](../waza_oshie.cpp), [waza_oshie_calls_armcc.cpp](../waza_oshie_calls_armcc.cpp), [waza_oshie_branches_armcc.cpp](../waza_oshie_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-WazaOshie` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
