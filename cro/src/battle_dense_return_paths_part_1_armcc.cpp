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

struct BackgroundArguments;
struct ResolveActor;
struct ResolveMove;
struct ResolveState;
extern "C" Byte * cro_target_Battle_initializeviewresult_049e30(Byte *);
extern "C" Byte * cro_target_Battle_initializeviewtail_0474a4(Byte *);
extern "C" int cro_target_Battle_animationduration_046980(void *, signed char);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_words_041050(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_divideunsigned_0001a8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_randomrange_082c00(unsigned);
extern "C" unsigned cro_target_Battle_readmove_000198(void *, Byte);
extern "C" unsigned cro_target_Battle_recordgroup_085fd0(void *, unsigned);
extern "C" unsigned cro_target_Battle_resolveanimation_07b390(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_subdamage_01db40(ResolveState *, ResolveActor *, ResolveActor *, unsigned, unsigned, unsigned, const ResolveMove *);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_allocatecandidatebuffer_000240(void *, unsigned);
extern "C" void * cro_target_Battle_partymember_0002f0(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_readchoicegroup_0916f0(void *, unsigned);
extern "C" void cro_target_Battle_attachactor_000800(void *, void *, int);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_initializebackground_000840(void *, const BackgroundArguments *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_resolveformation_0885e4(void *, unsigned, Byte *, Byte *);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_select_087890(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setqueryargument_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_setweather_08b5d0(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_two_08c490(void *, const unsigned *);
extern "C" unsigned char cro_address_Battle_00c820[];
extern "C" unsigned char cro_address_Battle_0324ec[];
extern "C" unsigned char cro_address_Battle_032e1c[];
extern "C" unsigned char cro_address_Battle_032e24[];
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame9c { unsigned words[39]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn0_8 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; };
struct BattleLiveReturn0_7 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; };

// CRO file offsets 0x22bc-0x22d0. Return the actual live typed values.

// CRO file offsets 0xc520-0xc590. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_dense_return_at_00c520_00c58c_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2707) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = (incoming_value_1 + 0xb00u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2804) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_1 = (incoming_value_1 + 0xa00u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_5;
    const unsigned computed_value_2 = (incoming_value_1 + 0x74u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 124) = static_cast<unsigned short>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2808) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3032) = static_cast<unsigned>(incoming_value_4);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 112) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 80) = incoming_float_1;
    const unsigned computed_value_3 = incoming_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_3;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_readchoicegroup_0916f0(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2800) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_7 = 0x1778u;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_allocatecandidatebuffer_000240(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_7)));
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_address_Battle_00c820);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2864) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_11 = (incoming_value_1 + 0x34u);
    const unsigned computed_value_12 = (incoming_value_1 + 0xa00u);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12));
    const BattleLiveReturn5_0 result = {computed_value_12, computed_value_13, computed_value_14, computed_value_11, computed_value_1};
    return result;
}

// CRO file offsets 0xeb40-0xeb78. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_00eb40_00eb74_1_volatile_scalar(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x89u);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = computed_value_0;
    const unsigned computed_value_1 = (incoming_value_6 + 0x1800u);
    const unsigned computed_value_2 = (incoming_value_6 + 0x1800u);
    const unsigned computed_value_3 = (computed_value_1 + 0x88u);
    const unsigned computed_value_4 = (computed_value_2 + 0x14u);
    window_field<volatile unsigned>(&scratch, 36) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_4;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 0));
    const unsigned computed_value_6 = (incoming_value_6 + 0x1880u);
    const unsigned computed_value_7 = incoming_value_8;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 48) = computed_value_6;
    frame=scratch;
    return computed_value_7;
}

// CRO file offsets 0xf1bc-0xf22c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_00f1bc_00f228_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = 0x6u;
    const unsigned computed_value_1 = (incoming_value_0 + 0xa00u);
    const unsigned computed_value_2 = 0x7u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 973) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 1));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2660) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 716));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2604) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = (computed_value_3 + 0x300u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 14));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 118) = static_cast<unsigned short>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 120) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 18));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 122) = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2692));
    const unsigned computed_value_11 = (computed_value_10 & ~0xbbu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned char>(computed_value_11);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2694) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2693) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2695) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2690) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2684) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2685) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 764));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const BattleLiveReturn4_0 result = {computed_value_12, computed_value_1, computed_value_8, computed_value_13};
    return result;
}

// CRO file offsets 0x1012c-0x1019c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_01012c_010198_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x158u);
    const unsigned computed_value_1 = (incoming_value_1 + 0xac0u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28) = computed_value_9;
    const unsigned computed_value_10 = (incoming_value_0 + 0x178u);
    const unsigned computed_value_11 = (incoming_value_1 + 0xae0u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_12;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_13;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8) = computed_value_14;
    const unsigned computed_value_15 = (incoming_value_0 + 0x158u);
    const unsigned computed_value_16 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 8);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 12);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 16);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 20);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 24);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 28);
    const unsigned computed_value_25 = (computed_value_16 + 0x30cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2796) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_26 = (incoming_value_1 + 0xaf0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 0) = computed_value_18;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 4) = computed_value_19;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 8) = computed_value_20;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 12) = computed_value_21;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 16) = computed_value_22;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 20) = computed_value_23;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 24) = computed_value_24;
    const unsigned computed_value_27 = (incoming_value_0 + 0x178u);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 0);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 4);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 0) = computed_value_28;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 4) = computed_value_29;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 8) = computed_value_30;
    const unsigned computed_value_31 = (incoming_value_0 + 0x158u);
    const unsigned computed_value_32 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 0);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 4);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 8);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 12);
    const unsigned computed_value_37 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 16);
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 20);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 24);
    const unsigned computed_value_40 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 28);
    const unsigned computed_value_41 = (computed_value_32 + 0x338u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2840) = static_cast<unsigned>(computed_value_33);
    const unsigned computed_value_42 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_43 = (computed_value_42 + 0x31cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 0) = computed_value_34;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 4) = computed_value_35;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 8) = computed_value_36;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 12) = computed_value_37;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 16) = computed_value_38;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 20) = computed_value_39;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 24) = computed_value_40;
    const unsigned computed_value_44 = (incoming_value_0 + 0x178u);
    const unsigned computed_value_45 = (incoming_value_1 + 0x800u);
    const BattleLiveReturn3_0 result = {computed_value_41, computed_value_44, computed_value_45};
    return result;
}

// CRO file offsets 0x15f3c-0x15fac. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_dense_return_at_015f3c_015fa8_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 16));
    const unsigned computed_value_2 = (computed_value_1 + incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 3688));
    const unsigned computed_value_4 = (computed_value_2 + 0xe68u);
    const unsigned computed_value_5 = (computed_value_3 < 0xffu) ? ((computed_value_3 + 0x1u)) : (computed_value_3);
    if (computed_value_3 < 0xffu) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_7 = computed_value_0;
    cro_target_Battle_resolveformation_0885e4(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_7), reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44)));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 16));
    const unsigned computed_value_9 = 0x1u;
    const unsigned computed_value_10 = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 44));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_13 = computed_value_11;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_14 = incoming_value_3;
    const unsigned computed_value_15 = incoming_value_1;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_14));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12));
    const unsigned computed_value_17 = 0x53u;
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_19 = window_field<unsigned>(&scratch, 12);
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_10};
    return result;
}

// CRO file offsets 0x17e10-0x17e24. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_017e10_017e20_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x1u);
    const unsigned computed_value_1 = (incoming_value_0 << 0x9u);
    const unsigned computed_value_2 = (incoming_value_0 << 0x19u);
    const unsigned computed_value_3 = (computed_value_0 >> 0x18u);
    const unsigned computed_value_4 = (incoming_value_1 + 0x1c00u);
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_3, computed_value_1, computed_value_4};
    return result;
}

// CRO file offsets 0x19420-0x19444. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_019420_019440_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0xcu);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_divideunsigned_0001a8(static_cast<unsigned>(computed_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 3649));
    const unsigned computed_value_3 = (computed_value_1 << 0x7u);
    const unsigned computed_value_4 = (static_cast<int>(computed_value_3) >> 0xcu);
    const unsigned computed_value_5 = ((computed_value_2 << 4) - computed_value_2);
    const unsigned computed_value_6 = (computed_value_4 + (computed_value_5 << 1));
    const unsigned computed_value_7 = 0x100u;
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_randomrange_082c00(static_cast<unsigned>(computed_value_7)));
    const BattleLiveReturn2_0 result = {computed_value_8, computed_value_6};
    return result;
}

// CRO file offsets 0x1a5f8-0x1a61c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_01a5f8_01a618_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 18));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned>(&scratch, 0) = computed_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = incoming_value_4;
    const unsigned computed_value_5 = 0x46u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_5, computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x1a5f8-0x1a668. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_01a5f8_01a664_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 18));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned>(&scratch, 0) = computed_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = incoming_value_4;
    const unsigned computed_value_5 = 0x46u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_9)));
    const unsigned computed_value_11 = computed_value_10;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_12 = incoming_value_5;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_12), 25));
    const unsigned computed_value_14 = computed_value_13;
    const unsigned computed_value_15 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_14));
    const unsigned computed_value_16 = 0xb4u;
    const unsigned computed_value_17 = incoming_value_1;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_16));
    frame=scratch;
    return computed_value_11;
}

// CRO file offsets 0x1dc18-0x1dc3c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_01dc18_01dc38_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x60u);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_recordgroup_085fd0(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1)));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x426u;
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 25));
    const unsigned computed_value_5 = computed_value_4;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 12));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_6, computed_value_5, computed_value_2};
    return result;
}

// CRO file offsets 0x1e624-0x1e65c. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_dense_return_at_01e624_01e658_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = (incoming_value_0 + 0x8u);
    const unsigned computed_value_4 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_5 = computed_value_1;
    const unsigned computed_value_6 = (computed_value_2 << 0x13u);
    const unsigned computed_value_7 = computed_value_0;
    const unsigned computed_value_8 = (computed_value_6 >> 0x1bu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8));
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_words_041050(static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_7), static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_11 = computed_value_3;
    cro_target_Battle_two_08c490(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<const unsigned *>(computed_value_11));
    const BattleLiveReturn5_0 result = {computed_value_3, computed_value_4, computed_value_1, computed_value_0, computed_value_8};
    return result;
}

// CRO file offsets 0x20ccc-0x20d34. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_020ccc_020d30_1_volatile_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2)
{
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_0 = incoming_value_2;
    const unsigned computed_value_1 = 0x25u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = 0x47u;
    cro_target_Battle_setqueryargument_085a98(static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_4 = 0x54u;
    const unsigned computed_value_5 = static_cast<unsigned>(static_cast<signed char>(incoming_value_3));
    cro_target_Battle_setqueryargument_085a98(static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_6 = 0xb8u;
    const unsigned computed_value_7 = incoming_value_4;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = 0x47u;
    cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_11 = 0x54u;
    const unsigned computed_value_12 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_11)));
    const unsigned computed_value_13 = (computed_value_12 != 0x0u) ? (0x1u) : (incoming_value_2);
    const unsigned computed_value_14 = (computed_value_12 == 0x0u) ? (0x0u) : (computed_value_13);
    cro_target_Battle_eventend_0861c4();
    return computed_value_14;
}

// CRO file offsets 0x219e8-0x21a20. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_dense_return_at_0219e8_021a1c_1_volatile_aggregate(unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame28 &frame)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_4 = (computed_value_0 << 0x13u);
    const unsigned computed_value_5 = computed_value_2;
    const unsigned computed_value_6 = (computed_value_4 >> 0x1bu);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_8 = computed_value_3;
    const unsigned computed_value_9 = computed_value_1;
    cro_target_Battle_setweather_08b5d0(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_11 = computed_value_2;
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_10, computed_value_11, computed_value_6, computed_value_3, computed_value_1};
    return result;
}

// CRO file offsets 0x21bf8-0x21c1c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_021bf8_021c18_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame24 &frame)
{
    VfpWindowFrame24 scratch=frame;
    window_field<unsigned>(&scratch, 24) = incoming_value_0;
    window_field<unsigned>(&scratch, 28) = incoming_value_1;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_3 = (computed_value_0 << 0x13u);
    const unsigned computed_value_4 = (computed_value_3 >> 0x1bu);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x2u;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_6, computed_value_5, computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x22f28-0x22f60. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_dense_return_at_022f28_022f5c_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 35));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 30));
    window_field<unsigned>(&scratch, 0) = computed_value_3;
    window_field<unsigned>(&scratch, 4) = computed_value_2;
    window_field<unsigned>(&scratch, 8) = incoming_value_2;
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_7 = incoming_value_4;
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_subdamage_01db40(reinterpret_cast<ResolveState *>(computed_value_7), reinterpret_cast<ResolveActor *>(computed_value_4), reinterpret_cast<ResolveActor *>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ResolveMove *>(window_field<unsigned>(&scratch, 8))));
    const unsigned computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_12 = 0x1u;
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_10, computed_value_11, computed_value_12, computed_value_9, computed_value_1};
    return result;
}

// CRO file offsets 0x2653c-0x26588. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_02653c_026584_1_volatile_registers(unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, float incoming_float_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_initializeviewresult_049e30(reinterpret_cast<Byte *>(incoming_value_0)));
    const unsigned computed_value_1 = (computed_value_0 + 0x380u);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_initializeviewtail_0474a4(reinterpret_cast<Byte *>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 - 0x2400u);
    const unsigned computed_value_4 = (computed_value_3 - 0xc4u);
    const unsigned computed_value_5 = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = incoming_value_1;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 3644) = static_cast<unsigned char>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned char>(incoming_value_4);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_4), 12) = incoming_float_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_6 = (computed_value_5 + 0x148u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 28) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = incoming_value_5;
    const unsigned computed_value_8 = 0xc4u;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7)));
    const BattleLiveReturn2_0 result = {computed_value_9, computed_value_4};
    return result;
}

// CRO file offsets 0x279ec-0x27a10. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_0279ec_027a0c_1_volatile_registers(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_partymember_0002f0(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_partymember_0002f0(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_6);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_3};
    return result;
}

// CRO file offsets 0x2830c-0x2837c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_02830c_028378_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x170u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x170u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 410));
    const unsigned computed_value_3 = 0x1b4u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 410) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 411));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 411) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 415));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 415) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 419));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 419) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 423));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 423) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 427));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 427) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 431));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 431) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), incoming_value_0));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), incoming_value_1) = static_cast<unsigned short>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 438));
    const unsigned computed_value_12 = (incoming_value_1 + 0x1b8u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 438) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 440));
    const unsigned computed_value_14 = (incoming_value_0 + 0x1b8u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 440) = static_cast<unsigned char>(computed_value_13);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 441));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 441) = static_cast<unsigned char>(computed_value_15);
    const BattleLiveReturn2_0 result = {computed_value_14, computed_value_12};
    return result;
}

// CRO file offsets 0x28314-0x28384. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_028314_028380_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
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
    const BattleLiveReturn2_0 result = {computed_value_12, computed_value_10};
    return result;
}

// CRO file offsets 0x284b4-0x284d8. Return the actual live typed values.
extern "C" BattleLiveReturn0_8 battle_dense_return_at_0284b4_0284d4_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 752) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 242));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 242) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 244));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 244) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 758));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 758) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = (incoming_value_4 + 0x1fcu);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 0);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 8);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 12);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 16);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 20);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 24);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 28);
    const BattleLiveReturn0_8 result = {computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10, computed_value_11};
    return result;
}

// CRO file offsets 0x2883c-0x2885c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_02883c_028858_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = (incoming_value_2 + (computed_value_0 << 1));
    const unsigned computed_value_3 = (computed_value_2 + 0x1fcu);
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_readmove_000198(reinterpret_cast<void *>(computed_value_4), static_cast<Byte>(computed_value_1)));
    const BattleLiveReturn3_0 result = {computed_value_5, computed_value_3, computed_value_2};
    return result;
}

// CRO file offsets 0x29d50-0x29d64. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_029d50_029d60_1_volatile_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = (incoming_value_2 - 0x1eu);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 240));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 2));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_2};
    return result;
}

// CRO file offsets 0x29d34-0x29da4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_029d34_029da0_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_1 = (incoming_value_0 + 0x264u);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(incoming_value_0), static_cast<int>(computed_value_0), static_cast<int>(computed_value_2)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_7 = (computed_value_5 + (computed_value_4 << 2));
    const unsigned computed_value_8 = (computed_value_6 - 0x1eu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 240));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 2));
    const unsigned computed_value_11 = (computed_value_9 + 0xbcu);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_14 = static_cast<unsigned>(cro_target_Battle_resolveanimation_07b390(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_8)));
    const unsigned computed_value_15 = (computed_value_14 != 0xau) ? ((computed_value_14 + 0x8u)) : (incoming_value_1);
    const unsigned computed_value_16 = (computed_value_14 == 0xau) ? (0x0u) : (computed_value_15);
    const unsigned computed_value_17 = computed_value_9;
    const unsigned computed_value_18 = static_cast<unsigned>(static_cast<signed char>(computed_value_16));
    const unsigned computed_value_19 = static_cast<unsigned>(cro_target_Battle_animationduration_046980(reinterpret_cast<void *>(computed_value_17), static_cast<signed char>(computed_value_18)));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28));
    const unsigned computed_value_21 = ((computed_value_19 + 0x1u) == 0u) ? (0x14u) : (computed_value_19);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 16) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_22 = (incoming_value_3 - computed_value_21);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_23 = (computed_value_22 - computed_value_20);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_23, computed_value_1};
    return result;
}

// CRO file offsets 0x2ccfc-0x2cd10. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_02ccfc_02cd0c_1_volatile_registers(unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame1c &frame)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = 0x7u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3648) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x31ee0-0x31ef4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_031ee0_031ef0_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x40u;
    const unsigned computed_value_1 = 0x400u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_1;
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0324ec);
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_2};
    return result;
}

// CRO file offsets 0x32854-0x32878. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_032854_032874_1_volatile_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 308));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned (*)(void *)>(computed_value_0)(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_032e1c);
    const unsigned computed_value_4 = 0x20u;
    const unsigned computed_value_5 = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = 0x80u;
    const unsigned computed_value_7 = computed_value_5;
    const BattleLiveReturn4_0 result = {computed_value_6, computed_value_7, computed_value_3, computed_value_5};
    return result;
}

// CRO file offsets 0x32974-0x32998. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_032974_032994_1_volatile_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 308));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned (*)(void *)>(computed_value_0)(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_032e24);
    const unsigned computed_value_4 = 0x5u;
    const unsigned computed_value_5 = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = 0x14u;
    const unsigned computed_value_7 = computed_value_5;
    const BattleLiveReturn4_0 result = {computed_value_6, computed_value_7, computed_value_3, computed_value_5};
    return result;
}

// CRO file offsets 0x32bb4-0x32bec. Return the actual live scalar result.
extern "C" float battle_dense_return_at_032bb4_032be8_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame9c &frame, float incoming_float_0)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 188));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 8);
    cro_target_Battle_initializebackground_000840(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const BackgroundArguments *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+112)), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 480) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 484) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 488) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 476) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 492) = static_cast<unsigned>(incoming_value_2);
    const float computed_value_3 = 0.5f;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 368) = static_cast<unsigned char>(incoming_value_2);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 428) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 432) = computed_value_3;
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x32d7c-0x32da0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_032d7c_032d9c_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    const BattleLiveReturn3_0 result = {computed_value_6, computed_value_5, computed_value_4};
    return result;
}

// CRO file offsets 0x33200-0x33270. Return the actual live typed values.
extern "C" BattleLiveReturn0_7 battle_dense_return_at_033200_03326c_1_volatile_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame20 &frame, float incoming_float_3, float incoming_float_0, float incoming_float_5, float incoming_float_4, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - (incoming_value_0 << 4));
    const float computed_value_1 = incoming_float_0;
    const unsigned computed_value_2 = (computed_value_0 + (computed_value_0 << 1));
    const unsigned computed_value_3 = (incoming_value_1 + (computed_value_2 << 1));
    const float computed_value_4 = window_float_from_bits(computed_value_3);
    const float computed_value_5 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_4)));
    const float computed_value_6 = computed_value_5 * incoming_float_1;
    const float computed_value_7 = computed_value_6 * incoming_float_2;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), computed_value_7);
    const float computed_value_8 = window_float_from_bits(computed_value_3);
    const float computed_value_9 = window_field<float>(&scratch, 0);
    const float computed_value_10 = window_field<float>(&scratch, 4);
    const float computed_value_11 = incoming_float_3;
    const float computed_value_12 = incoming_float_4 * computed_value_9;
    const float computed_value_13 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_8)));
    const float computed_value_14 = incoming_float_4 * computed_value_10;
    const float computed_value_15 = computed_value_12 + computed_value_1 * computed_value_10;
    const float computed_value_16 = computed_value_13 * incoming_float_1;
    const float computed_value_17 = computed_value_14 - computed_value_1 * computed_value_9;
    const float computed_value_18 = computed_value_16 * incoming_float_2;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), computed_value_18);
    const float computed_value_19 = window_field<float>(&scratch, 8);
    const float computed_value_20 = window_field<float>(&scratch, 12);
    const float computed_value_21 = incoming_float_5 * computed_value_19;
    const float computed_value_22 = incoming_float_5 * computed_value_20;
    frame=scratch;
    const BattleLiveReturn0_7 result = {computed_value_19, computed_value_20, computed_value_21, computed_value_15, computed_value_22, computed_value_17, computed_value_11};
    return result;
}
