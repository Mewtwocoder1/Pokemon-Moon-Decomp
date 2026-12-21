#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct Transform;
extern "C" int cro_target_Battle_resource_0010f8(void * argument_0, int argument_1, int argument_2);
extern "C" int cro_target_Battle_soundid_06d118(void * argument_0, int argument_1, int argument_2);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t argument_0, uint32_t argument_1, uint32_t argument_2, uint32_t argument_3);
extern "C" void * cro_target_Battle_partspane_000500(void * argument_0, void * argument_1, unsigned argument_2, void * argument_3);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned argument_0, void * argument_1);
extern "C" void * cro_target_Battle_resource_000f20(void * argument_0, int argument_1, int argument_2, int argument_3);
extern "C" void * cro_target_Battle_rostericon_000530(void * context, void * value, unsigned selection, void * parameter);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned argument_0, void * argument_1);
extern "C" void * cro_target_Battle_selectionelementcomponent_001358(void * context, void * value, unsigned selection, void * parameter);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void * context, void * value, unsigned selection, void * parameter);
extern "C" void * cro_target_Battle_widgetelement_0004e8(void * argument_0, void * argument_1, unsigned argument_2, void * argument_3);
extern "C" void cro_target_Battle_panelresolver_0019b8(void * argument_0, void * argument_1, void * argument_2);
extern "C" void cro_target_Battle_schedule_001198(void * argument_0, void * argument_1, void * argument_2, int argument_3);
extern "C" void cro_target_Battle_settransform_0010e8(void * argument_0, int argument_1, int argument_2, const Transform * argument_3);
extern "C" void cro_target_Battle_widgetshowresource_0004c0(void * argument_0, void * argument_1, unsigned argument_2);

struct BattleCallValueWordAtb0 { unsigned argument_values[4]; unsigned char preceding_fields[176]; unsigned value; };
struct BattleCallValueWordAt118 { unsigned argument_values[4]; unsigned char preceding_fields[280]; unsigned value; };
struct BattleCallValueWordAt120 { unsigned argument_values[4]; unsigned char preceding_fields[288]; unsigned value; };
struct BattleCallValueWordAt16c { unsigned argument_values[4]; unsigned char preceding_fields[364]; unsigned value; };
struct BattleCallValueWordAt2b8 { unsigned argument_values[4]; unsigned char preceding_fields[696]; unsigned value; };
struct BattleCallValueWordAt3c { unsigned argument_values[4]; unsigned char preceding_fields[60]; unsigned value; };
struct BattleCallValueWordAt6c { unsigned argument_values[4]; unsigned char preceding_fields[108]; unsigned value; };
struct BattleCallValueWordAt178 { unsigned argument_values[4]; unsigned char preceding_fields[376]; unsigned value; };
struct BattleCallValueWordAt180 { unsigned argument_values[4]; unsigned char preceding_fields[384]; unsigned value; };
struct BattleCallValueWordAt184 { unsigned argument_values[4]; unsigned char preceding_fields[388]; unsigned value; };
struct BattleCallValueWordAt2b0 { unsigned argument_values[4]; unsigned char preceding_fields[688]; unsigned value; };
struct BattleCallValueWordAt30 { unsigned argument_values[4]; unsigned char preceding_fields[48]; unsigned value; };
struct BattleCallValueWordAt44 { unsigned argument_values[4]; unsigned char preceding_fields[68]; unsigned value; };
struct BattleCallValueWordAt48 { unsigned argument_values[4]; unsigned char preceding_fields[72]; unsigned value; };
struct BattleCallValueWordAt98 { unsigned argument_values[4]; unsigned char preceding_fields[152]; unsigned value; };
struct BattleCallValueWordAta8 { unsigned argument_values[4]; unsigned char preceding_fields[168]; unsigned value; };
struct BattleCallValueWordAtcc { unsigned argument_values[4]; unsigned char preceding_fields[204]; unsigned value; };
struct BattleCallValueWordAt12c { unsigned argument_values[4]; unsigned char preceding_fields[300]; unsigned value; };
struct BattleCallValueWordAt154 { unsigned argument_values[4]; unsigned char preceding_fields[340]; unsigned value; };
struct BattleCallValueWordAt28c { unsigned argument_values[4]; unsigned char preceding_fields[652]; unsigned value; };
struct BattleCallValueWordAt2ac { unsigned argument_values[4]; unsigned char preceding_fields[684]; unsigned value; };

// Original stack value at 0x4c9a4, forwarded to CRO callee 0x6d118.
extern "C" int battle_forward_stack_value_at_04c9a4(BattleCallValueWordAtb0 frame)
{
    return cro_target_Battle_soundid_06d118(reinterpret_cast<void *>(frame.argument_values[0]), static_cast<int>(frame.value), static_cast<int>(frame.argument_values[2]));
}

// Original stack value at 0x61e44, forwarded to CRO callee 0x4c0.
extern "C" void battle_forward_stack_value_at_061e44(BattleCallValueWordAt118 frame)
{
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.value), static_cast<unsigned>(frame.argument_values[2]));
}

// Original stack value at 0x61e54, forwarded to CRO callee 0x4c0.
extern "C" void battle_forward_stack_value_at_061e54(BattleCallValueWordAt120 frame)
{
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.value), static_cast<unsigned>(frame.argument_values[2]));
}

// Original stack value at 0x5d340, forwarded to CRO callee 0x210.
extern "C" void * battle_forward_stack_value_at_05d340(BattleCallValueWordAt16c frame)
{
    return cro_target_Battle_promptallocate_000210(static_cast<unsigned>(frame.argument_values[0]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x5d1ec, forwarded to CRO callee 0x798.
extern "C" void * battle_forward_stack_value_at_05d1ec(BattleCallValueWordAt16c frame)
{
    return cro_target_Battle_scenearray_000798(static_cast<unsigned>(frame.argument_values[0]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x5d388, forwarded to CRO callee 0x1198.
extern "C" void battle_forward_stack_value_at_05d388(BattleCallValueWordAt16c frame)
{
    cro_target_Battle_schedule_001198(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.value), reinterpret_cast<void *>(frame.argument_values[2]), static_cast<int>(frame.argument_values[3]));
}

// Original stack value at 0xa6a00, forwarded to CRO callee 0x4e8.
extern "C" void * battle_forward_stack_value_at_0a6a00(BattleCallValueWordAt2b8 frame)
{
    return cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.value), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.argument_values[3]));
}

// Original stack value at 0xa69d0, forwarded to CRO callee 0x500.
extern "C" void * battle_forward_stack_value_at_0a69d0(BattleCallValueWordAt2b8 frame)
{
    return cro_target_Battle_partspane_000500(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.value), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.argument_values[3]));
}

// Original stack value at 0xa69a0, forwarded to CRO callee 0x1358.
extern "C" void * battle_forward_stack_value_at_0a69a0(BattleCallValueWordAt2b8 frame)
{
    return cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.value), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.argument_values[3]));
}

// Original stack value at 0xa69b8, forwarded to CRO callee 0x1490.
extern "C" void * battle_forward_stack_value_at_0a69b8(BattleCallValueWordAt2b8 frame)
{
    return cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.value), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.argument_values[3]));
}

// Original stack value at 0x1b4f8, forwarded to CRO callee 0x86d44.
extern "C" uint32_t battle_forward_stack_value_at_01b4f8(BattleCallValueWordAt3c frame)
{
    return cro_target_Battle_four_086d44(static_cast<uint32_t>(frame.argument_values[0]), static_cast<uint32_t>(frame.argument_values[1]), static_cast<uint32_t>(frame.value), static_cast<uint32_t>(frame.argument_values[3]));
}

// Original stack value at 0x950b0, forwarded to CRO callee 0x10e8.
extern "C" void battle_forward_stack_value_at_0950b0(BattleCallValueWordAt6c frame)
{
    cro_target_Battle_settransform_0010e8(reinterpret_cast<void *>(frame.argument_values[0]), static_cast<int>(frame.argument_values[1]), static_cast<int>(frame.value), reinterpret_cast<const Transform *>(frame.argument_values[3]));
}

// Original stack value at 0x5d110, forwarded to CRO callee 0x10f8.
extern "C" int battle_forward_stack_value_at_05d110(BattleCallValueWordAt178 frame)
{
    return cro_target_Battle_resource_0010f8(reinterpret_cast<void *>(frame.argument_values[0]), static_cast<int>(frame.argument_values[1]), static_cast<int>(frame.value));
}

// Original stack value at 0x53f1c, forwarded to CRO callee 0xf20.
extern "C" void * battle_forward_stack_value_at_053f1c(BattleCallValueWordAt180 frame)
{
    return cro_target_Battle_resource_000f20(reinterpret_cast<void *>(frame.argument_values[0]), static_cast<int>(frame.argument_values[1]), static_cast<int>(frame.value), static_cast<int>(frame.argument_values[3]));
}

// Original stack value at 0x53f48, forwarded to CRO callee 0xf20.
extern "C" void * battle_forward_stack_value_at_053f48(BattleCallValueWordAt184 frame)
{
    return cro_target_Battle_resource_000f20(reinterpret_cast<void *>(frame.argument_values[0]), static_cast<int>(frame.argument_values[1]), static_cast<int>(frame.value), static_cast<int>(frame.argument_values[3]));
}

// Original stack value at 0xa05e4, forwarded to CRO callee 0x19b8.
extern "C" void battle_forward_stack_value_at_0a05e4(BattleCallValueWordAt2b0 frame)
{
    cro_target_Battle_panelresolver_0019b8(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa5ec8, forwarded to CRO callee 0x1358.
extern "C" void * battle_forward_stack_value_at_0a5ec8(BattleCallValueWordAt30 frame)
{
    return cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x1b42c, forwarded to CRO callee 0x86d44.
extern "C" uint32_t battle_forward_stack_value_at_01b42c(BattleCallValueWordAt44 frame)
{
    return cro_target_Battle_four_086d44(static_cast<uint32_t>(frame.argument_values[0]), static_cast<uint32_t>(frame.argument_values[1]), static_cast<uint32_t>(frame.argument_values[2]), static_cast<uint32_t>(frame.value));
}

// Original stack value at 0xa2b40, forwarded to CRO callee 0x4e8.
extern "C" void * battle_forward_stack_value_at_0a2b40(BattleCallValueWordAt48 frame)
{
    return cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa2878, forwarded to CRO callee 0x500.
extern "C" void * battle_forward_stack_value_at_0a2878(BattleCallValueWordAt48 frame)
{
    return cro_target_Battle_partspane_000500(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa28e8, forwarded to CRO callee 0x1358.
extern "C" void * battle_forward_stack_value_at_0a28e8(BattleCallValueWordAt48 frame)
{
    return cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x9f0e8, forwarded to CRO callee 0x4e8.
extern "C" void * battle_forward_stack_value_at_09f0e8(BattleCallValueWordAt98 frame)
{
    return cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x9f37c, forwarded to CRO callee 0x530.
extern "C" void * battle_forward_stack_value_at_09f37c(BattleCallValueWordAt98 frame)
{
    return cro_target_Battle_rostericon_000530(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x9f1ac, forwarded to CRO callee 0x1358.
extern "C" void * battle_forward_stack_value_at_09f1ac(BattleCallValueWordAt98 frame)
{
    return cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x9f010, forwarded to CRO callee 0x1490.
extern "C" void * battle_forward_stack_value_at_09f010(BattleCallValueWordAt98 frame)
{
    return cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa8d78, forwarded to CRO callee 0x4e8.
extern "C" void * battle_forward_stack_value_at_0a8d78(BattleCallValueWordAta8 frame)
{
    return cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa8bc8, forwarded to CRO callee 0x1358.
extern "C" void * battle_forward_stack_value_at_0a8bc8(BattleCallValueWordAta8 frame)
{
    return cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa8cfc, forwarded to CRO callee 0x1490.
extern "C" void * battle_forward_stack_value_at_0a8cfc(BattleCallValueWordAta8 frame)
{
    return cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa77c8, forwarded to CRO callee 0x4e8.
extern "C" void * battle_forward_stack_value_at_0a77c8(BattleCallValueWordAtcc frame)
{
    return cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x61c7c, forwarded to CRO callee 0x4e8.
extern "C" void * battle_forward_stack_value_at_061c7c(BattleCallValueWordAt12c frame)
{
    return cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x61b60, forwarded to CRO callee 0x1358.
extern "C" void * battle_forward_stack_value_at_061b60(BattleCallValueWordAt12c frame)
{
    return cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x65f84, forwarded to CRO callee 0x4e8.
extern "C" void * battle_forward_stack_value_at_065f84(BattleCallValueWordAt154 frame)
{
    return cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x65f40, forwarded to CRO callee 0x500.
extern "C" void * battle_forward_stack_value_at_065f40(BattleCallValueWordAt154 frame)
{
    return cro_target_Battle_partspane_000500(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x66014, forwarded to CRO callee 0x530.
extern "C" void * battle_forward_stack_value_at_066014(BattleCallValueWordAt154 frame)
{
    return cro_target_Battle_rostericon_000530(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x65fcc, forwarded to CRO callee 0x1358.
extern "C" void * battle_forward_stack_value_at_065fcc(BattleCallValueWordAt154 frame)
{
    return cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x659d0, forwarded to CRO callee 0x1490.
extern "C" void * battle_forward_stack_value_at_0659d0(BattleCallValueWordAt154 frame)
{
    return cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x541c8, forwarded to CRO callee 0x1198.
extern "C" void battle_forward_stack_value_at_0541c8(BattleCallValueWordAt178 frame)
{
    cro_target_Battle_schedule_001198(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), reinterpret_cast<void *>(frame.argument_values[2]), static_cast<int>(frame.value));
}

// Original stack value at 0x9e09c, forwarded to CRO callee 0x530.
extern "C" void * battle_forward_stack_value_at_09e09c(BattleCallValueWordAt28c frame)
{
    return cro_target_Battle_rostericon_000530(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0x9dc9c, forwarded to CRO callee 0x1358.
extern "C" void * battle_forward_stack_value_at_09dc9c(BattleCallValueWordAt28c frame)
{
    return cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa6bcc, forwarded to CRO callee 0x4e8.
extern "C" void * battle_forward_stack_value_at_0a6bcc(BattleCallValueWordAt2ac frame)
{
    return cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa6a04, forwarded to CRO callee 0x4e8.
extern "C" void * battle_forward_stack_value_at_0a6a04(BattleCallValueWordAt2b0 frame)
{
    return cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa69d4, forwarded to CRO callee 0x500.
extern "C" void * battle_forward_stack_value_at_0a69d4(BattleCallValueWordAt2b0 frame)
{
    return cro_target_Battle_partspane_000500(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa6aac, forwarded to CRO callee 0x530.
extern "C" void * battle_forward_stack_value_at_0a6aac(BattleCallValueWordAt2b0 frame)
{
    return cro_target_Battle_rostericon_000530(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa69a4, forwarded to CRO callee 0x1358.
extern "C" void * battle_forward_stack_value_at_0a69a4(BattleCallValueWordAt2b0 frame)
{
    return cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}

// Original stack value at 0xa01a8, forwarded to CRO callee 0x1490.
extern "C" void * battle_forward_stack_value_at_0a01a8(BattleCallValueWordAt2b0 frame)
{
    return cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(frame.argument_values[0]), reinterpret_cast<void *>(frame.argument_values[1]), static_cast<unsigned>(frame.argument_values[2]), reinterpret_cast<void *>(frame.value));
}
