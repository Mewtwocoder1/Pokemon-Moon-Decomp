# DendouDemo.cro

**Hall of Fame sequence**

The default build matches all 49,152 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [DendouDemo.S](../../asm/DendouDemo.S). The routine census counts 107 assembly-backed entries.

Key C++ sources include [dendou_demo.cpp](../dendou_demo.cpp), [dendou_demo_calls_armcc.cpp](../dendou_demo_calls_armcc.cpp), [dendou_demo_branches_armcc.cpp](../dendou_demo_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-DendouDemo` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
