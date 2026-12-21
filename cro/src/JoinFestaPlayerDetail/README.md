# JoinFestaPlayerDetail.cro

**Festival Plaza player details**

The default build matches all 36,864 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [JoinFestaPlayerDetail.S](../../asm/JoinFestaPlayerDetail.S). The routine census counts 35 assembly-backed entries.

Key C++ sources include [join_festa_player_detail.cpp](../join_festa_player_detail.cpp), [join_festa_player_detail_calls_armcc.cpp](../join_festa_player_detail_calls_armcc.cpp), [join_festa_player_detail_branches_armcc.cpp](../join_festa_player_detail_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaPlayerDetail` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
