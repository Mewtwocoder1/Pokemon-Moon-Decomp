# TrainerPass.cro

**Trainer Passport**

The default build matches all 36,864 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [TrainerPass.S](../../asm/TrainerPass.S). The routine census counts 54 assembly-backed entries.

Key C++ sources include [trainer_pass.cpp](../trainer_pass.cpp), [trainer_pass_calls_armcc.cpp](../trainer_pass_calls_armcc.cpp), [trainer_pass_branches_armcc.cpp](../trainer_pass_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-TrainerPass` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
