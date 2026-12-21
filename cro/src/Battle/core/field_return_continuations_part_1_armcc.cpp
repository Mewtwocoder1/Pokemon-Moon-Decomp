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

struct Participant;
struct SceneVector;
struct Vector;
extern "C" SceneVector * cro_target_Battle_getsceneorigin_076a20(void *);
extern "C" uint32_t cro_target_Battle_four_07a8bc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_formoption_08b650(unsigned, Participant *);
extern "C" unsigned cro_target_Battle_kind_0909e8(const unsigned *);
extern "C" unsigned cro_target_Battle_one_05d79c(void *, unsigned);
extern "C" unsigned cro_target_Battle_recordgroup_085fd0(void *, unsigned);
extern "C" unsigned cro_target_Battle_resolveanimation_07b390(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_resolvechoiceindex_08d86c(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_slotgroup_08926c(unsigned);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_allocatecandidatebuffer_000240(void *, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_heapcreate_000270(void *, int, unsigned, int, int, const char *);
extern "C" void * cro_target_Battle_party_08ebd8(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_readcandidateposition_08d1f0(void *, unsigned);
extern "C" void * cro_target_Battle_readchoicegroup_0916f0(void *, unsigned);
extern "C" void cro_target_Battle_bind_0899fc(void *, void *, unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_increasestage_08ceec(void *, unsigned, unsigned char);
extern "C" void cro_target_Battle_position_079be8(void *, unsigned, Vector *, int *);
extern "C" void cro_target_Battle_prepare_000570(void *);
extern "C" void cro_target_Battle_prepareselection_0899bc(void *, void *, unsigned);
extern "C" void cro_target_Battle_resetselection_090750(void *, void *);
extern "C" void cro_target_Battle_resetwork_084424(void *);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setselectioncapacity_09078c(void *, unsigned);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_start_0ab65c(void *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" unsigned char cro_address_Battle_00c814[];
extern "C" unsigned char cro_address_Battle_00c820[];
extern "C" unsigned char cro_address_Battle_011058[];
extern "C" unsigned char cro_address_Battle_029880[];
extern "C" unsigned char cro_address_Battle_036700[];
extern "C" unsigned char cro_address_Battle_03ab18[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame6c { unsigned words[27]; };
struct VfpWindowFrame9c { unsigned words[39]; };

struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn2_1 { unsigned word_0; unsigned word_1; float component_0; };
struct BattleLiveReturn0_6 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };
struct BattleLiveReturn1_2 { unsigned word_0; float component_0; float component_1; };
struct BattleLiveReturn0_2 { float component_0; float component_1; };
struct BattleLiveReturn0_3 { float component_0; float component_1; float component_2; };
struct BattleLiveReturn0_4 { float component_0; float component_1; float component_2; float component_3; };
struct BattleLiveReturn2_6 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };
struct BattleLiveReturn2_5 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; float component_3; float component_4; };

// CRO file offsets 0x22bc-0x22dc. Return the actual live typed values.

// CRO file offsets 0x7574-0x7580. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_007574_00757c_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_kind_0909e8(reinterpret_cast<const unsigned *>(incoming_value_0)));
    const unsigned computed_value_1 = (computed_value_0 == 0x3u) ? ((incoming_value_1 + 0xc60u)) : (computed_value_0);
    return computed_value_1;
}

// CRO file offsets 0x9c70-0x9cc0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_009c70_009cbc_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2706));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = (incoming_value_1 + 0x54u);
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = (incoming_value_0 + 0xc60u);
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_one_05d79c(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_6 = (computed_value_5 & 0xffu);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2800));
    const unsigned computed_value_8 = computed_value_3;
    const unsigned computed_value_9 = computed_value_2;
    cro_target_Battle_prepareselection_0899bc(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = computed_value_6;
    const unsigned computed_value_11 = computed_value_2;
    cro_target_Battle_setselectioncapacity_09078c(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_12 = computed_value_2;
    const unsigned computed_value_13 = computed_value_4;
    cro_target_Battle_resetselection_090750(reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_12));
    const unsigned computed_value_14 = (incoming_value_0 + 0xc60u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2816));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_15, computed_value_2};
    return result;
}

// CRO file offsets 0xa234-0xa264. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_00a234_00a260_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_2 = (computed_value_1 + 0x0u);
    const unsigned computed_value_3 = (computed_value_0 & 0xffu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_5 = ((computed_value_1 + 0x0u) != 0u) ? (0x1u) : (computed_value_2);
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_readcandidateposition_08d1f0(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_6)));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = incoming_value_3;
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_formoption_08b650(static_cast<unsigned>(computed_value_9), reinterpret_cast<Participant *>(computed_value_8)));
    const unsigned computed_value_11 = computed_value_10;
    const BattleLiveReturn3_0 result = {computed_value_11, computed_value_5, computed_value_3};
    return result;
}

// CRO file offsets 0xc49c-0xc4cc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_00c49c_00c4c8_2_fields_registers(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 - 0x248u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_2 = (computed_value_1 + 0x94u);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_00c814);
    const unsigned computed_value_4 = 0x10u;
    const unsigned computed_value_5 = 0x98u;
    const unsigned computed_value_6 = (computed_value_2 + 0x4u);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const void *>(computed_value_3), static_cast<int>(computed_value_5), static_cast<int>(computed_value_4)));
    const unsigned computed_value_8 = (computed_value_7 - 0xc00u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 2436) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_9 = (computed_value_7 + 0x984u);
    const BattleLiveReturn2_0 result = {computed_value_9, computed_value_8};
    return result;
}

// CRO file offsets 0xc540-0xc590. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_00c540_00c58c_3_volatile_registers(unsigned incoming_value_4, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_3, float incoming_float_2, float incoming_float_0)
{
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2808) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 3032) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_2), 112) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_2), 80) = incoming_float_1;
    const unsigned computed_value_0 = incoming_value_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_4), 0) = incoming_float_2;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_4), 4) = incoming_float_3;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_readchoicegroup_0916f0(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 2800) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_4 = 0x1778u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_allocatecandidatebuffer_000240(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4)));
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_address_Battle_00c820);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 2864) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = (incoming_value_2 + 0x34u);
    const unsigned computed_value_9 = (incoming_value_2 + 0xa00u);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 8));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 12));
    const BattleLiveReturn4_0 result = {computed_value_9, computed_value_10, computed_value_11, computed_value_8};
    return result;
}

// CRO file offsets 0xd16c-0xd194. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_00d16c_00d190_3_volatile_registers(unsigned incoming_value_0, VfpWindowFrame28 &frame)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = 0x187cu;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0x0u;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), computed_value_1) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = (computed_value_1 + 0x1400u);
    const unsigned computed_value_4 = (computed_value_3 + 0x3bcu);
    const unsigned computed_value_5 = computed_value_4;
    cro_target_Battle_start_0ab65c(reinterpret_cast<void *>(computed_value_4));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_5};
    return result;
}

// CRO file offsets 0xeb08-0xeb28. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_00eb08_00eb24_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1400u);
    const unsigned computed_value_2 = (incoming_value_1 + 0x1800u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 16);
    const unsigned computed_value_4 = (incoming_value_1 + 0x1800u);
    window_field<float>(&scratch, 8) = computed_value_3;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_2);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_1, computed_value_2, computed_value_4};
    return result;
}

// CRO file offsets 0xeb30-0xeb80. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_00eb30_00eb7c_2_fields_scalar(unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x38cu);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 + 0x1cu);
    const unsigned computed_value_2 = (incoming_value_3 + 0x89u);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 16) = incoming_value_5;
    window_field<unsigned>(&scratch, 20) = computed_value_0;
    window_field<unsigned>(&scratch, 24) = computed_value_1;
    window_field<unsigned>(&scratch, 28) = computed_value_2;
    const unsigned computed_value_3 = (incoming_value_6 + 0x1800u);
    const unsigned computed_value_4 = (incoming_value_6 + 0x1800u);
    const unsigned computed_value_5 = (computed_value_3 + 0x88u);
    const unsigned computed_value_6 = (computed_value_4 + 0x14u);
    window_field<unsigned>(&scratch, 36) = computed_value_5;
    window_field<unsigned>(&scratch, 40) = computed_value_6;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 0));
    const unsigned computed_value_8 = (incoming_value_6 + 0x1880u);
    const unsigned computed_value_9 = incoming_value_8;
    window_field<unsigned>(&scratch, 44) = computed_value_7;
    window_field<unsigned>(&scratch, 48) = computed_value_8;
    const unsigned computed_value_10 = 0x44u;
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_10), reinterpret_cast<void *>(computed_value_9)));
    frame=scratch;
    return computed_value_11;
}

// CRO file offsets 0xeb48-0xeb78. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_00eb48_00eb74_2_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_4, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    const unsigned computed_value_0 = (incoming_value_5 + 0x1800u);
    const unsigned computed_value_1 = (incoming_value_5 + 0x1800u);
    const unsigned computed_value_2 = (computed_value_0 + 0x88u);
    const unsigned computed_value_3 = (computed_value_1 + 0x14u);
    window_field<unsigned>(&scratch, 36) = computed_value_2;
    window_field<unsigned>(&scratch, 40) = computed_value_3;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0));
    const unsigned computed_value_5 = (incoming_value_5 + 0x1880u);
    const unsigned computed_value_6 = incoming_value_7;
    window_field<unsigned>(&scratch, 44) = computed_value_4;
    window_field<unsigned>(&scratch, 48) = computed_value_5;
    frame=scratch;
    return computed_value_6;
}

// CRO file offsets 0xf1e0-0xf210. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_00f1e0_00f20c_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x300u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 14));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 118) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 120) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 18));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 122) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2692));
    const unsigned computed_value_5 = (computed_value_4 & ~0xbbu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2694) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2693) = static_cast<unsigned char>(incoming_value_4);
    return computed_value_2;
}

// CRO file offsets 0xf1d8-0xf228. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_00f1d8_00f224_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 716));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2604) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0x300u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 14));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 118) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 120) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 18));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 122) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2692));
    const unsigned computed_value_6 = (computed_value_5 & ~0xbbu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned char>(computed_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2694) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2693) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2695) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2690) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2684) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2685) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 764));
    const BattleLiveReturn2_0 result = {computed_value_7, computed_value_3};
    return result;
}

// CRO file offsets 0xf2d8-0xf328. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_00f2d8_00f324_3_volatile_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2620));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_bind_0899fc(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3244) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3245) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_4 = (incoming_value_0 + 0x9e0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 992) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_5 = (computed_value_3 + 0x3e0u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_5), 6) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_5), 8) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_5), 10) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_5), 12) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_5), 14) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_5), 16) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_5), 18) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_5), 20) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_5), 22) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_5), 24) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_5), 4) = static_cast<unsigned short>(incoming_value_1);
    return computed_value_4;
}

// CRO file offsets 0xfe78-0xfe8c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_00fe78_00fe88_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 103));
    const unsigned computed_value_1 = (computed_value_0 == 0x1u) ? ((incoming_value_1 + 0x800u)) : (incoming_value_2);
    const unsigned computed_value_2 = (computed_value_0 == 0x1u) ? (0x0u) : (incoming_value_3);
    const unsigned computed_value_3 = (computed_value_0 == 0x1u) ? ((computed_value_1 + 0x384u)) : (computed_value_1);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x10ff0-0x11008. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_010ff0_011004_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_011058);
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_0 << 3));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    const unsigned computed_value_3 = ((computed_value_2 & 0x1u) == 0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0))) : (incoming_value_1);
    const unsigned computed_value_4 = (incoming_value_2 + static_cast<unsigned>(static_cast<int>(computed_value_2) >> 1));
    const BattleLiveReturn3_0 result = {computed_value_4, computed_value_1, computed_value_3};
    return result;
}

// CRO file offsets 0x1165c-0x1167c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_01165c_011678_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3228) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_1 = (computed_value_0 + 0x300u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 196));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 160) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 14));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 162) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 16));
    const BattleLiveReturn3_0 result = {computed_value_1, computed_value_0, computed_value_4};
    return result;
}

// CRO file offsets 0x116fc-0x1172c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_0116fc_011728_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 160));
    const unsigned computed_value_2 = 0x3c4u;
    const unsigned computed_value_3 = 0x4u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), computed_value_0) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3228));
    const unsigned computed_value_5 = (incoming_value_0 + 0xa00u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 984) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2528) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3241));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2692));
    const BattleLiveReturn4_0 result = {computed_value_8, computed_value_5, computed_value_3, computed_value_7};
    return result;
}

// CRO file offsets 0x14664-0x146b4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_014664_0146b0_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, VfpWindowFrame6c &frame)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x10u);
    const unsigned computed_value_1 = (computed_value_0 | incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_3 = (computed_value_2 << 0x10u);
    const unsigned computed_value_4 = (computed_value_1 & ~0xff0000u);
    const unsigned computed_value_5 = (computed_value_3 & 0xff0000u);
    const unsigned computed_value_6 = (computed_value_5 | computed_value_4);
    const unsigned computed_value_7 = 0x46u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_6);
    cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_7));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_11 = (incoming_value_3 + 0x1c00u);
    const unsigned computed_value_12 = (incoming_value_3 + 0x1800u);
    const unsigned computed_value_13 = (computed_value_11 + 0xc4u);
    const unsigned computed_value_14 = (computed_value_12 + 0x29cu);
    const unsigned computed_value_15 = (incoming_value_3 + 0x1000u);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_13, computed_value_14, computed_value_15};
    return result;
}

// CRO file offsets 0x15534-0x15584. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_015534_015580_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = 0x3u;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned char>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 9));
    const unsigned computed_value_4 = 0x4u;
    const unsigned computed_value_5 = incoming_value_1;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4), static_cast<unsigned char>(computed_value_3));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 7));
    const unsigned computed_value_7 = 0x5u;
    const unsigned computed_value_8 = incoming_value_1;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned char>(computed_value_6));
    const unsigned computed_value_9 = incoming_value_1;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 25));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 6));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_12, computed_value_13};
    return result;
}

// CRO file offsets 0x159a0-0x159c0. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_0159a0_0159bc_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 574));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_3 = computed_value_0;
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x15ca0-0x15cf0. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_field_return_at_015ca0_015cec_3_volatile_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xccu);
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2));
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 18));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_6 = (computed_value_5 != 0x0u) ? (0x1u) : (computed_value_5);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = computed_value_0;
    cro_target_Battle_resetwork_084424(reinterpret_cast<void *>(computed_value_7));
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_8 = computed_value_4;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 25));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = 0x2u;
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_11, computed_value_10, computed_value_3, computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x15e90-0x15ec0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_015e90_015ebc_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3692));
    const unsigned computed_value_4 = computed_value_1;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 25));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_slotgroup_08926c(static_cast<unsigned>(computed_value_5)));
    window_field<unsigned char>(&scratch, 16) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_7, computed_value_8, computed_value_1};
    return result;
}

// CRO file offsets 0x18e50-0x18e6c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_018e50_018e68_3_volatile_scalar(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_1 = (incoming_value_3 + 0x1u);
    const unsigned computed_value_2 = (computed_value_0 & 0xfu);
    if (((incoming_value_0 == incoming_value_1) && (computed_value_2 == incoming_value_4))) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 19) = static_cast<unsigned char>(incoming_value_5);
    return computed_value_1;
}

// CRO file offsets 0x1c2ac-0x1c2d4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_01c2ac_01c2d0_2_fields_registers(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 | 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 164));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    window_field<unsigned>(&scratch, 0) = computed_value_2;
    window_field<unsigned>(&scratch, 4) = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 3528));
    const unsigned computed_value_4 = (incoming_value_5 + 0x5u);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), computed_value_4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_7 = incoming_value_4;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_6, computed_value_7, computed_value_5};
    return result;
}

// CRO file offsets 0x1cb28-0x1cb3c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_01cb28_01cb38_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x60u);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_recordgroup_085fd0(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 3528));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0));
    const BattleLiveReturn3_0 result = {computed_value_1, computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x1cc30-0x1cc44. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_01cc30_01cc40_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_1 = (computed_value_0 != 0x8u) ? ((incoming_value_0 << 0x16u)) : (incoming_value_1);
    const unsigned computed_value_2 = 0x8u;
    const BattleLiveReturn3_0 result = {computed_value_2, computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x1d10c-0x1d124. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_field_return_at_01d10c_01d120_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - 0x0u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = computed_value_4;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    frame=scratch;
    const BattleLiveReturn6_0 result = {computed_value_6, computed_value_0, computed_value_1, computed_value_2, computed_value_5, computed_value_3};
    return result;
}

// CRO file offsets 0x1d7c8-0x1d7f8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_01d7c8_01d7f4_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_2 = (incoming_value_2 & 0xffu);
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_party_08ebd8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_3)));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_6 = computed_value_1;
    const unsigned computed_value_7 = incoming_value_3;
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_resolvechoiceindex_08d86c(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6)));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_9, computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x1d7c8-0x1d818. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_field_return_at_01d7c8_01d814_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_2 = (incoming_value_2 & 0xffu);
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_party_08ebd8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_3)));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_6 = computed_value_1;
    const unsigned computed_value_7 = incoming_value_3;
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_resolvechoiceindex_08d86c(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6)));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_10 = computed_value_2;
    const unsigned computed_value_11 = incoming_value_3;
    const unsigned computed_value_12 = static_cast<unsigned>(cro_target_Battle_resolvechoiceindex_08d86c(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10)));
    const unsigned computed_value_13 = computed_value_12;
    const unsigned computed_value_14 = computed_value_12;
    const unsigned computed_value_15 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_17 = (computed_value_15 + 0x60u);
    frame=scratch;
    const BattleLiveReturn6_0 result = {computed_value_17, computed_value_16, computed_value_14, computed_value_13, computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x1d7c8-0x1d818. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_field_return_at_01d7c8_01d814_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_2 = (incoming_value_2 & 0xffu);
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_party_08ebd8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_3)));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_6 = computed_value_1;
    const unsigned computed_value_7 = incoming_value_3;
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_resolvechoiceindex_08d86c(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6)));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_10 = computed_value_2;
    const unsigned computed_value_11 = incoming_value_3;
    const unsigned computed_value_12 = static_cast<unsigned>(cro_target_Battle_resolvechoiceindex_08d86c(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10)));
    const unsigned computed_value_13 = computed_value_12;
    const unsigned computed_value_14 = computed_value_12;
    const unsigned computed_value_15 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_17 = (computed_value_15 + 0x60u);
    frame=scratch;
    const BattleLiveReturn6_0 result = {computed_value_17, computed_value_16, computed_value_14, computed_value_13, computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x21ea4-0x21ed4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_021ea4_021ed0_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 6));
    const unsigned computed_value_3 = computed_value_0;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_4 = computed_value_1;
    const unsigned computed_value_5 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = 0xfu;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = computed_value_2;
    const BattleLiveReturn2_0 result = {computed_value_8, computed_value_3};
    return result;
}

// CRO file offsets 0x23398-0x233b8. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_023398_0233b4_2_fields_scalar(unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned short>(&scratch, 64) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(&scratch, 68) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 69) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(&scratch, 70) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned short>(&scratch, 66) = static_cast<unsigned short>(incoming_value_4);
    window_field<unsigned char>(&scratch, 71) = static_cast<unsigned char>(incoming_value_5);
    frame=scratch;
    return computed_value_0;
}

// CRO file offsets 0x28314-0x28364. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_028314_028360_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_3)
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
    const BattleLiveReturn2_0 result = {computed_value_9, computed_value_10};
    return result;
}

// CRO file offsets 0x28f2c-0x28f3c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_028f2c_028f38_2_fields_registers(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 - incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_0 == incoming_value_1) ? (incoming_value_3) : (computed_value_1);
    if (incoming_value_0 == incoming_value_1) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 180) = static_cast<unsigned>(incoming_value_3);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_0};
    return result;
}

// CRO file offsets 0x296cc-0x296f8. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_field_return_at_0296cc_0296f4_2_fields_aggregate(unsigned incoming_value_0, VfpWindowFrame44 &frame)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 216));
    cro_target_Battle_prepare_000570(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_029880);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_6 = 0x10u;
    const unsigned computed_value_7 = 0x4u;
    window_field<unsigned>(&scratch, 56) = computed_value_4;
    window_field<unsigned>(&scratch, 60) = computed_value_5;
    const unsigned computed_value_8 = 0x1000u;
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_2, computed_value_3, computed_value_6, computed_value_7, computed_value_8};
    return result;
}

// CRO file offsets 0x29d4c-0x29d7c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_029d4c_029d78_3_volatile_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_2 = (computed_value_0 - 0x1eu);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 240));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 2));
    const unsigned computed_value_5 = (computed_value_3 + 0xbcu);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_resolveanimation_07b390(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_9 = (computed_value_8 != 0xau) ? ((computed_value_8 + 0x8u)) : (incoming_value_3);
    const unsigned computed_value_10 = (computed_value_8 == 0xau) ? (0x0u) : (computed_value_9);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_10, computed_value_3};
    return result;
}

// CRO file offsets 0x2b584-0x2b5a4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_02b584_02b5a0_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame24 &frame)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xe8u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 244));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 248));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_4;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_5, computed_value_6};
    return result;
}

// CRO file offsets 0x2cd00-0x2cd20. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_02cd00_02cd1c_2_fields_registers(unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_5, VfpWindowFrame1c &frame)
{
    VfpWindowFrame1c scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3648) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_07a8bc(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_3), static_cast<uint32_t>(incoming_value_4)));
    const unsigned computed_value_3 = (computed_value_2 ^ 0x1u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_5 = incoming_value_5;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_4, computed_value_5, computed_value_3};
    return result;
}

// CRO file offsets 0x3189c-0x318cc. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_field_return_at_03189c_0318c8_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame9c &frame)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_1 = (incoming_value_2 + 0x190000u);
    const unsigned computed_value_2 = (incoming_value_3 + 0x20000u);
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = 0x40000u;
    const unsigned computed_value_5 = ~0x1u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_heapcreate_000270(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_5), static_cast<unsigned>(computed_value_4), static_cast<int>(computed_value_3), static_cast<int>(incoming_value_0), reinterpret_cast<const char *>(window_field<unsigned>(&scratch, 4))));
    const unsigned computed_value_7 = (incoming_value_1 + (incoming_value_4 << 2));
    const unsigned computed_value_8 = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 48) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_9 = 0x2cu;
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_9, computed_value_8, computed_value_1, computed_value_2, computed_value_7};
    return result;
}

// CRO file offsets 0x31a40-0x31a70. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_field_return_at_031a40_031a6c_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, VfpWindowFrame9c &frame)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_1 = (incoming_value_2 + 0x130000u);
    const unsigned computed_value_2 = (incoming_value_3 + 0x30000u);
    const unsigned computed_value_3 = (incoming_value_4 + 0x60000u);
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = 0x40000u;
    const unsigned computed_value_6 = ~0x1u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_heapcreate_000270(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<int>(computed_value_4), static_cast<int>(incoming_value_0), reinterpret_cast<const char *>(window_field<unsigned>(&scratch, 4))));
    const unsigned computed_value_8 = (incoming_value_1 + (incoming_value_5 << 2));
    const unsigned computed_value_9 = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 48) = static_cast<unsigned>(computed_value_7);
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_9, computed_value_1, computed_value_2, computed_value_8, computed_value_3};
    return result;
}

// CRO file offsets 0x32f28-0x32f48. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_field_return_at_032f28_032f44_3_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame20 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0, float incoming_float_2)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_0);
    const float computed_value_1 = window_field<float>(&scratch, 20);
    const float computed_value_2 = window_field<float>(&scratch, 16);
    const float computed_value_3 = incoming_float_2 * computed_value_1;
    const float computed_value_4 = incoming_float_2 * computed_value_2;
    frame=scratch;
    const BattleLiveReturn0_4 result = {computed_value_1, computed_value_2, computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x32f40-0x32f90. Return the actual live typed values.
extern "C" BattleLiveReturn2_6 battle_field_return_at_032f40_032f8c_3_volatile_aggregate(unsigned, unsigned incoming_value_0, VfpWindowFrame20 &frame, float incoming_float_4, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_3, float incoming_float_7, float incoming_float_5, float incoming_float_8, float incoming_float_9, float incoming_float_2, float incoming_float_0)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_1 = incoming_float_3 - incoming_float_2 * incoming_float_1;
    const float computed_value_3 = incoming_float_5 * incoming_float_6;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<float *>(incoming_value_0), computed_value_3);
    const float computed_value_4 = window_field<float>(&scratch, 20);
    const float computed_value_5 = window_field<float>(&scratch, 16);
    const unsigned computed_value_6 = 0x0u;
    const float computed_value_7 = incoming_float_2 * computed_value_4;
    const float computed_value_8 = incoming_float_2 * computed_value_5;
    const unsigned computed_value_9 = 0xb4u;
    const float computed_value_10 = computed_value_7 - computed_value_1 * computed_value_5;
    const float computed_value_11 = computed_value_8 + computed_value_1 * computed_value_4;
    const float computed_value_12 = -1.0f;
    const float computed_value_13 = incoming_float_7 * computed_value_12;
    const float computed_value_14 = incoming_float_8 * computed_value_12;
    const float computed_value_15 = incoming_float_9 * computed_value_12;
    const float computed_value_17 = computed_value_10 * computed_value_12;
    frame=scratch;
    const BattleLiveReturn2_6 result = {computed_value_6, computed_value_9, computed_value_12, computed_value_11, computed_value_14, computed_value_15, computed_value_13, computed_value_17};
    return result;
}

// CRO file offsets 0x33064-0x3307c. Return the actual live typed values.
extern "C" BattleLiveReturn0_2 battle_field_return_at_033064_033078_2_fields_aggregate(float, float incoming_float_0, float incoming_float_1)
{
    const float computed_value_0 = 45.0f;
    const float computed_value_1 = incoming_float_0 * incoming_float_1;
    const float computed_value_2 = -45.0f;
    const float computed_value_3 = (computed_value_1 >= computed_value_0) ? (computed_value_0) : (computed_value_1);
    const BattleLiveReturn0_2 result = {computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x33210-0x33260. Return the actual live typed values.
extern "C" BattleLiveReturn0_3 battle_field_return_at_033210_03325c_2_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame20 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_0, float incoming_float_1)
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
    const float computed_value_13 = computed_value_10 * incoming_float_0;
    const float computed_value_14 = computed_value_11 - incoming_float_4 * computed_value_6;
    const float computed_value_15 = computed_value_13 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), computed_value_15);
    frame=scratch;
    const BattleLiveReturn0_3 result = {computed_value_12, computed_value_14, computed_value_8};
    return result;
}

// CRO file offsets 0x33224-0x33274. Return the actual live typed values.
extern "C" BattleLiveReturn0_6 battle_field_return_at_033224_033270_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame20 &frame, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_6, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_1)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_0);
    const float computed_value_1 = window_float_from_bits(incoming_value_2);
    const float computed_value_2 = window_field<float>(&scratch, 0);
    const float computed_value_3 = window_field<float>(&scratch, 4);
    const float computed_value_4 = incoming_float_2;
    const float computed_value_5 = incoming_float_3 * computed_value_2;
    const float computed_value_6 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_1)));
    const float computed_value_7 = incoming_float_3 * computed_value_3;
    const float computed_value_8 = computed_value_5 + incoming_float_4 * computed_value_3;
    const float computed_value_9 = computed_value_6 * incoming_float_5;
    const float computed_value_10 = computed_value_7 - incoming_float_4 * computed_value_2;
    const float computed_value_11 = computed_value_9 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), computed_value_11);
    const float computed_value_12 = window_field<float>(&scratch, 8);
    const float computed_value_13 = window_field<float>(&scratch, 12);
    const float computed_value_14 = incoming_float_6 * computed_value_12;
    const float computed_value_15 = incoming_float_6 * computed_value_13;
    const float computed_value_16 = computed_value_14 + computed_value_4 * computed_value_13;
    frame=scratch;
    const BattleLiveReturn0_6 result = {computed_value_12, computed_value_16, computed_value_8, computed_value_15, computed_value_10, computed_value_4};
    return result;
}

// CRO file offsets 0x34b70-0x34b84. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_034b70_034b80_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x300u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 16));
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x363b8-0x363d8. Return the actual live typed values.
extern "C" BattleLiveReturn1_2 battle_field_return_at_0363b8_0363d4_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x0u);
    const float computed_value_1 = 125.0f;
    const unsigned computed_value_2 = (incoming_value_0 + 0x1cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_float_1;
    const float computed_value_3 = 155.0f;
    const float computed_value_4 = 110.0f;
    const BattleLiveReturn1_2 result = {computed_value_2, computed_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0x363f8-0x36448. Return the actual live typed values.
extern "C" BattleLiveReturn2_1 battle_field_return_at_0363f8_036444_2_fields_aggregate(unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_5)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_1;
    const unsigned computed_value_0 = (incoming_value_1 + 0x30u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x3cu);
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_float_4;
    const unsigned computed_value_2 = (incoming_value_1 + 0x54u);
    const float computed_value_3 = 256.0f;
    const float computed_value_4 = 106.0f;
    const float computed_value_5 = 465.0f;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_address_Battle_036700);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 8) = computed_value_5;
    const float computed_value_7 = 470.0f;
    const float computed_value_8 = 276.0f;
    const float computed_value_9 = 102.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 68) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_9;
    const float computed_value_10 = 150.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 72) = incoming_float_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 76) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 80) = computed_value_7;
    const float computed_value_11 = 240.0f;
    const BattleLiveReturn2_1 result = {computed_value_6, computed_value_2, computed_value_11};
    return result;
}

// CRO file offsets 0x36b48-0x36b68. Return the actual live typed values.
extern "C" BattleLiveReturn2_5 battle_field_return_at_036b48_036b64_2_fields_aggregate(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, float incoming_float_4, float incoming_float_2, float incoming_float_3, float incoming_float_5, float incoming_float_0, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const unsigned computed_value_1 = incoming_value_0;
    const float computed_value_2 = incoming_float_2 + incoming_float_3;
    const float computed_value_3 = incoming_float_4 + incoming_float_5;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_getsceneorigin_076a20(reinterpret_cast<void *>(computed_value_1)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 0);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 8);
    const BattleLiveReturn2_5 result = {computed_value_4, computed_value_5, computed_value_7, computed_value_6, computed_value_2, computed_value_3, computed_value_0};
    return result;
}

// CRO file offsets 0x398e8-0x398f0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0398e8_0398ec_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (0x4u - incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + incoming_value_0);
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_0};
    return result;
}

// CRO file offsets 0x3a100-0x3a110. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_03a100_03a10c_2_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 648));
    const unsigned computed_value_1 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 652));
    const BattleLiveReturn3_0 result = {computed_value_2, computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x3a6f0-0x3a72c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_03a6f0_03a728_2_fields_scalar(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_position_079be8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1), reinterpret_cast<Vector *>(incoming_value_2), reinterpret_cast<int *>(incoming_value_3));
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_4), 0);
    const float computed_value_2 = window_field<float>(&scratch, 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_4), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_4), 8);
    const float computed_value_5 = computed_value_1 + computed_value_2;
    const unsigned computed_value_6 = (incoming_value_5 + 0x1u);
    window_field<float>(reinterpret_cast<void *>(incoming_value_4), 0) = computed_value_5;
    const float computed_value_7 = window_field<float>(&scratch, 4);
    const float computed_value_8 = computed_value_3 + computed_value_7;
    window_field<float>(reinterpret_cast<void *>(incoming_value_4), 4) = computed_value_8;
    const float computed_value_9 = window_field<float>(&scratch, 8);
    const float computed_value_10 = computed_value_4 + computed_value_9;
    window_field<float>(reinterpret_cast<void *>(incoming_value_4), 8) = computed_value_10;
    frame=scratch;
    return computed_value_6;
}

// CRO file offsets 0x3aa14-0x3aa34. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_03aa14_03aa30_2_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_03ab18);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0xef8u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    if (computed_value_3 != computed_value_2) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 288));
    const BattleLiveReturn3_0 result = {computed_value_5, computed_value_3, computed_value_1};
    return result;
}
