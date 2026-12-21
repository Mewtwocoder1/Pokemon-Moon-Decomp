#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct BattleModeTwoParticipant;
struct DamageParticipant;
struct SceneDamageContext;
struct SceneDamageMove;
struct SceneDamageParticipant;
struct SceneQueueCommand;
struct SkillStatusSource;
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t context, uint32_t value, uint32_t selection, uint32_t parameter);
extern "C" uint32_t cro_target_Battle_four_08de04(uint32_t context, uint32_t value, uint32_t selection, uint32_t parameter);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t context, uint32_t value, uint32_t selection);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t context, uint32_t value);
extern "C" unsigned cro_target_Battle_movetexttype_0001e0(unsigned context);
extern "C" unsigned cro_target_Battle_readcommandslot_07d1d8(const SceneQueueCommand * context);
extern "C" unsigned cro_target_Battle_testparticipantformflag_07d61c(BattleModeTwoParticipant * context);
extern "C" void * cro_target_Battle_getmodel_0627b4(void * context, unsigned value);
extern "C" void * cro_target_Battle_participantat_091690(void * context, unsigned value);
extern "C" void * cro_target_Battle_resource_0011c0(void * context, int value, int selection, int parameter);
extern "C" void cro_target_Battle_attach_000800(void * context, void * value, int selection);
extern "C" void cro_target_Battle_configure_001078(void * context, void * value, int * selection);
extern "C" void cro_target_Battle_effect_086e24(void * context, void * value);
extern "C" void cro_target_Battle_makeconditioneffect_04cec8(unsigned context, const void * value, DamageParticipant * selection, void * parameter);
extern "C" void cro_target_Battle_preparemodelset_051d9c(void * context, void * value);
extern "C" void cro_target_Battle_preparemove_084eac(SceneDamageContext * context, unsigned value, SceneDamageParticipant * selection, SceneDamageMove * parameter);
extern "C" void cro_target_Battle_remove_000a50(void * context, void * value);
extern "C" void cro_target_Battle_setpp_000498(void * context, Byte value, Byte selection);
extern "C" void cro_target_Battle_setppup_0017e8(void * context, Byte value, Byte selection);
extern "C" void cro_target_Battle_setup_0010a8(void * context, void * value, int selection);
extern "C" void cro_target_Battle_skillresetpanes_001548(SkillStatusSource * context);

// Original call and field operations at CRO file offsets 0x744fc–0x74548.
extern "C" void battle_staged_call_field_at_0744fc_staged_inputs(unsigned incoming_object_address, unsigned incoming_object_address_2, unsigned incoming_incoming_value)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4f8u));
    *reinterpret_cast<unsigned *>(object_address + 0x90u) = static_cast<unsigned>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4fcu));
    *reinterpret_cast<unsigned *>(object_address + 0x94u) = static_cast<unsigned>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x428u));
    *reinterpret_cast<unsigned *>(object_address + 0xa4u) = static_cast<unsigned>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4fcu));
    *reinterpret_cast<unsigned *>(object_address + 0x98u) = static_cast<unsigned>(field_value_4);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    const unsigned forwarded_value = incoming_value;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_getmodel_0627b4(reinterpret_cast<void *>(field_value_5), static_cast<unsigned>(forwarded_value)));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(call_result + 0x0u));
    const unsigned computed_value = (object_address + 0x90u);
    *reinterpret_cast<unsigned char *>(object_address + 0xacu) = static_cast<unsigned char>(field_value_6);
    *reinterpret_cast<unsigned *>(object_address + 0xa8u) = static_cast<unsigned>(incoming_value);
    const unsigned field_value_7 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x408u));
    cro_target_Battle_preparemodelset_051d9c(reinterpret_cast<void *>(field_value_7), reinterpret_cast<void *>(computed_value));
    __nop();
}

// Original call and field operations at CRO file offsets 0x6f2fc–0x6f314.
extern "C" unsigned battle_staged_call_field_at_06f2fc_staged_inputs(unsigned incoming_incoming_value_2, unsigned incoming_incoming_value)
{
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    *reinterpret_cast<unsigned char *>(incoming_value + 0xdau) = static_cast<unsigned char>(incoming_value_2);
    cro_target_Battle_skillresetpanes_001548(reinterpret_cast<SkillStatusSource *>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x41cu));
    return field_value;
}

// Original call and field operations at CRO file offsets 0x7c4e8–0x7c514.
extern "C" unsigned battle_staged_call_field_at_07c4e8_staged_inputs(unsigned incoming_incoming_value_2, unsigned incoming_incoming_value, unsigned incoming_incoming_value_5, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_3, unsigned incoming_object_address, unsigned incoming_incoming_value_6)
{
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_6 = incoming_incoming_value_6;
    __schedule_barrier();
    const unsigned computed_value = (incoming_value + 0x100u);
    *reinterpret_cast<unsigned *>(object_address + 0x174u) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_4 + (incoming_value_3 << 4));
    const unsigned forwarded_value = 0x1fu;
    *reinterpret_cast<unsigned short *>(computed_value + 0xccu) = static_cast<unsigned short>(incoming_value_5);
    *reinterpret_cast<unsigned *>(computed_value_2 + 0xc4u) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(computed_value_2 + 0xc8u) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(computed_value_2 + 0xccu) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(computed_value_2 + 0xd0u) = static_cast<unsigned>(forwarded_value);
    const unsigned forwarded_value_2 = incoming_value_6;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_readcommandslot_07d1d8(reinterpret_cast<const SceneQueueCommand *>(forwarded_value_2)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x7fae4–0x7fb1c.
extern "C" unsigned battle_staged_call_field_at_07fae4_staged_inputs(unsigned incoming_incoming_value_3, unsigned incoming_incoming_value, unsigned incoming_incoming_value_5, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    *reinterpret_cast<unsigned *>(forwarded_value_2 + 0x0u) = static_cast<unsigned>(forwarded_value);
    const unsigned computed_value = (incoming_value_3 + 0x1800u);
    const unsigned computed_value_2 = (computed_value + 0x298u);
    const unsigned forwarded_value_3 = incoming_value_4;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value_2 + 0x0u));
    const unsigned forwarded_value_4 = incoming_value_5;
    const unsigned forwarded_value_5 = incoming_value_3;
    cro_target_Battle_preparemove_084eac(reinterpret_cast<SceneDamageContext *>(forwarded_value_5), static_cast<unsigned>(forwarded_value_4), reinterpret_cast<SceneDamageParticipant *>(forwarded_value_3), reinterpret_cast<SceneDamageMove *>(field_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value_2 + 0x0u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x7e28c–0x7e2bc.
extern "C" unsigned battle_staged_call_field_at_07e28c_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_3)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned computed_value = (incoming_value + 0x1c00u);
    const unsigned computed_value_2 = (computed_value + 0xccu);
    const unsigned forwarded_value = computed_value_2;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = incoming_value_3;
    const unsigned forwarded_value_4 = incoming_value_4;
    cro_target_Battle_makeconditioneffect_04cec8(static_cast<unsigned>(forwarded_value_4), reinterpret_cast<const void *>(forwarded_value_3), reinterpret_cast<DamageParticipant *>(forwarded_value_2), reinterpret_cast<void *>(computed_value_2));
    const unsigned forwarded_value_5 = forwarded_value;
    const unsigned forwarded_value_6 = incoming_value;
    cro_target_Battle_effect_086e24(reinterpret_cast<void *>(forwarded_value_6), reinterpret_cast<void *>(forwarded_value_5));
    const unsigned forwarded_value_7 = forwarded_value;
    return forwarded_value_7;
}

// Original call and field operations at CRO file offsets 0x7aac0–0x7ab10.
extern "C" unsigned battle_staged_call_field_at_07aac0_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_2 + 0x19u));
    const unsigned forwarded_value_3 = field_value;
    const unsigned forwarded_value_4 = field_value;
    const unsigned forwarded_value_5 = 0xdu;
    const unsigned forwarded_value_6 = forwarded_value;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4)));
    const unsigned forwarded_value_7 = call_result;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0x12u));
    const unsigned forwarded_value_8 = 0x1u;
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x10u) = static_cast<unsigned char>(forwarded_value_8);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0xcu) = static_cast<unsigned char>(forwarded_value_3);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x11u) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value = (field_value_2 | 0x2u);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x4u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_9 = forwarded_value;
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_9), static_cast<uint32_t>(forwarded_value_7))));
    const unsigned forwarded_value_10 = 0x1u;
    return forwarded_value_10;
}

// Original call and field operations at CRO file offsets 0x49150–0x49164.
extern "C" unsigned battle_staged_call_field_at_049150_staged_inputs(unsigned incoming_incoming_value_3, unsigned incoming_incoming_value, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_5)
{
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned computed_value = (incoming_value_2 + (incoming_value << 3));
    const unsigned forwarded_value = incoming_value_3;
    const unsigned forwarded_value_2 = incoming_value_4;
    *reinterpret_cast<unsigned char *>(computed_value + 0x5u) = static_cast<unsigned char>(incoming_value_5);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_participantat_091690(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x758c4–0x758e4.
extern "C" unsigned battle_staged_call_field_at_0758c4_staged_inputs(unsigned incoming_incoming_value_2, unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_incoming_value_3)
{
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + (incoming_value << 2)));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + (incoming_value_2 << 2)));
    const unsigned forwarded_value = incoming_value_3;
    cro_target_Battle_remove_000a50(reinterpret_cast<void *>(forwarded_value), reinterpret_cast<void *>(field_value_3));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_4 + (incoming_value << 2)));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_5 + (incoming_value_2 << 2)));
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0x5d288–0x5d2a8.
extern "C" unsigned battle_staged_call_field_at_05d288_staged_inputs(unsigned incoming_incoming_value_2, unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_stacked_value_190)
{
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned stacked_value_190 = incoming_stacked_value_190;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + (incoming_value << 2)));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + (incoming_value_2 << 2)));
    const unsigned loaded_value = stacked_value_190;
    cro_target_Battle_remove_000a50(reinterpret_cast<void *>(loaded_value), reinterpret_cast<void *>(field_value_3));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_4 + (incoming_value << 2)));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_5 + (incoming_value_2 << 2)));
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0x57a40–0x57a60.
extern "C" unsigned battle_staged_call_field_at_057a40_staged_inputs(unsigned incoming_incoming_value_2, unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_stacked_value_14)
{
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned stacked_value_14 = incoming_stacked_value_14;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + (incoming_value << 2)));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + (incoming_value_2 << 2)));
    const unsigned loaded_value = stacked_value_14;
    cro_target_Battle_remove_000a50(reinterpret_cast<void *>(loaded_value), reinterpret_cast<void *>(field_value_3));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_4 + (incoming_value << 2)));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_5 + (incoming_value_2 << 2)));
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0x5695c–0x5697c.
extern "C" unsigned battle_staged_call_field_at_05695c_staged_inputs(unsigned incoming_incoming_value_2, unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_stacked_value_10)
{
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned stacked_value_10 = incoming_stacked_value_10;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + (incoming_value << 2)));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + (incoming_value_2 << 2)));
    const unsigned loaded_value = stacked_value_10;
    cro_target_Battle_remove_000a50(reinterpret_cast<void *>(loaded_value), reinterpret_cast<void *>(field_value_3));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_4 + (incoming_value << 2)));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_5 + (incoming_value_2 << 2)));
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0x4c594–0x4c5b4.
extern "C" unsigned battle_staged_call_field_at_04c594_staged_inputs(unsigned incoming_incoming_value_2, unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_stacked_value_18)
{
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned stacked_value_18 = incoming_stacked_value_18;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + (incoming_value << 2)));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + (incoming_value_2 << 2)));
    const unsigned loaded_value = stacked_value_18;
    cro_target_Battle_remove_000a50(reinterpret_cast<void *>(loaded_value), reinterpret_cast<void *>(field_value_3));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_4 + (incoming_value << 2)));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_5 + (incoming_value_2 << 2)));
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0x57b2c–0x57b5c.
extern "C" unsigned battle_staged_call_field_at_057b2c_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_object_address_2, unsigned incoming_stacked_value_10)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned stacked_value_10 = incoming_stacked_value_10;
    __schedule_barrier();
    *reinterpret_cast<unsigned *>(object_address + 0x0u) = static_cast<unsigned>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xdcu));
    const unsigned forwarded_value = 0x40u;
    cro_target_Battle_attach_000800(reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(incoming_value), static_cast<int>(forwarded_value));
    const unsigned loaded_value = stacked_value_10;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xecu));
    const unsigned forwarded_value_2 = 0x0u;
    const unsigned computed_value = (loaded_value + 0x5cu);
    const unsigned forwarded_value_3 = 0xaau;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_resource_0011c0(reinterpret_cast<void *>(field_value_2), static_cast<int>(forwarded_value_3), static_cast<int>(computed_value), static_cast<int>(forwarded_value_2)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x4ec70–0x4eca8.
extern "C" unsigned battle_staged_call_field_at_04ec70_staged_inputs(unsigned incoming_argument, unsigned incoming_argument_2, unsigned incoming_object_address, unsigned incoming_incoming_value)
{
    const unsigned argument = incoming_argument;
    __schedule_barrier();
    const unsigned argument_2 = incoming_argument_2;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(argument), reinterpret_cast<void *>(forwarded_value), reinterpret_cast<int *>(argument_2));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2acu));
    const unsigned forwarded_value_2 = 0x4u;
    const unsigned forwarded_value_3 = incoming_value;
    cro_target_Battle_setup_0010a8(reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(forwarded_value_3), static_cast<int>(forwarded_value_2));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2a8u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2acu));
    const unsigned forwarded_value_4 = 0x0u;
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + 0x8u));
    *reinterpret_cast<unsigned *>(field_value_3 + 0x70u) = static_cast<unsigned>(field_value_4);
    *reinterpret_cast<unsigned *>(object_address + 0x2b0u) = static_cast<unsigned>(forwarded_value_4);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2b4u));
    return field_value_5;
}

// Original call and field operations at CRO file offsets 0x6c054–0x6c07c.
extern "C" unsigned battle_staged_call_field_at_06c054_staged_inputs(unsigned incoming_argument, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_3)
{
    const unsigned argument = incoming_argument;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    (void)(static_cast<unsigned>(cro_target_Battle_movetexttype_0001e0(static_cast<unsigned>(argument))));
    const unsigned computed_value = (incoming_value + (incoming_value << 1));
    const unsigned computed_value_2 = (incoming_value_2 + (computed_value << 3));
    const unsigned computed_value_3 = (computed_value_2 + 0xecu);
    const unsigned forwarded_value_2 = incoming_value_3;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_testparticipantformflag_07d61c(reinterpret_cast<BattleModeTwoParticipant *>(forwarded_value_2)));
    const unsigned computed_value_4 = (call_result_2 ^ 0x1u);
    *reinterpret_cast<unsigned char *>(computed_value_3 + 0x14u) = static_cast<unsigned char>(computed_value_4);
    *reinterpret_cast<unsigned short *>(computed_value_3 + 0x0u) = static_cast<unsigned short>(incoming_value_4);
    return computed_value_4;
}

// Original call and field operations at CRO file offsets 0x7da9c–0x7dad0.
extern "C" unsigned battle_staged_call_field_at_07da9c_staged_inputs(unsigned incoming_argument, unsigned incoming_incoming_value_2, unsigned incoming_object_address, unsigned incoming_incoming_value, unsigned incoming_incoming_value_3, unsigned incoming_stacked_value_10)
{
    const unsigned argument = incoming_argument;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned stacked_value_10 = incoming_stacked_value_10;
    __schedule_barrier();
    const unsigned computed_value = (0x0u - incoming_value);
    const unsigned computed_value_2 = (computed_value & 0xffu);
    const unsigned forwarded_value = incoming_value_2;
    const unsigned forwarded_value_2 = incoming_value_3;
    (void)(static_cast<unsigned>(cro_target_Battle_four_08de04(static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value), static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(argument))));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned loaded_value = stacked_value_10;
    const unsigned forwarded_value_4 = incoming_value_2;
    const unsigned forwarded_value_5 = 0xbu;
    const unsigned forwarded_value_6 = field_value;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(loaded_value), static_cast<uint32_t>(forwarded_value_4)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0x7be90–0x7beb4.
extern "C" void battle_staged_call_field_at_07be90_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x200u));
    const unsigned computed_value = (incoming_value & 0xffu);
    const unsigned forwarded_value = incoming_value_2;
    cro_target_Battle_setppup_0017e8(reinterpret_cast<void *>(forwarded_value), static_cast<Byte>(computed_value), static_cast<Byte>(field_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x1feu));
    const unsigned computed_value_2 = (incoming_value & 0xffu);
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_setpp_000498(reinterpret_cast<void *>(forwarded_value_2), static_cast<Byte>(computed_value_2), static_cast<Byte>(field_value_2));
    __nop();
}
