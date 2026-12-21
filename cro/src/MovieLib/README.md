# MovieLib.cro

**Movie support**

The default build matches all 69,632 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [MovieLib.S](../../asm/MovieLib.S). The routine census counts 187 assembly-backed entries.

Key C++ sources include [movie_lib.cpp](../movie_lib.cpp), [movie_lib_calls_armcc.cpp](../movie_lib_calls_armcc.cpp), [movie_lib_branches_armcc.cpp](../movie_lib_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-MovieLib` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
