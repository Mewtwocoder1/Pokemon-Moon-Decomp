# JoinFestaPlayerListSelectForScript.cro

**Scripted Festival Plaza player selection**

The default build matches all 36,864 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [JoinFestaPlayerListSelectForScript.S](../../asm/JoinFestaPlayerListSelectForScript.S). The routine census counts 42 assembly-backed entries.

Key C++ sources include [join_festa_player_list_select_for_script.cpp](../join_festa_player_list_select_for_script.cpp), [join_festa_player_list_select_for_script_calls_armcc.cpp](../join_festa_player_list_select_for_script_calls_armcc.cpp), [join_festa_player_list_select_for_script_branches_armcc.cpp](../join_festa_player_list_select_for_script_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaPlayerListSelectForScript` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
