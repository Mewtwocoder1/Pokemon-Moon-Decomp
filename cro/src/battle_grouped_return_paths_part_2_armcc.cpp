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

struct BattleIncomingCore4 { unsigned values[4]; };
struct BattleIncomingCore5 { unsigned values[5]; };
struct BattleIncomingCore10 { unsigned values[10]; };
struct BattleIncomingFloat2 { float values[2]; };
struct BattleIncomingFloat4 { float values[4]; };
struct BattleIncomingFloat9 { float values[9]; };
struct BattleIncomingFloat11 { float values[11]; };
struct Vector3;
extern "C" int cro_target_Battle_side_06ae28(void *, int);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void ** cro_target_Battle_targets_06dc18(void *, int, int *);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_read_000e80(void *, unsigned char *, int);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" unsigned char cro_address_Battle_04f078[];
extern "C" unsigned char cro_address_Battle_07276c[];
struct VfpWindowFrame84 { unsigned words[33]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame160 { unsigned words[88]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn0_8 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; };
struct BattleLiveReturn1_2 { unsigned word_0; float component_0; float component_1; };
struct BattleLiveReturn0_2 { float component_0; float component_1; };
struct BattleLiveReturn1_6 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };

// CRO file offsets 0x22bc-0x22d8. Return the actual live typed values.

// CRO file offsets 0x3dd4c-0x3dda8. Return the actual live typed values.
extern "C" BattleLiveReturn0_2 battle_grouped_return_at_03dd4c_03dda4_2_fields_aggregate(BattleIncomingCore4 incoming_core, BattleIncomingFloat2 incoming_floats, VfpWindowFrame160 &frame)
{
    VfpWindowFrame160 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 164) = static_cast<unsigned>(incoming_core.values[0]);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 168) = static_cast<unsigned>(computed_value_0);
    window_field<float>(&scratch, 100) = incoming_floats.values[0];
    window_field<float>(&scratch, 104) = incoming_floats.values[0];
    window_field<float>(&scratch, 108) = incoming_floats.values[1];
    const float computed_value_1 = window_field<float>(&scratch, 32);
    const float computed_value_2 = window_field<float>(&scratch, 12);
    const float computed_value_3 = window_field<float>(&scratch, 8);
    const float computed_value_4 = window_field<float>(&scratch, 4);
    const float computed_value_5 = computed_value_1 - computed_value_2;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_core.values[2]), 0);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_core.values[2]), 4);
    const float computed_value_8 = computed_value_6 - computed_value_4;
    const float computed_value_9 = computed_value_7 - computed_value_3;
    window_field<float>(&scratch, 96) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(incoming_core.values[3]), 0) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(incoming_core.values[3]), 4) = computed_value_9;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+320)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88)));
    const float computed_value_10 = window_field<float>(&scratch, 320);
    window_field<float>(&scratch, 88) = computed_value_10;
    const float computed_value_11 = window_field<float>(&scratch, 324);
    window_field<float>(&scratch, 92) = computed_value_11;
    frame=scratch;
    const BattleLiveReturn0_2 result = {computed_value_10, computed_value_11};
    return result;
}

// CRO file offsets 0x404bc-0x404e0. Return the actual live scalar result.
extern "C" unsigned battle_grouped_return_at_0404bc_0404dc_2_fields_scalar(BattleIncomingCore5 incoming_core, VfpWindowFrame8c &frame)
{
    VfpWindowFrame8c scratch=frame;
    const unsigned computed_value_0 = (incoming_core.values[0] + (incoming_core.values[1] << 2));
    const unsigned computed_value_1 = 0x19u;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_core.values[2]);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_core.values[2]);
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_core.values[3]);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_2 = (incoming_core.values[4] + 0x1u);
    frame=scratch;
    return computed_value_2;
}

// CRO file offsets 0x4ef48-0x4efa8. Return the actual live typed values.
extern "C" BattleLiveReturn1_6 battle_grouped_return_at_04ef48_04efa4_3_volatile_aggregate(unsigned incoming_value_0, float incoming_float_1, float incoming_float_12, float incoming_float_10, float incoming_float_3, float incoming_float_9, float incoming_float_0, float incoming_float_6, float incoming_float_4, float incoming_float_2, BattleIncomingFloat4 incoming_floats, VfpWindowFrame144 &frame)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_1;
    const float computed_value_2 = incoming_float_1 * incoming_float_1;
    const float computed_value_3 = incoming_floats.values[0] + incoming_float_3 * incoming_float_4;
    const float computed_value_4 = incoming_floats.values[2] + incoming_float_3 * incoming_float_6;
    const float computed_value_5 = incoming_floats.values[1];
    const float computed_value_6 = computed_value_0;
    const float computed_value_7 = computed_value_1;
    const float computed_value_8 = computed_value_0 + incoming_float_9 * incoming_float_10;
    const float computed_value_9 = incoming_floats.values[3] + incoming_float_3 * computed_value_2;
    const float computed_value_10 = incoming_floats.values[1] + incoming_float_9 * incoming_float_1;
    const float computed_value_11 = computed_value_5 - incoming_float_9 * incoming_float_1;
    const float computed_value_12 = computed_value_6 - incoming_float_9 * incoming_float_10;
    const float computed_value_13 = computed_value_7 + incoming_float_9 * incoming_float_12;
    const float computed_value_14 = computed_value_1 - incoming_float_9 * incoming_float_12;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_17 = 0x3u;
    const unsigned computed_value_18 = 0x10u;
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_16), static_cast<int>(computed_value_18), static_cast<int>(computed_value_17)));
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_19), 0) = computed_value_3;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_19), 4) = computed_value_11;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_19), 8) = computed_value_13;
    frame=scratch;
    const BattleLiveReturn1_6 result = {computed_value_19, computed_value_9, computed_value_4, computed_value_8, computed_value_10, computed_value_12, computed_value_14};
    return result;
}

// CRO file offsets 0x59dac-0x59dc8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_grouped_return_at_059dac_059dc4_3_volatile_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, BattleIncomingCore4 incoming_core, VfpWindowFrame84 &frame)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_side_06ae28(reinterpret_cast<void *>(incoming_value_0), static_cast<int>(incoming_value_1)));
    const unsigned computed_value_1 = (incoming_core.values[3] + (incoming_core.values[1] << 2));
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<signed char>(&scratch, 32));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 240));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), (incoming_core.values[2] << 2)));
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_4, computed_value_5, computed_value_6, computed_value_2};
    return result;
}

// CRO file offsets 0x59da4-0x59de0. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_grouped_return_at_059da4_059ddc_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, BattleIncomingCore4 incoming_core, VfpWindowFrame84 &frame)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_1 = incoming_core.values[3];
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_side_06ae28(reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_0)));
    const unsigned computed_value_3 = (incoming_core.values[3] + (incoming_core.values[1] << 2));
    const unsigned computed_value_4 = computed_value_2;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<signed char>(&scratch, 28));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<signed char>(&scratch, 32));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 240));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), (incoming_core.values[2] << 2)));
    window_field<volatile unsigned>(&scratch, 0) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_5;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<signed char>(&scratch, 128));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_11 = computed_value_8;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 172));
    frame=scratch;
    const BattleLiveReturn6_0 result = {computed_value_11, computed_value_9, computed_value_7, computed_value_8, computed_value_4, computed_value_12};
    return result;
}

// CRO file offsets 0x5b7f8-0x5b814. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_grouped_return_at_05b7f8_05b810_2_fields_registers(BattleIncomingCore5 incoming_core, VfpWindowFrame84 &frame)
{
    VfpWindowFrame84 scratch=frame;
    cro_target_Battle_read_000e80(reinterpret_cast<void *>(incoming_core.values[0]), reinterpret_cast<unsigned char *>(incoming_core.values[1]), static_cast<int>(incoming_core.values[2]));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), 340));
    const unsigned computed_value_1 = incoming_core.values[4];
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_targets_06dc18(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_1), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12))));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x63054-0x630b4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_grouped_return_at_063054_0630b0_2_fields_registers(BattleIncomingCore10 incoming_core)
{
    const unsigned computed_value_0 = (incoming_core.values[0] + incoming_core.values[1]);
    const unsigned computed_value_1 = (incoming_core.values[2] << incoming_core.values[3]);
    const unsigned computed_value_2 = (incoming_core.values[2] << incoming_core.values[4]);
    const unsigned computed_value_3 = (computed_value_1 - 0x1u);
    const unsigned computed_value_4 = (incoming_core.values[2] << incoming_core.values[5]);
    const unsigned computed_value_5 = (incoming_core.values[5] + incoming_core.values[1]);
    const unsigned computed_value_6 = (computed_value_4 - 0x1u);
    const unsigned computed_value_7 = (incoming_core.values[2] << incoming_core.values[1]);
    const unsigned computed_value_8 = (computed_value_0 + incoming_core.values[6]);
    const unsigned computed_value_9 = (computed_value_7 - 0x1u);
    const unsigned computed_value_10 = (incoming_core.values[2] << incoming_core.values[6]);
    const unsigned computed_value_11 = (computed_value_2 - 0x1u);
    const unsigned computed_value_12 = (computed_value_10 - 0x1u);
    const unsigned computed_value_13 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_11));
    const unsigned computed_value_14 = (incoming_core.values[7] >> computed_value_8);
    const unsigned computed_value_15 = (computed_value_14 & computed_value_13);
    const unsigned computed_value_16 = (computed_value_5 + incoming_core.values[6]);
    const unsigned computed_value_17 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_3));
    const unsigned computed_value_18 = (incoming_core.values[7] >> computed_value_16);
    const unsigned computed_value_19 = (computed_value_18 & computed_value_17);
    const unsigned computed_value_20 = (incoming_core.values[8] + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[9]), (incoming_core.values[8] << 2)) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_21 = (incoming_core.values[1] + incoming_core.values[6]);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[9]), (computed_value_20 << 2)) = static_cast<unsigned>(computed_value_19);
    const BattleLiveReturn4_0 result = {computed_value_12, computed_value_9, computed_value_21, computed_value_6};
    return result;
}

// CRO file offsets 0x72710-0x72744. Return the actual live typed values.
extern "C" BattleLiveReturn1_2 battle_grouped_return_at_072710_072740_2_fields_aggregate(BattleIncomingCore4 incoming_core, BattleIncomingFloat9 incoming_floats)
{
    const float computed_value_0 = -incoming_floats.values[0];
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_core.values[0]), 0);
    const float computed_value_2 = computed_value_1 * incoming_floats.values[1];
    const float computed_value_3 = computed_value_2 + incoming_floats.values[2] * incoming_floats.values[3];
    const float computed_value_4 = computed_value_3 + incoming_floats.values[4] * incoming_floats.values[5];
    const float computed_value_5 = -computed_value_4;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_core.values[0]), 0);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_core.values[0]), 4);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_core.values[0]), 8);
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_10 = computed_value_6 * incoming_floats.values[6];
    const float computed_value_11 = computed_value_10 + computed_value_7 * incoming_floats.values[7];
    const float computed_value_12 = computed_value_11 + computed_value_8 * incoming_floats.values[8];
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_core.values[1]), reinterpret_cast<const void *>(computed_value_9), static_cast<int>(incoming_core.values[2]), static_cast<int>(incoming_core.values[3])));
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 12) = computed_value_0;
    const BattleLiveReturn1_2 result = {computed_value_13, computed_value_12, computed_value_5};
    return result;
}

// CRO file offsets 0x72a20-0x72a80. Return the actual live typed values.
extern "C" BattleLiveReturn0_8 battle_grouped_return_at_072a20_072a7c_3_volatile_aggregate(float, float, float incoming_float_1, float incoming_float_2, float incoming_float_12, BattleIncomingFloat11 incoming_floats, VfpWindowFrame8c &frame)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = incoming_floats.values[3] * incoming_float_1;
    const float computed_value_1 = incoming_floats.values[3] * incoming_float_2;
    const float computed_value_2 = incoming_floats.values[8] - incoming_floats.values[10];
    const float computed_value_3 = incoming_floats.values[1] + incoming_floats.values[10];
    const float computed_value_4 = incoming_floats.values[5] + incoming_floats.values[10];
    const float computed_value_5 = incoming_floats.values[0] - incoming_floats.values[7];
    const float computed_value_6 = computed_value_0 - incoming_floats.values[2] * incoming_float_2;
    const float computed_value_7 = computed_value_1 + incoming_floats.values[2] * incoming_float_1;
    const float computed_value_8 = incoming_floats.values[9] - incoming_floats.values[10];
    const float computed_value_9 = incoming_floats.values[6] + incoming_floats.values[10];
    window_field<volatile float>(&scratch, 40) = computed_value_6;
    window_field<volatile float>(&scratch, 48) = computed_value_7;
    const float computed_value_10 = window_field<float>(&scratch, 44);
    const float computed_value_11 = computed_value_6 - computed_value_8;
    const float computed_value_12 = computed_value_9 - computed_value_6;
    const float computed_value_13 = computed_value_10 - incoming_float_12;
    const float computed_value_14 = computed_value_7 - computed_value_2;
    const float computed_value_15 = incoming_floats.values[4] - incoming_floats.values[0];
    const float computed_value_16 = computed_value_3 - computed_value_10;
    const float computed_value_17 = computed_value_4 - computed_value_7;
    frame=scratch;
    const BattleLiveReturn0_8 result = {computed_value_16, computed_value_17, computed_value_12, computed_value_14, computed_value_13, computed_value_15, computed_value_5, computed_value_11};
    return result;
}
