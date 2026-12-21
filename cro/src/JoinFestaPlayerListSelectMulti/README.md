# JoinFestaPlayerListSelectMulti.cro

**Festival Plaza multiple player selection**

The default build matches all 45,056 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [JoinFestaPlayerListSelectMulti.S](../../asm/JoinFestaPlayerListSelectMulti.S). The routine census counts 48 assembly-backed entries.

Key C++ sources include [join_festa_player_list_select_multi.cpp](../join_festa_player_list_select_multi.cpp), [join_festa_player_list_select_multi_calls_armcc.cpp](../join_festa_player_list_select_multi_calls_armcc.cpp), [join_festa_player_list_select_multi_branches_armcc.cpp](../join_festa_player_list_select_multi_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaPlayerListSelectMulti` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
