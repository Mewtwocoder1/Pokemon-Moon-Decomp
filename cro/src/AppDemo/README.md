# AppDemo.cro

**Application demo playback**

The default build matches all 20,480 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [AppDemo.S](../../asm/AppDemo.S). The routine census counts 69 assembly-backed entries.

Key C++ sources include [app_demo.cpp](../app_demo.cpp), [app_demo_calls_armcc.cpp](../app_demo_calls_armcc.cpp), [app_demo_branches_armcc.cpp](../app_demo_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-AppDemo` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
