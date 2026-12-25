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

struct BattleFloatMatrix;
struct MotionVector;
struct ResourceData;
struct SceneMotion;
struct SceneQueueCommand;
extern "C" const unsigned short * cro_target_Battle_skiptag_001378(const unsigned short *);
extern "C" uint32_t cro_target_Battle_words_082bac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_readcommandslot_07d1d8(const SceneQueueCommand *);
extern "C" void * cro_target_Battle_create_0011d8(void *, ResourceData *);
extern "C" void cro_target_Battle_requestfallbackselection_02ad94(void *, unsigned, unsigned, unsigned char *, unsigned char *, unsigned char *, unsigned char *, unsigned char *, void *);
extern "C" void cro_target_Battle_resetcommand_07c408(SceneQueueCommand *);
extern "C" void cro_target_Battle_resetmotion_06e0e4(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *);
extern "C" void cro_target_Battle_setstring_0009e8(void *, const unsigned short *);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_transposematrix_071778(BattleFloatMatrix *, const BattleFloatMatrix *);
extern "C" unsigned char cro_address_Battle_072df4[];
extern "C" unsigned char cro_address_Battle_072df8[];
extern "C" unsigned char cro_address_Battle_073484[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame14c { unsigned words[83]; };
struct VfpWindowFrame1bc { unsigned words[111]; };

struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn7_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn6_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; float component_0; };
struct BattleLiveReturn7_3 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; float component_0; float component_1; float component_2; };
struct BattleLiveReturn8_2 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; float component_0; float component_1; };
struct BattleLiveReturn5_2 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; float component_0; float component_1; };
struct BattleLiveReturn4_13 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; float component_11; float component_12; };
struct BattleLiveReturn0_9 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; };
struct BattleLiveReturn0_2 { float component_0; float component_1; };
struct BattleLiveReturn10_4 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; unsigned word_9; float component_0; float component_1; float component_2; float component_3; };

// CRO file offsets 0x228c-0x2298. Return the actual live typed values.

// CRO file offsets 0x579b4-0x579d0. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_0579b4_0579cc_2_fields_aggregate(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame1c &frame)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 340));
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16));
    const unsigned computed_value_4 = (static_cast<int>(computed_value_3) > static_cast<int>(0x0u)) ? (0x0u) : (incoming_value_1);
    frame=scratch;
    const BattleLiveReturn8_0 result = {incoming_value_2, incoming_value_3, computed_value_2, computed_value_1, incoming_value_4, incoming_value_0, incoming_value_5, computed_value_4};
    return result;
}

// CRO file offsets 0x579bc-0x579d0. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_0579bc_0579cc_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_2, VfpWindowFrame1c &frame)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_2 = (static_cast<int>(computed_value_1) > static_cast<int>(0x0u)) ? (0x0u) : (incoming_value_2);
    frame=scratch;
    const BattleLiveReturn8_0 result = {incoming_value_3, incoming_value_4, computed_value_0, incoming_value_1, incoming_value_5, incoming_value_6, incoming_value_7, computed_value_2};
    return result;
}

// CRO file offsets 0x5950c-0x59528. Return the actual live typed values.
extern "C" BattleLiveReturn5_2 battle_extended_return_at_05950c_059524_3_volatile_aggregate(unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame28 &frame, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 316) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 320) = static_cast<unsigned>(computed_value_1);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 324) = incoming_float_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 328) = static_cast<unsigned>(computed_value_2);
    frame=scratch;
    const BattleLiveReturn5_2 result = {incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_0, incoming_float_1, incoming_float_0};
    return result;
}

// CRO file offsets 0x5d678-0x5d680. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_extended_return_at_05d678_05d67c_2_fields_registers(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1)
{
    if (incoming_value_0 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned char>(incoming_value_1);
    const BattleLiveReturn4_0 result = {incoming_value_3, incoming_value_4, incoming_value_2, incoming_value_5};
    return result;
}

// CRO file offsets 0x61c48-0x61c64. Return the actual live typed values.
extern "C" BattleLiveReturn6_1 battle_extended_return_at_061c48_061c60_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, VfpWindowFrame14c &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame14c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_skiptag_001378(reinterpret_cast<const unsigned short *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0))));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 272));
    cro_target_Battle_setstring_0009e8(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<const unsigned short *>(computed_value_2));
    frame=scratch;
    const BattleLiveReturn6_1 result = {incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_2, incoming_value_6, incoming_value_7, incoming_float_0};
    return result;
}

// CRO file offsets 0x631e4-0x63224. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_extended_return_at_0631e4_063220_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 << incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 << incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_2 + incoming_value_3);
    const unsigned computed_value_3 = (incoming_value_0 << incoming_value_3);
    const unsigned computed_value_4 = (incoming_value_4 >> computed_value_2);
    const unsigned computed_value_5 = (computed_value_0 - 0x1u);
    const unsigned computed_value_6 = (computed_value_1 - 0x1u);
    const unsigned computed_value_7 = (computed_value_3 - 0x1u);
    const unsigned computed_value_8 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_5));
    const unsigned computed_value_9 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_6));
    const unsigned computed_value_10 = (computed_value_4 & computed_value_8);
    const unsigned computed_value_11 = (incoming_value_4 >> incoming_value_3);
    const unsigned computed_value_12 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_7));
    const unsigned computed_value_13 = (computed_value_11 & computed_value_9);
    const unsigned computed_value_14 = (incoming_value_5 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_10);
    const BattleLiveReturn6_0 result = {computed_value_14, computed_value_12, computed_value_13, incoming_value_6, incoming_value_4, incoming_value_5};
    return result;
}

// CRO file offsets 0x70740-0x70768. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_extended_return_at_070740_070764_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 12));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_2) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_2) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), incoming_value_2) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 + 0x2f00u);
    const unsigned computed_value_2 = (computed_value_1 + 0x3u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_4 = (computed_value_3 & ~0xffu);
    const unsigned computed_value_5 = (computed_value_4 | (incoming_value_5 << 4));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(computed_value_5);
    const BattleLiveReturn3_0 result = {incoming_value_2, incoming_value_3, incoming_value_6};
    return result;
}

// CRO file offsets 0x7217c-0x72194. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_extended_return_at_07217c_072190_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame1bc &frame)
{
    VfpWindowFrame1bc scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 6));
    const unsigned computed_value_1 = computed_value_0;
    cro_target_Battle_transposematrix_071778(reinterpret_cast<BattleFloatMatrix *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+120)), reinterpret_cast<const BattleFloatMatrix *>(computed_value_1));
    const unsigned computed_value_2 = (computed_value_0 + 0x10u);
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_2, computed_value_0, incoming_value_1, incoming_value_0, incoming_value_2};
    return result;
}

// CRO file offsets 0x728a4-0x72908. Return the actual live typed values.
extern "C" BattleLiveReturn0_2 battle_extended_return_at_0728a4_072904_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame3c &frame, float, float incoming_float_7, float, float, float, float incoming_float_0, float incoming_float_2, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_3, float incoming_float_1, float, float, float, float, float incoming_float_8)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    window_field<volatile float>(&scratch, 40) = incoming_float_2;
    window_field<volatile float>(&scratch, 52) = incoming_float_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_4;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_5;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_6;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_float_7;
    const unsigned computed_value_3 = (incoming_value_2 + 0x8u);
    const unsigned computed_value_6 = (incoming_value_0 + 0x8u);
    const unsigned computed_value_9 = (!(incoming_float_6 < incoming_float_7)) ? (computed_value_3) : (computed_value_6);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_9), 0);
    frame=scratch;
    const BattleLiveReturn0_2 result = {computed_value_10, incoming_float_8};
    return result;
}

// CRO file offsets 0x72a00-0x72a80. Return the actual live typed values.
extern "C" BattleLiveReturn0_9 battle_extended_return_at_072a00_072a7c_2_fields_aggregate(VfpWindowFrame8c &frame, float incoming_float_0, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_10, float incoming_float_2, float incoming_float_5, float incoming_float_9, float incoming_float_11, float incoming_float_7, float incoming_float_12, float incoming_float_4, float incoming_float_6, float incoming_float_8, float incoming_float_13)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 48);
    const float computed_value_1 = incoming_float_0 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+64)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+68)), computed_value_1);
    const float computed_value_2 = window_field<float>(&scratch, 68);
    const float computed_value_3 = window_field<float>(&scratch, 64);
    const float computed_value_4 = incoming_float_2 - incoming_float_3;
    const float computed_value_5 = incoming_float_4 * computed_value_2;
    const float computed_value_6 = incoming_float_4 * computed_value_3;
    const float computed_value_7 = incoming_float_5 - incoming_float_3;
    const float computed_value_8 = incoming_float_6 + incoming_float_3;
    const float computed_value_9 = incoming_float_7 + incoming_float_3;
    const float computed_value_10 = incoming_float_8 - incoming_float_9;
    const float computed_value_11 = computed_value_5 - computed_value_0 * computed_value_3;
    const float computed_value_12 = computed_value_6 + computed_value_0 * computed_value_2;
    const float computed_value_13 = incoming_float_10 - incoming_float_3;
    const float computed_value_14 = incoming_float_11 + incoming_float_3;
    window_field<float>(&scratch, 40) = computed_value_11;
    window_field<float>(&scratch, 48) = computed_value_12;
    const float computed_value_15 = window_field<float>(&scratch, 44);
    const float computed_value_16 = computed_value_11 - computed_value_13;
    const float computed_value_17 = computed_value_14 - computed_value_11;
    const float computed_value_18 = computed_value_15 - computed_value_4;
    const float computed_value_19 = computed_value_12 - computed_value_7;
    const float computed_value_20 = incoming_float_12 - incoming_float_8;
    const float computed_value_21 = computed_value_8 - computed_value_15;
    const float computed_value_22 = computed_value_9 - computed_value_12;
    frame=scratch;
    const BattleLiveReturn0_9 result = {computed_value_21, computed_value_22, computed_value_17, computed_value_19, computed_value_18, computed_value_20, computed_value_10, computed_value_16, incoming_float_13};
    return result;
}

// CRO file offsets 0x72a4c-0x72a68. Return the actual live typed values.
extern "C" BattleLiveReturn4_13 battle_extended_return_at_072a4c_072a64_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame8c &frame, float incoming_float_6, float incoming_float_2, float incoming_float_1, float, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_12, float incoming_float_13, float incoming_float_14)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 - incoming_float_4;
    const float computed_value_2 = incoming_float_5 + incoming_float_4;
    window_field<volatile float>(&scratch, 40) = incoming_float_6;
    window_field<volatile float>(&scratch, 48) = computed_value_0;
    const float computed_value_3 = window_field<float>(&scratch, 44);
    const float computed_value_4 = incoming_float_6 - computed_value_1;
    frame=scratch;
    const BattleLiveReturn4_13 result = {incoming_value_0, incoming_value_1, incoming_value_2, incoming_value_3, incoming_float_6, computed_value_0, computed_value_2, incoming_float_7, incoming_float_8, incoming_float_9, incoming_float_10, incoming_float_11, computed_value_4, computed_value_3, incoming_float_12, incoming_float_13, incoming_float_14};
    return result;
}

// CRO file offsets 0x72c80-0x72cc0. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_072c80_072cbc_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_072df4);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_072df8);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(computed_value_8);
    const BattleLiveReturn8_0 result = {incoming_value_0, incoming_value_1, incoming_value_2, incoming_value_3, computed_value_1, computed_value_2, incoming_value_4, incoming_value_5};
    return result;
}

// CRO file offsets 0x732a0-0x732bc. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_0732a0_0732b8_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_073484);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = (computed_value_0 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_create_0011d8(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<ResourceData *>(computed_value_2)));
    const BattleLiveReturn7_0 result = {computed_value_5, incoming_value_2, incoming_value_3, incoming_value_4, computed_value_1, incoming_value_0, incoming_value_5};
    return result;
}

// CRO file offsets 0x74220-0x74260. Return the actual live typed values.
extern "C" BattleLiveReturn10_4 battle_extended_return_at_074220_07425c_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, VfpWindowFrame34 &frame, float incoming_float_0)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_1 = window_field<float>(&scratch, 16);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_3 = incoming_float_0 - computed_value_0;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 20);
    const float computed_value_5 = computed_value_1 - computed_value_2;
    const float computed_value_6 = 0.009999999776482582f;
    const float computed_value_7 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_4)));
    const float computed_value_8 = window_field<float>(&scratch, 12);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const float computed_value_11 = computed_value_8 - computed_value_9;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12));
    const unsigned computed_value_13 = incoming_value_2;
    const float computed_value_14 = computed_value_7 * computed_value_6;
    const float computed_value_15 = computed_value_11 * computed_value_14;
    frame=scratch;
    const BattleLiveReturn10_4 result = {computed_value_13, computed_value_12, incoming_value_3, incoming_value_4, incoming_value_2, incoming_value_1, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8, computed_value_14, computed_value_3, computed_value_5, computed_value_15};
    return result;
}

// CRO file offsets 0x74210-0x74284. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_extended_return_at_074210_074280_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned (*)(void *)>(computed_value_0)(reinterpret_cast<void *>(computed_value_1));
    const float computed_value_3 = window_field<float>(&scratch, 20);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 8);
    const float computed_value_5 = window_field<float>(&scratch, 16);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 4);
    const float computed_value_7 = computed_value_3 - computed_value_4;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 20);
    const float computed_value_9 = computed_value_5 - computed_value_6;
    const float computed_value_10 = 0.009999999776482582f;
    const float computed_value_11 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_8)));
    const float computed_value_12 = window_field<float>(&scratch, 12);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const float computed_value_15 = computed_value_12 - computed_value_13;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12));
    const unsigned computed_value_17 = incoming_value_1;
    const float computed_value_18 = computed_value_11 * computed_value_10;
    const float computed_value_19 = computed_value_15 * computed_value_18;
    const float computed_value_20 = computed_value_9 * computed_value_18;
    const float computed_value_21 = computed_value_7 * computed_value_18;
    const unsigned computed_value_22 = reinterpret_cast<unsigned (*)(void *)>(computed_value_16)(reinterpret_cast<void *>(computed_value_17));
    const float computed_value_23 = window_field<float>(reinterpret_cast<void *>(computed_value_22), 0);
    const float computed_value_24 = window_field<float>(reinterpret_cast<void *>(computed_value_22), 4);
    const float computed_value_25 = window_field<float>(reinterpret_cast<void *>(computed_value_22), 8);
    const float computed_value_26 = computed_value_23 + computed_value_19;
    const float computed_value_27 = computed_value_25 + computed_value_21;
    const float computed_value_28 = computed_value_24 + computed_value_20;
    window_field<volatile float>(&scratch, 12) = computed_value_26;
    window_field<volatile float>(&scratch, 16) = computed_value_28;
    window_field<volatile float>(&scratch, 20) = computed_value_27;
    frame=scratch;
    const BattleLiveReturn6_0 result = {incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6};
    return result;
}

// CRO file offsets 0x76688-0x766e4. Return the actual live typed values.
extern "C" BattleLiveReturn7_3 battle_extended_return_at_076688_0766e0_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, VfpWindowFrame24 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame24 scratch=frame;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 16) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 20) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 24) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 28) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 32) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 36) = incoming_float_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 48) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_1 = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = incoming_value_5;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_6);
    cro_target_Battle_resetmotion_06e0e4(reinterpret_cast<SceneMotion *>(computed_value_3), reinterpret_cast<const MotionVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<const MotionVector *>(computed_value_1), static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(incoming_value_6));
    const unsigned computed_value_4 = incoming_value_1;
    frame=scratch;
    const BattleLiveReturn7_3 result = {computed_value_4, incoming_value_7, incoming_value_5, incoming_value_6, incoming_value_8, incoming_value_2, incoming_value_9, incoming_float_1, incoming_float_0, incoming_float_2};
    return result;
}

// CRO file offsets 0x7c3a0-0x7c3e0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_extended_return_at_07c3a0_07c3dc_3_volatile_registers(unsigned incoming_value_3, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned>(incoming_value_2);
    cro_target_Battle_resetcommand_07c408(reinterpret_cast<SceneQueueCommand *>(incoming_value_3));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_3 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_4 = (incoming_value_4 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 64) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 68) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 152) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_5 = (incoming_value_0 + (incoming_value_1 << 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 372) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 416) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 196) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 200) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 204) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 208) = static_cast<unsigned>(incoming_value_5);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_4, incoming_value_0, incoming_value_5, incoming_value_2};
    return result;
}

// CRO file offsets 0x7c4cc-0x7c4e8. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_07c4cc_07c4e4_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_2 << 3));
    const unsigned computed_value_3 = (computed_value_2 + 0x40u);
    const unsigned computed_value_4 = 0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = computed_value_1;
    const unsigned computed_value_5 = (incoming_value_1 + (incoming_value_2 << 1));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 152) = static_cast<unsigned>(computed_value_4);
    const BattleLiveReturn7_0 result = {computed_value_4, computed_value_5, incoming_value_4, incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_0};
    return result;
}

// CRO file offsets 0x7d19c-0x7d1b8. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_extended_return_at_07d19c_07d1b4_2_fields_aggregate(unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x14u);
    const unsigned computed_value_1 = (incoming_value_1 << 0x14u);
    const unsigned computed_value_2 = (computed_value_1 | (incoming_value_0 >> 12));
    const unsigned computed_value_3 = (incoming_value_2 << 0xcu);
    const unsigned computed_value_4 = (incoming_value_3 & ~0xfu);
    const unsigned computed_value_5 = (computed_value_0 >> 0x14u);
    const unsigned computed_value_6 = (computed_value_2 & 0xfu);
    const BattleLiveReturn5_0 result = {incoming_value_4, computed_value_4, computed_value_3, computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0x7f50c-0x7f528. Return the actual live typed values.
extern "C" BattleLiveReturn8_2 battle_extended_return_at_07f50c_07f524_3_volatile_aggregate(unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, VfpWindowFrame18 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 >> 0x1bu);
    const unsigned computed_value_1 = (incoming_value_1 >> 0x1bu);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_3 = (incoming_value_4 & 0x1fu);
    frame=scratch;
    const BattleLiveReturn8_2 result = {incoming_value_5, computed_value_3, incoming_value_6, incoming_value_7, incoming_value_8, incoming_value_3, incoming_value_9, computed_value_2, incoming_float_0, incoming_float_1};
    return result;
}

// CRO file offsets 0x80644-0x80660. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_extended_return_at_080644_08065c_2_fields_registers(unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 36));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), (incoming_value_4 << 2)) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned short>(incoming_value_5);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 36) = static_cast<unsigned short>(incoming_value_6);
    const BattleLiveReturn4_0 result = {incoming_value_4, incoming_value_3, incoming_value_1, incoming_value_7};
    return result;
}

// CRO file offsets 0x811d4-0x81230. Return the actual live scalar result.
extern "C" unsigned battle_extended_return_at_0811d4_08122c_3_volatile_scalar(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (incoming_value_0 + 0xe10u);
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_words_082bac(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_4 = 0x1fu;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 1) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = computed_value_3;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 2) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_6 = 0x0u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 3) = static_cast<unsigned char>(incoming_value_4);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned char>(computed_value_6);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_6);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3584));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_10 = computed_value_0;
    cro_target_Battle_requestfallbackselection_02ad94(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_10), reinterpret_cast<unsigned char *>(computed_value_9), reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44)), reinterpret_cast<unsigned char *>(incoming_value_5), reinterpret_cast<unsigned char *>(incoming_value_7), reinterpret_cast<unsigned char *>(incoming_value_6), reinterpret_cast<void *>(computed_value_7));
    frame=scratch;
    return incoming_value_0;
}

// CRO file offsets 0x83420-0x8343c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_extended_return_at_083420_083438_2_fields_registers(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3516))) : (incoming_value_2);
    if (incoming_value_0 != 0x0u) window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_2);
    frame=scratch;
    const BattleLiveReturn3_0 result = {incoming_value_1, incoming_value_3, incoming_value_4};
    return result;
}

// CRO file offsets 0x873a0-0x873bc. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_0873a0_0873b8_2_fields_aggregate(unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_9, unsigned incoming_value_10, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1c4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 176) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_3 + 0x92u);
    const unsigned computed_value_2 = (incoming_value_4 + 0x9fu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 172) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_2;
    const unsigned computed_value_3 = (incoming_value_6 + 0x100u);
    const BattleLiveReturn7_0 result = {incoming_value_6, incoming_value_7, incoming_value_8, incoming_value_2, incoming_value_9, incoming_value_10, computed_value_3};
    return result;
}

// CRO file offsets 0x87c58-0x87c68. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_extended_return_at_087c58_087c64_2_fields_registers(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_1 = (computed_value_0 - 0x4u);
    const unsigned computed_value_2 = (computed_value_1 + (incoming_value_2 >> 22));
    const BattleLiveReturn4_0 result = {incoming_value_1, computed_value_2, incoming_value_4, incoming_value_5};
    return result;
}

// CRO file offsets 0x8b394-0x8b3a8. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_08b394_08b3a4_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = (computed_value_0 + 0x40u);
    cro_target_Battle_readcommandslot_07d1d8(reinterpret_cast<const SceneQueueCommand *>(computed_value_1));
    const BattleLiveReturn7_0 result = {incoming_value_3, incoming_value_2, incoming_value_1, incoming_value_0, computed_value_0, incoming_value_4, incoming_value_5};
    return result;
}

// CRO file offsets 0x8b420-0x8b450. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_extended_return_at_08b420_08b44c_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    cro_target_Battle_resetcommand_07c408(reinterpret_cast<SceneQueueCommand *>(incoming_value_0));
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_2 << 3));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 152) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_3 = (incoming_value_1 + (incoming_value_2 << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 372) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 416) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 196) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 200) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 204) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 208) = static_cast<unsigned>(incoming_value_5);
    frame=scratch;
    const BattleLiveReturn6_0 result = {incoming_value_2, incoming_value_6, incoming_value_7, incoming_value_1, incoming_value_5, incoming_value_3};
    return result;
}
