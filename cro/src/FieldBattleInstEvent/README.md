# FieldBattleInstEvent.cro

**Battle events initiated from the field**

The default build matches all 20,480 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [FieldBattleInstEvent.S](../../asm/FieldBattleInstEvent.S). The routine census counts 32 assembly-backed entries.

Key C++ sources include [field_battle_inst_event.cpp](../field_battle_inst_event.cpp), [field_battle_inst_event_calls_armcc.cpp](../field_battle_inst_event_calls_armcc.cpp), [field_battle_inst_event_branches_armcc.cpp](../field_battle_inst_event_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-FieldBattleInstEvent` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
