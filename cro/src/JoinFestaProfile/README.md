# JoinFestaProfile.cro

**Festival Plaza profile**

The default build matches all 57,344 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [JoinFestaProfile.S](../../asm/JoinFestaProfile.S). The routine census counts 119 assembly-backed entries.

Key C++ sources include [join_festa_profile.cpp](../join_festa_profile.cpp), [join_festa_profile_calls_armcc.cpp](../join_festa_profile_calls_armcc.cpp), [join_festa_profile_branches_armcc.cpp](../join_festa_profile_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaProfile` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
