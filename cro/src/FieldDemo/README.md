# FieldDemo.cro

**Field event sequences**

The default build matches all 16,384 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [FieldDemo.S](../../asm/FieldDemo.S). The routine census counts 11 assembly-backed entries.

Key C++ sources include [field_demo.cpp](../field_demo.cpp), [field_demo_routines_armcc.cpp](../field_demo_routines_armcc.cpp), [field_demo_control_flow_armcc.cpp](../field_demo_control_flow_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-FieldDemo` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
