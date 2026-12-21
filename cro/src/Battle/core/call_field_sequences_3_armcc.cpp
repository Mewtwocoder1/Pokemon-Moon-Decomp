#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct PromptButton;
struct PromptKeyRepeat;
struct PromptVectorInput;
struct StageTransferParticipant;
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t context, uint32_t value, uint32_t selection);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t context, uint32_t value);
extern "C" unsigned cro_target_Battle_choiceparticipantstat_0903c4(void * context, unsigned value);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned context);
extern "C" unsigned cro_target_Battle_gettransferstat_07f970(StageTransferParticipant * context, unsigned value);
extern "C" void * cro_target_Battle_constructarray_000238(void * context, const void * value, int selection, int parameter);
extern "C" void cro_target_Battle_actorcursormax_001158(PromptKeyRepeat * context, int value, int selection);
extern "C" void cro_target_Battle_appendparticipant_07d678(void * context, unsigned value);
extern "C" void cro_target_Battle_promptupdaterepeat_000db0(PromptKeyRepeat * context, PromptVectorInput * value, unsigned selection, unsigned parameter, PromptButton * count);
extern "C" void cro_target_Battle_three_07d70c(void * context, unsigned value, unsigned selection);
extern "C" void cro_target_Battle_unbind_001020(void * context, void * value);
extern "C" unsigned char cro_address_Battle_0e2948;
extern "C" unsigned char cro_address_Battle_0e294c;
extern "C" unsigned char cro_address_Battle_0e2950;

// Original call and field operations at CRO file offsets 0xe2648–0xe26a4.
extern "C" unsigned battle_call_field_sequence_at_0e2648_use_order(unsigned object_address, unsigned incoming_value, unsigned object_address_2, unsigned incoming_value_2, unsigned incoming_value_3)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x0u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value = 0x28u;
    *reinterpret_cast<unsigned *>(object_address_2 + 0x0u) = static_cast<unsigned>(forwarded_value);
    const unsigned computed_value = (incoming_value_2 + 0x1700u);
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_0e2948);
    *reinterpret_cast<unsigned short *>(computed_value + 0x70u) = static_cast<unsigned short>(incoming_value_3);
    *reinterpret_cast<unsigned short *>(computed_value + 0x72u) = static_cast<unsigned short>(incoming_value_3);
    const unsigned literal_value_2 = reinterpret_cast<unsigned>(&cro_address_Battle_0e294c);
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned computed_value_2 = (incoming_value + 0x1780u);
    (void)(reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(literal_value_2), reinterpret_cast<const void *>(literal_value), static_cast<int>(computed_value_2), static_cast<int>(forwarded_value_2))));
    const unsigned literal_value_3 = reinterpret_cast<unsigned>(&cro_address_Battle_0e2950);
    const unsigned computed_value_3 = (literal_value_3 + 0x4u);
    const unsigned computed_value_4 = (computed_value_3 - 0xfcu);
    *reinterpret_cast<unsigned *>(computed_value_4 + 0xc8u) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(computed_value_4 + 0xccu) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(computed_value_4 + 0xd0u) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(computed_value_4 + 0xd4u) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(computed_value_4 + 0xd8u) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(computed_value_4 + 0xdcu) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(computed_value_4 + 0xe0u) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(computed_value_4 + 0xe4u) = static_cast<unsigned>(incoming_value_3);
    return literal_value_3;
}

// Original call and field operations at CRO file offsets 0xc2620–0xc2660.
extern "C" unsigned battle_call_field_sequence_at_0c2620_original_order(unsigned incoming_value, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0xdu;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_choiceparticipantstat_0903c4(reinterpret_cast<void *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2)));
    const unsigned forwarded_value_4 = call_result;
    const unsigned computed_value = (forwarded_value + forwarded_value_4);
    const unsigned forwarded_value_5 = incoming_value_3;
    const unsigned forwarded_value_6 = (computed_value >> 1);
    const unsigned forwarded_value_7 = 0x7u;
    const unsigned forwarded_value_8 = incoming_value_4;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_8), static_cast<uint32_t>(forwarded_value_7), static_cast<uint32_t>(forwarded_value_5)));
    const unsigned forwarded_value_9 = call_result_2;
    const unsigned forwarded_value_10 = 0x2u;
    *reinterpret_cast<unsigned char *>(forwarded_value_9 + 0x4u) = static_cast<unsigned char>(forwarded_value_10);
    const unsigned computed_value_3 = (forwarded_value_6 - forwarded_value);
    return computed_value_3;
}

// Original call and field operations at CRO file offsets 0xd5f74–0xd5fb4.
extern "C" unsigned battle_call_field_sequence_at_0d5f74_original_order(unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0xdu;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned forwarded_value_4 = call_result;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(call_result + 0x0u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_4 + 0x12u));
    const unsigned forwarded_value_5 = 0x5u;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x4u) = static_cast<unsigned char>(forwarded_value_5);
    const unsigned computed_value = (field_value | 0x800000u);
    *reinterpret_cast<unsigned *>(forwarded_value_4 + 0x0u) = static_cast<unsigned>(computed_value);
    const unsigned forwarded_value_6 = 0x1u;
    const unsigned masked_value = (field_value_2 & ~(0x2u));
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x11u) = static_cast<unsigned char>(forwarded_value_6);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x12u) = static_cast<unsigned char>(masked_value);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x10u) = static_cast<unsigned char>(forwarded_value_6);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0xc354c–0xc3598.
extern "C" unsigned battle_call_field_sequence_at_0c354c_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0xfu));
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xeu) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned short *>(forwarded_value + 0xcu) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value = (field_value | 0x10u);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xfu) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_2 = incoming_value_4;
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value))));
    const unsigned forwarded_value_3 = incoming_value_5;
    const unsigned forwarded_value_4 = 0x11u;
    const unsigned forwarded_value_5 = incoming_value_4;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4), static_cast<uint32_t>(forwarded_value_3)));
    const unsigned forwarded_value_6 = call_result_2;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result_2 + 0xfu));
    *reinterpret_cast<unsigned char *>(forwarded_value_6 + 0xeu) = static_cast<unsigned char>(incoming_value_5);
    *reinterpret_cast<unsigned short *>(forwarded_value_6 + 0xcu) = static_cast<unsigned short>(incoming_value_6);
    const unsigned computed_value_2 = (field_value_2 | 0x10u);
    *reinterpret_cast<unsigned char *>(forwarded_value_6 + 0xfu) = static_cast<unsigned char>(computed_value_2);
    const unsigned forwarded_value_7 = incoming_value_4;
    return forwarded_value_7;
}

// Original call and field operations at CRO file offsets 0xc160c–0xc1644.
extern "C" unsigned battle_call_field_sequence_at_0c160c_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + incoming_value));
    const unsigned forwarded_value = incoming_value_2;
    const unsigned forwarded_value_2 = 0x15u;
    const unsigned forwarded_value_3 = incoming_value_3;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned forwarded_value_4 = call_result;
    const unsigned computed_value = (field_value & 0x1fu);
    const unsigned forwarded_value_5 = 0x0u;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x7u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = (computed_value | (computed_value << 5));
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x6u) = static_cast<unsigned char>(forwarded_value_5);
    const unsigned computed_value_3 = (computed_value_2 | 0x4800u);
    const unsigned forwarded_value_6 = incoming_value_3;
    *reinterpret_cast<unsigned short *>(forwarded_value_4 + 0x4u) = static_cast<unsigned short>(computed_value_3);
    return forwarded_value_6;
}

// Original call and field operations at CRO file offsets 0xc160c–0xc1644.
extern "C" unsigned battle_call_field_sequence_at_0c160c_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + incoming_value));
    const unsigned forwarded_value = incoming_value_2;
    const unsigned forwarded_value_2 = 0x15u;
    const unsigned forwarded_value_3 = incoming_value_3;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned forwarded_value_4 = call_result;
    const unsigned computed_value = (field_value & 0x1fu);
    const unsigned forwarded_value_5 = 0x0u;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x7u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = (computed_value | (computed_value << 5));
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x6u) = static_cast<unsigned char>(forwarded_value_5);
    const unsigned computed_value_3 = (computed_value_2 | 0x4800u);
    const unsigned forwarded_value_6 = incoming_value_3;
    *reinterpret_cast<unsigned short *>(forwarded_value_4 + 0x4u) = static_cast<unsigned short>(computed_value_3);
    return forwarded_value_6;
}

// Original call and field operations at CRO file offsets 0xca3ec–0xca430.
extern "C" unsigned battle_call_field_sequence_at_0ca3ec_original_order(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value, unsigned object_address)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = 0xau;
    const unsigned forwarded_value_4 = incoming_value_3;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_4), static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2)));
    const unsigned forwarded_value_5 = call_result;
    const unsigned forwarded_value_6 = 0x1u;
    *reinterpret_cast<unsigned char *>(forwarded_value_5 + 0x5u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned forwarded_value_7 = 0x1au;
    *reinterpret_cast<unsigned char *>(forwarded_value_5 + 0x11u) = static_cast<unsigned char>(forwarded_value_6);
    *reinterpret_cast<unsigned char *>(forwarded_value_5 + 0x4u) = static_cast<unsigned char>(forwarded_value_7);
    const unsigned forwarded_value_8 = incoming_value_3;
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_8), static_cast<uint32_t>(forwarded_value_5))));
    const unsigned forwarded_value_9 = 0x0u;
    *reinterpret_cast<unsigned *>(object_address + 0x18u) = static_cast<unsigned>(forwarded_value_9);
    const unsigned forwarded_value_11 = forwarded_value;
    return forwarded_value_11;
}

// Original call and field operations at CRO file offsets 0xc6bd4–0xc6c14.
extern "C" unsigned battle_call_field_sequence_at_0c6bd4_original_order(unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0x1u;
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x10u) = static_cast<unsigned char>(forwarded_value_2);
    const unsigned forwarded_value_3 = 0x6u;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_eventread_085a08(static_cast<unsigned>(forwarded_value_3)));
    const unsigned forwarded_value_4 = call_result;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value + 0x12u));
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xcu) = static_cast<unsigned char>(forwarded_value_4);
    const unsigned forwarded_value_5 = 0x5u;
    const unsigned forwarded_value_6 = 0xfeu;
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x4u) = static_cast<unsigned char>(forwarded_value_5);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x11u) = static_cast<unsigned char>(forwarded_value_6);
    const unsigned computed_value = (field_value | 0x4u);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_8 = incoming_value_2;
    return forwarded_value_8;
}

// Original call and field operations at CRO file offsets 0xc49c4–0xc4a10.
extern "C" unsigned battle_call_field_sequence_at_0c49c4_original_order(unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value, unsigned incoming_value_5, unsigned incoming_value_4)
{
    const unsigned computed_value = (incoming_value_2 + incoming_value);
    const unsigned forwarded_value = incoming_value_3;
    const unsigned computed_value_2 = (computed_value + (computed_value >> 31));
    const unsigned forwarded_value_2 = 0x11u;
    const unsigned forwarded_value_3 = static_cast<unsigned>(static_cast<int>(computed_value_2) >> 1);
    const unsigned forwarded_value_4 = incoming_value_4;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_4), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0xfu));
    *reinterpret_cast<unsigned short *>(call_result + 0x4u) = static_cast<unsigned short>(incoming_value_5);
    *reinterpret_cast<unsigned char *>(call_result + 0xeu) = static_cast<unsigned char>(incoming_value_6);
    const unsigned forwarded_value_5 = call_result;
    *reinterpret_cast<unsigned short *>(call_result + 0x8u) = static_cast<unsigned short>(forwarded_value_3);
    const unsigned computed_value_3 = (field_value | 0x5u);
    *reinterpret_cast<unsigned char *>(forwarded_value_5 + 0xfu) = static_cast<unsigned char>(computed_value_3);
    const unsigned forwarded_value_6 = incoming_value_4;
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_5))));
    const unsigned forwarded_value_9 = incoming_value_4;
    return forwarded_value_9;
}

// Original call and field operations at CRO file offsets 0xc4108–0xc4154.
extern "C" unsigned battle_call_field_sequence_at_0c4108_original_order(unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value, unsigned incoming_value_5, unsigned incoming_value_4)
{
    const unsigned computed_value = (incoming_value_2 + incoming_value);
    const unsigned forwarded_value = incoming_value_3;
    const unsigned computed_value_2 = (computed_value + (computed_value >> 31));
    const unsigned forwarded_value_2 = 0x11u;
    const unsigned forwarded_value_3 = static_cast<unsigned>(static_cast<int>(computed_value_2) >> 1);
    const unsigned forwarded_value_4 = incoming_value_4;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_4), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0xfu));
    *reinterpret_cast<unsigned short *>(call_result + 0x6u) = static_cast<unsigned short>(incoming_value_5);
    *reinterpret_cast<unsigned char *>(call_result + 0xeu) = static_cast<unsigned char>(incoming_value_6);
    const unsigned forwarded_value_5 = call_result;
    *reinterpret_cast<unsigned short *>(call_result + 0xau) = static_cast<unsigned short>(forwarded_value_3);
    const unsigned computed_value_3 = (field_value | 0xau);
    *reinterpret_cast<unsigned char *>(forwarded_value_5 + 0xfu) = static_cast<unsigned char>(computed_value_3);
    const unsigned forwarded_value_6 = incoming_value_4;
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_5))));
    const unsigned forwarded_value_9 = incoming_value_4;
    return forwarded_value_9;
}

// Original call and field operations at CRO file offsets 0xc21bc–0xc2204.
extern "C" unsigned battle_call_field_sequence_at_0c21bc_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0x12u));
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x4u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x10u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x11u) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value = (field_value | 0x7u);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xcu) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_2 = incoming_value_5;
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value))));
    const unsigned forwarded_value_3 = incoming_value_4;
    const unsigned forwarded_value_4 = 0x3u;
    const unsigned forwarded_value_5 = incoming_value_5;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4), static_cast<uint32_t>(forwarded_value_3)));
    const unsigned computed_value_2 = (call_result_2 + 0x4u);
    return computed_value_2;
}

// Original call and field operations at CRO file offsets 0xc40f8–0xc4138.
extern "C" unsigned battle_call_field_sequence_at_0c40f8_original_order(unsigned incoming_value, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0xbu;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_gettransferstat_07f970(reinterpret_cast<StageTransferParticipant *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2)));
    const unsigned computed_value = (call_result + forwarded_value);
    const unsigned forwarded_value_4 = incoming_value_3;
    const unsigned computed_value_2 = (computed_value + (computed_value >> 31));
    const unsigned forwarded_value_5 = 0x11u;
    const unsigned forwarded_value_6 = static_cast<unsigned>(static_cast<int>(computed_value_2) >> 1);
    const unsigned forwarded_value_7 = incoming_value_4;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_7), static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4)));
    *reinterpret_cast<unsigned short *>(call_result_2 + 0x6u) = static_cast<unsigned short>(incoming_value_5);
    *reinterpret_cast<unsigned char *>(call_result_2 + 0xeu) = static_cast<unsigned char>(incoming_value_6);
    *reinterpret_cast<unsigned short *>(call_result_2 + 0xau) = static_cast<unsigned short>(forwarded_value_6);
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0xe0990–0xe09cc.
extern "C" unsigned battle_call_field_sequence_at_0e0990_original_order(unsigned object_address, unsigned object_address_3, unsigned object_address_4, unsigned object_address_2, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x7cu));
    const unsigned forwarded_value = object_address;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x84u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + 0xb0u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_3 + 0x390u));
    const unsigned computed_value = (field_value_4 + (field_value << 2));
    *reinterpret_cast<unsigned *>(computed_value + 0x168u) = static_cast<unsigned>(incoming_value);
    cro_target_Battle_unbind_001020(reinterpret_cast<void *>(field_value_4), reinterpret_cast<void *>(forwarded_value));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x7cu));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_4 + 0x1f0u));
    const unsigned computed_value_2 = (field_value_6 + (field_value_5 << 2));
    *reinterpret_cast<unsigned *>(computed_value_2 + 0x168u) = static_cast<unsigned>(object_address_3);
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0xe1e28–0xe1e6c.
extern "C" unsigned battle_call_field_sequence_at_0e1e28_original_order(unsigned object_address_2, unsigned object_address, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xa8u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x114u));
    const unsigned forwarded_value = 0x0u;
    const unsigned computed_value = (field_value - 0x1u);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xbcu));
    const unsigned forwarded_value_3 = computed_value;
    cro_target_Battle_actorcursormax_001158(reinterpret_cast<PromptKeyRepeat *>(field_value_3), static_cast<int>(forwarded_value_3), static_cast<int>(forwarded_value));
    const unsigned forwarded_value_4 = 0x0u;
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xbcu));
    const unsigned forwarded_value_5 = 0x0u;
    const unsigned forwarded_value_6 = field_value_2;
    const unsigned forwarded_value_7 = incoming_value;
    cro_target_Battle_promptupdaterepeat_000db0(reinterpret_cast<PromptKeyRepeat *>(field_value_4), reinterpret_cast<PromptVectorInput *>(forwarded_value_7), static_cast<unsigned>(forwarded_value_6), static_cast<unsigned>(forwarded_value_5), reinterpret_cast<PromptButton *>(forwarded_value_4));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xbcu));
    return field_value_5;
}

// Original call and field operations at CRO file offsets 0xd2288–0xd22c8.
extern "C" unsigned battle_call_field_sequence_at_0d2288_original_order(unsigned incoming_value_3, unsigned incoming_value, unsigned object_address, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x8u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value = 0x1au;
    *reinterpret_cast<unsigned short *>(object_address + 0x6u) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(forwarded_value);
    const unsigned computed_value = (incoming_value_3 | 0x4u);
    *reinterpret_cast<unsigned char *>(object_address + 0x9u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(object_address + 0xau) = static_cast<unsigned char>(computed_value);
    const unsigned computed_value_2 = (forwarded_value + 0x248u);
    const unsigned forwarded_value_2 = 0x2u;
    const unsigned computed_value_3 = (object_address + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(computed_value_2));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x8u));
    const unsigned computed_value_4 = (object_address + 0x10u);
    cro_target_Battle_appendparticipant_07d678(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(field_value));
    const unsigned forwarded_value_4 = incoming_value_5;
    return forwarded_value_4;
}

// Original call and field operations at CRO file offsets 0xd1e90–0xd1ed0.
extern "C" unsigned battle_call_field_sequence_at_0d1e90_original_order(unsigned incoming_value, unsigned incoming_value_2, unsigned object_address, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x0u));
    const unsigned forwarded_value_2 = 0x590u;
    const unsigned forwarded_value_3 = 0x2u;
    const unsigned computed_value = (field_value | 0x800000u);
    *reinterpret_cast<unsigned *>(forwarded_value + 0x0u) = static_cast<unsigned>(computed_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + incoming_value_2));
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x5u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x4u) = static_cast<unsigned char>(field_value_2);
    const unsigned computed_value_2 = (forwarded_value + 0x8u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2));
    const unsigned forwarded_value_4 = incoming_value_4;
    const unsigned computed_value_3 = (forwarded_value + 0x8u);
    cro_target_Battle_appendparticipant_07d678(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(forwarded_value_4));
    const unsigned computed_value_4 = (forwarded_value + 0x8u);
    return computed_value_4;
}

// Original call and field operations at CRO file offsets 0xd1e80–0xd1ec0.
extern "C" void battle_call_field_sequence_at_0d1e80_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned object_address, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0x28u;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned forwarded_value_4 = call_result;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(call_result + 0x0u));
    const unsigned forwarded_value_5 = 0x590u;
    const unsigned forwarded_value_6 = 0x2u;
    const unsigned computed_value = (field_value | 0x800000u);
    *reinterpret_cast<unsigned *>(forwarded_value_4 + 0x0u) = static_cast<unsigned>(computed_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + incoming_value_3));
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x5u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x4u) = static_cast<unsigned char>(field_value_2);
    const unsigned computed_value_2 = (forwarded_value_4 + 0x8u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(forwarded_value_6), static_cast<unsigned>(forwarded_value_5));
    __nop();
}

// Original call and field operations at CRO file offsets 0xcfca8–0xcfce8.
extern "C" unsigned battle_call_field_sequence_at_0cfca8_original_order(unsigned incoming_value, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_4)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x0u));
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x8u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned short *>(forwarded_value + 0x6u) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value = (field_value | 0x800000u);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xau) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned *>(forwarded_value + 0x0u) = static_cast<unsigned>(computed_value);
    const unsigned forwarded_value_2 = 0x1fcu;
    const unsigned forwarded_value_3 = 0x2u;
    const unsigned computed_value_2 = (forwarded_value + 0xcu);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2));
    const unsigned forwarded_value_4 = incoming_value_5;
    const unsigned computed_value_3 = (forwarded_value + 0xcu);
    cro_target_Battle_appendparticipant_07d678(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(forwarded_value_4));
    const unsigned computed_value_4 = (forwarded_value + 0xcu);
    return computed_value_4;
}

// Original call and field operations at CRO file offsets 0xcfc98–0xcfcd8.
extern "C" void battle_call_field_sequence_at_0cfc98_original_order(unsigned incoming_value_2, unsigned incoming_value, unsigned incoming_value_3, unsigned stacked_value_18)
{
    const unsigned loaded_value = stacked_value_18;
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0x23u;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(loaded_value), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned forwarded_value_3 = call_result;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(call_result + 0x0u));
    *reinterpret_cast<unsigned char *>(forwarded_value_3 + 0x8u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned short *>(forwarded_value_3 + 0x6u) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value = (field_value | 0x800000u);
    *reinterpret_cast<unsigned char *>(forwarded_value_3 + 0xau) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned *>(forwarded_value_3 + 0x0u) = static_cast<unsigned>(computed_value);
    const unsigned forwarded_value_4 = 0x1fcu;
    const unsigned forwarded_value_5 = 0x2u;
    const unsigned computed_value_2 = (forwarded_value_3 + 0xcu);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(forwarded_value_5), static_cast<unsigned>(forwarded_value_4));
    __nop();
}

// Original call and field operations at CRO file offsets 0xce7cc–0xce7f8.
extern "C" unsigned battle_call_field_sequence_at_0ce7cc_original_order(unsigned object_address, unsigned incoming_value_3, unsigned incoming_value, unsigned incoming_value_2, unsigned object_address_2, unsigned incoming_value_4)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x10u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0xcu) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(incoming_value_3);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x12u));
    const unsigned forwarded_value = object_address;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + (incoming_value_3 << 2)));
    const unsigned computed_value = (field_value | 0x4u);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x11u) = static_cast<unsigned char>(field_value_2);
    const unsigned forwarded_value_2 = incoming_value_4;
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0xcd13c–0xcd178.
extern "C" unsigned battle_call_field_sequence_at_0cd13c_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2)
{
    const unsigned forwarded_value = 0x1u;
    const unsigned forwarded_value_2 = 0xfeu;
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x11u) = static_cast<unsigned char>(forwarded_value_2);
    const unsigned computed_value = (incoming_value | 0x26u);
    *reinterpret_cast<unsigned char *>(object_address + 0x10u) = static_cast<unsigned char>(forwarded_value);
    const unsigned forwarded_value_3 = 0x3u;
    *reinterpret_cast<unsigned char *>(object_address + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_4 = forwarded_value_3;
    *reinterpret_cast<unsigned char *>(object_address + 0x5u) = static_cast<unsigned char>(forwarded_value_3);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_eventread_085a08(static_cast<unsigned>(forwarded_value_4)));
    *reinterpret_cast<unsigned char *>(object_address + 0xcu) = static_cast<unsigned char>(call_result);
    const unsigned forwarded_value_5 = object_address;
    const unsigned forwarded_value_6 = incoming_value_2;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_5)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0xcd048–0xcd074.
extern "C" unsigned battle_call_field_sequence_at_0cd048_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0x17u;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned forwarded_value_4 = call_result;
    const unsigned forwarded_value_5 = 0x14u;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x5u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x4u) = static_cast<unsigned char>(forwarded_value_5);
    const unsigned forwarded_value_6 = incoming_value_2;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_4)));
    *reinterpret_cast<unsigned *>(object_address + 0x18u) = static_cast<unsigned>(incoming_value_3);
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0xcaecc–0xcaf04.
extern "C" unsigned battle_call_field_sequence_at_0caecc_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2)
{
    const unsigned forwarded_value = 0x1u;
    const unsigned forwarded_value_2 = 0xfeu;
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x11u) = static_cast<unsigned char>(forwarded_value_2);
    const unsigned computed_value = (incoming_value | 0x26u);
    *reinterpret_cast<unsigned char *>(object_address + 0x10u) = static_cast<unsigned char>(forwarded_value);
    const unsigned forwarded_value_3 = 0x3u;
    *reinterpret_cast<unsigned char *>(object_address + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_4 = forwarded_value_3;
    *reinterpret_cast<unsigned char *>(object_address + 0x5u) = static_cast<unsigned char>(forwarded_value_3);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_eventread_085a08(static_cast<unsigned>(forwarded_value_4)));
    *reinterpret_cast<unsigned char *>(object_address + 0xcu) = static_cast<unsigned char>(call_result);
    const unsigned forwarded_value_6 = incoming_value_2;
    return forwarded_value_6;
}

// Original call and field operations at CRO file offsets 0xc84bc–0xc84dc.
extern "C" unsigned battle_call_field_sequence_at_0c84bc_original_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x12u));
    const unsigned forwarded_value = 0xffu;
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(incoming_value);
    const unsigned computed_value = (field_value | 0x4u);
    *reinterpret_cast<unsigned char *>(object_address + 0x11u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(object_address)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0xc6ab4–0xc6b10.
extern "C" unsigned battle_call_field_sequence_at_0c6ab4_original_order(unsigned object_address, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x12u));
    const unsigned forwarded_value = 0x4u;
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x11u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x10u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value = (field_value | 0x6u);
    *reinterpret_cast<unsigned char *>(object_address + 0xcu) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(object_address + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_2 = object_address;
    const unsigned forwarded_value_3 = incoming_value_4;
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2))));
    const unsigned forwarded_value_4 = incoming_value_3;
    const unsigned forwarded_value_5 = 0xdu;
    const unsigned forwarded_value_6 = incoming_value_4;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4)));
    const unsigned forwarded_value_7 = call_result_2;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result_2 + 0x12u));
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x4u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x11u) = static_cast<unsigned char>(incoming_value_5);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x10u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = (field_value_2 | 0x6u);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0xcu) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x12u) = static_cast<unsigned char>(computed_value_2);
    return computed_value_2;
}

// Original call and field operations at CRO file offsets 0xc6ab4–0xc6b10.
extern "C" unsigned battle_call_field_sequence_at_0c6ab4_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x12u));
    const unsigned forwarded_value = 0x4u;
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x11u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x10u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value = (field_value | 0x6u);
    *reinterpret_cast<unsigned char *>(object_address + 0xcu) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(object_address + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_2 = object_address;
    const unsigned forwarded_value_3 = incoming_value_4;
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2))));
    const unsigned forwarded_value_4 = incoming_value_3;
    const unsigned forwarded_value_5 = 0xdu;
    const unsigned forwarded_value_6 = incoming_value_4;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4)));
    const unsigned forwarded_value_7 = call_result_2;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result_2 + 0x12u));
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x4u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x11u) = static_cast<unsigned char>(incoming_value_5);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x10u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = (field_value_2 | 0x6u);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0xcu) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x12u) = static_cast<unsigned char>(computed_value_2);
    return computed_value_2;
}

// Original call and field operations at CRO file offsets 0xc6aa4–0xc6ae4.
extern "C" unsigned battle_call_field_sequence_at_0c6aa4_original_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0xdu;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0x12u));
    const unsigned forwarded_value_4 = 0x4u;
    *reinterpret_cast<unsigned char *>(call_result + 0x4u) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(call_result + 0x11u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(call_result + 0x10u) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value = (field_value | 0x6u);
    *reinterpret_cast<unsigned char *>(call_result + 0xcu) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(call_result + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_5 = call_result;
    const unsigned forwarded_value_6 = incoming_value_2;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_5)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0xc5754–0xc578c.
extern "C" unsigned battle_call_field_sequence_at_0c5754_original_order(unsigned incoming_value_3, unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0xdu;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0x12u));
    *reinterpret_cast<unsigned char *>(call_result + 0xcu) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(call_result + 0x10u) = static_cast<unsigned char>(incoming_value_4);
    const unsigned forwarded_value_4 = call_result;
    *reinterpret_cast<unsigned char *>(call_result + 0x4u) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value = (field_value | 0x46u);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x11u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_5 = incoming_value_2;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0xc4680–0xc46b8.
extern "C" unsigned battle_call_field_sequence_at_0c4680_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0x15u;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    *reinterpret_cast<unsigned short *>(call_result + 0x4u) = static_cast<unsigned short>(incoming_value_3);
    const unsigned forwarded_value_4 = call_result;
    *reinterpret_cast<unsigned char *>(call_result + 0x6u) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value = (incoming_value_5 + 0x6u);
    const unsigned computed_value_2 = (computed_value & 0xffu);
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_eventread_085a08(static_cast<unsigned>(computed_value_2)));
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x7u) = static_cast<unsigned char>(call_result_2);
    const unsigned forwarded_value_6 = incoming_value_2;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x9u) = static_cast<unsigned char>(incoming_value_6);
    return forwarded_value_6;
}

// Original call and field operations at CRO file offsets 0xc41c8–0xc4200.
extern "C" unsigned battle_call_field_sequence_at_0c41c8_original_order(unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0xbu;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0x11u));
    const unsigned forwarded_value_4 = call_result;
    const unsigned forwarded_value_5 = 0x19u;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x14u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned short *>(forwarded_value_4 + 0x4u) = static_cast<unsigned short>(forwarded_value_5);
    const unsigned computed_value = (field_value | 0x2u);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x11u) = static_cast<unsigned char>(computed_value);
    return forwarded_value_5;
}

// Original call and field operations at CRO file offsets 0xc30ac–0xc30fc.
extern "C" unsigned battle_call_field_sequence_at_0c30ac_original_order(unsigned object_address, unsigned object_address_2, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x12u));
    const unsigned forwarded_value = 0x3u;
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x10u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x4u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x11u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0xcu) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value = (field_value | 0x26u);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x8u) = static_cast<unsigned>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_2 = incoming_value_5;
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(object_address_2))));
    const unsigned forwarded_value_3 = incoming_value_6;
    const unsigned forwarded_value_4 = 0x13u;
    const unsigned forwarded_value_5 = incoming_value_5;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4), static_cast<uint32_t>(forwarded_value_3)));
    const unsigned forwarded_value_6 = call_result_2;
    const unsigned forwarded_value_7 = 0x9u;
    *reinterpret_cast<unsigned char *>(forwarded_value_6 + 0x4u) = static_cast<unsigned char>(incoming_value_6);
    *reinterpret_cast<unsigned char *>(forwarded_value_6 + 0x8u) = static_cast<unsigned char>(forwarded_value_7);
    const unsigned forwarded_value_8 = incoming_value_5;
    return forwarded_value_8;
}

// Original call and field operations at CRO file offsets 0xc3098–0xc30d8.
extern "C" unsigned battle_call_field_sequence_at_0c3098_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0xdu;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned forwarded_value_4 = call_result;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0x12u));
    const unsigned forwarded_value_5 = 0x3u;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x10u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x4u) = static_cast<unsigned char>(forwarded_value_5);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x11u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0xcu) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value = (field_value | 0x26u);
    *reinterpret_cast<unsigned *>(forwarded_value_4 + 0x8u) = static_cast<unsigned>(incoming_value_6);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_6 = incoming_value_2;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_4)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0xc233c–0xc236c.
extern "C" unsigned battle_call_field_sequence_at_0c233c_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x9u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value = 0x6u;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_choiceparticipantstat_0903c4(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value)));
    *reinterpret_cast<unsigned char *>(object_address + 0xau) = static_cast<unsigned char>(call_result);
    const unsigned forwarded_value_3 = 0x7u;
    const unsigned forwarded_value_4 = incoming_value_2;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_choiceparticipantstat_0903c4(reinterpret_cast<void *>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3)));
    *reinterpret_cast<unsigned char *>(object_address + 0xbu) = static_cast<unsigned char>(call_result_2);
    const unsigned forwarded_value_6 = incoming_value_3;
    *reinterpret_cast<unsigned char *>(object_address + 0xcu) = static_cast<unsigned char>(incoming_value_4);
    return forwarded_value_6;
}

// Original call and field operations at CRO file offsets 0xc233c–0xc236c.
extern "C" unsigned battle_call_field_sequence_at_0c233c_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x9u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value = 0x6u;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_choiceparticipantstat_0903c4(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value)));
    *reinterpret_cast<unsigned char *>(object_address + 0xau) = static_cast<unsigned char>(call_result);
    const unsigned forwarded_value_3 = 0x7u;
    const unsigned forwarded_value_4 = incoming_value_2;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_choiceparticipantstat_0903c4(reinterpret_cast<void *>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3)));
    *reinterpret_cast<unsigned char *>(object_address + 0xbu) = static_cast<unsigned char>(call_result_2);
    const unsigned forwarded_value_6 = incoming_value_3;
    *reinterpret_cast<unsigned char *>(object_address + 0xcu) = static_cast<unsigned char>(incoming_value_4);
    return forwarded_value_6;
}
