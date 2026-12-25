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
static inline unsigned window_float_bits(float value)
{
    union { float value; unsigned bits; } word;
    word.value=value;
    return word.bits;
}
static inline float window_float_from_bits(unsigned value)
{
    union { float value; unsigned bits; } word;
    word.bits=value;
    return word.value;
}

struct BattleIncomingCore2 { unsigned values[2]; };
struct BattleIncomingCore3 { unsigned values[3]; };
struct BattleIncomingCore6 { unsigned values[6]; };
struct BattleIncomingFloat4 { float values[4]; };
extern "C" unsigned cro_target_Battle_two_090a24(void *, unsigned);
extern "C" void cro_target_Battle_increasestage_08ceec(void *, unsigned, unsigned char);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame54 { unsigned words[21]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn0_4 { float component_0; float component_1; float component_2; float component_3; };

// CRO file offsets 0x22bc-0x22d8. Return the actual live typed values.

// CRO file offsets 0x2e64-0x2e78. Return the actual live scalar result.
extern "C" unsigned battle_grouped_return_at_002e64_002e74_3_volatile_scalar(unsigned, unsigned, unsigned, unsigned, BattleIncomingCore2 incoming_core, VfpWindowFrame24 &frame)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = (incoming_core.values[1] & 0xffu);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_090a24(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? ((incoming_core.values[0] + 0x1u)) : (incoming_core.values[0]);
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x15530-0x15590. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_grouped_return_at_015530_01558c_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, BattleIncomingCore3 incoming_core, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned char>(incoming_value_2));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 8));
    const unsigned computed_value_1 = 0x3u;
    const unsigned computed_value_2 = incoming_core.values[1];
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned char>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 9));
    const unsigned computed_value_4 = 0x4u;
    const unsigned computed_value_5 = incoming_core.values[1];
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4), static_cast<unsigned char>(computed_value_3));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 7));
    const unsigned computed_value_7 = 0x5u;
    const unsigned computed_value_8 = incoming_core.values[1];
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned char>(computed_value_6));
    const unsigned computed_value_9 = incoming_core.values[1];
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 25));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 12));
    window_field<volatile unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 5));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 6));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 8));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 9));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 7));
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_12, computed_value_13, computed_value_14, computed_value_15, computed_value_16};
    return result;
}

// CRO file offsets 0x15694-0x156b0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_grouped_return_at_015694_0156ac_3_volatile_registers(unsigned, unsigned, unsigned, unsigned, BattleIncomingCore2 incoming_core, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[1]), 12));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 0));
    const unsigned computed_value_2 = (computed_value_0 != 0x0u) ? (0x1u) : (computed_value_0);
    const unsigned computed_value_3 = (((computed_value_1 != 0x0u) && (computed_value_2 != 0x0u))) ? (static_cast<unsigned>(window_field<unsigned>(&scratch, 44))) : (incoming_core.values[0]);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_3};
    return result;
}

// CRO file offsets 0x309d0-0x30a30. Return the actual live scalar result.
extern "C" unsigned battle_grouped_return_at_0309d0_030a2c_2_fields_scalar(BattleIncomingCore6 incoming_core, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_core.values[0]);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_core.values[0]);
    window_field<unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_core.values[0]);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_core.values[1]);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_core.values[0]);
    window_field<unsigned char>(&scratch, 16) = static_cast<unsigned char>(incoming_core.values[2]);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_core.values[0]);
    window_field<unsigned char>(&scratch, 26) = static_cast<unsigned char>(incoming_core.values[3]);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_core.values[0]);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_core.values[0]);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_core.values[0]);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_core.values[4]);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_core.values[0]);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[5]), 32));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 52));
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[5]), 32));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 52));
    const unsigned computed_value_9 = reinterpret_cast<unsigned (*)(void *)>(computed_value_8)(reinterpret_cast<void *>(computed_value_6));
    frame=scratch;
    return computed_value_9;
}

// CRO file offsets 0x3321c-0x33238. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_grouped_return_at_03321c_033234_2_fields_aggregate(BattleIncomingCore3 incoming_core, BattleIncomingFloat4 incoming_floats, VfpWindowFrame20 &frame)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = static_cast<float>(static_cast<int>(window_float_bits(incoming_floats.values[0])));
    const float computed_value_1 = computed_value_0 * incoming_floats.values[1];
    const float computed_value_2 = computed_value_1 * incoming_floats.values[2];
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_core.values[0]), reinterpret_cast<float *>(incoming_core.values[1]), computed_value_2);
    const float computed_value_3 = window_float_from_bits(incoming_core.values[2]);
    const float computed_value_4 = window_field<float>(&scratch, 0);
    const float computed_value_5 = window_field<float>(&scratch, 4);
    const float computed_value_6 = incoming_floats.values[3];
    frame=scratch;
    const BattleLiveReturn0_4 result = {computed_value_3, computed_value_4, computed_value_5, computed_value_6};
    return result;
}
