# BoxSearch.cro

**Storage search and filtering**

The default build matches all 61,440 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [BoxSearch.S](../../asm/BoxSearch.S). The routine census counts 198 assembly-backed entries.

Key C++ sources include [box_search.cpp](../box_search.cpp), [box_search_calls_armcc.cpp](../box_search_calls_armcc.cpp), [box_search_routines_gcc.cpp](../box_search_routines_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-BoxSearch` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
