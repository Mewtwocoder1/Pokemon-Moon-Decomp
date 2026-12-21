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

struct Vector3;
extern "C" float cro_target_Battle_asin_000af0(float);
extern "C" float cro_target_Battle_atan_000ae8(float, float);
extern "C" unsigned cro_target_Battle_height_000b28(void *, void *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void cro_target_Battle_attachactor_000800(void *, void *, int);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" unsigned char cro_address_Battle_038290[];
extern "C" unsigned char cro_address_Battle_038780[];
extern "C" unsigned char cro_address_Battle_03ce64[];
extern "C" unsigned char cro_address_Battle_03d9cc[];
extern "C" unsigned char cro_address_Battle_04b93c[];
extern "C" unsigned char cro_address_Battle_04b940[];
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame160 { unsigned words[88]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };
struct BattleLiveReturn7_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; float component_0; };
struct BattleLiveReturn8_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; float component_0; };
struct BattleLiveReturn0_7 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; };
struct BattleLiveReturn1_9 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; };
struct BattleLiveReturn0_3 { float component_0; float component_1; float component_2; };
struct BattleLiveReturn4_3 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; float component_0; float component_1; float component_2; };
struct BattleLiveReturn0_11 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; };
struct BattleLiveReturn0_4 { float component_0; float component_1; float component_2; float component_3; };

// CRO file offsets 0x2290-0x2298. Return the actual live typed values.

// CRO file offsets 0x2ddd0-0x2ddec. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_preserved_return_at_02ddd0_02dde8_3_volatile_aggregate(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 216));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 112));
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = incoming_value_0;
    const BattleLiveReturn6_0 result = {computed_value_6, computed_value_4, computed_value_3, computed_value_5, incoming_value_4, computed_value_2};
    return result;
}

// CRO file offsets 0x31804-0x31820. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_preserved_return_at_031804_03181c_3_volatile_aggregate(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 48) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = 0x2cu;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    const BattleLiveReturn8_0 result = {computed_value_3, incoming_value_0, incoming_value_1, incoming_value_3, incoming_value_4, computed_value_0, incoming_value_5, incoming_value_6};
    return result;
}

// CRO file offsets 0x32d84-0x32d98. Return the actual live typed values.
extern "C" BattleLiveReturn7_1 battle_preserved_return_at_032d84_032d94_2_fields_aggregate(unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 256) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 220));
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_0), static_cast<int>(incoming_value_3));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 256));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 220));
    const BattleLiveReturn7_1 result = {computed_value_1, computed_value_2, incoming_value_2, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_float_0};
    return result;
}

// CRO file offsets 0x32ef0-0x32f14. Return the actual live typed values.
extern "C" BattleLiveReturn1_9 battle_preserved_return_at_032ef0_032f10_2_fields_aggregate(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame20 &frame, float incoming_float_1, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_2, float incoming_float_5, float incoming_float_3, float incoming_float_7, float incoming_float_8, float incoming_float_6)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 + incoming_float_2 * incoming_float_1;
    const float computed_value_2 = computed_value_0 - incoming_float_2 * incoming_float_4;
    const float computed_value_3 = incoming_float_5 * incoming_float_6;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<float *>(incoming_value_0), computed_value_3);
    const float computed_value_4 = window_field<float>(&scratch, 16);
    const float computed_value_5 = window_field<float>(&scratch, 20);
    frame=scratch;
    const BattleLiveReturn1_9 result = {incoming_value_1, computed_value_5, computed_value_4, incoming_float_0, incoming_float_2, computed_value_1, incoming_float_7, incoming_float_8, computed_value_2, incoming_float_6};
    return result;
}

// CRO file offsets 0x35cb8-0x35cf0. Return the actual live typed values.
extern "C" BattleLiveReturn4_3 battle_preserved_return_at_035cb8_035cec_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    const unsigned computed_value_2 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 0);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 4);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 8);
    const float computed_value_6 = computed_value_3 - incoming_float_0;
    const float computed_value_7 = computed_value_4 - incoming_float_1;
    const float computed_value_8 = computed_value_5 - incoming_float_2;
    const unsigned computed_value_9 = (incoming_value_1 + (incoming_value_2 << 2));
    const float computed_value_10 = computed_value_6 * computed_value_6;
    const float computed_value_11 = computed_value_10 + computed_value_7 * computed_value_7;
    const float computed_value_12 = computed_value_11 + computed_value_8 * computed_value_8;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_12;
    const BattleLiveReturn4_3 result = {incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_1, incoming_float_0, incoming_float_1, incoming_float_2};
    return result;
}

// CRO file offsets 0x3804c-0x38060. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_preserved_return_at_03804c_03805c_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_038290);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0xcffu;
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_0, computed_value_1, incoming_value_1};
    return result;
}

// CRO file offsets 0x3870c-0x38720. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_preserved_return_at_03870c_03871c_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_038780);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0xca0u;
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_0, computed_value_1, incoming_value_1};
    return result;
}

// CRO file offsets 0x3cd3c-0x3cd60. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_preserved_return_at_03cd3c_03cd5c_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, VfpWindowFrame18 &frame, unsigned incoming_value_1)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_03ce64);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = (computed_value_0 + 0x340u);
    const unsigned computed_value_3 = (computed_value_0 + 0x350u);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    window_field<volatile unsigned>(&scratch, 0) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 12) = computed_value_7;
    const unsigned computed_value_10 = 0x64u;
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_10, computed_value_8, computed_value_1, computed_value_9, incoming_value_1};
    return result;
}

// CRO file offsets 0x3d634-0x3d67c. Return the actual live typed values.
extern "C" BattleLiveReturn0_11 battle_preserved_return_at_03d634_03d678_2_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame160 &frame, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_3, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40));
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 56);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 68);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 64);
    const float computed_value_5 = computed_value_2 * computed_value_2;
    const float computed_value_6 = computed_value_2 * computed_value_3;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 60);
    const float computed_value_8 = computed_value_4 * computed_value_4;
    window_field<float>(&scratch, 136) = computed_value_2;
    const float computed_value_9 = computed_value_7 * computed_value_4;
    window_field<float>(&scratch, 140) = computed_value_7;
    window_field<float>(&scratch, 144) = computed_value_4;
    window_field<float>(&scratch, 148) = computed_value_3;
    const float computed_value_10 = incoming_float_1 - incoming_float_0 * computed_value_5;
    const float computed_value_11 = computed_value_6 * incoming_float_0;
    frame=scratch;
    const BattleLiveReturn0_11 result = {computed_value_11, computed_value_10, computed_value_8, computed_value_9, computed_value_4, computed_value_7, computed_value_2, computed_value_3, incoming_float_2, incoming_float_3, incoming_float_0};
    return result;
}

// CRO file offsets 0x3d6a8-0x3d6ec. Return the actual live typed values.
extern "C" BattleLiveReturn0_7 battle_preserved_return_at_03d6a8_03d6e8_3_volatile_aggregate(VfpWindowFrame160 &frame, float incoming_float_2, float incoming_float_4, float, float incoming_float_1, float incoming_float_3, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_15, float incoming_float_14, float incoming_float_9, float incoming_float_13, float incoming_float_12, float incoming_float_11, float incoming_float_10, float incoming_float_8, float incoming_float_5, float incoming_float_6, float incoming_float_7)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_4 - incoming_float_0 * incoming_float_3;
    const float computed_value_2 = cro_target_Battle_atan_000ae8(computed_value_0, computed_value_1);
    const float computed_value_3 = computed_value_2;
    const float computed_value_4 = incoming_float_5 * incoming_float_6;
    const float computed_value_5 = incoming_float_7 * incoming_float_8;
    const float computed_value_6 = computed_value_4 * incoming_float_0;
    const float computed_value_7 = computed_value_6 + incoming_float_0 * computed_value_5;
    const float computed_value_8 = cro_target_Battle_asin_000af0(computed_value_7);
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_address_Battle_03d9cc);
    const float computed_value_10 = computed_value_8;
    const float computed_value_11 = computed_value_3;
    const float computed_value_12 = incoming_float_9;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 12));
    reinterpret_cast<void (*)(void *,float,float,float)>(computed_value_13)(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88)), computed_value_12, computed_value_11, computed_value_10);
    const float computed_value_14 = window_field<float>(&scratch, 88);
    frame=scratch;
    const BattleLiveReturn0_7 result = {computed_value_14, incoming_float_10, incoming_float_11, incoming_float_12, incoming_float_13, incoming_float_14, incoming_float_15};
    return result;
}

// CRO file offsets 0x3ddf8-0x3de0c. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_preserved_return_at_03ddf8_03de08_2_fields_aggregate(VfpWindowFrame160 &frame, float incoming_float_4, float incoming_float_6, float incoming_float_1, float incoming_float_5, float incoming_float_2, float incoming_float_7, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_3, float incoming_float_8)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_5 - incoming_float_3 * incoming_float_4;
    const float computed_value_2 = incoming_float_7 - incoming_float_0 * incoming_float_6;
    window_field<float>(&scratch, 100) = computed_value_0;
    window_field<float>(&scratch, 104) = computed_value_1;
    frame=scratch;
    const BattleLiveReturn0_4 result = {computed_value_2, incoming_float_0, incoming_float_3, incoming_float_8};
    return result;
}

// CRO file offsets 0x3e130-0x3e144. Return the actual live typed values.
extern "C" BattleLiveReturn0_3 battle_preserved_return_at_03e130_03e140_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame160 &frame, float incoming_float_4, float incoming_float_2, float incoming_float_1, float incoming_float_3, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_5, float incoming_float_0, float incoming_float_6)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    window_field<float>(&scratch, 64) = incoming_float_3;
    window_field<float>(&scratch, 68) = computed_value_0;
    window_field<float>(&scratch, 72) = incoming_float_4;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(incoming_value_0), reinterpret_cast<const Vector3 *>(incoming_value_1));
    frame=scratch;
    const BattleLiveReturn0_3 result = {incoming_float_5, incoming_float_0, incoming_float_6};
    return result;
}

// CRO file offsets 0x40d6c-0x40d90. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_preserved_return_at_040d6c_040d8c_3_volatile_registers(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1212));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 116) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 120) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_4), 124) = static_cast<unsigned short>(incoming_value_6);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_4), 126) = static_cast<unsigned short>(computed_value_1);
    const BattleLiveReturn2_0 result = {incoming_value_2, incoming_value_4};
    return result;
}

// CRO file offsets 0x4b87c-0x4b890. Return the actual live typed values.
extern "C" BattleLiveReturn8_1 battle_preserved_return_at_04b87c_04b88c_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_04b93c);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_04b940);
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = (incoming_value_0 == 0u) ? (0x0u) : (computed_value_2);
    const BattleLiveReturn8_1 result = {computed_value_4, incoming_value_1, incoming_value_2, computed_value_0, computed_value_1, incoming_value_3, incoming_value_4, computed_value_3, incoming_float_0};
    return result;
}
