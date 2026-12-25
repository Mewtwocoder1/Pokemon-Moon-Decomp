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

struct BattleFloatVector;
struct ChoiceLoadState;
struct SceneQueueCommand;
struct SceneSelectionEntry;
struct Vector;
extern "C" bool cro_target_Battle_inputisrestricted_099838(ChoiceLoadState *, unsigned);
extern "C" uint32_t cro_target_Battle_four_07c358(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_words_001810(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_words_082bac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_querynotice_0e05c0(void *, void **);
extern "C" unsigned cro_target_Battle_readcommandslot_07d1d8(const SceneQueueCommand *);
extern "C" unsigned cro_target_Battle_selectionrandom_000600(void *, unsigned);
extern "C" unsigned cro_target_Battle_slotgroup_08926c(unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void * cro_target_Battle_statdetailcore_07b618(void *);
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void cro_target_Battle_copyparticipantbase_028208(void *, const void *);
extern "C" void cro_target_Battle_copyparticipantstate_0283e4(void *, const void *);
extern "C" void cro_target_Battle_move_000f78(void *, void *, void *, void *, Vector *, int, int);
extern "C" void cro_target_Battle_normalizeplane_071724(BattleFloatVector *, const BattleFloatVector *);
extern "C" void cro_target_Battle_read_0005b0(void *, void *, int);
extern "C" void cro_target_Battle_read_000e80(void *, unsigned char *, int);
extern "C" void cro_target_Battle_readname_0004e0(void *, void *);
extern "C" void cro_target_Battle_registernumber_001400(void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_resetcommand_07c408(SceneQueueCommand *);
extern "C" void cro_target_Battle_setmove_0001a0(void *, Byte, unsigned);
extern "C" void cro_target_Battle_setppup_0017e8(void *, Byte, Byte);
extern "C" void cro_target_Battle_setselectionentry_08cc18(SceneSelectionEntry *, unsigned, unsigned);
extern "C" void cro_target_Battle_setup_08942c(void *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_three_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_06ae20[];
extern "C" unsigned char cro_address_Battle_077044[];
extern "C" unsigned char cro_address_Battle_08bb90[];
extern "C" unsigned char cro_address_Battle_08eb38[];
extern "C" unsigned char cro_address_Battle_0992ec[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame60 { unsigned words[24]; };
struct VfpWindowFrame80 { unsigned words[32]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame1bc { unsigned words[111]; };
struct VfpWindowFrame700 { unsigned words[448]; };

struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn2_1 { unsigned word_0; unsigned word_1; float component_0; };
struct BattleLiveReturn7_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; };
struct BattleLiveReturn0_8 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; };
struct BattleLiveReturn0_6 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };
struct BattleLiveReturn1_2 { unsigned word_0; float component_0; float component_1; };
struct BattleLiveReturn0_2 { float component_0; float component_1; };
struct BattleLiveReturn0_4 { float component_0; float component_1; float component_2; float component_3; };
struct BattleLiveReturn0_5 { float component_0; float component_1; float component_2; float component_3; float component_4; };
struct BattleLiveReturn2_2 { unsigned word_0; unsigned word_1; float component_0; float component_1; };
struct BattleLiveReturn0_7 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; };
struct BattleLiveReturn1_4 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; };
struct BattleLiveReturn5_2 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; float component_0; float component_1; };

// CRO file offsets 0x22bc-0x22dc. Return the actual live typed values.

// CRO file offsets 0x684f4-0x68514. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0684f4_068510_3_volatile_scalar(VfpWindowFrame700 &frame)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 1504);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 1508);
    window_field<volatile unsigned>(&scratch, 1768) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 1772) = computed_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_07c358(static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1768)), static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1768)), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_1)));
    frame=scratch;
    return computed_value_2;
}

// CRO file offsets 0x689e0-0x689f0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_0689e0_0689ec_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame700 &frame)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1444));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76));
    const unsigned computed_value_3 = incoming_value_1;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_3, computed_value_0, computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x6aa2c-0x6aa4c. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_field_return_at_06aa2c_06aa48_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 65) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_06ae20);
    const unsigned computed_value_2 = (computed_value_1 + 0x48u);
    const unsigned computed_value_3 = (computed_value_1 + 0x40u);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 92));
    const BattleLiveReturn7_0 result = {computed_value_9, computed_value_4, computed_value_5, computed_value_3, computed_value_6, computed_value_7, computed_value_8};
    return result;
}

// CRO file offsets 0x6af74-0x6af94. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_06af74_06af90_3_volatile_scalar(unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = ((incoming_value_1 << 4) - incoming_value_0);
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_1 << 5));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_4;
    const unsigned computed_value_2 = 0x8u;
    const unsigned computed_value_3 = (computed_value_2 + (computed_value_1 << 7));
    const unsigned computed_value_4 = (incoming_value_2 + 0x8u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = incoming_value_4;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(incoming_value_5)));
    return computed_value_5;
}

// CRO file offsets 0x6bfbc-0x6bfdc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_06bfbc_06bfd8_2_fields_registers(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 225) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_inputisrestricted_099838(reinterpret_cast<ChoiceLoadState *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? (0x2u) : (computed_value_2);
    if (computed_value_2 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 225) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20));
    const BattleLiveReturn2_0 result = {computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0x70678-0x706b8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_070678_0706b4_2_fields_registers(unsigned incoming_value_10, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_11, unsigned incoming_value_4, unsigned incoming_value_0, VfpWindowFrame30 &frame)
{
    VfpWindowFrame30 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 5));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 20) = computed_value_0;
    window_field<unsigned>(&scratch, 24) = incoming_value_7;
    window_field<unsigned>(&scratch, 28) = incoming_value_8;
    const unsigned computed_value_1 = (incoming_value_5 + (incoming_value_7 << 2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 36));
    const unsigned computed_value_3 = (computed_value_1 + 0x24u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 16));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 28));
    const unsigned computed_value_6 = (incoming_value_5 + 0x10u);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 0) = computed_value_5;
    window_field<unsigned>(&scratch, 4) = incoming_value_9;
    const unsigned computed_value_7 = incoming_value_10;
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
    const unsigned computed_value_10 = incoming_value_11;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_10, computed_value_8, computed_value_7, computed_value_9};
    return result;
}

// CRO file offsets 0x70690-0x706b0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_070690_0706ac_2_fields_registers(unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame30 &frame)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    const unsigned computed_value_1 = (incoming_value_0 + 0x24u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_4 = (incoming_value_1 + 0x10u);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 0) = computed_value_3;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    const unsigned computed_value_5 = incoming_value_3;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_5, computed_value_4};
    return result;
}

// CRO file offsets 0x70680-0x706b8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_070680_0706b4_3_volatile_registers(unsigned incoming_value_6, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame30 &frame)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_value_4;
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_3 << 2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 36));
    const unsigned computed_value_3 = (computed_value_1 + 0x24u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 16));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_6 = (incoming_value_0 + 0x10u);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(&scratch, 0) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_5;
    const unsigned computed_value_7 = incoming_value_6;
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
    const unsigned computed_value_10 = incoming_value_7;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_10, computed_value_8, computed_value_7, computed_value_9};
    return result;
}

// CRO file offsets 0x70b18-0x70b38. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_070b18_070b34_2_fields_registers(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 10));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_5 = (computed_value_0 & 0xffu);
    const unsigned computed_value_6 = (computed_value_3 & 0xffu);
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_1, computed_value_5, computed_value_6};
    return result;
}

// CRO file offsets 0x70b10-0x70b38. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_field_return_at_070b10_070b34_2_fields_aggregate(unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_1 = (computed_value_0 + 0x8u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 10));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_7 = (computed_value_2 & 0xffu);
    const unsigned computed_value_8 = (computed_value_5 & 0xffu);
    const BattleLiveReturn5_0 result = {computed_value_4, computed_value_3, computed_value_7, computed_value_8, computed_value_1};
    return result;
}

// CRO file offsets 0x70d9c-0x70dbc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_070d9c_070db8_3_volatile_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_6, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 680));
    window_field<volatile unsigned>(&scratch, 0) = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_2;
    const unsigned computed_value_1 = incoming_value_3;
    const unsigned computed_value_2 = incoming_value_4;
    const unsigned computed_value_3 = computed_value_0;
    cro_target_Battle_registernumber_001400(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<int>(computed_value_1), static_cast<unsigned>(incoming_value_5), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_4 = incoming_value_6;
    const unsigned computed_value_5 = incoming_value_7;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_5, computed_value_4, computed_value_0};
    return result;
}

// CRO file offsets 0x7139c-0x713cc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_07139c_0713c8_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 672));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 96));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 44));
    const unsigned computed_value_4 = (computed_value_2 & 0xffu);
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(incoming_value_2), computed_value_4);
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_statdetailcore_07b618(reinterpret_cast<void *>(computed_value_5)));
    const unsigned computed_value_7 = computed_value_1;
    cro_target_Battle_readname_0004e0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const BattleLiveReturn4_0 result = {computed_value_8, computed_value_9, computed_value_1, computed_value_0};
    return result;
}

// CRO file offsets 0x71584-0x715a4. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_071584_0715a0_2_fields_scalar(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 64) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 80) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_2 = 0x64u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    return computed_value_3;
}

// CRO file offsets 0x7190c-0x7193c. Return the actual live typed values.
extern "C" BattleLiveReturn0_5 battle_field_return_at_07190c_071938_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFramec &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFramec scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 4);
    const float computed_value_1 = window_field<float>(&scratch, 0);
    const float computed_value_2 = incoming_float_0 - incoming_float_1;
    const float computed_value_3 = -1.0f;
    const float computed_value_4 = computed_value_0 / computed_value_1;
    const float computed_value_5 = 0.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 56) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_5;
    const float computed_value_6 = 1.0f;
    const float computed_value_7 = incoming_float_0 * incoming_float_1;
    frame=scratch;
    const BattleLiveReturn0_5 result = {computed_value_5, computed_value_4, computed_value_7, computed_value_6, computed_value_2};
    return result;
}

// CRO file offsets 0x71af0-0x71b10. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_field_return_at_071af0_071b0c_2_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame18 &frame, float incoming_float_1, float incoming_float_0, float, float incoming_float_2, float incoming_float_3)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    window_field<float>(&scratch, 0) = incoming_float_2;
    window_field<float>(&scratch, 4) = incoming_float_3;
    window_field<float>(&scratch, 8) = computed_value_0;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_6 = computed_value_1 - incoming_float_2;
    const float computed_value_7 = computed_value_3 - computed_value_0;
    const float computed_value_8 = computed_value_2 - incoming_float_3;
    frame=scratch;
    const BattleLiveReturn0_4 result = {computed_value_6, computed_value_8, computed_value_7, computed_value_0};
    return result;
}

// CRO file offsets 0x71b68-0x71b88. Return the actual live scalar result.
extern "C" float battle_field_return_at_071b68_071b84_2_fields_scalar(unsigned incoming_value_0, float, float, float, float incoming_float_1, float incoming_float_3, float incoming_float_5, float incoming_float_2, float, float, float incoming_float_0, float incoming_float_4)
{
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 64);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76);
    const float computed_value_7 = computed_value_6 + computed_value_4 * incoming_float_1;
    return computed_value_7;
}

// CRO file offsets 0x71c5c-0x71cac. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_field_return_at_071c5c_071ca8_2_fields_aggregate(unsigned incoming_value_0, VfpWindowFrame18 &frame, float incoming_float_3, float incoming_float_4, float incoming_float_1, float incoming_float_13, float incoming_float_6, float incoming_float_10, float incoming_float_8, float incoming_float_5, float incoming_float_9, float incoming_float_7, float, float incoming_float_11, float incoming_float_12, float incoming_float_2, float incoming_float_0)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_2 = computed_value_1 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_4 = computed_value_2 + computed_value_3 * incoming_float_4;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_6 = computed_value_4 + computed_value_5 * incoming_float_1;
    const float computed_value_7 = incoming_float_5 + incoming_float_6;
    const float computed_value_8 = incoming_float_7 + incoming_float_8;
    const float computed_value_9 = incoming_float_9 + incoming_float_10;
    const float computed_value_10 = incoming_float_11 + computed_value_0;
    const float computed_value_11 = incoming_float_12 + computed_value_6;
    window_field<float>(&scratch, 8) = computed_value_8;
    window_field<float>(&scratch, 12) = incoming_float_13;
    window_field<float>(&scratch, 16) = computed_value_10;
    window_field<float>(&scratch, 20) = computed_value_11;
    frame=scratch;
    const BattleLiveReturn0_4 result = {computed_value_11, computed_value_7, computed_value_9, computed_value_8};
    return result;
}

// CRO file offsets 0x71e1c-0x71e3c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_071e1c_071e38_2_fields_scalar(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0x3u);
    const unsigned computed_value_1 = (incoming_value_1 - computed_value_0);
    const unsigned computed_value_2 = (incoming_value_2 + (incoming_value_3 << 4));
    const unsigned computed_value_3 = (incoming_value_4 + (incoming_value_1 << 2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), (computed_value_1 << 2)));
    const unsigned computed_value_5 = (incoming_value_1 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_4);
    return computed_value_5;
}

// CRO file offsets 0x71e70-0x71ea0. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_071e70_071e9c_3_volatile_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame1bc &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    VfpWindowFrame1bc scratch=frame;
    window_field<volatile float>(&scratch, 0) = incoming_float_0;
    window_field<volatile float>(&scratch, 4) = incoming_float_1;
    window_field<volatile float>(&scratch, 8) = incoming_float_2;
    window_field<volatile float>(&scratch, 12) = incoming_float_3;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), reinterpret_cast<const BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_1 = (incoming_value_0 + 0x10u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
    return computed_value_1;
}

// CRO file offsets 0x72038-0x72040. Return the actual live typed values.
extern "C" BattleLiveReturn0_2 battle_field_return_at_072038_07203c_2_fields_aggregate(float incoming_float_0, float, float, float incoming_float_2, float incoming_float_3, float, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 - incoming_float_3;
    const BattleLiveReturn0_2 result = {computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x72660-0x72680. Return the actual live typed values.
extern "C" BattleLiveReturn0_6 battle_field_return_at_072660_07267c_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned incoming_value_0, float incoming_float_0, float incoming_float_2, float incoming_float_4, float incoming_float_1, float incoming_float_3)
{
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_2 = incoming_float_2 - incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_7 = incoming_float_4 * incoming_float_4;
    const BattleLiveReturn0_6 result = {computed_value_7, computed_value_2, computed_value_0, computed_value_4, computed_value_1, computed_value_3};
    return result;
}

// CRO file offsets 0x7269c-0x726cc. Return the actual live typed values.
extern "C" BattleLiveReturn0_7 battle_field_return_at_07269c_0726c8_2_fields_aggregate(float incoming_float_4, float incoming_float_0, float incoming_float_2, float, float, float, float incoming_float_5, float, float incoming_float_1, float incoming_float_3)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    const float computed_value_2 = incoming_float_4 * incoming_float_5;
    const float computed_value_3 = -incoming_float_2;
    const float computed_value_4 = -incoming_float_0;
    const float computed_value_5 = -incoming_float_4;
    const float computed_value_6 = computed_value_0 - incoming_float_3 * incoming_float_4;
    const float computed_value_7 = computed_value_1 - incoming_float_5 * incoming_float_0;
    const float computed_value_8 = computed_value_2 - incoming_float_1 * incoming_float_2;
    const float computed_value_9 = computed_value_6 * computed_value_6;
    const float computed_value_10 = computed_value_9 + computed_value_8 * computed_value_8;
    const float computed_value_11 = computed_value_10 + computed_value_7 * computed_value_7;
    const BattleLiveReturn0_7 result = {computed_value_7, computed_value_8, computed_value_6, computed_value_11, computed_value_3, computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0x727c4-0x727f4. Return the actual live typed values.
extern "C" BattleLiveReturn0_6 battle_field_return_at_0727c4_0727f0_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame3c &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame3c scratch=frame;
    window_field<float>(&scratch, 16) = incoming_float_0;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const float computed_value_1 = 1.0f;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36));
    const unsigned computed_value_3 = incoming_value_1;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3), incoming_value_2);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 0);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 4);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 8);
    const float computed_value_8 = window_field<float>(&scratch, 8);
    const float computed_value_9 = window_field<float>(&scratch, 12);
    const float computed_value_10 = window_field<float>(&scratch, 16);
    const float computed_value_11 = computed_value_5 - computed_value_8;
    frame=scratch;
    const BattleLiveReturn0_6 result = {computed_value_7, computed_value_6, computed_value_11, computed_value_9, computed_value_10, computed_value_1};
    return result;
}

// CRO file offsets 0x7281c-0x7283c. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_field_return_at_07281c_072838_2_fields_aggregate(VfpWindowFrame3c &frame, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 8);
    const float computed_value_1 = window_field<float>(&scratch, 16);
    const float computed_value_2 = incoming_float_0 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), computed_value_2);
    const float computed_value_3 = window_field<float>(&scratch, 4);
    const float computed_value_4 = window_field<float>(&scratch, 0);
    frame=scratch;
    const BattleLiveReturn0_4 result = {computed_value_4, computed_value_3, computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x72878-0x728a4. Return the actual live typed values.
extern "C" BattleLiveReturn0_6 battle_field_return_at_072878_0728a0_2_fields_aggregate(VfpWindowFrame3c &frame, float incoming_float_1, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_8, float, float incoming_float_6, float incoming_float_7, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_2)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 - incoming_float_1;
    window_field<float>(&scratch, 8) = incoming_float_3;
    window_field<float>(&scratch, 16) = incoming_float_4;
    const float computed_value_2 = window_field<float>(&scratch, 12);
    window_field<float>(&scratch, 36) = incoming_float_5;
    const float computed_value_3 = incoming_float_6 - incoming_float_3;
    const float computed_value_4 = incoming_float_3 - incoming_float_7;
    const float computed_value_5 = incoming_float_8 - incoming_float_4;
    const float computed_value_6 = computed_value_2 - computed_value_0;
    const float computed_value_7 = incoming_float_4 - computed_value_1;
    frame=scratch;
    const BattleLiveReturn0_6 result = {computed_value_5, computed_value_3, computed_value_4, computed_value_6, computed_value_7, computed_value_2};
    return result;
}

// CRO file offsets 0x728a4-0x728f4. Return the actual live typed values.
extern "C" BattleLiveReturn2_1 battle_field_return_at_0728a4_0728f0_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame3c &frame, float, float incoming_float_7, float, float, float, float incoming_float_0, float incoming_float_2, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_3, float incoming_float_1, float, float, float, float, float incoming_float_8)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    window_field<float>(&scratch, 40) = incoming_float_2;
    window_field<float>(&scratch, 52) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_float_7;
    const unsigned computed_value_3 = (incoming_value_2 + 0x8u);
    const unsigned computed_value_5 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_6 = (incoming_value_0 + 0x8u);
    const unsigned computed_value_7 = (!(incoming_float_5 < computed_value_0)) ? (incoming_value_3) : (computed_value_5);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_7), 0);
    frame=scratch;
    const BattleLiveReturn2_1 result = {computed_value_6, computed_value_3, computed_value_8};
    return result;
}

// CRO file offsets 0x72998-0x729e8. Return the actual live typed values.
extern "C" BattleLiveReturn0_7 battle_field_return_at_072998_0729e4_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame8c &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_5 = window_field<float>(&scratch, 32);
    const float computed_value_6 = window_field<float>(&scratch, 36);
    window_field<float>(&scratch, 40) = incoming_float_0;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 48) = incoming_float_0;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 36));
    const unsigned computed_value_9 = incoming_value_1;
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_8)(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)));
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_12 = window_field<float>(&scratch, 40);
    const float computed_value_13 = window_field<float>(&scratch, 44);
    const float computed_value_14 = window_field<float>(&scratch, 48);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    const float computed_value_17 = computed_value_11 - computed_value_14;
    const float computed_value_18 = computed_value_15 - computed_value_12;
    const float computed_value_19 = computed_value_16 - computed_value_13;
    window_field<float>(&scratch, 48) = computed_value_17;
    window_field<float>(&scratch, 40) = computed_value_18;
    window_field<float>(&scratch, 44) = computed_value_19;
    frame=scratch;
    const BattleLiveReturn0_7 result = {computed_value_0, computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6};
    return result;
}

// CRO file offsets 0x72a48-0x72a68. Return the actual live typed values.
extern "C" BattleLiveReturn0_5 battle_field_return_at_072a48_072a64_3_volatile_aggregate(VfpWindowFrame8c &frame, float incoming_float_2, float incoming_float_4, float incoming_float_3, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_7, float incoming_float_5, float incoming_float_6)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_4 + incoming_float_0 * incoming_float_3;
    const float computed_value_2 = incoming_float_5 - incoming_float_6;
    const float computed_value_3 = incoming_float_7 + incoming_float_6;
    window_field<volatile float>(&scratch, 40) = computed_value_0;
    window_field<volatile float>(&scratch, 48) = computed_value_1;
    const float computed_value_4 = window_field<float>(&scratch, 44);
    const float computed_value_5 = computed_value_0 - computed_value_2;
    frame=scratch;
    const BattleLiveReturn0_5 result = {computed_value_0, computed_value_1, computed_value_3, computed_value_5, computed_value_4};
    return result;
}

// CRO file offsets 0x72b60-0x72b90. Return the actual live typed values.
extern "C" BattleLiveReturn0_8 battle_field_return_at_072b60_072b8c_2_fields_aggregate(float incoming_float_9, float incoming_float_4, float incoming_float_1, float incoming_float_10, float incoming_float_11, float incoming_float_7, float incoming_float_5, float incoming_float_8, float incoming_float_2, float incoming_float_0, float incoming_float_3, float incoming_float_6)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_5 + incoming_float_3 * incoming_float_4;
    const float computed_value_2 = incoming_float_7 - incoming_float_6 * incoming_float_4;
    const float computed_value_3 = incoming_float_8 - incoming_float_0 * incoming_float_4;
    const float computed_value_4 = computed_value_0 - incoming_float_3 * incoming_float_9;
    const float computed_value_5 = -incoming_float_3;
    const float computed_value_6 = -incoming_float_6;
    const float computed_value_7 = computed_value_1 - incoming_float_6 * incoming_float_1;
    const float computed_value_8 = computed_value_2 * computed_value_6;
    const float computed_value_9 = computed_value_2 * incoming_float_10;
    const float computed_value_10 = computed_value_2 * computed_value_5;
    const float computed_value_11 = computed_value_8 + computed_value_4 * incoming_float_11;
    const BattleLiveReturn0_8 result = {computed_value_9, computed_value_10, computed_value_11, computed_value_7, computed_value_3, computed_value_4, computed_value_5, computed_value_6};
    return result;
}

// CRO file offsets 0x74230-0x74250. Return the actual live typed values.
extern "C" BattleLiveReturn1_4 battle_field_return_at_074230_07424c_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame34 &frame, float, float, float incoming_float_0, float, float incoming_float_1)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20);
    const float computed_value_1 = incoming_float_0 - incoming_float_1;
    const float computed_value_2 = 0.009999999776482582f;
    const float computed_value_3 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_0)));
    const float computed_value_4 = window_field<float>(&scratch, 12);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const float computed_value_7 = computed_value_4 - computed_value_5;
    frame=scratch;
    const BattleLiveReturn1_4 result = {computed_value_6, computed_value_3, computed_value_1, computed_value_7, computed_value_2};
    return result;
}

// CRO file offsets 0x74ac8-0x74ae8. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_field_return_at_074ac8_074ae4_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, float incoming_float_0)
{
    const float computed_value_0 = 1.40625f;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_3 = incoming_float_0 * computed_value_0;
    const float computed_value_4 = 360.0f;
    const BattleLiveReturn0_4 result = {computed_value_3, computed_value_4, computed_value_1, computed_value_0};
    return result;
}

// CRO file offsets 0x74d3c-0x74d80. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_074d3c_074d7c_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame18 &frame)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 0);
    const float computed_value_1 = window_field<float>(&scratch, 12);
    const float computed_value_2 = 0.5f;
    const unsigned computed_value_3 = (incoming_value_0 | incoming_value_1);
    const float computed_value_4 = computed_value_0 + computed_value_1;
    const float computed_value_5 = computed_value_4 * computed_value_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_5;
    const float computed_value_6 = window_field<float>(&scratch, 4);
    const float computed_value_7 = window_field<float>(&scratch, 16);
    const float computed_value_8 = computed_value_6 + computed_value_7;
    const float computed_value_9 = computed_value_8 * computed_value_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_9;
    const float computed_value_10 = window_field<float>(&scratch, 8);
    const float computed_value_11 = window_field<float>(&scratch, 20);
    const float computed_value_12 = computed_value_10 + computed_value_11;
    const float computed_value_13 = computed_value_12 * computed_value_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_13;
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x75a00-0x75a20. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_075a00_075a1c_2_fields_scalar(unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_2, VfpWindowFrame38 &frame)
{
    VfpWindowFrame38 scratch=frame;
    window_field<unsigned>(&scratch, 0) = incoming_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = incoming_value_2;
    const unsigned computed_value_0 = incoming_value_3;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 224));
    const unsigned computed_value_2 = incoming_value_5;
    const unsigned computed_value_3 = incoming_value_6;
    const unsigned computed_value_4 = computed_value_1;
    cro_target_Battle_move_000f78(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0));
    frame=scratch;
    return computed_value_5;
}

// CRO file offsets 0x766a0-0x766d0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0766a0_0766cc_2_fields_registers(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame24 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame24 scratch=frame;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 48) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_1 = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 56) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 60) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = incoming_value_4;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x76fc4-0x76fe4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_076fc4_076fe0_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_077044);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0xd72u;
    const unsigned computed_value_3 = (computed_value_1 + (incoming_value_1 << 2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    if (computed_value_4 != computed_value_2) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 600) = static_cast<unsigned>(incoming_value_2);
    const BattleLiveReturn3_0 result = {computed_value_0, computed_value_1, computed_value_3};
    return result;
}

// CRO file offsets 0x7a518-0x7a548. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_07a518_07a544_3_volatile_scalar(unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x8u);
    const unsigned computed_value_1 = (computed_value_0 >> 0x18u);
    const unsigned computed_value_2 = (incoming_value_1 | (computed_value_1 << 8));
    const unsigned computed_value_3 = (computed_value_2 | (incoming_value_0 >> 24));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16));
    const unsigned computed_value_7 = 0x0u;
    reinterpret_cast<unsigned (*)(void *, unsigned, void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_5), computed_value_7, reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x7a900-0x7a920. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_07a900_07a91c_2_fields_scalar(unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x3f00u);
    const unsigned computed_value_1 = (incoming_value_1 | 0x2u);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = (computed_value_1 | computed_value_0);
    const unsigned computed_value_4 = (computed_value_2 | computed_value_2);
    const unsigned computed_value_5 = (computed_value_3 & ~0x3fc00000u);
    const unsigned computed_value_6 = (computed_value_5 & ~0x3fc000u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(computed_value_4);
    return computed_value_6;
}

// CRO file offsets 0x7be84-0x7bea4. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_07be84_07bea0_3_volatile_scalar(unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = incoming_value_2;
    cro_target_Battle_setmove_0001a0(reinterpret_cast<void *>(computed_value_1), static_cast<Byte>(incoming_value_3), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 512));
    const unsigned computed_value_3 = (incoming_value_4 & 0xffu);
    const unsigned computed_value_4 = incoming_value_2;
    cro_target_Battle_setppup_0017e8(reinterpret_cast<void *>(computed_value_4), static_cast<Byte>(computed_value_3), static_cast<Byte>(computed_value_2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 510));
    return computed_value_5;
}

// CRO file offsets 0x7c3ac-0x7c3e0. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_07c3ac_07c3dc_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_3 = (incoming_value_2 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 152) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_4 = (incoming_value_0 + (incoming_value_1 << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 372) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 416) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 196) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 200) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 204) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 208) = static_cast<unsigned>(incoming_value_5);
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x7c4d0-0x7c51c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_07c4d0_07c518_3_volatile_scalar(unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = (computed_value_0 + 0x40u);
    const unsigned computed_value_2 = 0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_3;
    const unsigned computed_value_3 = (incoming_value_0 + (incoming_value_1 << 1));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 152) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = (computed_value_3 + 0x100u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 372) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_6 = 0x1fu;
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_4), 204) = static_cast<unsigned short>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 196) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 200) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 204) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 208) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = incoming_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_readcommandslot_07d1d8(reinterpret_cast<const SceneQueueCommand *>(computed_value_7)));
    return computed_value_8;
}

// CRO file offsets 0x7d1ac-0x7d1cc. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_07d1ac_07d1c8_2_fields_scalar(unsigned incoming_value_4, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0xfu);
    const unsigned computed_value_1 = (incoming_value_1 >> 0x14u);
    const unsigned computed_value_2 = (incoming_value_2 & 0xfu);
    const unsigned computed_value_3 = (incoming_value_3 >> 0xcu);
    const unsigned computed_value_4 = (computed_value_1 << 0x14u);
    const unsigned computed_value_5 = (computed_value_0 | computed_value_2);
    const unsigned computed_value_6 = (computed_value_3 | computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4) = static_cast<unsigned>(computed_value_5);
    return computed_value_6;
}

// CRO file offsets 0x7d434-0x7d450. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_07d434_07d44c_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_selectionrandom_000600(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_1 = (computed_value_0 + 0x2u);
    const unsigned computed_value_2 = (incoming_value_2 & ~0x3f00u);
    const unsigned computed_value_3 = (computed_value_1 << 0x8u);
    const unsigned computed_value_4 = (computed_value_3 & 0x3f00u);
    const unsigned computed_value_5 = (computed_value_2 | computed_value_4);
    const unsigned computed_value_6 = incoming_value_3;
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0x7f4e0-0x7f530. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_07f4e0_07f52c_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame18 &frame)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x7u);
    const unsigned computed_value_1 = (incoming_value_0 << 0xcu);
    const unsigned computed_value_2 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_3 = (computed_value_0 >> 0x1bu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = (computed_value_1 >> 0x1bu);
    const unsigned computed_value_6 = (computed_value_2 >> 0x1bu);
    window_field<unsigned>(&scratch, 4) = computed_value_6;
    window_field<unsigned>(&scratch, 8) = computed_value_5;
    const unsigned computed_value_7 = (incoming_value_0 << 0x2u);
    const unsigned computed_value_8 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_9 = (computed_value_7 >> 0x1bu);
    const unsigned computed_value_10 = (computed_value_8 >> 0x1bu);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_12 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_13 = 0x59u;
    const unsigned computed_value_14 = computed_value_11;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_14, computed_value_4, computed_value_13, computed_value_12};
    return result;
}

// CRO file offsets 0x7f4e0-0x7f530. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_07f4e0_07f52c_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame18 &frame)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x7u);
    const unsigned computed_value_1 = (incoming_value_0 << 0xcu);
    const unsigned computed_value_2 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_3 = (computed_value_0 >> 0x1bu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = (computed_value_1 >> 0x1bu);
    const unsigned computed_value_6 = (computed_value_2 >> 0x1bu);
    window_field<volatile unsigned>(&scratch, 4) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_5;
    const unsigned computed_value_7 = (incoming_value_0 << 0x2u);
    const unsigned computed_value_8 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_9 = (computed_value_7 >> 0x1bu);
    const unsigned computed_value_10 = (computed_value_8 >> 0x1bu);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_12 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_13 = 0x59u;
    const unsigned computed_value_14 = computed_value_11;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_14, computed_value_4, computed_value_13, computed_value_12};
    return result;
}

// CRO file offsets 0x7f4fc-0x7f51c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_07f4fc_07f518_2_fields_scalar(unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame18 &frame)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 >> 0x1bu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_2;
    const unsigned computed_value_1 = (incoming_value_3 << 0x2u);
    const unsigned computed_value_2 = (incoming_value_3 << 0x16u);
    const unsigned computed_value_3 = (computed_value_1 >> 0x1bu);
    const unsigned computed_value_4 = (computed_value_2 >> 0x1bu);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_4);
    frame=scratch;
    return computed_value_4;
}

// CRO file offsets 0x7fb0c-0x7fb34. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_field_return_at_07fb0c_07fb30_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 164));
    const unsigned computed_value_3 = incoming_value_2;
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_5 = incoming_value_0;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 5));
    const unsigned computed_value_7 = (incoming_value_0 + 0x1c00u);
    const unsigned computed_value_8 = (computed_value_7 + 0xc4u);
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_8, computed_value_5, computed_value_3, computed_value_6, computed_value_0};
    return result;
}

// CRO file offsets 0x80630-0x80650. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_080630_08064c_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 36));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_3 << 2)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_3 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 36));
    const BattleLiveReturn4_0 result = {computed_value_1, computed_value_2, computed_value_3, computed_value_5};
    return result;
}

// CRO file offsets 0x80d28-0x80d38. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_080d28_080d34_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_0 + 0x4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = (incoming_value_2 + 0x1u);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x811ec-0x8120c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0811ec_081208_2_fields_registers(unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 1) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_0};
    return result;
}

// CRO file offsets 0x811dc-0x8122c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_0811dc_081228_2_fields_registers(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_4, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xe10u);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_words_082bac(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_3 = 0x1fu;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 1) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = computed_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_5 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_8);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_9);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3584));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_9 = incoming_value_5;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_7, computed_value_4, computed_value_9, computed_value_8};
    return result;
}

// CRO file offsets 0x82f84-0x82fb4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_082f84_082fb0_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = 0x47u;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(incoming_value_0), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2));
    const unsigned computed_value_2 = 0x5eeu;
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 25));
    const unsigned computed_value_5 = 0xffff0000u;
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = computed_value_2;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 12));
    const unsigned computed_value_9 = 0x7eu;
    const unsigned computed_value_10 = computed_value_8;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_10, computed_value_9, computed_value_7, computed_value_6};
    return result;
}

// CRO file offsets 0x83138-0x83168. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_083138_083164_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 68) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = ((incoming_value_1 << 16) - incoming_value_1);
    window_field<volatile unsigned short>(&scratch, 76) = static_cast<unsigned short>(computed_value_0);
    window_field<volatile unsigned short>(&scratch, 78) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_slotgroup_08926c(static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 2686));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_7, computed_value_5, computed_value_1};
    return result;
}

// CRO file offsets 0x836e8-0x83700. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0836e8_0836fc_2_fields_scalar(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    frame=scratch;
    return computed_value_1;
}

// CRO file offsets 0x86d98-0x86da8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_086d98_086da4_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_0 + 0x4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = (incoming_value_2 + 0x1u);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x87324-0x87344. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_087324_087340_2_fields_scalar(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x90u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x30u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_1;
    const unsigned computed_value_2 = (incoming_value_2 + 0x1000u);
    const unsigned computed_value_3 = (incoming_value_1 + 0x60u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 152) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_1 + 0x90u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 156) = static_cast<unsigned>(computed_value_4);
    return computed_value_2;
}

// CRO file offsets 0x8734c-0x8737c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_08734c_087378_3_volatile_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xf0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0x120u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x150u);
    const unsigned computed_value_3 = (incoming_value_2 + 0x1800u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 3516) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = (computed_value_3 + 0x298u);
    const unsigned computed_value_5 = (incoming_value_2 + 0x1800u);
    const unsigned computed_value_6 = (incoming_value_0 + 0x15cu);
    const unsigned computed_value_7 = (computed_value_5 + 0x29cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_6);
    return computed_value_7;
}

// CRO file offsets 0x87384-0x873a4. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_field_return_at_087384_0873a0_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3520) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0x1ccu);
    const unsigned computed_value_2 = (incoming_value_1 + 0xc00u);
    const unsigned computed_value_3 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_4 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_5 = (incoming_value_0 + 0x1acu);
    const unsigned computed_value_6 = (computed_value_2 + 0x1c4u);
    const BattleLiveReturn5_0 result = {computed_value_1, computed_value_6, computed_value_3, computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0x88e38-0x88e68. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_088e38_088e64_2_fields_scalar(unsigned, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, VfpWindowFrame80 &frame)
{
    VfpWindowFrame80 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = (incoming_value_1 + 0xa00u);
    const unsigned computed_value_2 = (computed_value_1 + 0x7eu);
    window_field<unsigned char>(&scratch, 60) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 101));
    window_field<unsigned char>(&scratch, 62) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 100));
    window_field<unsigned char>(&scratch, 61) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_6 = (computed_value_5 != 0x0u) ? (0x0u) : (computed_value_5);
    window_field<unsigned char>(&scratch, 63) = static_cast<unsigned char>(computed_value_6);
    frame=scratch;
    return computed_value_2;
}

// CRO file offsets 0x89394-0x893b4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_089394_0893b0_3_volatile_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2616));
    const unsigned computed_value_1 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = incoming_value_0;
    cro_target_Battle_setup_08942c(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_4 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 2704));
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0x8a338-0x8a358. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_08a338_08a354_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame18 &frame)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xa00u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 112));
    const unsigned computed_value_2 = (computed_value_0 + 0xa6u);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_querynotice_0e05c0(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0))));
    const unsigned computed_value_4 = (computed_value_3 & 0xffu);
    const unsigned computed_value_5 = 0x0u;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_5, computed_value_4, computed_value_2};
    return result;
}

// CRO file offsets 0x8a694-0x8a6bc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_08a694_08a6b8_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame18 &frame)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_2 = (computed_value_0 + 0x800u);
    const unsigned computed_value_3 = (computed_value_1 & 0xffu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 0));
    const unsigned computed_value_5 = (computed_value_2 + 0x308u);
    const unsigned computed_value_6 = (incoming_value_2 & 0xffu);
    cro_target_Battle_setselectionentry_08cc18(reinterpret_cast<SceneSelectionEntry *>(computed_value_5), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_7 = (incoming_value_2 + 0x1u);
    const unsigned computed_value_8 = (computed_value_7 & 0xffu);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_8, computed_value_3};
    return result;
}

// CRO file offsets 0x8b41c-0x8b43c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_08b41c_08b438_3_volatile_scalar(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_resetcommand_07c408(reinterpret_cast<SceneQueueCommand *>(incoming_value_2));
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_3 + (incoming_value_4 << 3));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_3 = (incoming_value_3 + (incoming_value_4 << 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 372) = static_cast<unsigned>(incoming_value_0);
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x8b720-0x8b750. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_08b720_08b74c_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_3, VfpWindowFrame8 &frame)
{
    VfpWindowFrame8 scratch=frame;
    cro_target_Battle_resetcommand_07c408(reinterpret_cast<SceneQueueCommand *>(incoming_value_0));
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_2 << 3));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 152) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_3 = (incoming_value_1 + (incoming_value_2 << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 372) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 416) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 196) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 200) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 204) = static_cast<unsigned>(incoming_value_6);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_3, computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x8bafc-0x8bb1c. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_field_return_at_08bafc_08bb18_2_fields_aggregate(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08bb90);
    const unsigned computed_value_1 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_2 = (incoming_value_1 >> 0x1bu);
    const unsigned computed_value_3 = (incoming_value_2 >> 0x1bu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = computed_value_1;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_words_001810(static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(incoming_value_4)));
    const BattleLiveReturn5_0 result = {computed_value_7, computed_value_2, computed_value_1, computed_value_3, computed_value_0};
    return result;
}

// CRO file offsets 0x8bcb4-0x8bcd4. Return the actual live typed values.
extern "C" BattleLiveReturn2_2 battle_field_return_at_08bcb4_08bcd0_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x264u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x200u);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = (incoming_value_0 + 0x25cu);
    const unsigned computed_value_5 = (computed_value_1 + 0x84u);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_3;
    const unsigned computed_value_6 = (computed_value_1 + 0x6cu);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 4);
    const BattleLiveReturn2_2 result = {computed_value_1, computed_value_5, computed_value_7, computed_value_8};
    return result;
}

// CRO file offsets 0x8bcbc-0x8bcec. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_08bcbc_08bce8_2_fields_scalar(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = (incoming_value_1 + 0x25cu);
    const unsigned computed_value_3 = (incoming_value_2 + 0x84u);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = computed_value_1;
    const unsigned computed_value_4 = (incoming_value_2 + 0x6cu);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 0);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_7 = (incoming_value_2 + 0x64u);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_6;
    const unsigned computed_value_8 = (incoming_value_2 + 0x74u);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 0);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_11 = (incoming_value_2 + 0x6cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_10;
    return computed_value_3;
}

// CRO file offsets 0x8bcd4-0x8bd04. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_08bcd4_08bd00_2_fields_registers(unsigned, unsigned, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x64u);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_1;
    const unsigned computed_value_1 = (incoming_value_0 + 0x74u);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = (incoming_value_0 + 0x6cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_3;
    const unsigned computed_value_5 = (incoming_value_0 + 0x7cu);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 0);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = (incoming_value_0 + 0x74u);
    const unsigned computed_value_9 = (incoming_value_0 + 0x7cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 4) = computed_value_7;
    const unsigned computed_value_10 = 0x5u;
    const BattleLiveReturn2_0 result = {computed_value_9, computed_value_10};
    return result;
}

// CRO file offsets 0x8c9c4-0x8c9e0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_08c9c4_08c9dc_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1612));
    const unsigned computed_value_1 = (incoming_value_0 + 0x300u);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 16));
    const unsigned computed_value_4 = (computed_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 14))) : (computed_value_2);
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0x8e07c-0x8e09c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_08e07c_08e098_2_fields_registers(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x200u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 82) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 597) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 80) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 594) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 242) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_2 = computed_value_0;
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_0};
    return result;
}

// CRO file offsets 0x8e140-0x8e170. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_08e140_08e16c_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 66) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 64) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_3 = 0x90u;
    const unsigned computed_value_4 = (computed_value_2 | 0x80u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = (incoming_value_0 + 0x25cu);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_3));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 236) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 750) = static_cast<unsigned char>(computed_value_1);
    return computed_value_1;
}

// CRO file offsets 0x8e8f4-0x8e944. Return the actual live typed values.
extern "C" BattleLiveReturn1_2 battle_field_return_at_08e8f4_08e940_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2)
{
    cro_target_Battle_words_000628(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_0 = 0x2au;
    const unsigned computed_value_1 = (incoming_value_2 + 0x170u);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = (incoming_value_2 + 0x0u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 410) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 411) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 415) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 419) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 423) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 427) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_3 = (incoming_value_2 + 0x100u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 431) = static_cast<unsigned>(incoming_value_3);
    const float computed_value_4 = 0.0f;
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_3), 180) = static_cast<unsigned short>(incoming_value_3);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 438) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_2), 448) = computed_value_4;
    const float computed_value_5 = 1.0f;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_2), 452) = computed_value_4;
    const unsigned computed_value_6 = (incoming_value_2 + 0x1c8u);
    const BattleLiveReturn1_2 result = {computed_value_6, computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0x8e96c-0x8e9bc. Return the actual live typed values.
extern "C" BattleLiveReturn5_2 battle_field_return_at_08e96c_08e9b8_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_6)
{
    cro_target_Battle_three_0001b0(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
    const unsigned computed_value_1 = incoming_value_3;
    cro_target_Battle_copyparticipantbase_028208(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const void *>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 596));
    const unsigned computed_value_3 = (incoming_value_3 + 0x200u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 570));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 242));
    const unsigned computed_value_6 = ((computed_value_2 & 0x2u) != 0u) ? (0x1u) : (incoming_value_5);
    const unsigned computed_value_7 = ((computed_value_2 & 0x2u) == 0u) ? (0x0u) : (computed_value_6);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_4), 360);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_4), 364);
    const unsigned computed_value_10 = incoming_value_4;
    const unsigned computed_value_11 = incoming_value_3;
    cro_target_Battle_copyparticipantstate_0283e4(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<const void *>(computed_value_10));
    const unsigned computed_value_12 = (incoming_value_3 + 0x200u);
    const unsigned computed_value_13 = (computed_value_12 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 80) = static_cast<unsigned short>(incoming_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 594) = static_cast<unsigned char>(incoming_value_6);
    const BattleLiveReturn5_2 result = {computed_value_13, computed_value_7, computed_value_5, computed_value_4, computed_value_3, computed_value_8, computed_value_9};
    return result;
}

// CRO file offsets 0x8ea94-0x8eab4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_08ea94_08eab0_2_fields_registers(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_1 = (computed_value_0 + 0x2u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x1fcu);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 519));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_5 = (computed_value_4 & ~0xffu);
    const BattleLiveReturn4_0 result = {computed_value_3, computed_value_5, computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x8ecbc-0x8ecd8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_08ecbc_08ecd4_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_1 & 0x1u);
    const unsigned computed_value_1 = ((incoming_value_0 & 0x1u) != 0u) ? ((computed_value_0 ^ 0x1u)) : (incoming_value_2);
    const unsigned computed_value_2 = ((incoming_value_0 & 0x1u) != 0u) ? ((computed_value_1 + incoming_value_0)) : (computed_value_0);
    const unsigned computed_value_3 = ((incoming_value_0 & 0x1u) != 0u) ? ((computed_value_2 - 0x1u)) : (computed_value_2);
    const unsigned computed_value_4 = ((incoming_value_0 & 0x1u) == 0u) ? ((computed_value_3 + incoming_value_0)) : (computed_value_3);
    const unsigned computed_value_5 = (computed_value_4 & 0xffu);
    const BattleLiveReturn2_0 result = {computed_value_5, computed_value_1};
    return result;
}

// CRO file offsets 0x92470-0x92490. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_092470_09248c_2_fields_registers(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame38 &frame, float incoming_float_0)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    window_field<float>(&scratch, 28) = incoming_float_0;
    window_field<float>(&scratch, 32) = incoming_float_0;
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)), static_cast<int>(computed_value_1));
    const unsigned computed_value_3 = 0x1u;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_0};
    return result;
}

// CRO file offsets 0x92468-0x92498. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_092468_092494_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame38 &frame, float incoming_float_0)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<float>(&scratch, 24) = incoming_float_0;
    const unsigned computed_value_1 = (incoming_value_1 - incoming_value_2);
    window_field<float>(&scratch, 28) = incoming_float_0;
    window_field<float>(&scratch, 32) = incoming_float_0;
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = incoming_value_3;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)), static_cast<int>(computed_value_2));
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = incoming_value_3;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_5, computed_value_4, computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x9390c-0x9392c. Return the actual live typed values.
extern "C" BattleLiveReturn0_2 battle_field_return_at_09390c_093928_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame60 &frame, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_3, float incoming_float_0)
{
    VfpWindowFrame60 scratch=frame;
    const float computed_value_0 = -(incoming_float_0 * incoming_float_1);
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_0);
    const float computed_value_1 = window_field<float>(&scratch, 56);
    const float computed_value_2 = window_field<float>(&scratch, 60);
    const float computed_value_3 = incoming_float_2 * computed_value_1;
    const float computed_value_4 = incoming_float_2 * computed_value_2;
    const float computed_value_5 = computed_value_3 - incoming_float_3 * computed_value_2;
    const float computed_value_6 = computed_value_4 + incoming_float_3 * computed_value_1;
    frame=scratch;
    const BattleLiveReturn0_2 result = {computed_value_5, computed_value_6};
    return result;
}

// CRO file offsets 0x94bd0-0x94c00. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_094bd0_094bfc_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame38 &frame, float incoming_float_0)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<float>(&scratch, 24) = incoming_float_0;
    const unsigned computed_value_1 = (incoming_value_1 - incoming_value_2);
    window_field<float>(&scratch, 28) = incoming_float_0;
    window_field<float>(&scratch, 32) = incoming_float_0;
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = incoming_value_3;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)), static_cast<int>(computed_value_2));
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = incoming_value_3;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_5, computed_value_4, computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x95720-0x95754. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_095720_095750_3_volatile_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame24 &frame)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_read_000e80(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<int>(computed_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<signed char>(&scratch, 12));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<signed char>(&scratch, 16));
    const unsigned computed_value_4 = (incoming_value_1 + (incoming_value_2 << 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 272));
    window_field<volatile unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20);
    window_field<volatile unsigned>(&scratch, 4) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_2;
    const unsigned computed_value_6 = incoming_value_3;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_8 = incoming_value_1;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_8, computed_value_5, computed_value_6, computed_value_7};
    return result;
}

// CRO file offsets 0x9620c-0x9623c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_09620c_096238_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame38 &frame, float incoming_float_0)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<float>(&scratch, 24) = incoming_float_0;
    const unsigned computed_value_1 = (incoming_value_1 - incoming_value_2);
    window_field<float>(&scratch, 28) = incoming_float_0;
    window_field<float>(&scratch, 32) = incoming_float_0;
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = incoming_value_3;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)), static_cast<int>(computed_value_2));
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = incoming_value_3;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_5, computed_value_4, computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x9742c-0x9745c. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_field_return_at_09742c_097458_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = 0x10u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(computed_value_0), static_cast<int>(incoming_value_2)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 72));
    const unsigned computed_value_3 = (incoming_value_3 + 0x48u);
    const unsigned computed_value_4 = computed_value_1;
    const unsigned computed_value_5 = (computed_value_4 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4));
    const unsigned computed_value_7 = (computed_value_3 + 0x10u);
    const unsigned computed_value_8 = (computed_value_3 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_9);
    const BattleLiveReturn6_0 result = {computed_value_1, computed_value_4, computed_value_7, computed_value_8, computed_value_3, computed_value_5};
    return result;
}

// CRO file offsets 0x97c20-0x97c38. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_097c20_097c34_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame48 &frame)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = 0x2bu;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 232));
    const unsigned computed_value_2 = (incoming_value_1 * computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    const unsigned computed_value_4 = (computed_value_1 + (computed_value_2 << 4));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x98bc8-0x98bdc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_098bc8_098bd8_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152));
    const unsigned computed_value_1 = (computed_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 172))) : (incoming_value_1);
    const unsigned computed_value_2 = (((computed_value_0 == 0x0u) || (computed_value_1 == 0x0u))) ? (0x1u) : (incoming_value_0);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_0};
    return result;
}

// CRO file offsets 0x98f14-0x98f64. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_098f14_098f60_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_4 = (incoming_value_2 + 0x10u);
    const unsigned computed_value_5 = (incoming_value_1 + 0x84u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_9 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12) = computed_value_3;
    const unsigned computed_value_10 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_11 = incoming_value_1;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4) = computed_value_8;
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 72);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 76);
    window_field<unsigned>(&scratch, 56) = computed_value_6;
    window_field<unsigned>(&scratch, 60) = computed_value_13;
    window_field<unsigned>(&scratch, 64) = computed_value_14;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_11, computed_value_6, computed_value_12, computed_value_9};
    return result;
}

// CRO file offsets 0x98f2c-0x98f4c. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_field_return_at_098f2c_098f48_3_volatile_aggregate(unsigned incoming_value_3, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x84u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_4 = 0x1u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 156) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = incoming_value_6;
    const unsigned computed_value_5 = (incoming_value_0 + 0x94u);
    const unsigned computed_value_6 = incoming_value_0;
    const BattleLiveReturn6_0 result = {computed_value_6, computed_value_1, computed_value_5, computed_value_2, computed_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0x98f38-0x98f68. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_098f38_098f64_2_fields_registers(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_2, unsigned incoming_value_6, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = incoming_value_6;
    const unsigned computed_value_1 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_8;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 72);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 76);
    window_field<unsigned>(&scratch, 56) = incoming_value_0;
    window_field<unsigned>(&scratch, 60) = computed_value_4;
    window_field<unsigned>(&scratch, 64) = computed_value_5;
    const unsigned computed_value_6 = (computed_value_3 + 0x50u);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_6, computed_value_3, computed_value_0};
    return result;
}

// CRO file offsets 0x98f38-0x98f68. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_098f38_098f64_3_volatile_registers(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_1, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = incoming_value_6;
    const unsigned computed_value_1 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_7;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_8;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 72);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 76);
    window_field<volatile unsigned>(&scratch, 56) = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 60) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_5;
    const unsigned computed_value_6 = (computed_value_3 + 0x50u);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_6, computed_value_3, computed_value_0};
    return result;
}

// CRO file offsets 0x98f30-0x98f80. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_098f30_098f7c_2_fields_registers(unsigned incoming_value_4, unsigned, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_7, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_3 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 156) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = incoming_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = incoming_value_7;
    const unsigned computed_value_4 = (incoming_value_2 + 0x94u);
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_2;
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 72);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 76);
    window_field<unsigned>(&scratch, 56) = computed_value_0;
    window_field<unsigned>(&scratch, 60) = computed_value_7;
    window_field<unsigned>(&scratch, 64) = computed_value_8;
    const unsigned computed_value_9 = (computed_value_6 + 0x50u);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 96));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8);
    window_field<unsigned>(&scratch, 48) = computed_value_0;
    window_field<unsigned>(&scratch, 52) = computed_value_10;
    const unsigned computed_value_14 = 0x8u;
    window_field<unsigned>(&scratch, 36) = computed_value_11;
    window_field<unsigned>(&scratch, 40) = computed_value_12;
    window_field<unsigned>(&scratch, 44) = computed_value_13;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_5, computed_value_14, computed_value_3};
    return result;
}

// CRO file offsets 0x98f30-0x98f80. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_098f30_098f7c_3_volatile_registers(unsigned incoming_value_4, unsigned, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_3 = 0x1u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 156) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = incoming_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = incoming_value_7;
    const unsigned computed_value_4 = (incoming_value_2 + 0x94u);
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_2;
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 72);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 76);
    window_field<volatile unsigned>(&scratch, 56) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 60) = computed_value_7;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_8;
    const unsigned computed_value_9 = (computed_value_6 + 0x50u);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 96));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8);
    window_field<volatile unsigned>(&scratch, 48) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 52) = computed_value_10;
    const unsigned computed_value_14 = 0x8u;
    window_field<volatile unsigned>(&scratch, 36) = computed_value_11;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_12;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_13;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_5, computed_value_14, computed_value_3};
    return result;
}

// CRO file offsets 0x99680-0x996a8. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_field_return_at_099680_0996a4_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 108) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    const unsigned computed_value_1 = (incoming_value_2 + 0x8u);
    const unsigned computed_value_2 = 0x20u;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_7 = 0xffu;
    const unsigned computed_value_8 = 0x80u;
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_6);
    frame=scratch;
    const BattleLiveReturn6_0 result = {computed_value_6, computed_value_3, computed_value_4, computed_value_5, computed_value_7, computed_value_8};
    return result;
}
