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

struct ActorModelParameters;
struct Matrix4;
struct Vector;
struct Vector3;
extern "C" float cro_target_Battle_atan_000ae8(float, float);
extern "C" float cro_target_Battle_cosindex_000b18(float);
extern "C" float cro_target_Battle_sinindex_000b10(float);
extern "C" unsigned cro_target_Battle_targetslot_090850(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_testactorview_073068(void *, unsigned);
extern "C" unsigned cro_target_Battle_three_090864(void *, void *, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_projection_06d05c(Matrix4 *, int);
extern "C" void cro_target_Battle_reset_000dc8(void *, void *, void *, const Vector *, const Vector *, int, int);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_updateactorappearance_000b60(void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_updateactormodel_000b68(void *, void *, void *, ActorModelParameters *, unsigned);
extern "C" unsigned char cro_address_Battle_0366e0[];
extern "C" unsigned char cro_address_Battle_03675c[];
extern "C" unsigned char cro_address_Battle_04f078[];
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame4c { unsigned words[19]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFramec4 { unsigned words[49]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame160 { unsigned words[88]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn7_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn9_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; };
struct BattleLiveReturn9_3 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; float component_0; float component_1; float component_2; };
struct BattleLiveReturn7_3 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; float component_0; float component_1; float component_2; };
struct BattleLiveReturn5_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; float component_0; };
struct BattleLiveReturn4_3 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; float component_0; float component_1; float component_2; };
struct BattleLiveReturn7_13 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; float component_11; float component_12; };
struct BattleLiveReturn8_15 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; float component_11; float component_12; float component_13; float component_14; };
struct BattleLiveReturn8_12 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; float component_11; };
struct BattleLiveReturn9_11 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; };
struct BattleLiveReturn0_17 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; float component_11; float component_12; float component_13; float component_14; float component_15; float component_16; };
struct BattleLiveReturn1_3 { unsigned word_0; float component_0; float component_1; float component_2; };
struct BattleLiveReturn2_10 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; };
struct BattleLiveReturn2_4 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; float component_3; };
struct BattleLiveReturn2_3 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; };
struct BattleLiveReturn1_18 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; float component_11; float component_12; float component_13; float component_14; float component_15; float component_16; float component_17; };

// CRO file offsets 0x228c-0x2298. Return the actual live typed values.

// CRO file offsets 0x35cb8-0x35cf0. Return the actual live typed values.
extern "C" BattleLiveReturn4_3 battle_extended_return_at_035cb8_035cec_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2)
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

// CRO file offsets 0x36304-0x36350. Return the actual live typed values.
extern "C" BattleLiveReturn7_13 battle_extended_return_at_036304_03634c_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 124));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_0366e0);
    const float computed_value_5 = 360.0f;
    const float computed_value_6 = 380.0f;
    const float computed_value_7 = 400.0f;
    const float computed_value_8 = 220.0f;
    const float computed_value_9 = 260.0f;
    const float computed_value_10 = -50.0f;
    const float computed_value_11 = -40.0f;
    const float computed_value_12 = -20.0f;
    const float computed_value_13 = 70.0f;
    const float computed_value_14 = 80.0f;
    const float computed_value_15 = 0.0f;
    const float computed_value_16 = 130.0f;
    const BattleLiveReturn7_13 result = {computed_value_3, incoming_value_0, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, computed_value_4, computed_value_15, computed_value_16, incoming_float_0, computed_value_9, computed_value_7, computed_value_11, computed_value_5, computed_value_6, computed_value_8, computed_value_13, computed_value_10, computed_value_14, computed_value_12};
    return result;
}

// CRO file offsets 0x36428-0x36444. Return the actual live typed values.
extern "C" BattleLiveReturn8_12 battle_extended_return_at_036428_036440_2_fields_aggregate(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_1, float incoming_float_0, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_2, float incoming_float_11, float incoming_float_12, float incoming_float_13, float incoming_float_14)
{
    const float computed_value_0 = 102.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_0;
    const float computed_value_1 = 150.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80) = incoming_float_0;
    const BattleLiveReturn8_12 result = {incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_0, incoming_value_8, incoming_float_3, incoming_float_4, incoming_float_5, incoming_float_6, incoming_float_7, incoming_float_8, incoming_float_9, incoming_float_10, incoming_float_11, incoming_float_12, incoming_float_13, incoming_float_14};
    return result;
}

// CRO file offsets 0x36544-0x36560. Return the actual live typed values.
extern "C" BattleLiveReturn8_15 battle_extended_return_at_036544_03655c_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_13)
{
    const float computed_value_0 = 530.0f;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 20) = computed_value_0;
    const float computed_value_1 = 120.0f;
    const float computed_value_2 = 580.0f;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_1;
    const unsigned computed_value_3 = (incoming_value_0 + 0x1cu);
    const BattleLiveReturn8_15 result = {computed_value_3, incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_0, incoming_value_6, incoming_float_2, computed_value_1, computed_value_2, incoming_float_3, incoming_float_4, incoming_float_5, incoming_float_6, incoming_float_7, incoming_float_8, incoming_float_9, incoming_float_10, incoming_float_11, incoming_float_1, incoming_float_12, incoming_float_13};
    return result;
}

// CRO file offsets 0x36574-0x365b4. Return the actual live typed values.
extern "C" BattleLiveReturn9_11 battle_extended_return_at_036574_0365b0_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, float incoming_float_3, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_2, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_13, float incoming_float_14, float incoming_float_15)
{
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 40) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 44) = incoming_float_1;
    const float computed_value_0 = 630.0f;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_2;
    const unsigned computed_value_1 = (incoming_value_0 + 0x4cu);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_float_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_0;
    const unsigned computed_value_2 = (incoming_value_0 + 0x58u);
    const float computed_value_3 = 160.0f;
    const float computed_value_4 = 660.0f;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 60) = incoming_float_4;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_03675c);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_4;
    const float computed_value_6 = 340.0f;
    const float computed_value_7 = 620.0f;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 72) = incoming_float_5;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_6;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_7;
    const BattleLiveReturn9_11 result = {computed_value_5, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_0, incoming_value_8, computed_value_2, incoming_float_6, incoming_float_7, incoming_float_4, incoming_float_8, incoming_float_9, incoming_float_10, incoming_float_11, incoming_float_12, incoming_float_13, incoming_float_14, incoming_float_15};
    return result;
}

// CRO file offsets 0x39900-0x3991c. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_039900_039918_2_fields_aggregate(unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_8)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), (incoming_value_4 << 2)) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 452));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_7), 452));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_7), 452) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 452) = static_cast<unsigned char>(computed_value_2);
    const BattleLiveReturn7_0 result = {incoming_value_4, incoming_value_6, incoming_value_1, incoming_value_0, incoming_value_7, incoming_value_3, incoming_value_8};
    return result;
}

// CRO file offsets 0x3cfcc-0x3cff8. Return the actual live typed values.
extern "C" BattleLiveReturn4_3 battle_extended_return_at_03cfcc_03cff4_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0xffu);
    const float computed_value_1 = incoming_float_0 * incoming_float_1;
    const float computed_value_2 = computed_value_1 * incoming_float_2;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 128) = computed_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 216));
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_testactorview_073068(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_0)));
    if ((computed_value_5 ^ 0x1u) != 0u) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 144) = static_cast<unsigned char>(incoming_value_2);
    const BattleLiveReturn4_3 result = {incoming_value_1, incoming_value_3, incoming_value_4, incoming_value_5, incoming_float_3, incoming_float_4, incoming_float_5};
    return result;
}

// CRO file offsets 0x3d664-0x3d6a4. Return the actual live typed values.
extern "C" BattleLiveReturn0_17 battle_extended_return_at_03d664_03d6a0_3_volatile_aggregate(VfpWindowFrame160 &frame, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_13, float incoming_float_14)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    window_field<volatile float>(&scratch, 140) = incoming_float_0;
    window_field<volatile float>(&scratch, 144) = incoming_float_1;
    window_field<volatile float>(&scratch, 148) = incoming_float_2;
    const float computed_value_1 = incoming_float_5 - incoming_float_3 * incoming_float_4;
    const float computed_value_2 = incoming_float_6 * incoming_float_3;
    const float computed_value_3 = computed_value_1 - incoming_float_3 * incoming_float_7;
    const float computed_value_4 = computed_value_2 - incoming_float_3 * computed_value_0;
    const float computed_value_5 = cro_target_Battle_atan_000ae8(computed_value_4, computed_value_3);
    const float computed_value_6 = computed_value_5;
    const float computed_value_7 = incoming_float_0 * incoming_float_2;
    const float computed_value_8 = incoming_float_0 * incoming_float_0;
    const float computed_value_9 = incoming_float_8;
    const float computed_value_10 = incoming_float_9 * incoming_float_1;
    const float computed_value_11 = incoming_float_1 * incoming_float_1;
    const float computed_value_12 = computed_value_7 * incoming_float_3;
    frame=scratch;
    const BattleLiveReturn0_17 result = {computed_value_12, computed_value_9, computed_value_8, computed_value_10, computed_value_11, incoming_float_1, incoming_float_0, incoming_float_9, incoming_float_2, incoming_float_10, incoming_float_11, incoming_float_12, incoming_float_13, computed_value_6, incoming_float_8, incoming_float_14, incoming_float_3};
    return result;
}

// CRO file offsets 0x3dff4-0x3e01c. Return the actual live typed values.
extern "C" BattleLiveReturn2_4 battle_extended_return_at_03dff4_03e018_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_4, float incoming_float_3, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_5)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 96) = incoming_float_2;
    window_field<float>(&scratch, 100) = incoming_float_3;
    const float computed_value_0 = (((incoming_float_0 == incoming_float_1) ? (((incoming_float_0 == incoming_float_1) ? (incoming_float_4 == incoming_float_3) : (incoming_float_0 == incoming_float_1))) : (incoming_float_0 == incoming_float_1))) ? (incoming_float_3 + incoming_float_5) : (incoming_float_4);
    if (((incoming_float_0 == incoming_float_1) ? (((incoming_float_0 == incoming_float_1) ? (incoming_float_4 == incoming_float_3) : (incoming_float_0 == incoming_float_1))) : (incoming_float_0 == incoming_float_1))) window_field<float>(&scratch, 100) = computed_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 108));
    frame=scratch;
    const BattleLiveReturn2_4 result = {computed_value_1, incoming_value_0, incoming_float_0, incoming_float_1, incoming_float_6, incoming_float_5};
    return result;
}

// CRO file offsets 0x3e040-0x3e0c0. Return the actual live typed values.
extern "C" BattleLiveReturn1_3 battle_extended_return_at_03e040_03e0bc_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame, float incoming_float_2, float incoming_float_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_4)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 64) = incoming_float_0;
    window_field<float>(&scratch, 68) = incoming_float_0;
    window_field<float>(&scratch, 72) = incoming_float_1;
    const float computed_value_0 = window_field<float>(&scratch, 168);
    const float computed_value_1 = window_field<float>(&scratch, 100);
    const float computed_value_2 = window_field<float>(&scratch, 164);
    const float computed_value_3 = window_field<float>(&scratch, 96);
    const float computed_value_4 = incoming_float_2 - incoming_float_3;
    const float computed_value_5 = computed_value_0 - computed_value_1;
    const float computed_value_6 = computed_value_2 - computed_value_3;
    window_field<float>(&scratch, 4) = computed_value_4;
    window_field<float>(&scratch, 8) = computed_value_6;
    window_field<float>(&scratch, 12) = computed_value_5;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+116)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    const float computed_value_8 = 40.7436637878418f;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_10);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 108);
    const float computed_value_12 = computed_value_11 * computed_value_8;
    const float computed_value_13 = cro_target_Battle_sinindex_000b10(computed_value_12);
    const float computed_value_14 = computed_value_13;
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 108);
    const float computed_value_16 = computed_value_15 * computed_value_8;
    const float computed_value_17 = cro_target_Battle_cosindex_000b18(computed_value_16);
    window_field<float>(&scratch, 76) = computed_value_14;
    window_field<float>(&scratch, 80) = computed_value_17;
    frame=scratch;
    const BattleLiveReturn1_3 result = {incoming_value_0, incoming_float_0, incoming_float_1, incoming_float_4};
    return result;
}

// CRO file offsets 0x3f008-0x3f064. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_extended_return_at_03f008_03f060_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame30 &frame)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 196));
    const unsigned computed_value_4 = (computed_value_1 + (computed_value_2 << 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 128));
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = computed_value_3;
    cro_target_Battle_updateactorappearance_000b60(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_8 = (incoming_value_3 + 0x308u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 808));
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 316));
    const unsigned computed_value_14 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_13)(reinterpret_cast<void *>(computed_value_10), computed_value_11);
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 776));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 780));
    const unsigned computed_value_18 = (incoming_value_3 + 0x650u);
    const unsigned computed_value_19 = (computed_value_16 + (computed_value_17 << 2));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 1656));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 128));
    cro_target_Battle_updateactormodel_000b68(reinterpret_cast<void *>(computed_value_20), reinterpret_cast<void *>(computed_value_21), reinterpret_cast<void *>(computed_value_15), reinterpret_cast<ActorModelParameters *>(computed_value_18), static_cast<unsigned>(computed_value_9));
    frame=scratch;
    const BattleLiveReturn2_0 result = {incoming_value_4, incoming_value_3};
    return result;
}

// CRO file offsets 0x404b0-0x404e0. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_0404b0_0404dc_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame8c &frame)
{
    VfpWindowFrame8c scratch=frame;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_3;
    const unsigned computed_value_0 = ((incoming_value_4 << 3) - incoming_value_4);
    const unsigned computed_value_1 = (incoming_value_5 + (computed_value_0 << 2));
    const unsigned computed_value_2 = 0x19u;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_6);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_3 = (incoming_value_4 + 0x1u);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_3, incoming_value_5, incoming_value_7, incoming_value_8, incoming_value_6, incoming_value_2, incoming_value_0, incoming_value_3};
    return result;
}

// CRO file offsets 0x41674-0x416f4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_extended_return_at_041674_0416f0_2_fields_registers(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame28 &frame)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_three_090864(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_targetslot_090850(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_7 = computed_value_6;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_8 = incoming_value_0;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned short>(&scratch, 26) = static_cast<unsigned short>(incoming_value_3);
    window_field<unsigned short>(&scratch, 28) = static_cast<unsigned short>(incoming_value_3);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = incoming_value_0;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 10));
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 54));
    const unsigned computed_value_15 = (incoming_value_0 + (computed_value_14 << 3));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_15), 56));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 2800));
    const unsigned computed_value_19 = computed_value_16;
    const unsigned computed_value_20 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_18), static_cast<unsigned>(computed_value_19)));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_20, incoming_value_0, computed_value_7};
    return result;
}

// CRO file offsets 0x45c34-0x45c48. Return the actual live typed values.
extern "C" BattleLiveReturn7_3 battle_extended_return_at_045c34_045c44_2_fields_aggregate(unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_0, unsigned incoming_value_9, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame4c &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame4c scratch=frame;
    window_field<unsigned>(&scratch, 0) = incoming_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 224));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    cro_target_Battle_reset_000dc8(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(incoming_value_3), reinterpret_cast<const Vector *>(incoming_value_4), reinterpret_cast<const Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 233) = static_cast<unsigned char>(incoming_value_5);
    frame=scratch;
    const BattleLiveReturn7_3 result = {incoming_value_7, incoming_value_2, incoming_value_8, incoming_value_0, incoming_value_9, incoming_value_5, incoming_value_1, incoming_float_0, incoming_float_1, incoming_float_2};
    return result;
}

// CRO file offsets 0x4951c-0x49538. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_04951c_049534_2_fields_aggregate(unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_8, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 16) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 26) = static_cast<unsigned char>(incoming_value_3);
    frame=scratch;
    const BattleLiveReturn8_0 result = {incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_0, incoming_value_1, incoming_value_8, incoming_value_2};
    return result;
}

// CRO file offsets 0x4a9d4-0x4a9e4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_extended_return_at_04a9d4_04a9e0_2_fields_registers(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = ((computed_value_0 + 0x1u) != 0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4))) : (incoming_value_2);
    if ((computed_value_0 + 0x1u) != 0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(computed_value_0);
    const BattleLiveReturn2_0 result = {incoming_value_3, incoming_value_1};
    return result;
}

// CRO file offsets 0x4bcf0-0x4bd08. Return the actual live typed values.
extern "C" BattleLiveReturn9_0 battle_extended_return_at_04bcf0_04bd04_2_fields_aggregate(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_0)
{
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 2));
    const BattleLiveReturn9_0 result = {incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_1, computed_value_2, computed_value_1, incoming_value_7, incoming_value_0};
    return result;
}

// CRO file offsets 0x4ca50-0x4ca70. Return the actual live typed values.
extern "C" BattleLiveReturn5_1 battle_extended_return_at_04ca50_04ca6c_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, VfpWindowFramec4 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFramec4 scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 68) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = (incoming_value_0 + 0x44u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 152) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 156) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 164) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 184));
    frame=scratch;
    const BattleLiveReturn5_1 result = {computed_value_1, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_float_0};
    return result;
}

// CRO file offsets 0x4e924-0x4e944. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_04e924_04e940_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFrame144 &frame)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 44) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 656));
    const unsigned computed_value_2 = (incoming_value_1 + 0x1dcu);
    const unsigned computed_value_3 = 0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 108) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 660));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 108) = static_cast<unsigned>(computed_value_2);
    frame=scratch;
    const BattleLiveReturn7_0 result = {incoming_value_1, computed_value_3, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6};
    return result;
}

// CRO file offsets 0x4eaac-0x4eb14. Return the actual live typed values.
extern "C" BattleLiveReturn2_3 battle_extended_return_at_04eaac_04eb10_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_3, VfpWindowFrame144 &frame, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_3, float incoming_float_1, float incoming_float_4)
{
    VfpWindowFrame144 scratch=frame;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), incoming_float_0);
    const float computed_value_0 = window_field<float>(&scratch, 148);
    const float computed_value_1 = window_field<float>(&scratch, 144);
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_float_1;
    const float computed_value_2 = computed_value_0 / computed_value_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 12) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 16) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 24) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 28) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 32) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 36) = incoming_float_1;
    const float computed_value_3 = -1.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 48) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 52) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 56) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 60) = incoming_float_1;
    const float computed_value_4 = 1.0009775161743164f;
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = incoming_value_2;
    const float computed_value_7 = computed_value_2 / incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 20) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 40) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 44) = computed_value_4;
    cro_target_Battle_projection_06d05c(reinterpret_cast<Matrix4 *>(computed_value_6), static_cast<int>(computed_value_5));
    frame=scratch;
    const BattleLiveReturn2_3 result = {incoming_value_4, incoming_value_5, incoming_float_3, incoming_float_1, incoming_float_4};
    return result;
}

// CRO file offsets 0x4eba0-0x4ebbc. Return the actual live typed values.
extern "C" BattleLiveReturn9_3 battle_extended_return_at_04eba0_04ebb8_2_fields_aggregate(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, VfpWindowFrame144 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0, float incoming_float_2)
{
    VfpWindowFrame144 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 312) = static_cast<unsigned>(incoming_value_0);
    window_field<float>(&scratch, 232) = incoming_float_0;
    window_field<float>(&scratch, 236) = incoming_float_0;
    window_field<float>(&scratch, 240) = incoming_float_0;
    window_field<float>(&scratch, 244) = incoming_float_0;
    window_field<float>(&scratch, 248) = incoming_float_0;
    frame=scratch;
    const BattleLiveReturn9_3 result = {incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_1, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8, incoming_value_9, incoming_float_1, incoming_float_0, incoming_float_2};
    return result;
}

// CRO file offsets 0x4eee8-0x4ef68. Return the actual live typed values.
extern "C" BattleLiveReturn1_18 battle_extended_return_at_04eee8_04ef64_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame144 &frame, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_3, float incoming_float_2)
{
    VfpWindowFrame144 scratch=frame;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), incoming_float_0);
    const float computed_value_0 = incoming_float_1;
    const float computed_value_1 = incoming_float_1;
    const float computed_value_2 = window_field<float>(&scratch, 4);
    const float computed_value_3 = incoming_float_1;
    const float computed_value_4 = incoming_float_2 - computed_value_2;
    const float computed_value_5 = computed_value_0 * computed_value_0;
    const float computed_value_6 = computed_value_2;
    const float computed_value_7 = computed_value_5 + incoming_float_3 * incoming_float_3;
    const float computed_value_8 = computed_value_7 + computed_value_1 * computed_value_1;
    const float computed_value_9 = sqrtf(computed_value_8);
    const float computed_value_10 = incoming_float_2 / computed_value_9;
    const float computed_value_11 = computed_value_2;
    const float computed_value_12 = computed_value_0 * computed_value_10;
    const float computed_value_13 = incoming_float_3 * computed_value_10;
    const float computed_value_14 = computed_value_1 * computed_value_10;
    const float computed_value_15 = window_field<float>(&scratch, 0);
    const float computed_value_16 = incoming_float_1;
    const float computed_value_17 = computed_value_4 * computed_value_12;
    const float computed_value_18 = computed_value_4 * computed_value_13;
    const float computed_value_19 = computed_value_12 * computed_value_12;
    const float computed_value_20 = computed_value_13 * computed_value_13;
    const float computed_value_21 = computed_value_17 * computed_value_13;
    const float computed_value_22 = computed_value_18 * computed_value_14;
    const float computed_value_23 = computed_value_17 * computed_value_14;
    const float computed_value_24 = computed_value_14 * computed_value_14;
    const float computed_value_25 = computed_value_6 + computed_value_4 * computed_value_19;
    const float computed_value_26 = computed_value_11 + computed_value_4 * computed_value_20;
    const float computed_value_27 = computed_value_21;
    const float computed_value_28 = computed_value_22;
    const float computed_value_29 = computed_value_23;
    frame=scratch;
    const BattleLiveReturn1_18 result = {incoming_value_2, computed_value_14, computed_value_13, computed_value_12, computed_value_4, computed_value_15, computed_value_24, incoming_float_1, computed_value_16, computed_value_3, computed_value_2, computed_value_26, computed_value_22, computed_value_21, computed_value_28, computed_value_27, computed_value_25, computed_value_29, computed_value_23};
    return result;
}

// CRO file offsets 0x4ef14-0x4ef30. Return the actual live typed values.
extern "C" BattleLiveReturn2_10 battle_extended_return_at_04ef14_04ef2c_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame144 &frame, float incoming_float_5, float incoming_float_3, float incoming_float_0, float incoming_float_6, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_7, float incoming_float_4, float incoming_float_8, float incoming_float_2, float incoming_float_1, float incoming_float_9)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = sqrtf(incoming_float_0);
    const float computed_value_1 = incoming_float_1 / computed_value_0;
    const float computed_value_2 = incoming_float_2;
    const float computed_value_3 = incoming_float_3 * computed_value_1;
    const float computed_value_4 = incoming_float_4 * computed_value_1;
    const float computed_value_5 = incoming_float_5 * computed_value_1;
    const float computed_value_6 = window_field<float>(&scratch, 0);
    frame=scratch;
    const BattleLiveReturn2_10 result = {incoming_value_0, incoming_value_1, computed_value_5, computed_value_4, computed_value_3, incoming_float_6, computed_value_6, incoming_float_7, incoming_float_8, incoming_float_2, computed_value_2, incoming_float_9};
    return result;
}

// CRO file offsets 0x4ef60-0x4efcc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_extended_return_at_04ef60_04efc8_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame144 &frame, float incoming_float_7, float incoming_float_10, float incoming_float_3, float incoming_float_4, float incoming_float_2, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_6, float incoming_float_8, float incoming_float_9, float incoming_float_11, float incoming_float_12, float incoming_float_13, float incoming_float_14, float incoming_float_15)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_1;
    const float computed_value_2 = incoming_float_0 + incoming_float_2 * incoming_float_3;
    const float computed_value_3 = incoming_float_6 + incoming_float_4 * incoming_float_5;
    const float computed_value_4 = incoming_float_8 + incoming_float_2 * incoming_float_7;
    const float computed_value_5 = incoming_float_9 - incoming_float_2 * incoming_float_7;
    const float computed_value_6 = computed_value_0 - incoming_float_2 * incoming_float_3;
    const float computed_value_7 = computed_value_1 + incoming_float_2 * incoming_float_10;
    const float computed_value_8 = incoming_float_1 - incoming_float_2 * incoming_float_10;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_11 = 0x3u;
    const unsigned computed_value_12 = 0x10u;
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_10), static_cast<int>(computed_value_12), static_cast<int>(computed_value_11)));
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 0) = incoming_float_11;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_5;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 8) = computed_value_7;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 12) = incoming_float_12;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 16) = computed_value_4;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 20) = incoming_float_13;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 24) = computed_value_6;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 28) = incoming_float_14;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 32) = computed_value_8;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 36) = computed_value_2;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 40) = computed_value_3;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 44) = incoming_float_15;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_13, incoming_value_1};
    return result;
}
