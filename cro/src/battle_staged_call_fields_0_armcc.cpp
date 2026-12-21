#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct BattleEventMessage;
struct BattleRenderParticipantSlot;
struct DamageEventState;
struct DamageParticipant;
struct DispatchActor;
extern "C" BattleRenderParticipantSlot * cro_target_Battle_initializeparticipantpacket_07c738(void * context, unsigned value, unsigned selection, unsigned parameter);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t context, uint32_t value, uint32_t selection, uint32_t parameter);
extern "C" unsigned cro_target_Battle_movetexttype_0001e0(unsigned context);
extern "C" unsigned cro_target_Battle_resolvecandidateindex_090850(void * context, unsigned value, unsigned selection);
extern "C" unsigned cro_target_Battle_resolvegroup_090864(void * context, void * value, unsigned selection);
extern "C" void * cro_target_Battle_rostericon_000530(void * context, void * value, unsigned selection, void * parameter);
extern "C" void cro_target_Battle_apply_085bd0(void * context, unsigned value, unsigned selection, unsigned parameter, unsigned count, unsigned options);
extern "C" void cro_target_Battle_applystage_07d9b4(DamageEventState * context, DamageParticipant * value, unsigned selection, int parameter, unsigned count, unsigned options, unsigned output);
extern "C" void cro_target_Battle_attach_000800(void * context, void * value, int selection);
extern "C" void cro_target_Battle_cleartargeteffect_084424(void * context);
extern "C" void cro_target_Battle_copyviewstorage_000490(void * context, const void * value, unsigned selection);
extern "C" void cro_target_Battle_effect_086e24(void * context, void * value);
extern "C" void cro_target_Battle_effect_08c4fc(DispatchActor * context, unsigned value);
extern "C" void cro_target_Battle_fillslotstate_08c068(void * context, unsigned value);
extern "C" void cro_target_Battle_initialize_079348(void * context);
extern "C" void cro_target_Battle_notification_089e94(void * context, unsigned value, unsigned selection);
extern "C" void cro_target_Battle_reset_080124(unsigned * context);
extern "C" void cro_target_Battle_setcameraresources_0731c0(void * context, void * value, void * selection, unsigned parameter);
extern "C" void cro_target_Battle_setviewattribute_000300(void * context, unsigned value, unsigned selection);
extern "C" void cro_target_Battle_showeventmessage_0911a8(void * context, const BattleEventMessage * value);
extern "C" void cro_target_Battle_startviewquery_0531ec(void * context, void * value, void * selection, unsigned parameter);
extern "C" unsigned char cro_address_Battle_026a44;

// Original call and field operations at CRO file offsets 0x283e8–0x28430.
extern "C" unsigned battle_staged_call_field_at_0283e8_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = 0x12u;
    const unsigned computed_value = (incoming_value_2 + 0x1d8u);
    const unsigned computed_value_2 = (incoming_value + 0x1d8u);
    cro_target_Battle_copyviewstorage_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(computed_value), static_cast<unsigned>(forwarded_value_3));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(forwarded_value_2 + 0x1eau));
    const unsigned computed_value_3 = (forwarded_value_2 + 0x100u);
    const unsigned computed_value_4 = (forwarded_value + 0x100u);
    *reinterpret_cast<unsigned *>(forwarded_value + 0x1eau) = static_cast<unsigned>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value_3 + 0xeeu));
    const unsigned computed_value_5 = (forwarded_value_2 + 0x200u);
    const unsigned computed_value_6 = (forwarded_value + 0x200u);
    *reinterpret_cast<unsigned short *>(computed_value_4 + 0xeeu) = static_cast<unsigned short>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_2 + 0x1f0u));
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x1f0u) = static_cast<unsigned char>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value_5 + 0x34u));
    *reinterpret_cast<unsigned short *>(computed_value_6 + 0x34u) = static_cast<unsigned short>(field_value_4);
    return field_value_4;
}

// Original call and field operations at CRO file offsets 0x39b18–0x39b6c.
extern "C" unsigned battle_staged_call_field_at_039b18_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2, unsigned incoming_object_address, unsigned incoming_object_address_2, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_5, unsigned incoming_incoming_value_6, unsigned incoming_incoming_value_3)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned incoming_value_6 = incoming_incoming_value_6;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    *reinterpret_cast<unsigned char *>(object_address + 0x265u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned short *>(object_address_2 + 0x66u) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(object_address + 0x268u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(object_address + 0x269u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(object_address + 0x26au) = static_cast<unsigned char>(incoming_value_5);
    const unsigned forwarded_value = 0x0u;
    *reinterpret_cast<unsigned char *>(object_address + 0x26bu) = static_cast<unsigned char>(incoming_value_6);
    const unsigned computed_value = (object_address + 0x218u);
    const unsigned forwarded_value_2 = 0xffu;
    *reinterpret_cast<unsigned char *>(object_address + 0x26cu) = static_cast<unsigned char>(forwarded_value);
    cro_target_Battle_fillslotstate_08c068(reinterpret_cast<void *>(computed_value), static_cast<unsigned>(forwarded_value_2));
    *reinterpret_cast<unsigned char *>(object_address + 0x2d5u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x2d6u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned *>(object_address + 0x2d8u) = static_cast<unsigned>(forwarded_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address_2 + 0x66u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_movetexttype_0001e0(static_cast<unsigned>(field_value)));
    *reinterpret_cast<unsigned *>(object_address + 0x2dcu) = static_cast<unsigned>(call_result);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x12a48–0x12a7c.
extern "C" void battle_staged_call_field_at_012a48_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned computed_value = (incoming_value + 0xc00u);
    const unsigned computed_value_2 = (computed_value + 0x1d4u);
    cro_target_Battle_initialize_079348(reinterpret_cast<void *>(computed_value_2));
    *reinterpret_cast<unsigned char *>(incoming_value + 0xe41u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value + 0xe42u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0xe45u));
    const unsigned forwarded_value = 0x1fu;
    const unsigned masked_value = (field_value & ~(0xfu));
    *reinterpret_cast<unsigned char *>(incoming_value + 0xe45u) = static_cast<unsigned char>(masked_value);
    *reinterpret_cast<unsigned char *>(incoming_value + 0xe38u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value + 0xe44u) = static_cast<unsigned char>(forwarded_value);
    __nop();
}

// Original call and field operations at CRO file offsets 0x28960–0x289a8.
extern "C" unsigned battle_staged_call_field_at_028960_staged_inputs(unsigned incoming_incoming_value_2, unsigned incoming_incoming_value)
{
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned computed_value = (incoming_value_2 + 0x1fcu);
    const unsigned forwarded_value_3 = 0xeu;
    const unsigned computed_value_2 = (forwarded_value + 0x1fcu);
    cro_target_Battle_copyviewstorage_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(computed_value), static_cast<unsigned>(forwarded_value_3));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(forwarded_value_2 + 0x20au));
    const unsigned computed_value_3 = (forwarded_value_2 + 0x200u);
    const unsigned computed_value_4 = (forwarded_value + 0x200u);
    *reinterpret_cast<unsigned *>(forwarded_value + 0x20au) = static_cast<unsigned>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(forwarded_value_2 + 0x20eu));
    *reinterpret_cast<unsigned *>(forwarded_value + 0x20eu) = static_cast<unsigned>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(forwarded_value_2 + 0x212u));
    *reinterpret_cast<unsigned *>(forwarded_value + 0x212u) = static_cast<unsigned>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value_3 + 0x16u));
    *reinterpret_cast<unsigned short *>(computed_value_4 + 0x16u) = static_cast<unsigned short>(field_value_4);
    return field_value_4;
}

// Original call and field operations at CRO file offsets 0xb000–0xb028.
extern "C" unsigned battle_staged_call_field_at_00b000_staged_inputs(unsigned incoming_object_address, unsigned incoming_object_address_2, unsigned incoming_incoming_value)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xb00u));
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_showeventmessage_0911a8(reinterpret_cast<void *>(field_value), reinterpret_cast<const BattleEventMessage *>(forwarded_value));
    const unsigned forwarded_value_2 = 0x0u;
    const unsigned forwarded_value_3 = 0x1u;
    *reinterpret_cast<unsigned char *>(object_address + 0xaf7u) = static_cast<unsigned char>(forwarded_value_2);
    *reinterpret_cast<unsigned char *>(object_address + 0xaf8u) = static_cast<unsigned char>(forwarded_value_3);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0xf4u));
    const unsigned forwarded_value_4 = 0x3u;
    *reinterpret_cast<unsigned char *>(object_address + 0xaf5u) = static_cast<unsigned char>(field_value_2);
    return forwarded_value_4;
}

// Original call and field operations at CRO file offsets 0x13ac0–0x13ae8.
extern "C" void battle_staged_call_field_at_013ac0_staged_inputs(unsigned incoming_object_address, unsigned incoming_object_address_2)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x4u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address_2 + 0x6u));
    const unsigned forwarded_value = 0x16u;
    (void)(static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(field_value), static_cast<uint32_t>(forwarded_value), static_cast<uint32_t>(field_value_2), static_cast<uint32_t>(field_value_3))));
    const unsigned computed_value = (object_address_2 + 0x8u);
    const unsigned forwarded_value_2 = object_address;
    cro_target_Battle_effect_086e24(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(computed_value));
    __nop();
}

// Original call and field operations at CRO file offsets 0x32658–0x3268c.
extern "C" void battle_staged_call_field_at_032658_staged_inputs(unsigned incoming_incoming_value_3, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value)
{
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned computed_value = (incoming_value_2 + (incoming_value << 2));
    const unsigned forwarded_value = incoming_value_3;
    *reinterpret_cast<unsigned *>(computed_value + 0xf0u) = static_cast<unsigned>(incoming_value_3);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0xdcu));
    const unsigned forwarded_value_2 = 0x40u;
    const unsigned forwarded_value_3 = field_value;
    cro_target_Battle_attach_000800(reinterpret_cast<void *>(forwarded_value_3), reinterpret_cast<void *>(forwarded_value), static_cast<int>(forwarded_value_2));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value + 0xf0u));
    const unsigned forwarded_value_4 = 0x41u;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + 0xc8u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0xdcu));
    cro_target_Battle_attach_000800(reinterpret_cast<void *>(field_value_4), reinterpret_cast<void *>(field_value_3), static_cast<int>(forwarded_value_4));
    __nop();
}

// Original call and field operations at CRO file offsets 0x39b44–0x39b6c.
extern "C" unsigned battle_staged_call_field_at_039b44_staged_inputs(unsigned incoming_object_address, unsigned incoming_object_address_2, unsigned incoming_incoming_value)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    *reinterpret_cast<unsigned char *>(object_address + 0x2d5u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x2d6u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x2d8u) = static_cast<unsigned>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address_2 + 0x66u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_movetexttype_0001e0(static_cast<unsigned>(field_value)));
    *reinterpret_cast<unsigned *>(object_address + 0x2dcu) = static_cast<unsigned>(call_result);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x10cd4–0x10d18.
extern "C" unsigned battle_staged_call_field_at_010cd4_staged_inputs(unsigned incoming_object_address, unsigned incoming_object_address_2, unsigned incoming_incoming_value, unsigned incoming_incoming_value_2)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned forwarded_value = field_value;
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(forwarded_value_2 + 0x0u));
    const unsigned forwarded_value_3 = field_value_2;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xcu));
    const unsigned forwarded_value_4 = incoming_value_2;
    const unsigned computed_value = (field_value_3 + 0x4u);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(field_value_3 + 0x16u));
    const unsigned forwarded_value_5 = forwarded_value;
    cro_target_Battle_setviewattribute_000300(reinterpret_cast<void *>(forwarded_value_5), static_cast<unsigned>(forwarded_value_4), static_cast<unsigned>(field_value_4));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value + 0x12u));
    const unsigned forwarded_value_6 = incoming_value_2;
    const unsigned forwarded_value_7 = forwarded_value_3;
    cro_target_Battle_setviewattribute_000300(reinterpret_cast<void *>(forwarded_value_7), static_cast<unsigned>(forwarded_value_6), static_cast<unsigned>(field_value_5));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xa88u));
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0x2698c–0x269c0.
extern "C" unsigned battle_staged_call_field_at_02698c_staged_inputs(unsigned incoming_argument, unsigned incoming_argument_2, unsigned incoming_argument_3, unsigned incoming_argument_4, unsigned incoming_incoming_value)
{
    const unsigned argument = incoming_argument;
    __schedule_barrier();
    const unsigned argument_2 = incoming_argument_2;
    __schedule_barrier();
    const unsigned argument_3 = incoming_argument_3;
    __schedule_barrier();
    const unsigned argument_4 = incoming_argument_4;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_initializeparticipantpacket_07c738(reinterpret_cast<void *>(argument), static_cast<unsigned>(argument_2), static_cast<unsigned>(argument_3), static_cast<unsigned>(argument_4)));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_026a44);
    const unsigned forwarded_value = 0x0u;
    *reinterpret_cast<unsigned *>(call_result + 0x18u) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(call_result + 0x0u) = static_cast<unsigned>(literal_value);
    *reinterpret_cast<unsigned *>(call_result + 0x1cu) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(call_result + 0x24u) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(call_result + 0x28u) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned short *>(call_result + 0x2cu) = static_cast<unsigned short>(forwarded_value);
    *reinterpret_cast<unsigned *>(call_result + 0x30u) = static_cast<unsigned>(forwarded_value);
    const unsigned forwarded_value_2 = 0x1u;
    *reinterpret_cast<unsigned char *>(call_result + 0x38u) = static_cast<unsigned char>(forwarded_value_2);
    *reinterpret_cast<unsigned *>(call_result + 0x10u) = static_cast<unsigned>(incoming_value);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x30e8–0x3134.
extern "C" unsigned battle_staged_call_field_at_0030e8_staged_inputs(unsigned incoming_object_address)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x10u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(field_value + 0x19u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned forwarded_value = field_value_2;
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned forwarded_value_2 = field_value_3;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_resolvegroup_090864(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(field_value_4), static_cast<unsigned>(forwarded_value)));
    const unsigned forwarded_value_3 = call_result;
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned forwarded_value_4 = 0x0u;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_resolvecandidateindex_090850(reinterpret_cast<void *>(field_value_5), static_cast<unsigned>(forwarded_value_3), static_cast<unsigned>(forwarded_value_4)));
    const unsigned forwarded_value_5 = call_result_2;
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x14u));
    const unsigned forwarded_value_6 = 0xf0u;
    const unsigned computed_value = (forwarded_value_6 & (forwarded_value_5 << 4));
    const unsigned field_value_7 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_6 + 0x0u));
    const unsigned masked_value = (field_value_7 & ~(0xf0u));
    const unsigned computed_value_2 = (computed_value | masked_value);
    *reinterpret_cast<unsigned *>(field_value_6 + 0x0u) = static_cast<unsigned>(computed_value_2);
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0xe7a4–0xe7bc.
extern "C" void battle_staged_call_field_at_00e7a4_staged_inputs(unsigned incoming_incoming_value_2, unsigned incoming_incoming_value)
{
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned literal_value = 0x1888u;
    const unsigned forwarded_value = 0x0u;
    *reinterpret_cast<unsigned char *>(literal_value + incoming_value) = static_cast<unsigned char>(incoming_value_2);
    const unsigned forwarded_value_2 = 0x5u;
    const unsigned forwarded_value_3 = incoming_value;
    cro_target_Battle_notification_089e94(reinterpret_cast<void *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    __nop();
}

// Original call and field operations at CRO file offsets 0x2944c–0x2946c.
extern "C" unsigned battle_staged_call_field_at_02944c_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x18u));
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = 0x2u;
    const unsigned forwarded_value_4 = field_value;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_rostericon_000530(reinterpret_cast<void *>(forwarded_value_4), reinterpret_cast<void *>(forwarded_value), static_cast<unsigned>(forwarded_value_3), reinterpret_cast<void *>(forwarded_value_2)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x209c4–0x209d8.
extern "C" unsigned battle_staged_call_field_at_0209c4_staged_inputs(unsigned incoming_object_address, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_cleartargeteffect_084424(reinterpret_cast<void *>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0xe45u));
    const unsigned masked_value = (field_value & ~(0x20u));
    const unsigned computed_value = (masked_value | (incoming_value_2 << 5));
    return computed_value;
}

// Original call and field operations at CRO file offsets 0x1b978–0x1b9cc.
extern "C" unsigned battle_staged_call_field_at_01b978_staged_inputs(unsigned incoming_object_address, unsigned incoming_object_address_2, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value, unsigned incoming_stacked_value_0)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned stacked_value_0 = incoming_stacked_value_0;
    __schedule_barrier();
    const unsigned loaded_value = stacked_value_0;
    *reinterpret_cast<unsigned *>(object_address + 0x0u) = static_cast<unsigned>(loaded_value);
    const unsigned forwarded_value_2 = 0x3u;
    const unsigned forwarded_value_3 = forwarded_value_2;
    const unsigned forwarded_value_4 = incoming_value_2;
    cro_target_Battle_effect_08c4fc(reinterpret_cast<DispatchActor *>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xcu));
    const unsigned forwarded_value_5 = incoming_value_2;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_5 + 0x19u));
    const unsigned forwarded_value_6 = field_value_3;
    const unsigned forwarded_value_7 = forwarded_value_2;
    const unsigned forwarded_value_8 = 0x1cu;
    const unsigned forwarded_value_9 = field_value_2;
    (void)(static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(forwarded_value_9), static_cast<uint32_t>(forwarded_value_8), static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_7))));
    const unsigned forwarded_value_11 = incoming_value;
    return forwarded_value_11;
}

// Original call and field operations at CRO file offsets 0x3c90c–0x3c924.
extern "C" unsigned battle_staged_call_field_at_03c90c_staged_inputs(unsigned incoming_object_address)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xccu));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xc8u));
    const unsigned forwarded_value = 0x1u;
    const unsigned forwarded_value_2 = object_address;
    cro_target_Battle_setcameraresources_0731c0(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(field_value_2), static_cast<unsigned>(forwarded_value));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0x13e40–0x13e68.
extern "C" void battle_staged_call_field_at_013e40_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_3, unsigned incoming_object_address)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x7u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x6u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address + 0x4u));
    const unsigned forwarded_value = incoming_value_3;
    cro_target_Battle_apply_085bd0(reinterpret_cast<void *>(forwarded_value), static_cast<unsigned>(field_value_3), static_cast<unsigned>(field_value_2), static_cast<unsigned>(field_value), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(incoming_value));
    const unsigned computed_value = (object_address + 0xcu);
    const unsigned forwarded_value_2 = incoming_value_3;
    cro_target_Battle_effect_086e24(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(computed_value));
    __nop();
}

// Original call and field operations at CRO file offsets 0x17920–0x17950.
extern "C" unsigned battle_staged_call_field_at_017920_staged_inputs(unsigned incoming_object_address, unsigned incoming_incoming_value, unsigned incoming_stacked_value_8)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned stacked_value_8 = incoming_stacked_value_8;
    __schedule_barrier();
    const unsigned forwarded_value = 0x0u;
    *reinterpret_cast<unsigned char *>(object_address + 0x10u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x11u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x12u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x13u) = static_cast<unsigned char>(forwarded_value);
    const unsigned computed_value = (object_address + 0x8u);
    cro_target_Battle_reset_080124(reinterpret_cast<unsigned *>(computed_value));
    const unsigned loaded_value = stacked_value_8;
    return loaded_value;
}

// Original call and field operations at CRO file offsets 0x22d88–0x22dc8.
extern "C" unsigned battle_staged_call_field_at_022d88_staged_inputs(unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_3, unsigned incoming_object_address, unsigned incoming_incoming_value, unsigned incoming_incoming_value_5, unsigned incoming_incoming_value_4)
{
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = incoming_value_3;
    const unsigned forwarded_value_4 = incoming_value_4;
    cro_target_Battle_applystage_07d9b4(reinterpret_cast<DamageEventState *>(forwarded_value_4), reinterpret_cast<DamageParticipant *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2), static_cast<int>(forwarded_value), static_cast<unsigned>(incoming_value_5), static_cast<unsigned>(incoming_value_5), static_cast<unsigned>(incoming_value_5));
    const unsigned literal_value = 0x69cu;
    *reinterpret_cast<unsigned short *>(object_address + 0x0u) = static_cast<unsigned short>(literal_value);
    const unsigned forwarded_value_5 = incoming_value_3;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_5 + 0x19u));
    const unsigned forwarded_value_6 = field_value;
    *reinterpret_cast<unsigned char *>(object_address + 0x2u) = static_cast<unsigned char>(forwarded_value_6);
    *reinterpret_cast<unsigned char *>(object_address + 0x3u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(incoming_value);
    return field_value;
}

// Original call and field operations at CRO file offsets 0x38d88–0x38da8.
extern "C" unsigned battle_staged_call_field_at_038d88_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_object_address)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x254u));
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xe8u));
    const unsigned computed_value = (field_value & 0xffu);
    const unsigned forwarded_value_2 = object_address;
    cro_target_Battle_startviewquery_0531ec(reinterpret_cast<void *>(field_value_2), reinterpret_cast<void *>(forwarded_value), reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(computed_value));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x24cu));
    const unsigned computed_value_2 = (field_value_3 + 0x1u);
    return computed_value_2;
}
