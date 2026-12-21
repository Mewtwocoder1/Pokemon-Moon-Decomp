# CaptureTutorial.cro

**Catching tutorial**

The default build matches all 49,152 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [CaptureTutorial.S](../../asm/CaptureTutorial.S). The routine census counts 71 assembly-backed entries.

Key C++ sources include [capture_tutorial.cpp](../capture_tutorial.cpp), [capture_tutorial_calls_armcc.cpp](../capture_tutorial_calls_armcc.cpp), [capture_tutorial_branches_armcc.cpp](../capture_tutorial_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-CaptureTutorial` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
