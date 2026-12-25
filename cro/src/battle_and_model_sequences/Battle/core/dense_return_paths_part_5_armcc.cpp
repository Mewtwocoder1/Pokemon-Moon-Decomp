#include <stdint.h>
#include <stddef.h>
#include <math.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;
template<class T> static inline T &window_field(void *base,int offset)
{
    return *reinterpret_cast<T *>(static_cast<unsigned char *>(base)+offset);
}

extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" unsigned char cro_address_Battle_0dc9a8[];
struct VfpWindowFrame94 { unsigned words[37]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn1_4 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; };
struct BattleLiveReturn1_6 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };

// CRO file offsets 0x22bc-0x22d0. Return the actual live typed values.

// CRO file offsets 0xb13d4-0xb1438. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_0b13d4_0b1434_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = 0xd0u;
    const unsigned computed_value_1 = 0xc6u;
    const unsigned computed_value_2 = 0xf2u;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_3 = 0xbu;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = 0xf4u;
    const unsigned computed_value_5 = 0xf5u;
    const unsigned computed_value_6 = 0xcdu;
    const unsigned computed_value_7 = 0xceu;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 68) = computed_value_4;
    window_field<unsigned>(&scratch, 72) = computed_value_5;
    window_field<unsigned>(&scratch, 76) = computed_value_6;
    window_field<unsigned>(&scratch, 80) = computed_value_7;
    const unsigned computed_value_8 = (incoming_value_5 + 0x4fu);
    const unsigned computed_value_9 = (incoming_value_5 + 0x50u);
    const unsigned computed_value_11 = (incoming_value_5 + 0x57u);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_11, computed_value_6, computed_value_8, computed_value_9};
    return result;
}

// CRO file offsets 0xc2350-0xc2388. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_0c2350_0c2384_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = 0x7u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 11) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned char>(incoming_value_3);
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3));
    const unsigned computed_value_6 = incoming_value_4;
    const unsigned computed_value_7 = 0xeu;
    const unsigned computed_value_8 = incoming_value_2;
    const unsigned computed_value_9 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_8), static_cast<uint32_t>(computed_value_7), static_cast<uint32_t>(computed_value_6)));
    const unsigned computed_value_10 = computed_value_9;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 4) = static_cast<unsigned char>(incoming_value_5);
    return computed_value_10;
}

// CRO file offsets 0xc48a0-0xc48c4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_0c48a0_0c48c0_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = (incoming_value_3 << 0x1bu);
    const unsigned computed_value_4 = (incoming_value_4 & 0x1fu);
    const unsigned computed_value_5 = (computed_value_3 >> 0x11u);
    const unsigned computed_value_6 = (incoming_value_5 & 0x1fu);
    const unsigned computed_value_7 = (computed_value_5 | (computed_value_4 << 5));
    const unsigned computed_value_8 = (computed_value_7 | computed_value_6);
    const BattleLiveReturn2_0 result = {computed_value_8, computed_value_2};
    return result;
}

// CRO file offsets 0xdc90c-0xdc97c. Return the actual live typed values.
extern "C" BattleLiveReturn1_6 battle_dense_return_at_0dc90c_0dc978_0_fields_aggregate(unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    const float computed_value_0 = cro_target_Battle_rotationcosine_000b00(incoming_float_0);
    const float computed_value_1 = computed_value_0;
    const float computed_value_2 = incoming_float_1 * incoming_float_2;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0dc9a8);
    const unsigned computed_value_4 = incoming_value_0;
    const float computed_value_5 = 0.0f;
    const unsigned computed_value_6 = 0x3u;
    const float computed_value_7 = incoming_float_1 * computed_value_1;
    const float computed_value_8 = incoming_float_3 * computed_value_1;
    const unsigned computed_value_9 = 0x10u;
    const float computed_value_10 = incoming_float_4 * computed_value_2;
    const float computed_value_11 = incoming_float_5 * computed_value_2;
    const float computed_value_12 = incoming_float_4 * computed_value_7;
    const float computed_value_13 = incoming_float_5 * computed_value_7;
    const float computed_value_14 = computed_value_10 + incoming_float_5 * computed_value_1;
    const float computed_value_15 = computed_value_11 - incoming_float_4 * computed_value_1;
    const float computed_value_16 = computed_value_12 - incoming_float_5 * incoming_float_2;
    const float computed_value_17 = computed_value_13 + incoming_float_4 * incoming_float_2;
    const float computed_value_18 = incoming_float_3 * incoming_float_2;
    const float computed_value_19 = incoming_float_4 * incoming_float_3;
    const float computed_value_20 = incoming_float_5 * incoming_float_3;
    const float computed_value_21 = -incoming_float_1;
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<const void *>(computed_value_3), static_cast<int>(computed_value_9), static_cast<int>(computed_value_6)));
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 0) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 12) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 16) = computed_value_18;
    const unsigned computed_value_23 = (computed_value_22 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_23), 0) = computed_value_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_23), 4) = computed_value_15;
    const BattleLiveReturn1_6 result = {computed_value_22, computed_value_5, computed_value_19, computed_value_20, computed_value_21, computed_value_16, computed_value_17};
    return result;
}

// CRO file offsets 0xdc918-0xdc988. Return the actual live typed values.
extern "C" BattleLiveReturn1_4 battle_dense_return_at_0dc918_0dc984_0_fields_aggregate(unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0dc9a8);
    const unsigned computed_value_1 = incoming_value_0;
    const float computed_value_2 = 0.0f;
    const unsigned computed_value_3 = 0x3u;
    const float computed_value_4 = incoming_float_0 * incoming_float_1;
    const float computed_value_5 = incoming_float_2 * incoming_float_1;
    const unsigned computed_value_6 = 0x10u;
    const float computed_value_7 = incoming_float_3 * incoming_float_4;
    const float computed_value_8 = incoming_float_5 * incoming_float_4;
    const float computed_value_9 = incoming_float_3 * computed_value_4;
    const float computed_value_10 = incoming_float_5 * computed_value_4;
    const float computed_value_11 = computed_value_7 + incoming_float_5 * incoming_float_1;
    const float computed_value_12 = computed_value_8 - incoming_float_3 * incoming_float_1;
    const float computed_value_13 = computed_value_9 - incoming_float_5 * incoming_float_6;
    const float computed_value_14 = computed_value_10 + incoming_float_3 * incoming_float_6;
    const float computed_value_15 = incoming_float_2 * incoming_float_6;
    const float computed_value_16 = incoming_float_3 * incoming_float_2;
    const float computed_value_17 = incoming_float_5 * incoming_float_2;
    const float computed_value_18 = -incoming_float_0;
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const void *>(computed_value_0), static_cast<int>(computed_value_6), static_cast<int>(computed_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 0) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 12) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 16) = computed_value_15;
    const unsigned computed_value_20 = (computed_value_19 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_20), 0) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_20), 4) = computed_value_12;
    const unsigned computed_value_21 = (computed_value_19 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_21), 0) = computed_value_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_21), 4) = computed_value_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 28) = computed_value_2;
    const BattleLiveReturn1_4 result = {computed_value_19, computed_value_2, computed_value_16, computed_value_17, computed_value_18};
    return result;
}
