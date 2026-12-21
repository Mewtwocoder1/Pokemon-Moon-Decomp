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

struct BattleMatrixWords;
struct Projection;
extern "C" float cro_target_Battle_atan_000ae8(float, float);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetelement_0004e8(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_copymatrix_071848(BattleMatrixWords *, const BattleMatrixWords *);
extern "C" void cro_target_Battle_projection_0718cc(Projection *, unsigned, float, float, float, float);
extern "C" unsigned char cro_address_Battle_04f078[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame114 { unsigned words[69]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame160 { unsigned words[88]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn1_3 { unsigned word_0; float component_0; float component_1; float component_2; };
struct BattleLiveReturn1_1 { unsigned word_0; float component_0; };
struct BattleLiveReturn1_2 { unsigned word_0; float component_0; float component_1; };
struct BattleLiveReturn0_3 { float component_0; float component_1; float component_2; };
struct BattleLiveReturn0_5 { float component_0; float component_1; float component_2; float component_3; float component_4; };
struct BattleLiveReturn0_7 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; };
struct BattleLiveReturn1_7 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; };
struct BattleLiveReturn4_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; float component_0; };

// CRO file offsets 0x22bc-0x22d0. Return the actual live typed values.

// CRO file offsets 0x3d670-0x3d694. Return the actual live typed values.
extern "C" BattleLiveReturn0_3 battle_dense_return_at_03d670_03d690_1_volatile_aggregate(VfpWindowFrame160 &frame, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    window_field<volatile float>(&scratch, 148) = incoming_float_0;
    const float computed_value_0 = incoming_float_3 - incoming_float_1 * incoming_float_2;
    const float computed_value_1 = incoming_float_4 * incoming_float_1;
    const float computed_value_2 = computed_value_0 - incoming_float_1 * incoming_float_5;
    const float computed_value_3 = computed_value_1 - incoming_float_1 * incoming_float_6;
    const float computed_value_4 = cro_target_Battle_atan_000ae8(computed_value_3, computed_value_2);
    const float computed_value_5 = computed_value_4;
    const float computed_value_6 = incoming_float_7 * incoming_float_0;
    const float computed_value_7 = incoming_float_7 * incoming_float_7;
    frame=scratch;
    const BattleLiveReturn0_3 result = {computed_value_6, computed_value_7, computed_value_5};
    return result;
}

// CRO file offsets 0x3d8d4-0x3d8f8. Return the actual live typed values.
extern "C" BattleLiveReturn0_3 battle_dense_return_at_03d8d4_03d8f4_0_fields_aggregate(VfpWindowFrame160 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_1 + incoming_float_0 * incoming_float_0;
    const float computed_value_1 = computed_value_0 + incoming_float_2 * incoming_float_2;
    const float computed_value_2 = sqrtf(computed_value_1);
    const float computed_value_3 = window_field<float>(&scratch, 116);
    const float computed_value_4 = incoming_float_3 * computed_value_2;
    const float computed_value_5 = computed_value_3 * computed_value_2;
    const float computed_value_6 = incoming_float_4 * computed_value_2;
    const float computed_value_7 = incoming_float_5 - computed_value_4;
    const float computed_value_8 = incoming_float_0 - computed_value_5;
    frame=scratch;
    const BattleLiveReturn0_3 result = {computed_value_7, computed_value_8, computed_value_6};
    return result;
}

// CRO file offsets 0x3dfc0-0x3e01c. Return the actual live typed values.
extern "C" BattleLiveReturn1_1 battle_dense_return_at_03dfc0_03e018_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame160 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_1;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 72);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 84);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 76);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 88);
    const float computed_value_6 = computed_value_2 + computed_value_3;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 80);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 92);
    const float computed_value_9 = computed_value_4 + computed_value_5;
    const float computed_value_10 = computed_value_7 + computed_value_8;
    window_field<float>(&scratch, 92) = computed_value_6;
    window_field<float>(&scratch, 96) = computed_value_9;
    window_field<float>(&scratch, 100) = computed_value_10;
    const float computed_value_11 = (((incoming_float_4 == computed_value_6) ? (((incoming_float_4 == computed_value_6) ? (computed_value_1 == computed_value_10) : (incoming_float_4 == computed_value_6))) : (incoming_float_4 == computed_value_6))) ? (computed_value_10 + incoming_float_5) : (computed_value_1);
    if (((incoming_float_4 == computed_value_6) ? (((incoming_float_4 == computed_value_6) ? (computed_value_1 == computed_value_10) : (incoming_float_4 == computed_value_6))) : (incoming_float_4 == computed_value_6))) window_field<float>(&scratch, 100) = computed_value_11;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 108));
    frame=scratch;
    const BattleLiveReturn1_1 result = {computed_value_12, computed_value_6};
    return result;
}

// CRO file offsets 0x3ea08-0x3ea2c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_03ea08_03ea28_1_volatile_registers(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame20 &frame)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(incoming_value_1), reinterpret_cast<void *>(incoming_value_2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 16));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 4));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_6 = (computed_value_4 - computed_value_5);
    const unsigned computed_value_7 = computed_value_2;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_7, computed_value_6};
    return result;
}

// CRO file offsets 0x3eabc-0x3eae0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_03eabc_03eadc_1_volatile_registers(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame20 &frame)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(incoming_value_1), reinterpret_cast<void *>(incoming_value_2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 22));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 10));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_6 = (computed_value_4 - computed_value_5);
    const unsigned computed_value_7 = computed_value_2;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_7, computed_value_6};
    return result;
}

// CRO file offsets 0x3f740-0x3f754. Return the actual live typed values.
extern "C" BattleLiveReturn0_7 battle_dense_return_at_03f740_03f750_0_fields_aggregate(unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7)
{
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_4 = incoming_float_2 + incoming_float_3;
    const float computed_value_5 = incoming_float_4 + incoming_float_5;
    const float computed_value_6 = incoming_float_6 + incoming_float_7;
    const BattleLiveReturn0_7 result = {computed_value_5, computed_value_4, computed_value_0, computed_value_6, computed_value_1, computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x404a8-0x404cc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_0404a8_0404c8_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame8c &frame)
{
    VfpWindowFrame8c scratch=frame;
    window_field<unsigned char>(&scratch, 0) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 8) = incoming_value_2;
    window_field<unsigned>(&scratch, 12) = incoming_value_3;
    const unsigned computed_value_0 = ((incoming_value_4 << 3) - incoming_value_4);
    const unsigned computed_value_1 = (incoming_value_5 + (computed_value_0 << 2));
    const unsigned computed_value_2 = 0x19u;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_2);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x40650-0x40674. Return the actual live typed values.
extern "C" BattleLiveReturn1_3 battle_dense_return_at_040650_040670_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame114 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    VfpWindowFrame114 scratch=frame;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(incoming_value_0), incoming_float_0, incoming_float_1, incoming_float_2, incoming_float_3);
    const unsigned computed_value_0 = (incoming_value_1 + 0x270u);
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_0), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    const unsigned computed_value_1 = 0x1u;
    const float computed_value_2 = 256.0f;
    const float computed_value_3 = 106.0f;
    const float computed_value_4 = 465.0f;
    frame=scratch;
    const BattleLiveReturn1_3 result = {computed_value_1, computed_value_2, computed_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0x490b0-0x490e0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_0490b0_0490dc_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_2 + 0x1u);
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? ((incoming_value_1 + 0x1u)) : (incoming_value_1);
    const unsigned computed_value_6 = (computed_value_4 & 0xffu);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0x4bb54-0x4bb8c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_04bb54_04bb88_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame44 &frame)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(computed_value_0)));
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 == 0x0u) ? ((incoming_value_2 + 0x1u)) : (computed_value_2);
    const unsigned computed_value_4 = 0xdu;
    const unsigned computed_value_5 = (computed_value_2 == 0x0u) ? (static_cast<unsigned>(static_cast<unsigned short>(computed_value_3))) : (incoming_value_2);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_4)));
    const unsigned computed_value_8 = (incoming_value_3 + computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    const unsigned computed_value_10 = 0xeu;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_9, computed_value_10, computed_value_8, computed_value_5};
    return result;
}

// CRO file offsets 0x4ef0c-0x4ef30. Return the actual live typed values.
extern "C" BattleLiveReturn0_5 battle_dense_return_at_04ef0c_04ef2c_0_fields_aggregate(VfpWindowFrame144 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_1 + incoming_float_0 * incoming_float_0;
    const float computed_value_1 = computed_value_0 + incoming_float_2 * incoming_float_2;
    const float computed_value_2 = sqrtf(computed_value_1);
    const float computed_value_3 = incoming_float_3 / computed_value_2;
    const float computed_value_4 = incoming_float_4;
    const float computed_value_5 = incoming_float_5 * computed_value_3;
    const float computed_value_6 = incoming_float_0 * computed_value_3;
    const float computed_value_7 = incoming_float_2 * computed_value_3;
    const float computed_value_8 = window_field<float>(&scratch, 0);
    frame=scratch;
    const BattleLiveReturn0_5 result = {computed_value_7, computed_value_6, computed_value_5, computed_value_8, computed_value_4};
    return result;
}

// CRO file offsets 0x4ef34-0x4efa4. Return the actual live typed values.
extern "C" BattleLiveReturn1_7 battle_dense_return_at_04ef34_04efa0_0_fields_aggregate(unsigned incoming_value_0, VfpWindowFrame144 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_0 * incoming_float_2;
    const float computed_value_2 = incoming_float_1 * incoming_float_1;
    const float computed_value_3 = incoming_float_2 * incoming_float_2;
    const float computed_value_4 = computed_value_0 * incoming_float_2;
    const float computed_value_5 = computed_value_1 * incoming_float_3;
    const float computed_value_6 = computed_value_0 * incoming_float_3;
    const float computed_value_7 = incoming_float_3 * incoming_float_3;
    const float computed_value_8 = incoming_float_4 + incoming_float_0 * computed_value_2;
    const float computed_value_9 = incoming_float_5 + incoming_float_0 * computed_value_3;
    const float computed_value_10 = computed_value_4;
    const float computed_value_11 = computed_value_5;
    const float computed_value_12 = computed_value_6;
    const float computed_value_13 = computed_value_5 + incoming_float_6 * incoming_float_1;
    const float computed_value_14 = incoming_float_7 + incoming_float_0 * computed_value_7;
    const float computed_value_15 = computed_value_4 + incoming_float_6 * incoming_float_3;
    const float computed_value_16 = computed_value_10 - incoming_float_6 * incoming_float_3;
    const float computed_value_17 = computed_value_11 - incoming_float_6 * incoming_float_1;
    const float computed_value_18 = computed_value_12 + incoming_float_6 * incoming_float_2;
    const float computed_value_19 = computed_value_6 - incoming_float_6 * incoming_float_2;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_22 = 0x3u;
    const unsigned computed_value_23 = 0x10u;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_21), static_cast<int>(computed_value_23), static_cast<int>(computed_value_22)));
    window_field<float>(reinterpret_cast<void *>(computed_value_24), 0) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_24), 4) = computed_value_16;
    frame=scratch;
    const BattleLiveReturn1_7 result = {computed_value_24, computed_value_14, computed_value_9, computed_value_13, computed_value_15, computed_value_17, computed_value_18, computed_value_19};
    return result;
}

// CRO file offsets 0x4ef50-0x4efc0. Return the actual live typed values.
extern "C" BattleLiveReturn1_2 battle_dense_return_at_04ef50_04efbc_0_fields_aggregate(unsigned incoming_value_0, VfpWindowFrame144 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_13, float incoming_float_14)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_0;
    const float computed_value_1 = incoming_float_3 + incoming_float_1 * incoming_float_2;
    const float computed_value_2 = incoming_float_5 + incoming_float_1 * incoming_float_4;
    const float computed_value_3 = incoming_float_6;
    const float computed_value_4 = incoming_float_7;
    const float computed_value_5 = incoming_float_8;
    const float computed_value_6 = incoming_float_7 + incoming_float_9 * incoming_float_10;
    const float computed_value_7 = incoming_float_11 + incoming_float_1 * computed_value_0;
    const float computed_value_8 = incoming_float_6 + incoming_float_9 * incoming_float_0;
    const float computed_value_9 = computed_value_3 - incoming_float_9 * incoming_float_0;
    const float computed_value_10 = computed_value_4 - incoming_float_9 * incoming_float_10;
    const float computed_value_11 = computed_value_5 + incoming_float_9 * incoming_float_12;
    const float computed_value_12 = incoming_float_8 - incoming_float_9 * incoming_float_12;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_15 = 0x3u;
    const unsigned computed_value_16 = 0x10u;
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_14), static_cast<int>(computed_value_16), static_cast<int>(computed_value_15)));
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 4) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 8) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 12) = incoming_float_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 16) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 20) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 24) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 28) = incoming_float_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 32) = computed_value_12;
    frame=scratch;
    const BattleLiveReturn1_2 result = {computed_value_17, computed_value_7, computed_value_6};
    return result;
}

// CRO file offsets 0x4f770-0x4f7a8. Return the actual live typed values.
extern "C" BattleLiveReturn4_1 battle_dense_return_at_04f770_04f7a4_1_volatile_aggregate(unsigned incoming_value_0, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 84));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76));
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 88));
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92));
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 24));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_7)));
    const unsigned computed_value_9 = 0x0u;
    frame=scratch;
    const BattleLiveReturn4_1 result = {computed_value_8, computed_value_9, computed_value_6, computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x52088-0x520f8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_052088_0520f4_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_1 = 0x16u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 32) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 33) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_5 = (incoming_value_0 + 0x34u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 36) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_6 = (computed_value_3 + 0x24u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 1));
    const unsigned computed_value_8 = (computed_value_6 + 0x8u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 1) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 2));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 2) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 3));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 3) = static_cast<unsigned char>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8));
    const unsigned computed_value_13 = (computed_value_5 + 0x8u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 4));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 4) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8));
    const unsigned computed_value_16 = (computed_value_8 + 0x14u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16) = static_cast<unsigned>(computed_value_18);
    const BattleLiveReturn3_0 result = {computed_value_16, computed_value_1, computed_value_13};
    return result;
}

// CRO file offsets 0x5a128-0x5a13c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_05a128_05a138_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 272));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_3), static_cast<int>(computed_value_0), static_cast<int>(computed_value_2)));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_4, computed_value_1};
    return result;
}
