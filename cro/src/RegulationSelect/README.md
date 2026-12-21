# RegulationSelect.cro

**Battle rules selection**

The default build matches all 94,208 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [RegulationSelect.S](../../asm/RegulationSelect.S). The routine census counts 191 assembly-backed entries.

Key C++ sources include [regulation_select.cpp](../regulation_select.cpp), [regulation_select_calls_armcc.cpp](../regulation_select_calls_armcc.cpp), [regulation_select_branches_armcc.cpp](../regulation_select_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-RegulationSelect` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
