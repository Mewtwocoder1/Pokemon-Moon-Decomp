# TrainerPhoto.cro

**Trainer photography**

The default build matches all 49,152 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [TrainerPhoto.S](../../asm/TrainerPhoto.S). The routine census counts 69 assembly-backed entries.

Key C++ sources include [trainer_photo.cpp](../trainer_photo.cpp), [trainer_photo_calls_armcc.cpp](../trainer_photo_calls_armcc.cpp), [trainer_photo_branches_armcc.cpp](../trainer_photo_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-TrainerPhoto` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
