# JoinFestaPlayerListShow.cro

**Festival Plaza player list**

The default build matches all 45,056 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [JoinFestaPlayerListShow.S](../../asm/JoinFestaPlayerListShow.S). The routine census counts 57 assembly-backed entries.

Key C++ sources include [join_festa_player_list_show.cpp](../join_festa_player_list_show.cpp), [join_festa_player_list_show_calls_armcc.cpp](../join_festa_player_list_show_calls_armcc.cpp), [join_festa_player_list_show_branches_armcc.cpp](../join_festa_player_list_show_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaPlayerListShow` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
