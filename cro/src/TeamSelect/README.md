# TeamSelect.cro

**Battle team selection**

The default build matches all 86,016 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [TeamSelect.S](../../asm/TeamSelect.S). The routine census counts 159 assembly-backed entries.

Key C++ sources include [team_select.cpp](../team_select.cpp), [team_select_calls_armcc.cpp](../team_select_calls_armcc.cpp), [team_select_branches_armcc.cpp](../team_select_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-TeamSelect` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
