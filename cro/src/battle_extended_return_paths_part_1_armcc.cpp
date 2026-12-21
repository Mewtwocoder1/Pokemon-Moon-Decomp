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

struct BattleTargetListEvent;
struct Vec4;
extern "C" int cro_target_Battle_flush_07fca0(void *);
extern "C" int cro_target_Battle_ready_0dd0fc(void *);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_kind_0909e8(const unsigned *);
extern "C" unsigned cro_target_Battle_movecondition_0003c8(unsigned);
extern "C" unsigned cro_target_Battle_recordgroup_085fd0(void *, unsigned);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_statflags_082d14(void *);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_two_000388(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_validatescenemember_0894e8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void cro_target_Battle_attachactor_000800(void *, void *, int);
extern "C" void cro_target_Battle_beginmessage_0ad2c0(void *, unsigned);
extern "C" void cro_target_Battle_bind_000340(void *, void *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_increasestage_08ceec(void *, unsigned, unsigned char);
extern "C" void cro_target_Battle_prepare_0b2ee4(void *, unsigned);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_setcolor_000890(void *, unsigned, const Vec4 *);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setqueryargument_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_updatetargetlistroster_081710(BattleTargetListEvent *);
extern "C" void cro_target_Battle_view_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" unsigned char cro_address_Battle_032e18[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame6c { unsigned words[27]; };

struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn7_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };
struct BattleLiveReturn11_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; unsigned word_9; unsigned word_10; };
struct BattleLiveReturn10_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; unsigned word_9; };
struct BattleLiveReturn9_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; };
struct BattleLiveReturn10_5 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; unsigned word_9; float component_0; float component_1; float component_2; float component_3; float component_4; };
struct BattleLiveReturn10_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; unsigned word_9; float component_0; };
struct BattleLiveReturn6_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; float component_0; };
struct BattleLiveReturn9_3 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; float component_0; float component_1; float component_2; };
struct BattleLiveReturn5_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; float component_0; };
struct BattleLiveReturn3_1 { unsigned word_0; unsigned word_1; unsigned word_2; float component_0; };
struct BattleLiveReturn2_16 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; float component_11; float component_12; float component_13; float component_14; float component_15; };
struct BattleLiveReturn4_12 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; float component_8; float component_9; float component_10; float component_11; };

// CRO file offsets 0x228c-0x2298. Return the actual live typed values.

// CRO file offsets 0x2f2c-0x2f48. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_002f2c_002f44_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 96);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 100);
    const unsigned computed_value_2 = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 52) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 56) = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20));
    cro_target_Battle_kind_0909e8(reinterpret_cast<const unsigned *>(computed_value_3));
    const unsigned computed_value_5 = 0x3u;
    const BattleLiveReturn7_0 result = {incoming_value_2, incoming_value_3, incoming_value_4, computed_value_5, computed_value_2, incoming_value_0, incoming_value_5};
    return result;
}

// CRO file offsets 0x3540-0x354c. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_extended_return_at_003540_003548_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = 0x1fu;
    window_field<volatile unsigned short>(&scratch, 0) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 4) = static_cast<unsigned char>(computed_value_0);
    frame=scratch;
    const BattleLiveReturn5_0 result = {incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5};
    return result;
}

// CRO file offsets 0x9870-0x988c. Return the actual live typed values.
extern "C" BattleLiveReturn10_0 battle_extended_return_at_009870_009888_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (computed_value_0 + 0xa00u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2726));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_4 = (computed_value_1 + 0xa6u);
    const BattleLiveReturn10_0 result = {computed_value_3, computed_value_2, incoming_value_2, incoming_value_1, incoming_value_0, computed_value_0, computed_value_4, incoming_value_3, incoming_value_4, incoming_value_5};
    return result;
}

// CRO file offsets 0xc4c4-0xc4e0. Return the actual live typed values.
extern "C" BattleLiveReturn10_5 battle_extended_return_at_00c4c4_00c4dc_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0xc00u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2436) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 + 0x984u);
    const unsigned computed_value_2 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = ~0x0u;
    const BattleLiveReturn10_5 result = {computed_value_1, computed_value_3, computed_value_0, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_1, incoming_value_5, incoming_value_6, incoming_value_7, incoming_float_0, incoming_float_1, incoming_float_2, incoming_float_3, incoming_float_4};
    return result;
}

// CRO file offsets 0xf2fc-0xf318. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_00f2fc_00f314_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 6) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 10) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 14) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 18) = static_cast<unsigned short>(incoming_value_0);
    const BattleLiveReturn7_0 result = {incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_0};
    return result;
}

// CRO file offsets 0xf300-0xf31c. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_00f300_00f318_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 10) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 14) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 18) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned short>(incoming_value_0);
    const BattleLiveReturn8_0 result = {incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_0};
    return result;
}

// CRO file offsets 0xf860-0xf888. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_extended_return_at_00f860_00f884_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2664));
    const unsigned computed_value_1 = 0x1869fu;
    const unsigned computed_value_2 = (computed_value_0 * incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2668));
    const unsigned computed_value_4 = (computed_value_3 * incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2668) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = (computed_value_4 > computed_value_1) ? (computed_value_1) : (computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2668) = static_cast<unsigned>(computed_value_5);
    const BattleLiveReturn4_0 result = {incoming_value_0, incoming_value_3, incoming_value_4, incoming_value_2};
    return result;
}

// CRO file offsets 0xf86c-0xf888. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_extended_return_at_00f86c_00f884_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2668));
    const unsigned computed_value_1 = (computed_value_0 * incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2668) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (computed_value_1 > incoming_value_4) ? (incoming_value_4) : (computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2668) = static_cast<unsigned>(computed_value_2);
    const BattleLiveReturn4_0 result = {incoming_value_2, incoming_value_5, incoming_value_6, incoming_value_1};
    return result;
}

// CRO file offsets 0x11840-0x1186c. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_extended_return_at_011840_011868_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2720));
    const unsigned computed_value_1 = (incoming_value_0 + 0xaa0u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2704) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 112));
    const unsigned computed_value_3 = 0x0u;
    cro_target_Battle_prepare_0b2ee4(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_3));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2692));
    const unsigned computed_value_5 = ((computed_value_4 & 0x1u) != 0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2704))) : (computed_value_4);
    const BattleLiveReturn5_0 result = {computed_value_5, incoming_value_3, incoming_value_2, incoming_value_1, incoming_value_4};
    return result;
}

// CRO file offsets 0x11840-0x1186c. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_extended_return_at_011840_011868_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2720));
    const unsigned computed_value_1 = (incoming_value_0 + 0xaa0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 2704) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 112));
    const unsigned computed_value_3 = 0x0u;
    cro_target_Battle_prepare_0b2ee4(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_3));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2692));
    const unsigned computed_value_5 = ((computed_value_4 & 0x1u) != 0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2704))) : (computed_value_4);
    const BattleLiveReturn5_0 result = {computed_value_5, incoming_value_3, incoming_value_2, incoming_value_1, incoming_value_4};
    return result;
}

// CRO file offsets 0x11f70-0x11f98. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_011f70_011f94_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8)
{
    cro_target_Battle_bind_000340(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 40) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 41) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 2686));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 2752));
    const unsigned computed_value_2 = (incoming_value_6 & 0xffu);
    const BattleLiveReturn8_0 result = {computed_value_0, computed_value_2, incoming_value_6, incoming_value_4, computed_value_1, incoming_value_7, incoming_value_8, incoming_value_2};
    return result;
}

// CRO file offsets 0x12584-0x125a4. Return the actual live scalar result.
extern "C" unsigned battle_extended_return_at_012584_0125a0_2_fields_scalar(unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_validatescenemember_0894e8(static_cast<unsigned>(computed_value_1), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2704))) : (computed_value_2);
    cro_target_Battle_ready_0dd0fc(reinterpret_cast<void *>(computed_value_3));
    return incoming_value_3;
}

// CRO file offsets 0x14df8-0x14e44. Return the actual live typed values.
extern "C" BattleLiveReturn11_0 battle_extended_return_at_014df8_014e40_2_fields_aggregate(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_6, unsigned incoming_value_2, VfpWindowFrame6c &frame)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = 0x19u;
    cro_target_Battle_setqueryargument_085a98(static_cast<unsigned>(computed_value_0), static_cast<unsigned>(incoming_value_0));
    const unsigned computed_value_1 = 0xc1u;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = 0x19u;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_3)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 6) = static_cast<unsigned char>(computed_value_4);
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 148));
    const unsigned computed_value_7 = incoming_value_5;
    const unsigned computed_value_8 = incoming_value_6;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 18));
    window_field<unsigned>(&scratch, 0) = computed_value_9;
    window_field<unsigned>(&scratch, 4) = computed_value_6;
    const unsigned computed_value_10 = incoming_value_7;
    const unsigned computed_value_11 = incoming_value_1;
    frame=scratch;
    const BattleLiveReturn11_0 result = {computed_value_11, computed_value_10, computed_value_8, computed_value_7, incoming_value_1, incoming_value_3, incoming_value_7, incoming_value_5, incoming_value_4, incoming_value_8, incoming_value_6};
    return result;
}

// CRO file offsets 0x15524-0x155a4. Return the actual live typed values.
extern "C" BattleLiveReturn11_0 battle_extended_return_at_015524_0155a0_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_2, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_1 = 0x2u;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned char>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_4 = 0x3u;
    const unsigned computed_value_5 = incoming_value_1;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4), static_cast<unsigned char>(computed_value_3));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 9));
    const unsigned computed_value_7 = 0x4u;
    const unsigned computed_value_8 = incoming_value_1;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned char>(computed_value_6));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 7));
    const unsigned computed_value_10 = 0x5u;
    const unsigned computed_value_11 = incoming_value_1;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10), static_cast<unsigned char>(computed_value_9));
    const unsigned computed_value_12 = incoming_value_1;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_12), 25));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 9));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 7));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<unsigned>(&scratch, 0) = computed_value_15;
    window_field<unsigned>(&scratch, 4) = computed_value_16;
    window_field<unsigned>(&scratch, 8) = computed_value_17;
    window_field<unsigned>(&scratch, 12) = computed_value_18;
    window_field<unsigned>(&scratch, 16) = computed_value_19;
    const unsigned computed_value_21 = 0x37u;
    const unsigned computed_value_22 = computed_value_20;
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    frame=scratch;
    const BattleLiveReturn11_0 result = {computed_value_23, computed_value_21, computed_value_22, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_0, incoming_value_6, incoming_value_1, incoming_value_7, incoming_value_2};
    return result;
}

// CRO file offsets 0x1556c-0x155ac. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_01556c_0155a8_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_1, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 25));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 5));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 6));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 8));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 9));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 7));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 4));
    window_field<unsigned>(&scratch, 0) = computed_value_2;
    window_field<unsigned>(&scratch, 4) = computed_value_3;
    window_field<unsigned>(&scratch, 8) = computed_value_4;
    window_field<unsigned>(&scratch, 12) = computed_value_5;
    window_field<unsigned>(&scratch, 16) = computed_value_6;
    const unsigned computed_value_8 = 0x37u;
    const unsigned computed_value_9 = computed_value_7;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_8), static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_9));
    frame=scratch;
    const BattleLiveReturn8_0 result = {incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_2, incoming_value_6, incoming_value_7, incoming_value_8, incoming_value_1};
    return result;
}

// CRO file offsets 0x1555c-0x155c0. Return the actual live typed values.
extern "C" BattleLiveReturn10_0 battle_extended_return_at_01555c_0155bc_3_volatile_aggregate(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned char>(incoming_value_2));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    window_field<volatile unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 5));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 6));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 8));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 9));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 7));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 4));
    window_field<volatile unsigned>(&scratch, 0) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 12) = computed_value_7;
    window_field<volatile unsigned>(&scratch, 16) = computed_value_8;
    const unsigned computed_value_10 = 0x37u;
    const unsigned computed_value_11 = computed_value_9;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_11));
    const unsigned computed_value_15 = incoming_value_0;
    const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_statflags_082d14(reinterpret_cast<void *>(computed_value_15)));
    const unsigned computed_value_17 = computed_value_16;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    frame=scratch;
    const BattleLiveReturn10_0 result = {computed_value_18, computed_value_17, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_4, incoming_value_8, incoming_value_0, incoming_value_9, incoming_value_3};
    return result;
}

// CRO file offsets 0x15574-0x155b4. Return the actual live typed values.
extern "C" BattleLiveReturn9_0 battle_extended_return_at_015574_0155b0_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_0, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 6));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 9));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 7));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_2;
    window_field<unsigned>(&scratch, 8) = computed_value_3;
    window_field<unsigned>(&scratch, 12) = computed_value_4;
    window_field<unsigned>(&scratch, 16) = computed_value_5;
    const unsigned computed_value_7 = 0x37u;
    const unsigned computed_value_8 = computed_value_6;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_7), static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_8));
    const unsigned computed_value_12 = incoming_value_2;
    frame=scratch;
    const BattleLiveReturn9_0 result = {computed_value_12, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_1, incoming_value_6, incoming_value_2, incoming_value_7, incoming_value_0};
    return result;
}

// CRO file offsets 0x160d4-0x160f0. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_extended_return_at_0160d4_0160ec_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4)
{
    cro_target_Battle_updatetargetlistroster_081710(reinterpret_cast<BattleTargetListEvent *>(incoming_value_0));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 3626) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = (incoming_value_2 + 0x1000u);
    const unsigned computed_value_1 = (incoming_value_2 + 0xe00u);
    const unsigned computed_value_2 = (computed_value_0 + 0x60u);
    const unsigned computed_value_3 = (incoming_value_2 + 0xe00u);
    const unsigned computed_value_4 = (computed_value_1 + 0x2au);
    const BattleLiveReturn6_0 result = {computed_value_2, incoming_value_3, incoming_value_2, computed_value_4, computed_value_3, incoming_value_4};
    return result;
}

// CRO file offsets 0x185f4-0x18634. Return the actual live typed values.
extern "C" BattleLiveReturn9_0 battle_extended_return_at_0185f4_018630_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = computed_value_0;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 25));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x4u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_3), 8));
    const unsigned computed_value_10 = 0x61u;
    const BattleLiveReturn9_0 result = {computed_value_10, computed_value_9, incoming_value_1, incoming_value_4, incoming_value_0, incoming_value_5, incoming_value_6, incoming_value_2, incoming_value_3};
    return result;
}

// CRO file offsets 0x1899c-0x189a4. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_extended_return_at_01899c_0189a0_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_8)
{
    cro_target_Battle_flush_07fca0(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned char>(incoming_value_1);
    const BattleLiveReturn6_0 result = {incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8};
    return result;
}

// CRO file offsets 0x194b8-0x194d4. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_extended_return_at_0194b8_0194d0_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_1));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    const unsigned computed_value_4 = computed_value_3;
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_4, incoming_value_3, incoming_value_1, computed_value_1, incoming_value_2};
    return result;
}

// CRO file offsets 0x19884-0x19898. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_019884_019894_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned computed_value_0 = 0x1eu;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_000388(static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = (computed_value_2 & 0xffu);
    const unsigned computed_value_4 = ((computed_value_2 & 0xffu) != 0u) ? (0x2u) : (incoming_value_1);
    const BattleLiveReturn8_0 result = {computed_value_3, computed_value_4, incoming_value_2, incoming_value_3, incoming_value_0, incoming_value_4, incoming_value_5, incoming_value_6};
    return result;
}

// CRO file offsets 0x1a020-0x1a074. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_extended_return_at_01a020_01a070_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 9));
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x4u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = computed_value_0;
    const unsigned computed_value_7 = 0x66u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = computed_value_1;
    const unsigned computed_value_9 = 0x67u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = 0x9bu;
    const unsigned computed_value_11 = incoming_value_2;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10));
    cro_target_Battle_eventend_0861c4();
    const BattleLiveReturn4_0 result = {incoming_value_0, incoming_value_2, incoming_value_3, incoming_value_4};
    return result;
}

// CRO file offsets 0x1a5f8-0x1a614. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_01a5f8_01a610_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 18));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<volatile unsigned>(&scratch, 0) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = incoming_value_4;
    frame=scratch;
    const BattleLiveReturn7_0 result = {computed_value_2, computed_value_4, computed_value_3, incoming_value_1, incoming_value_5, incoming_value_6, incoming_value_2};
    return result;
}

// CRO file offsets 0x1b4a8-0x1b4c4. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_01b4a8_01b4c0_2_fields_aggregate(unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_10, unsigned incoming_value_11, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_4, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned short>(&scratch, 72) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(&scratch, 74) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(&scratch, 76) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(&scratch, 77) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(&scratch, 78) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(&scratch, 79) = static_cast<unsigned char>(incoming_value_5);
    frame=scratch;
    const BattleLiveReturn7_0 result = {incoming_value_6, incoming_value_7, incoming_value_8, incoming_value_9, incoming_value_10, incoming_value_11, incoming_value_1};
    return result;
}

// CRO file offsets 0x1bc68-0x1bc84. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_01bc68_01bc80_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = computed_value_0;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 25));
    const unsigned computed_value_5 = computed_value_4;
    const BattleLiveReturn7_0 result = {computed_value_5, incoming_value_1, incoming_value_3, incoming_value_2, computed_value_1, computed_value_2, incoming_value_4};
    return result;
}

// CRO file offsets 0x1d208-0x1d220. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_extended_return_at_01d208_01d21c_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x19u);
    const unsigned computed_value_1 = (computed_value_0 >> 0x18u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    cro_target_Battle_beginmessage_0ad2c0(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = 0x0u;
    const BattleLiveReturn6_0 result = {computed_value_3, incoming_value_1, incoming_value_0, incoming_value_2, incoming_value_3, incoming_value_4};
    return result;
}

// CRO file offsets 0x1f474-0x1f490. Return the actual live typed values.
extern "C" BattleLiveReturn6_1 battle_extended_return_at_01f474_01f48c_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame1c &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = incoming_value_1;
    cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_3));
    frame=scratch;
    const BattleLiveReturn6_1 result = {computed_value_0, incoming_value_0, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_1, incoming_float_0};
    return result;
}

// CRO file offsets 0x21fa4-0x21ff8. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_extended_return_at_021fa4_021ff4_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_3 = (computed_value_0 & 0xffu);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_4 = computed_value_1;
    const unsigned computed_value_5 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = computed_value_3;
    const unsigned computed_value_7 = 0x10u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = computed_value_2;
    const unsigned computed_value_9 = 0x69u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = 0xd2u;
    const unsigned computed_value_11 = incoming_value_1;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_12 = 0x0u;
    const BattleLiveReturn6_0 result = {incoming_value_0, incoming_value_1, incoming_value_2, incoming_value_3, computed_value_12, incoming_value_4};
    return result;
}

// CRO file offsets 0x23b70-0x23bb0. Return the actual live typed values.
extern "C" BattleLiveReturn9_3 battle_extended_return_at_023b70_023bac_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_1, VfpWindowFrame5c &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_1 = (computed_value_0 & ~0x3u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(incoming_value_1);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 168);
    window_field<float>(&scratch, 8) = computed_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 3516));
    const unsigned computed_value_4 = window_float_bits(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 45));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = incoming_value_4;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 25));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_recordgroup_085fd0(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8)));
    frame=scratch;
    const BattleLiveReturn9_3 result = {computed_value_10, incoming_value_2, incoming_value_3, computed_value_3, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_4, incoming_value_1, incoming_float_0, incoming_float_1, incoming_float_2};
    return result;
}

// CRO file offsets 0x24a48-0x24a64. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_024a48_024a60_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0xbu;
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_two_000388(static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_4 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_3));
    const unsigned computed_value_5 = computed_value_0;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_movecondition_0003c8(static_cast<unsigned>(computed_value_5)));
    const BattleLiveReturn8_0 result = {computed_value_6, computed_value_4, incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_0, incoming_value_4, incoming_value_5};
    return result;
}

// CRO file offsets 0x25bd0-0x25c10. Return the actual live typed values.
extern "C" BattleLiveReturn5_1 battle_extended_return_at_025bd0_025c0c_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0x2u;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = computed_value_1;
    const unsigned computed_value_7 = 0x26u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = computed_value_0;
    const unsigned computed_value_9 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = 0x0u;
    const BattleLiveReturn5_1 result = {computed_value_10, incoming_value_0, incoming_value_2, incoming_value_1, incoming_value_3, incoming_float_0};
    return result;
}

// CRO file offsets 0x28314-0x28394. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_extended_return_at_028314_028390_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_3)
{
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 410));
    const unsigned computed_value_1 = 0x1b4u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 410) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 411));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 411) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 415));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 415) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 419));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 419) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 423));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 423) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 427));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 427) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 431));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 431) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), incoming_value_3));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), incoming_value_4) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 438));
    const unsigned computed_value_10 = (incoming_value_4 + 0x1b8u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 438) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 440));
    const unsigned computed_value_12 = (incoming_value_3 + 0x1b8u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 440) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 441));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 441) = static_cast<unsigned char>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 442));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 442) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 443));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 443) = static_cast<unsigned char>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 444));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 444) = static_cast<unsigned char>(computed_value_16);
    const BattleLiveReturn4_0 result = {computed_value_12, computed_value_10, incoming_value_4, incoming_value_3};
    return result;
}

// CRO file offsets 0x2d684-0x2d6a4. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_extended_return_at_02d684_02d6a0_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFrame8 &frame)
{
    VfpWindowFrame8 scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 116) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 88));
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = 0x1u;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2), static_cast<bool>(computed_value_4), static_cast<bool>(incoming_value_0));
    frame=scratch;
    const BattleLiveReturn6_0 result = {incoming_value_1, incoming_value_2, computed_value_3, incoming_value_3, incoming_value_0, incoming_value_4};
    return result;
}

// CRO file offsets 0x32694-0x326a0. Return the actual live typed values.
extern "C" BattleLiveReturn6_1 battle_extended_return_at_032694_03269c_2_fields_aggregate(unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_032e18);
    const unsigned computed_value_2 = 0x0u;
    const BattleLiveReturn6_1 result = {incoming_value_0, incoming_value_1, incoming_value_2, computed_value_2, computed_value_1, incoming_value_3, computed_value_0};
    return result;
}

// CRO file offsets 0x32d30-0x32d4c. Return the actual live typed values.
extern "C" BattleLiveReturn10_1 battle_extended_return_at_032d30_032d48_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 6) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_1 = computed_value_0;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned short>(incoming_value_0);
    const BattleLiveReturn10_1 result = {incoming_value_1, computed_value_1, computed_value_0, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_0, incoming_value_7, incoming_float_0};
    return result;
}

// CRO file offsets 0x32d58-0x32d6c. Return the actual live typed values.
extern "C" BattleLiveReturn10_1 battle_extended_return_at_032d58_032d68_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_10, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_3), 10) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 10) = static_cast<unsigned short>(incoming_value_2);
    const BattleLiveReturn10_1 result = {incoming_value_0, incoming_value_4, computed_value_1, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8, incoming_value_9, incoming_value_2, incoming_value_10, incoming_float_0};
    return result;
}

// CRO file offsets 0x32d7c-0x32db0. Return the actual live typed values.
extern "C" BattleLiveReturn6_1 battle_extended_return_at_032d7c_032dac_2_fields_aggregate(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = 0x40u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 256) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(incoming_value_2), static_cast<int>(computed_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 256));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    const unsigned computed_value_5 = 0x41u;
    const unsigned computed_value_6 = (computed_value_3 + 0x340u);
    const unsigned computed_value_7 = computed_value_4;
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_5));
    const unsigned computed_value_8 = (incoming_value_1 + 0x1u);
    const BattleLiveReturn6_1 result = {incoming_value_0, computed_value_8, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_float_0};
    return result;
}

// CRO file offsets 0x33210-0x33250. Return the actual live typed values.
extern "C" BattleLiveReturn2_16 battle_extended_return_at_033210_03324c_3_volatile_aggregate(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame20 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const float computed_value_1 = window_float_from_bits(computed_value_0);
    const float computed_value_2 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_1)));
    const float computed_value_3 = computed_value_2 * incoming_float_0;
    const float computed_value_4 = computed_value_3 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<float *>(incoming_value_2), computed_value_4);
    const float computed_value_5 = window_float_from_bits(computed_value_0);
    const float computed_value_6 = window_field<float>(&scratch, 0);
    const float computed_value_7 = window_field<float>(&scratch, 4);
    const float computed_value_8 = incoming_float_2;
    const float computed_value_9 = incoming_float_3 * computed_value_6;
    const float computed_value_10 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_5)));
    const float computed_value_11 = incoming_float_3 * computed_value_7;
    const float computed_value_12 = computed_value_9 + incoming_float_4 * computed_value_7;
    frame=scratch;
    const BattleLiveReturn2_16 result = {incoming_value_3, incoming_value_4, computed_value_10, computed_value_6, computed_value_12, incoming_float_5, computed_value_11, incoming_float_6, incoming_float_7, incoming_float_4, computed_value_8, incoming_float_8, incoming_float_9, incoming_float_10, incoming_float_11, incoming_float_0, incoming_float_1, incoming_float_12};
    return result;
}

// CRO file offsets 0x33228-0x3327c. Return the actual live typed values.
extern "C" BattleLiveReturn4_12 battle_extended_return_at_033228_033278_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFrame20 &frame, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_13)
{
    VfpWindowFrame20 scratch=frame;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), incoming_float_0);
    const float computed_value_0 = window_float_from_bits(incoming_value_2);
    const float computed_value_1 = window_field<float>(&scratch, 0);
    const float computed_value_2 = window_field<float>(&scratch, 4);
    const float computed_value_3 = incoming_float_1;
    const float computed_value_4 = incoming_float_2 * computed_value_1;
    const float computed_value_5 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_0)));
    const float computed_value_6 = incoming_float_2 * computed_value_2;
    const float computed_value_7 = computed_value_4 + incoming_float_3 * computed_value_2;
    const float computed_value_8 = computed_value_5 * incoming_float_4;
    const float computed_value_9 = computed_value_6 - incoming_float_3 * computed_value_1;
    const float computed_value_10 = computed_value_8 * incoming_float_5;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), computed_value_10);
    const float computed_value_11 = window_field<float>(&scratch, 8);
    const float computed_value_12 = window_field<float>(&scratch, 12);
    const float computed_value_13 = incoming_float_6 * computed_value_11;
    const float computed_value_14 = incoming_float_6 * computed_value_12;
    const float computed_value_15 = computed_value_13 + computed_value_3 * computed_value_12;
    const float computed_value_16 = computed_value_14 - computed_value_3 * computed_value_11;
    const float computed_value_17 = computed_value_15;
    frame=scratch;
    const BattleLiveReturn4_12 result = {incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, computed_value_17, computed_value_7, computed_value_16, computed_value_9, incoming_float_7, incoming_float_8, incoming_float_9, incoming_float_10, incoming_float_11, incoming_float_12, incoming_float_4, incoming_float_13};
    return result;
}

// CRO file offsets 0x33384-0x333a4. Return the actual live typed values.
extern "C" BattleLiveReturn3_1 battle_extended_return_at_033384_0333a0_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame20 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0;
    const unsigned computed_value_1 = 0x5u;
    window_field<float>(&scratch, 16) = computed_value_0;
    window_field<float>(&scratch, 20) = computed_value_0;
    window_field<float>(&scratch, 24) = computed_value_0;
    window_field<float>(&scratch, 28) = computed_value_0;
    cro_target_Battle_setcolor_000890(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(computed_value_1), reinterpret_cast<const Vec4 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    frame=scratch;
    const BattleLiveReturn3_1 result = {incoming_value_1, incoming_value_2, incoming_value_3, incoming_float_0};
    return result;
}
