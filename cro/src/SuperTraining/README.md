# SuperTraining.cro

**Training activities**

The default build matches all 45,056 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [SuperTraining.S](../../asm/SuperTraining.S). The routine census counts 78 assembly-backed entries.

Key C++ sources include [super_training.cpp](../super_training.cpp), [super_training_calls_armcc.cpp](../super_training_calls_armcc.cpp), [super_training_literals_gcc.cpp](../super_training_literals_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-SuperTraining` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
