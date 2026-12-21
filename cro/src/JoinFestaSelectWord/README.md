# JoinFestaSelectWord.cro

**Festival Plaza phrase selection**

The default build matches all 49,152 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [JoinFestaSelectWord.S](../../asm/JoinFestaSelectWord.S). The routine census counts 97 assembly-backed entries.

Key C++ sources include [join_festa_select_word.cpp](../join_festa_select_word.cpp), [join_festa_select_word_calls_armcc.cpp](../join_festa_select_word_calls_armcc.cpp), [join_festa_select_word_branches_armcc.cpp](../join_festa_select_word_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaSelectWord` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
