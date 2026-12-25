#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t context, uint32_t value, uint32_t selection);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t context, uint32_t value);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned context);
extern "C" void cro_target_Battle_appendparticipant_07d678(void * context, unsigned value);
extern "C" void cro_target_Battle_three_07d70c(void * context, unsigned value, unsigned selection);

// Original call and field operations at CRO file offsets 0xd2868–0xd2898.
extern "C" unsigned battle_staged_call_field_at_0d2868_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_5, unsigned incoming_object_address, unsigned incoming_incoming_value_2, unsigned incoming_object_address_2, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_3, unsigned incoming_stacked_value_10)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned stacked_value_10 = incoming_stacked_value_10;
    __schedule_barrier();
    *reinterpret_cast<unsigned short *>(object_address + 0x6u) = static_cast<unsigned short>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x9u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned forwarded_value = incoming_value_3;
    const unsigned forwarded_value_2 = 0x2u;
    const unsigned computed_value = (object_address + 0x10u);
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(incoming_value_4);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + incoming_value_5));
    const unsigned computed_value_2 = (object_address + 0x10u);
    cro_target_Battle_appendparticipant_07d678(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(field_value));
    const unsigned loaded_value = stacked_value_10;
    return loaded_value;
}

// Original call and field operations at CRO file offsets 0xc4a14–0xc4a54.
extern "C" unsigned battle_staged_call_field_at_0c4a14_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_5)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0xfu));
    *reinterpret_cast<unsigned short *>(forwarded_value + 0x4u) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned short *>(forwarded_value + 0x8u) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value = (field_value | 0x5u);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xeu) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xfu) = static_cast<unsigned char>(computed_value);
    const unsigned literal_value = 0x5c6u;
    const unsigned forwarded_value_2 = 0x2u;
    const unsigned computed_value_2 = (forwarded_value + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(literal_value));
    const unsigned forwarded_value_3 = incoming_value_4;
    const unsigned computed_value_3 = (forwarded_value + 0x10u);
    cro_target_Battle_appendparticipant_07d678(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(forwarded_value_3));
    const unsigned forwarded_value_5 = incoming_value_5;
    return forwarded_value_5;
}

// Original call and field operations at CRO file offsets 0xc49e0–0xc4a34.
extern "C" unsigned battle_staged_call_field_at_0c49e0_staged_inputs(unsigned incoming_object_address, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_5, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value, unsigned incoming_incoming_value_4)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0xfu));
    *reinterpret_cast<unsigned short *>(object_address + 0x4u) = static_cast<unsigned short>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0xeu) = static_cast<unsigned char>(incoming_value_2);
    const unsigned forwarded_value = object_address;
    *reinterpret_cast<unsigned short *>(object_address + 0x8u) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value = (field_value | 0x5u);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xfu) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_2 = incoming_value_4;
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value))));
    const unsigned forwarded_value_3 = incoming_value_5;
    const unsigned forwarded_value_4 = 0x11u;
    const unsigned forwarded_value_5 = incoming_value_4;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4), static_cast<uint32_t>(forwarded_value_3)));
    const unsigned forwarded_value_6 = call_result_2;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result_2 + 0xfu));
    *reinterpret_cast<unsigned short *>(forwarded_value_6 + 0x4u) = static_cast<unsigned short>(incoming_value);
    *reinterpret_cast<unsigned short *>(forwarded_value_6 + 0x8u) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_2 = (field_value_2 | 0x5u);
    *reinterpret_cast<unsigned char *>(forwarded_value_6 + 0xeu) = static_cast<unsigned char>(incoming_value_5);
    *reinterpret_cast<unsigned char *>(forwarded_value_6 + 0xfu) = static_cast<unsigned char>(computed_value_2);
    return computed_value_2;
}

// Original call and field operations at CRO file offsets 0xc4158–0xc4198.
extern "C" unsigned battle_staged_call_field_at_0c4158_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_5)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0xfu));
    *reinterpret_cast<unsigned short *>(forwarded_value + 0x6u) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned short *>(forwarded_value + 0xau) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value = (field_value | 0xau);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xeu) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xfu) = static_cast<unsigned char>(computed_value);
    const unsigned literal_value = 0x5cau;
    const unsigned forwarded_value_2 = 0x2u;
    const unsigned computed_value_2 = (forwarded_value + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(literal_value));
    const unsigned forwarded_value_3 = incoming_value_4;
    const unsigned computed_value_3 = (forwarded_value + 0x10u);
    cro_target_Battle_appendparticipant_07d678(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(forwarded_value_3));
    const unsigned forwarded_value_5 = incoming_value_5;
    return forwarded_value_5;
}

// Original call and field operations at CRO file offsets 0xd18f8–0xd1920.
extern "C" unsigned battle_staged_call_field_at_0d18f8_staged_inputs(unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value)
{
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned computed_value = (incoming_value_2 + 0x4u);
    cro_target_Battle_appendparticipant_07d678(reinterpret_cast<void *>(computed_value), static_cast<unsigned>(forwarded_value));
    const unsigned computed_value_2 = (incoming_value_4 + incoming_value_3);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(computed_value_2 + 0xau));
    const unsigned computed_value_3 = (incoming_value_2 + 0x4u);
    cro_target_Battle_appendparticipant_07d678(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(field_value));
    const unsigned computed_value_5 = (incoming_value_2 + 0x4u);
    return computed_value_5;
}

// Original call and field operations at CRO file offsets 0xcfca8–0xcfce8.
extern "C" unsigned battle_staged_call_field_at_0cfca8_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value_5, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_4)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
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
extern "C" void battle_staged_call_field_at_0cfc98_staged_inputs(unsigned incoming_incoming_value_2, unsigned incoming_incoming_value, unsigned incoming_incoming_value_3, unsigned incoming_stacked_value_18)
{
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned stacked_value_18 = incoming_stacked_value_18;
    __schedule_barrier();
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

// Original call and field operations at CRO file offsets 0xce7bc–0xce7f8.
extern "C" unsigned battle_staged_call_field_at_0ce7bc_staged_inputs(unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0xdu;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    *reinterpret_cast<unsigned char *>(call_result + 0x10u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(call_result + 0xcu) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(call_result + 0x4u) = static_cast<unsigned char>(incoming_value_4);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0x12u));
    const unsigned forwarded_value_4 = call_result;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + (incoming_value_4 << 2)));
    const unsigned computed_value = (field_value | 0x4u);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x11u) = static_cast<unsigned char>(field_value_2);
    const unsigned forwarded_value_5 = incoming_value_2;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0xcd30c–0xcd348.
extern "C" unsigned battle_staged_call_field_at_0cd30c_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0xdu;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0x12u));
    const unsigned forwarded_value_4 = call_result;
    const unsigned forwarded_value_5 = 0x1u;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0xcu) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value_6 = 0x2u;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x10u) = static_cast<unsigned char>(forwarded_value_5);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x4u) = static_cast<unsigned char>(forwarded_value_6);
    const unsigned computed_value = (field_value | 0x6u);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x11u) = static_cast<unsigned char>(forwarded_value_5);
    const unsigned forwarded_value_7 = incoming_value_2;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x12u) = static_cast<unsigned char>(computed_value);
    return forwarded_value_7;
}

// Original call and field operations at CRO file offsets 0xc84bc–0xc84dc.
extern "C" unsigned battle_staged_call_field_at_0c84bc_staged_inputs(unsigned incoming_object_address, unsigned incoming_incoming_value, unsigned incoming_incoming_value_2)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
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

// Original call and field operations at CRO file offsets 0xc79ac–0xc79fc.
extern "C" unsigned battle_staged_call_field_at_0c79ac_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_6, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value_5, unsigned incoming_incoming_value_7, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_6 = incoming_incoming_value_6;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned incoming_value_7 = incoming_incoming_value_7;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0x12u));
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x4u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value = (0x0u - incoming_value_3);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x10u) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_2 = (field_value | 0x4u);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x11u) = static_cast<unsigned char>(computed_value);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x12u) = static_cast<unsigned char>(computed_value_2);
    const unsigned forwarded_value_2 = incoming_value_5;
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xcu) = static_cast<unsigned char>(incoming_value_6);
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value))));
    const unsigned forwarded_value_3 = incoming_value_6;
    const unsigned forwarded_value_4 = 0x2au;
    const unsigned forwarded_value_5 = incoming_value_5;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4), static_cast<uint32_t>(forwarded_value_3)));
    *reinterpret_cast<unsigned char *>(call_result_2 + 0x5u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(call_result_2 + 0x4u) = static_cast<unsigned char>(incoming_value_6);
    *reinterpret_cast<unsigned char *>(call_result_2 + 0x6u) = static_cast<unsigned char>(incoming_value_7);
    const unsigned forwarded_value_7 = incoming_value_5;
    return forwarded_value_7;
}

// Original call and field operations at CRO file offsets 0xc799c–0xc79dc.
extern "C" unsigned battle_staged_call_field_at_0c799c_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_5, unsigned incoming_incoming_value_3)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0xdu;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned forwarded_value_4 = call_result;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0x12u));
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x4u) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value = (0x0u - incoming_value_4);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x10u) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_2 = (field_value | 0x4u);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x11u) = static_cast<unsigned char>(computed_value);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x12u) = static_cast<unsigned char>(computed_value_2);
    const unsigned forwarded_value_5 = incoming_value_2;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0xcu) = static_cast<unsigned char>(incoming_value);
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0xc6bd4–0xc6c14.
extern "C" unsigned battle_staged_call_field_at_0c6bd4_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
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

// Original call and field operations at CRO file offsets 0xc29e0–0xc2a2c.
extern "C" unsigned battle_staged_call_field_at_0c29e0_staged_inputs(unsigned incoming_object_address, unsigned incoming_incoming_value, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_2)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned forwarded_value = 0xffu;
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x11u) = static_cast<unsigned char>(forwarded_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x12u));
    const unsigned forwarded_value_2 = 0x1u;
    const unsigned computed_value = (field_value | 0x46u);
    *reinterpret_cast<unsigned char *>(object_address + 0x12u) = static_cast<unsigned char>(computed_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x10u) = static_cast<unsigned char>(forwarded_value_2);
    const unsigned forwarded_value_3 = incoming_value_2;
    *reinterpret_cast<unsigned char *>(object_address + 0xcu) = static_cast<unsigned char>(incoming_value_3);
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(object_address))));
    const unsigned forwarded_value_4 = incoming_value_4;
    const unsigned forwarded_value_5 = 0x1du;
    const unsigned forwarded_value_6 = incoming_value_2;
    (void)(static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4))));
    const unsigned forwarded_value_8 = incoming_value_2;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(forwarded_value_8 + 0x4u));
    return field_value_2;
}
