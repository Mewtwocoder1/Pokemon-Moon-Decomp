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

extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" unsigned char cro_address_Battle_04f078[];
extern "C" unsigned char cro_address_Battle_0660f4[];
extern "C" unsigned char cro_address_Battle_071720[];
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame15c { unsigned words[87]; };
struct VfpWindowFrame204 { unsigned words[129]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn9_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; };
struct BattleLiveReturn3_12 { unsigned word_0; unsigned word_1; unsigned word_2; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; float component_11; };
struct BattleLiveReturn0_6 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };
struct BattleLiveReturn0_9 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; };
struct BattleLiveReturn1_12 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; float component_11; };
struct BattleLiveReturn2_16 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; float component_11; float component_12; float component_13; float component_14; float component_15; };

// CRO file offsets 0x2290-0x2298. Return the actual live typed values.

// CRO file offsets 0x4edb4-0x4ee18. Return the actual live typed values.
extern "C" BattleLiveReturn1_12 battle_preserved_return_at_04edb4_04ee14_2_fields_aggregate(VfpWindowFrame144 &frame, float incoming_float_1, float, float incoming_float_6, float incoming_float_2, float incoming_float_0, float incoming_float_5, float, float incoming_float_4, float, float, float, float, float, float, float, float, float incoming_float_7, float incoming_float_3)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 36);
    const float computed_value_1 = window_field<float>(&scratch, 8);
    const float computed_value_2 = window_field<float>(&scratch, 24);
    const float computed_value_3 = window_field<float>(&scratch, 40);
    const unsigned computed_value_4 = 0xbf7fff58u;
    const float computed_value_5 = incoming_float_1 + incoming_float_0 * incoming_float_0;
    const float computed_value_6 = computed_value_5 + incoming_float_2 * incoming_float_2;
    const float computed_value_7 = sqrtf(computed_value_6);
    const float computed_value_8 = incoming_float_3 / computed_value_7;
    const float computed_value_9 = incoming_float_4 * computed_value_8;
    const float computed_value_10 = incoming_float_0 * computed_value_8;
    const float computed_value_11 = incoming_float_2 * computed_value_8;
    const float computed_value_12 = incoming_float_5 * incoming_float_5;
    window_field<float>(&scratch, 0) = computed_value_9;
    const float computed_value_13 = -computed_value_11;
    const float computed_value_14 = computed_value_12 + incoming_float_6 * incoming_float_6;
    const float computed_value_16 = computed_value_14 + computed_value_0 * computed_value_0;
    const float computed_value_17 = sqrtf(computed_value_16);
    const float computed_value_18 = incoming_float_3 / computed_value_17;
    const float computed_value_19 = incoming_float_5 * computed_value_18;
    const float computed_value_20 = computed_value_0 * computed_value_18;
    const float computed_value_21 = computed_value_1 * computed_value_1;
    const float computed_value_22 = incoming_float_6 * computed_value_18;
    frame=scratch;
    const BattleLiveReturn1_12 result = {computed_value_4, computed_value_19, computed_value_21, computed_value_22, computed_value_11, computed_value_20, computed_value_3, computed_value_2, computed_value_10, computed_value_1, incoming_float_7, computed_value_13, incoming_float_3};
    return result;
}

// CRO file offsets 0x4ee20-0x4ee44. Return the actual live typed values.
extern "C" BattleLiveReturn0_6 battle_preserved_return_at_04ee20_04ee40_2_fields_aggregate(VfpWindowFrame144 &frame, float, float incoming_float_1, float, float, float, float, float incoming_float_0, float, float incoming_float_3, float incoming_float_5, float incoming_float_4, float, float, float, float, float, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_2)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_1 + incoming_float_0 * incoming_float_0;
    const float computed_value_1 = sqrtf(computed_value_0);
    const float computed_value_2 = incoming_float_2 / computed_value_1;
    const float computed_value_3 = incoming_float_3 * computed_value_2;
    const float computed_value_4 = incoming_float_4 * computed_value_2;
    const float computed_value_5 = incoming_float_0 * computed_value_2;
    const float computed_value_6 = computed_value_3;
    window_field<float>(&scratch, 8) = computed_value_4;
    window_field<float>(&scratch, 16) = incoming_float_5;
    frame=scratch;
    const BattleLiveReturn0_6 result = {computed_value_6, computed_value_5, incoming_float_6, incoming_float_7, incoming_float_8, incoming_float_2};
    return result;
}

// CRO file offsets 0x4ef4c-0x4ef94. Return the actual live typed values.
extern "C" BattleLiveReturn3_12 battle_preserved_return_at_04ef4c_04ef90_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, float incoming_float_1, float incoming_float_12, float incoming_float_10, float incoming_float_2, float incoming_float_9, float, float incoming_float_5, float incoming_float_3, float incoming_float_0, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_7, float incoming_float_8, float incoming_float_6, float incoming_float_11, float incoming_float_15, float incoming_float_14, float incoming_float_13)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_1 * incoming_float_1;
    const float computed_value_2 = incoming_float_4 + incoming_float_2 * incoming_float_3;
    const float computed_value_3 = incoming_float_6 + incoming_float_2 * incoming_float_5;
    const float computed_value_4 = incoming_float_7;
    const float computed_value_5 = incoming_float_8;
    const float computed_value_6 = computed_value_0;
    const float computed_value_7 = incoming_float_8 + incoming_float_9 * incoming_float_10;
    const float computed_value_8 = incoming_float_11 + incoming_float_2 * computed_value_1;
    const float computed_value_9 = incoming_float_7 + incoming_float_9 * incoming_float_1;
    const float computed_value_10 = computed_value_4 - incoming_float_9 * incoming_float_1;
    const float computed_value_11 = computed_value_5 - incoming_float_9 * incoming_float_10;
    const float computed_value_12 = computed_value_6 + incoming_float_9 * incoming_float_12;
    const float computed_value_13 = computed_value_0 - incoming_float_9 * incoming_float_12;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_15 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_16 = 0x3u;
    const BattleLiveReturn3_12 result = {computed_value_15, computed_value_16, incoming_value_1, incoming_float_13, incoming_float_14, incoming_float_15, computed_value_8, computed_value_3, computed_value_7, computed_value_9, computed_value_11, computed_value_10, computed_value_2, computed_value_12, computed_value_13};
    return result;
}

// CRO file offsets 0x53e5c-0x53e74. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_preserved_return_at_053e5c_053e70_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame204 &frame)
{
    VfpWindowFrame204 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? ((incoming_value_0 - 0x1u)) : (incoming_value_0);
    if (incoming_value_0 == 0x0u) window_field<unsigned>(&scratch, 504) = static_cast<unsigned>(incoming_value_1);
    if (incoming_value_0 != 0x0u) window_field<unsigned>(&scratch, 504) = static_cast<unsigned>(computed_value_0);
    frame=scratch;
    const BattleLiveReturn2_0 result = {incoming_value_1, incoming_value_3};
    return result;
}

// CRO file offsets 0x59500-0x59524. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_preserved_return_at_059500_059520_3_volatile_aggregate(unsigned, unsigned, unsigned incoming_value_0, unsigned, VfpWindowFrame28 &frame, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_2), 312) = incoming_float_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 316) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 320) = static_cast<unsigned>(computed_value_2);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_2), 324) = incoming_float_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_0, computed_value_3, incoming_value_1, incoming_value_3, incoming_value_2};
    return result;
}

// CRO file offsets 0x594fc-0x59534. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_preserved_return_at_0594fc_059530_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame28 &frame, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 312) = incoming_float_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 316) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 320) = static_cast<unsigned>(computed_value_3);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 324) = incoming_float_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 328) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 332) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 336) = static_cast<unsigned char>(incoming_value_3);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_1, incoming_value_2, incoming_value_3};
    return result;
}

// CRO file offsets 0x65840-0x65854. Return the actual live typed values.
extern "C" BattleLiveReturn9_0 battle_preserved_return_at_065840_065850_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0660f4);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168));
    const unsigned computed_value_2 = 0x8u;
    const unsigned computed_value_3 = (computed_value_0 + 0x3a4u);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    const BattleLiveReturn9_0 result = {computed_value_1, computed_value_2, computed_value_4, computed_value_5, incoming_value_1, incoming_value_2, incoming_value_3, computed_value_0, incoming_value_4};
    return result;
}

// CRO file offsets 0x65a6c-0x65ab8. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_preserved_return_at_065a6c_065ab4_3_volatile_aggregate(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_10, unsigned incoming_value_3, VfpWindowFrame15c &frame, unsigned incoming_value_11, unsigned incoming_value_8, unsigned incoming_value_12, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_4)
{
    VfpWindowFrame15c scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    const unsigned computed_value_0 = 0x5u;
    const unsigned computed_value_1 = (incoming_value_9 + 0xe8u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 548));
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_9), 228) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_10 = 0x7u;
    window_field<volatile unsigned>(&scratch, 188) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 192) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 196) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 200) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 204) = computed_value_7;
    window_field<volatile unsigned>(&scratch, 208) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 212) = computed_value_9;
    const unsigned computed_value_11 = 0x9u;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 260));
    window_field<volatile unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = 0x6u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_9), 300) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 4);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 8);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 12);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 16);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 20);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 24);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_11), 0) = computed_value_13;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_11), 4) = computed_value_14;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_11), 8) = computed_value_15;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_11), 12) = computed_value_16;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_11), 16) = computed_value_17;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_11), 20) = computed_value_18;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_11), 24) = computed_value_19;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_11), 28) = computed_value_20;
    const unsigned computed_value_21 = (incoming_value_9 + 0x178u);
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_10, computed_value_21, computed_value_11, incoming_value_9, incoming_value_12};
    return result;
}

// CRO file offsets 0x6b3e8-0x6b3fc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_preserved_return_at_06b3e8_06b3f8_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_3)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 192) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = (incoming_value_0 + 0xc0u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 48));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 52));
    const unsigned computed_value_3 = 0x1u;
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_3, computed_value_0, incoming_value_3};
    return result;
}

// CRO file offsets 0x7169c-0x716e4. Return the actual live typed values.
extern "C" BattleLiveReturn2_16 battle_preserved_return_at_07169c_0716e0_2_fields_aggregate(unsigned, unsigned incoming_value_1, unsigned incoming_value_0, float, float, float, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    const float computed_value_0 = fabsf(incoming_float_0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_5 = (incoming_value_1 + 0x20u);
    const unsigned computed_value_6 = (incoming_value_1 + 0x30u);
    const float computed_value_7 = fabsf(computed_value_1);
    const float computed_value_8 = fabsf(computed_value_2);
    const float computed_value_9 = fabsf(computed_value_3);
    const float computed_value_10 = fabsf(computed_value_4);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 0);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 4);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 8);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 12);
    const unsigned computed_value_15 = 0x10u;
    const float computed_value_16 = fabsf(computed_value_11);
    const float computed_value_17 = fabsf(computed_value_12);
    const float computed_value_18 = fabsf(computed_value_13);
    const float computed_value_19 = fabsf(computed_value_14);
    const float computed_value_20 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 4);
    const float computed_value_22 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 8);
    const float computed_value_23 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 12);
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_address_Battle_071720);
    const float computed_value_25 = fabsf(computed_value_20);
    const float computed_value_26 = fabsf(computed_value_21);
    const BattleLiveReturn2_16 result = {computed_value_24, computed_value_15, computed_value_22, computed_value_23, computed_value_25, computed_value_26, computed_value_16, computed_value_17, computed_value_18, computed_value_19, incoming_float_1, incoming_float_2, computed_value_7, computed_value_8, computed_value_9, computed_value_10, incoming_float_3, computed_value_0};
    return result;
}

// CRO file offsets 0x72860-0x72874. Return the actual live typed values.
extern "C" BattleLiveReturn0_9 battle_preserved_return_at_072860_072870_2_fields_aggregate(float incoming_float_6, float incoming_float_2, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_7, float incoming_float_9, float incoming_float_10, float incoming_float_5, float incoming_float_8, float incoming_float_0, float incoming_float_11, float incoming_float_3)
{
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 - incoming_float_4;
    const float computed_value_2 = incoming_float_5 + incoming_float_6;
    const float computed_value_3 = incoming_float_7 - incoming_float_6;
    const float computed_value_4 = incoming_float_8 + incoming_float_6;
    const BattleLiveReturn0_9 result = {computed_value_0, computed_value_1, computed_value_4, computed_value_2, computed_value_3, incoming_float_4, incoming_float_9, incoming_float_10, incoming_float_11};
    return result;
}
