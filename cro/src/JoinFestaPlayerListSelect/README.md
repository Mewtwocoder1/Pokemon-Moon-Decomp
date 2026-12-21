# JoinFestaPlayerListSelect.cro

**Festival Plaza player selection**

The default build matches all 36,864 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [JoinFestaPlayerListSelect.S](../../asm/JoinFestaPlayerListSelect.S). The routine census counts 40 assembly-backed entries.

Key C++ sources include [join_festa_player_list_select.cpp](../join_festa_player_list_select.cpp), [join_festa_player_list_select_calls_armcc.cpp](../join_festa_player_list_select_calls_armcc.cpp), [join_festa_player_list_select_branches_armcc.cpp](../join_festa_player_list_select_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaPlayerListSelect` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
