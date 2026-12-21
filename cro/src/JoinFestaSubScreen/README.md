# JoinFestaSubScreen.cro

**Festival Plaza lower screen**

The default build matches all 90,112 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [JoinFestaSubScreen.S](../../asm/JoinFestaSubScreen.S). The routine census counts 220 assembly-backed entries.

Key C++ sources include [join_festa_sub_screen.cpp](../join_festa_sub_screen.cpp), [join_festa_sub_screen_calls_armcc.cpp](../join_festa_sub_screen_calls_armcc.cpp), [join_festa_sub_screen_branches_armcc.cpp](../join_festa_sub_screen_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaSubScreen` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
