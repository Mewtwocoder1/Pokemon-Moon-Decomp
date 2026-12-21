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

struct ActionRecord;
struct CaptureActor;
struct CaptureDispatcher;
struct CaptureState;
struct SceneCommandBuffer;
struct SceneOwner;
extern "C" int cro_target_Battle_ready_02defc(void *, int, int, int);
extern "C" int cro_target_Battle_ready_08885c(void *);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_09003c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_argument_045a74(unsigned);
extern "C" unsigned cro_target_Battle_ballmodifier_02c854(CaptureDispatcher *, CaptureState *, CaptureActor *, CaptureActor *, unsigned);
extern "C" unsigned cro_target_Battle_kind_0909e8(const unsigned *);
extern "C" unsigned cro_target_Battle_mode_091738(void *);
extern "C" unsigned cro_target_Battle_modifier_045a80(unsigned);
extern "C" unsigned cro_target_Battle_one_05d79c(void *, unsigned);
extern "C" unsigned cro_target_Battle_priority_08031c(unsigned, void *, const unsigned *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_querytransition_000980(unsigned);
extern "C" unsigned cro_target_Battle_readscenecommand_0acd24(SceneCommandBuffer *, unsigned *, unsigned);
extern "C" unsigned cro_target_Battle_reporthandle_07f938(void *, unsigned);
extern "C" unsigned cro_target_Battle_skipsceneleavecheck_08e780(void *);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_validatescenemember_0894e8(unsigned, unsigned, unsigned);
extern "C" void * cro_target_Battle_heapcreate_000270(void *, int, unsigned, int, int, const char *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void cro_target_Battle_attachactor_000800(void *, void *, int);
extern "C" void cro_target_Battle_collect_018db0(void *, void *, ActionRecord *, Byte *, Byte *, Byte *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_forwardsceneargumentsataf_0af210(const SceneOwner *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_guardrelease_000950(unsigned *);
extern "C" void cro_target_Battle_increasestage_08ceec(void *, unsigned, unsigned char);
extern "C" void cro_target_Battle_pack_000310(void *, void *);
extern "C" void cro_target_Battle_prepare_02cfa8(void *);
extern "C" void cro_target_Battle_reset_000248(void *);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_second_076f2c(void *);
extern "C" void cro_target_Battle_seed_000250(void *, void *);
extern "C" void cro_target_Battle_select_087890(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_setgroupstatus_0af310(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setsortargument_08593c(unsigned, unsigned);
extern "C" void cro_target_Battle_update_089cb0(void *, const unsigned short *);
extern "C" void cro_target_Battle_words_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_words_000208(void *);
extern "C" unsigned char cro_address_Battle_006e94[];
extern "C" unsigned char cro_address_Battle_0111cc[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame4c { unsigned words[19]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame6c { unsigned words[27]; };
struct VfpWindowFrame9c { unsigned words[39]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x22dc-0x22e4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0022dc_0022e0_2_fields(unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x3f8u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_2;
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
}

// CRO file offsets 0x2540-0x2564. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_002540_002560_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2804));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2806));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = (computed_value_0 != computed_value_1) ? (0x0u) : (incoming_value_1);
    const unsigned computed_value_4 = (computed_value_0 == computed_value_1) ? (0x1u) : (computed_value_3);
    cro_target_Battle_mode_091738(reinterpret_cast<void *>(computed_value_2));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_4;
}

// CRO file offsets 0x334c-0x339c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00334c_003398_3_volatile(unsigned incoming_value_3, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2804) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2805) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2806) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2719) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2721));
    const unsigned computed_value_1 = (computed_value_0 & ~0x4u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2721) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2706));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_one_05d79c(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_5 = (computed_value_4 & 0xffu);
    const unsigned computed_value_6 = (incoming_value_1 + 0xc00u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2706));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_9 = (computed_value_6 + 0x54u);
    const unsigned computed_value_10 = (incoming_value_1 + 0xc60u);
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_one_05d79c(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7)));
    const unsigned computed_value_12 = (computed_value_11 & 0xffu);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2800));
    const unsigned computed_value_14 = computed_value_5;
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_14;
    scalar_results[2] = computed_value_12;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_5;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = computed_value_9;
    scalar_results[7] = computed_value_10;
}

// CRO file offsets 0x4540-0x4554. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_004540_004550_2_fields(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2816));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 236));
    cro_target_Battle_forwardsceneargumentsataf_0af210(reinterpret_cast<const SceneOwner *>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_4;
}

// CRO file offsets 0x45f0-0x45fc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0045f0_0045f8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0xdu;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(computed_value_0)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned short>(computed_value_1);
    scalar_results[0] = incoming_value_2;
}

// CRO file offsets 0x4c44-0x4c5c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_004c44_004c58_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame4c &frame, unsigned *scalar_results)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2804));
    const unsigned computed_value_1 = (incoming_value_0 + 0x800u);
    const unsigned computed_value_2 = (computed_value_1 + 0x2f4u);
    const unsigned computed_value_3 = (computed_value_0 < incoming_value_1) ? ((incoming_value_0 + 0x54u)) : (computed_value_0);
    if (computed_value_0 < incoming_value_1) window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = incoming_value_2;
    frame=scratch;
}

// CRO file offsets 0x4d44-0x4d50. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_004d44_004d4c_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 1) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 & 0xffu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + 0x2u);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_0;
}

// CRO file offsets 0x6c34-0x6c40. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_006c34_006c3c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_006e94);
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), incoming_value_0) = static_cast<unsigned char>(computed_value_1);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
}

// CRO file offsets 0xae1c-0xae24. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00ae1c_00ae20_3_volatile(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, unsigned *scalar_results)
{
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2688) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
}

// CRO file offsets 0xb95c-0xb97c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00b95c_00b978_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2816));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_3 = (incoming_value_1 & 0xffu);
    cro_target_Battle_setgroupstatus_0af310(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_5 = (incoming_value_3 + (incoming_value_1 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned short>(computed_value_4);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_3;
}

// CRO file offsets 0xbebc-0xbed4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00bebc_00bed0_3_volatile(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = (computed_value_0 + 0x10u);
    const unsigned computed_value_2 = 0x10u;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_readscenecommand_0acd24(reinterpret_cast<SceneCommandBuffer *>(incoming_value_2), reinterpret_cast<unsigned *>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_4 = computed_value_3;
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_6;
}

// CRO file offsets 0xc30c-0xc330. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00c30c_00c32c_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_1 = reinterpret_cast<unsigned (*)(void *)>(computed_value_0)(reinterpret_cast<void *>(incoming_value_1));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2660));
    const unsigned computed_value_4 = 0x2u;
    const unsigned computed_value_5 = incoming_value_3;
    cro_target_Battle_ready_02defc(reinterpret_cast<void *>(computed_value_3), static_cast<int>(computed_value_2), static_cast<int>(computed_value_5), static_cast<int>(computed_value_4));
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
}

// CRO file offsets 0xc5d8-0xc600. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00c5d8_00c5fc_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2680) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_reset_000248(reinterpret_cast<void *>(incoming_value_2));
    const unsigned computed_value_0 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_1 = incoming_value_3;
    const unsigned computed_value_2 = (computed_value_0 + 0x248u);
    cro_target_Battle_seed_000250(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_3 = incoming_value_4;
    const unsigned computed_value_4 = (computed_value_3 + 0x148u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_3;
}

// CRO file offsets 0xd940-0xd94c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00d940_00d948_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1880u);
    cro_target_Battle_update_089cb0(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const unsigned short *>(computed_value_0));
    const unsigned computed_value_1 = 0x0u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_2;
}

// CRO file offsets 0xdb68-0xdb74. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00db68_00db70_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1880u);
    cro_target_Battle_update_089cb0(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const unsigned short *>(computed_value_0));
    const unsigned computed_value_1 = 0x0u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_2;
}

// CRO file offsets 0xe158-0xe164. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00e158_00e160_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1880u);
    cro_target_Battle_update_089cb0(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const unsigned short *>(computed_value_0));
    const unsigned computed_value_1 = 0x0u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_2;
}

// CRO file offsets 0xf1b4-0xf204. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00f1b4_00f200_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    cro_target_Battle_prepare_02cfa8(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_1 = 0x6u;
    const unsigned computed_value_2 = (incoming_value_1 + 0xa00u);
    const unsigned computed_value_3 = 0x7u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 973) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 1));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2660) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 716));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2604) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = (computed_value_4 + 0x300u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 14));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 118) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 120) = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 18));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 122) = static_cast<unsigned short>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2692));
    const unsigned computed_value_12 = (computed_value_11 & ~0xbbu);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = incoming_value_3;
    scalar_results[7] = computed_value_3;
}

// CRO file offsets 0xf738-0xf748. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00f738_00f744_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_words_000208(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2704) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0xf76c-0xf77c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00f76c_00f778_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_words_000208(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2720) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0xf79c-0xf7ac. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00f79c_00f7a8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2736) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0xf83c-0xf85c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_00f83c_00f858_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3244));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3245));
    const unsigned computed_value_3 = (computed_value_0 != 0x0u) ? (0x2u) : (computed_value_1);
    const unsigned computed_value_4 = (computed_value_2 != 0x0u) ? ((computed_value_3 << 0x1u)) : (computed_value_3);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
}

// CRO file offsets 0x108ac-0x108bc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0108ac_0108b8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2760) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0x10b94-0x10b9c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_010b94_010b98_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_ready_08885c(reinterpret_cast<void *>(incoming_value_0)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2608) = static_cast<unsigned char>(computed_value_0);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
}

// CRO file offsets 0x11148-0x11150. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_011148_01114c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0111cc);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
}

// CRO file offsets 0x112f0-0x11308. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0112f0_011304_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2660));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 101));
    const unsigned computed_value_2 = 0x2u;
    cro_target_Battle_validatescenemember_0894e8(static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0x1132c-0x11344. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_01132c_011340_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2660));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 101));
    const unsigned computed_value_2 = 0x3u;
    cro_target_Battle_validatescenemember_0894e8(static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0x113e0-0x11410. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0113e0_01140c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 >> 31));
    const unsigned computed_value_1 = (incoming_value_0 & 0x1u);
    const unsigned computed_value_2 = (computed_value_0 << 0x17u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2660));
    const unsigned computed_value_4 = (computed_value_2 >> 0x18u);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 101));
    cro_target_Battle_validatescenemember_0894e8(static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_4));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = incoming_value_3;
}

// CRO file offsets 0x11684-0x11690. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_011684_01168c_3_volatile(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned *scalar_results)
{
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 166) = static_cast<unsigned short>(incoming_value_0);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
}

// CRO file offsets 0x119cc-0x11a1c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0119cc_011a18_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x800u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2691));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2628));
    const unsigned computed_value_3 = (computed_value_0 + 0x244u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_5 = (computed_value_4 + 0x4u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_7 = (incoming_value_2 + (computed_value_6 << 2));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 124));
    const unsigned computed_value_9 = computed_value_5;
    const unsigned computed_value_10 = computed_value_8;
    cro_target_Battle_pack_000310(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_9));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_12 = (computed_value_11 + 0x4u);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_14 = (incoming_value_2 + (computed_value_13 << 2));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 124));
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_15;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_3;
}

// CRO file offsets 0x11ef4-0x11f10. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_011ef4_011f0c_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = (computed_value_0 + 0xac0u);
    const unsigned computed_value_3 = 0xd0u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_1)));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = computed_value_0;
    scalar_results[7] = incoming_value_5;
    scalar_results[8] = incoming_value_6;
}

// CRO file offsets 0x123c0-0x123d0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0123c0_0123cc_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_words_000208(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2584) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0x1300c-0x13028. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_01300c_013024_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_2 = computed_value_1;
    cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_1));
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = computed_value_2;
}

// CRO file offsets 0x1502c-0x15054. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_01502c_015050_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, VfpWindowFrame6c &frame, unsigned *scalar_results)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_3 = 0x19u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_5 = incoming_value_1;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0x15020-0x15070. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_015020_01506c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_1, VfpWindowFrame6c &frame, unsigned *scalar_results)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 6));
    const unsigned computed_value_5 = 0x19u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_7 = incoming_value_2;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 148));
    scalar_results[0] = computed_value_11;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_8;
    frame=scratch;
}

// CRO file offsets 0x15514-0x1553c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_015514_015538_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned char>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_4 = 0x2u;
    const unsigned computed_value_5 = incoming_value_1;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4), static_cast<unsigned char>(computed_value_3));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_7 = 0x3u;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_2;
}

// CRO file offsets 0x1557c-0x155a4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_01557c_0155a0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFrame54 &frame, unsigned *scalar_results)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 9));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 7));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<unsigned>(&scratch, 0) = computed_value_0;
    window_field<unsigned>(&scratch, 4) = computed_value_1;
    window_field<unsigned>(&scratch, 8) = computed_value_2;
    window_field<unsigned>(&scratch, 12) = computed_value_3;
    window_field<unsigned>(&scratch, 16) = computed_value_4;
    const unsigned computed_value_6 = 0x37u;
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_3;
    scalar_results[7] = incoming_value_4;
    scalar_results[8] = incoming_value_5;
    scalar_results[9] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0x1591c-0x15934. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_01591c_015930_3_volatile(unsigned incoming_value_0, unsigned, unsigned incoming_value_4, unsigned, unsigned incoming_value_2, unsigned incoming_value_9, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    window_field<volatile unsigned>(&scratch, 0) = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 8) = incoming_value_2;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 16));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_priority_08031c(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const unsigned *>(incoming_value_4), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8))));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_8;
    scalar_results[4] = incoming_value_9;
    frame=scratch;
}

// CRO file offsets 0x15a20-0x15a48. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_015a20_015a44_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = 0x45u;
    const unsigned computed_value_6 = computed_value_0;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(computed_value_4));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x15e14-0x15e58. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_015e14_015e54_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xc00u);
    window_field<unsigned>(&scratch, 0) = incoming_value_1;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    const unsigned computed_value_1 = (computed_value_0 + 0x23cu);
    const unsigned computed_value_2 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_3 = computed_value_1;
    const unsigned computed_value_4 = (computed_value_2 + 0x26cu);
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = incoming_value_0;
    cro_target_Battle_collect_018db0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_5), reinterpret_cast<ActionRecord *>(computed_value_4), reinterpret_cast<Byte *>(computed_value_1), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 4)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3645) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = (computed_value_7 > 0x0u) ? ((incoming_value_0 + 0x1000u)) : (computed_value_7);
    const unsigned computed_value_11 = (computed_value_7 > 0x0u) ? ((computed_value_10 + 0x60u)) : (computed_value_10);
    if (computed_value_7 > 0x0u) window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_11);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x15e7c-0x15e8c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_015e7c_015e88_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3692));
    cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_0));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
}

// CRO file offsets 0x15e7c-0x15e8c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_015e7c_015e88_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3692));
    cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_0));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
}

// CRO file offsets 0x16040-0x16050. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_016040_01604c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3692));
    cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_0));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
}

// CRO file offsets 0x160ec-0x16100. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0160ec_0160fc_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_5, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x2au);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_1 + 0x2bu);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x16f68-0x16f78. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_016f68_016f74_2_fields(unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_10, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = incoming_value_6;
    const unsigned computed_value_0 = (static_cast<int>(incoming_value_7) > static_cast<int>(0x0u)) ? (0x0u) : (incoming_value_0);
    scalar_results[0] = incoming_value_7;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_8;
    scalar_results[3] = incoming_value_9;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_10;
}

// CRO file offsets 0x17dd4-0x17dfc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_017dd4_017df8_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_modifier_045a80(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_argument_045a74(static_cast<unsigned>(computed_value_3)));
    window_field<unsigned>(&scratch, 0) = computed_value_4;
    window_field<unsigned>(&scratch, 4) = computed_value_2;
    const unsigned computed_value_5 = (incoming_value_3 + 0x8u);
    const unsigned computed_value_6 = incoming_value_4;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_4;
    frame=scratch;
}

// CRO file offsets 0x185f4-0x18644. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0185f4_018640_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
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
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = 0x45u;
    const unsigned computed_value_12 = incoming_value_4;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_3;
}

// CRO file offsets 0x18ae8-0x18b10. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_018ae8_018b0c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 12));
    const unsigned computed_value_2 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = computed_value_2;
    const unsigned computed_value_5 = computed_value_1;
    const unsigned computed_value_6 = computed_value_0;
    const unsigned computed_value_7 = incoming_value_1;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = computed_value_0;
    scalar_results[6] = incoming_value_2;
    frame=scratch;
}

// CRO file offsets 0x18c18-0x18c28. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_018c18_018c24_3_volatile(unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3644));
    const unsigned computed_value_1 = (incoming_value_1 + 0x23cu);
    const unsigned computed_value_2 = (computed_value_0 >= 0x18u) ? (~0x0u) : (incoming_value_2);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = computed_value_0;
}

// CRO file offsets 0x1adc4-0x1add8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_01adc4_01add4_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_1 = (computed_value_0 + 0x124u);
    const unsigned computed_value_2 = (incoming_value_2 - 0x10000u);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x1cc48-0x1cc58. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_01cc48_01cc54_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_1 = (incoming_value_1 != (computed_value_0 >> 27)) ? (0x3u) : (incoming_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0x1dc24-0x1dc44. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_01dc24_01dc40_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = 0x426u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    const unsigned computed_value_3 = computed_value_2;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_5 = computed_value_0;
    const unsigned computed_value_6 = 0x7eu;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_0;
    scalar_results[8] = incoming_value_1;
    scalar_results[9] = incoming_value_5;
    scalar_results[10] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0x20bd0-0x20be0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_020bd0_020bdc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xe70u);
    cro_target_Battle_kind_0909e8(reinterpret_cast<const unsigned *>(computed_value_0));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
}

// CRO file offsets 0x20bd0-0x20be0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_020bd0_020bdc_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xe70u);
    cro_target_Battle_kind_0909e8(reinterpret_cast<const unsigned *>(computed_value_0));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
}

// CRO file offsets 0x219ec-0x21a14. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0219ec_021a10_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame28 &frame, unsigned *scalar_results)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_3 = (incoming_value_1 << 0x13u);
    const unsigned computed_value_4 = computed_value_1;
    const unsigned computed_value_5 = (computed_value_3 >> 0x1bu);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_7 = computed_value_2;
    const unsigned computed_value_8 = computed_value_0;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_7;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = computed_value_5;
    scalar_results[7] = incoming_value_3;
    scalar_results[8] = computed_value_2;
    scalar_results[9] = computed_value_0;
    scalar_results[10] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x21fa4-0x21ff4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_021fa4_021ff0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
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
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
}

// CRO file offsets 0x221a0-0x221b8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0221a0_0221b4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame14 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1c00u);
    const unsigned computed_value_1 = (computed_value_0 + 0x124u);
    const unsigned computed_value_2 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_3 = 0x39u;
    const unsigned computed_value_4 = (computed_value_2 + 0x45u);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = incoming_value_3;
    float_results[0] = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x22a78-0x22ac8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_022a78_022ac4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_2 = (incoming_value_0 + 0x8u);
    const unsigned computed_value_3 = (computed_value_0 << 0x13u);
    const unsigned computed_value_4 = (computed_value_3 >> 0x1bu);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_7 = computed_value_1;
    const unsigned computed_value_8 = 0x64u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = 0x28u;
    cro_target_Battle_setsortargument_08593c(static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = 0xcdu;
    const unsigned computed_value_12 = incoming_value_1;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_13 = 0x28u;
    scalar_results[0] = computed_value_13;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = computed_value_2;
}

// CRO file offsets 0x22ec0-0x22ee8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_022ec0_022ee4_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_0, unsigned incoming_value_9, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 11));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), incoming_value_2) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_6 = (computed_value_4 & 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), incoming_value_2) = static_cast<unsigned char>(computed_value_6);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_2;
    scalar_results[7] = incoming_value_8;
    scalar_results[8] = incoming_value_9;
    frame=scratch;
}

// CRO file offsets 0x22eb4-0x22eec. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_022eb4_022ee8_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_5, unsigned incoming_value_10, unsigned incoming_value_6, unsigned incoming_value_11, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(incoming_value_0), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_6), 8));
    const unsigned computed_value_3 = (computed_value_1 + (incoming_value_5 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 11));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), incoming_value_5) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 13));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_8 = (computed_value_6 & 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), incoming_value_5) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_9 = (incoming_value_5 + 0x1u);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_8;
    scalar_results[4] = incoming_value_9;
    scalar_results[5] = computed_value_9;
    scalar_results[6] = incoming_value_10;
    scalar_results[7] = incoming_value_11;
    frame=scratch;
}

// CRO file offsets 0x22eb8-0x22eec. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_022eb8_022ee8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_9, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 8));
    const unsigned computed_value_2 = (computed_value_0 + (incoming_value_2 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 11));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), incoming_value_2) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 13));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_7 = (computed_value_5 & 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), incoming_value_2) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = (incoming_value_2 + 0x1u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = computed_value_8;
    scalar_results[7] = incoming_value_8;
    scalar_results[8] = incoming_value_9;
    frame=scratch;
}

// CRO file offsets 0x23620-0x23628. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_023620_023624_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = (incoming_value_0 + computed_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0x2380c-0x23814. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_02380c_023810_3_volatile(unsigned, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_1 + 0x2du);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_5;
}

// CRO file offsets 0x24350-0x24364. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_024350_024360_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3652) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    cro_target_Battle_skipsceneleavecheck_08e780(reinterpret_cast<void *>(computed_value_0));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x24348-0x24364. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_024348_024360_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame2c &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3652) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    cro_target_Battle_skipsceneleavecheck_08e780(reinterpret_cast<void *>(computed_value_2));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    float_results[0] = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x248b0-0x248d0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0248b0_0248cc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = 0x46u;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_reporthandle_07f938(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned short>(computed_value_2);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
}

// CRO file offsets 0x24eb8-0x24ec8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_024eb8_024ec4_2_fields(unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_words_000188(static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 3644));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_8;
}

// CRO file offsets 0x26bbc-0x26be4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_026bbc_026be0_2_fields(unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_2, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 132) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 133) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 134) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = (incoming_value_4 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 80) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 135) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_2;
}

// CRO file offsets 0x284b4-0x284e8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0284b4_0284e4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results)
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
    const unsigned computed_value_12 = (incoming_value_1 + 0x1fcu);
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 0) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 4) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 8) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 12) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 16) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 20) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 24) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 28) = computed_value_11;
    const unsigned computed_value_13 = (incoming_value_4 + 0x21cu);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(computed_value_13), 0);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(computed_value_13), 4);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_13), 8);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_13), 12);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(computed_value_13), 16);
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(computed_value_13), 20);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    float_results[0] = computed_value_14;
    float_results[1] = computed_value_15;
    float_results[2] = computed_value_16;
    float_results[3] = computed_value_17;
    float_results[4] = computed_value_18;
    float_results[5] = computed_value_19;
}

// CRO file offsets 0x28b20-0x28b3c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_028b20_028b38_3_volatile(unsigned incoming_value_4, unsigned incoming_value_1, unsigned, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), (incoming_value_4 << 2)) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), (incoming_value_1 << 2)) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 72));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 72));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_6), 72) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_8;
    scalar_results[7] = incoming_value_9;
}

// CRO file offsets 0x2c3dc-0x2c3f4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_02c3dc_02c3f0_3_volatile(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_5, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_ballmodifier_02c854(reinterpret_cast<CaptureDispatcher *>(incoming_value_2), reinterpret_cast<CaptureState *>(incoming_value_3), reinterpret_cast<CaptureActor *>(incoming_value_4), reinterpret_cast<CaptureActor *>(computed_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_2 = (incoming_value_1 - 0x300u);
    const unsigned computed_value_3 = (computed_value_2 - 0x53u);
    const unsigned computed_value_4 = computed_value_1;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x2c504-0x2c50c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_02c504_02c508_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results, float *float_results, float, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1)
{
    const unsigned computed_value_0 = (static_cast<int>(incoming_value_0) < static_cast<int>(static_cast<unsigned>(static_cast<int>(incoming_value_1) >> 12))) ? (0x1u) : (incoming_value_0);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
}

// CRO file offsets 0x2d6e0-0x2d704. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_02d6e0_02d700_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xa4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = (static_cast<int>(incoming_value_2) >> 0x1fu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_1;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 176) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 116));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = incoming_value_2;
    scalar_results[7] = incoming_value_3;
    scalar_results[8] = incoming_value_5;
}

// CRO file offsets 0x309d0-0x309f8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0309d0_0309f4_2_fields(unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 16) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 26) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_8;
    scalar_results[6] = incoming_value_2;
    scalar_results[7] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x30c3c-0x30c58. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_030c3c_030c54_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_2, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = (incoming_value_0 + 0x80u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_8;
    scalar_results[6] = incoming_value_9;
    scalar_results[7] = incoming_value_2;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x31800-0x31820. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_031800_03181c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_heapcreate_000270(reinterpret_cast<void *>(incoming_value_0), static_cast<int>(incoming_value_1), static_cast<unsigned>(incoming_value_2), static_cast<int>(incoming_value_3), static_cast<int>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<const char *>(window_field<unsigned>(&scratch, 4))));
    const unsigned computed_value_1 = (incoming_value_4 + (incoming_value_5 << 2));
    const unsigned computed_value_2 = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 48) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = 0x2cu;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2)));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = computed_value_1;
    scalar_results[6] = incoming_value_8;
    scalar_results[7] = incoming_value_9;
    frame=scratch;
}

// CRO file offsets 0x31b38-0x31b60. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_031b38_031b5c_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xb0000u);
    const unsigned computed_value_1 = ~0x1u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_heapcreate_000270(reinterpret_cast<void *>(incoming_value_1), static_cast<int>(computed_value_1), static_cast<unsigned>(computed_value_0), static_cast<int>(incoming_value_2), static_cast<int>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<const char *>(window_field<unsigned>(&scratch, 4))));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 68) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 308));
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *)>(computed_value_4)(reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x2cu;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0x31f30-0x31f3c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_031f30_031f38_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_1 = (incoming_value_1 << computed_value_0);
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x32d7c-0x32db0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_032d7c_032dac_2_fields(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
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
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x33090-0x330a8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_033090_0330a4_2_fields(float *float_results, float incoming_float_1, float incoming_float_0, float, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    const float computed_value_0 = 35.0f;
    const float computed_value_1 = incoming_float_0 * incoming_float_1;
    const float computed_value_2 = -35.0f;
    const float computed_value_3 = (computed_value_1 >= computed_value_0) ? (computed_value_0) : (computed_value_2);
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_3;
    float_results[2] = incoming_float_2;
    float_results[3] = incoming_float_3;
    float_results[4] = incoming_float_4;
    float_results[5] = incoming_float_5;
    float_results[6] = incoming_float_6;
}

// CRO file offsets 0x33b10-0x33b38. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_033b10_033b34_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 520) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 324));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x14u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_7 = (computed_value_6 == 0x0u) ? (0x0u) : (incoming_value_0);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_7;
}

// CRO file offsets 0x365ac-0x365d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0365ac_0365d0_2_fields(unsigned incoming_value_3, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_0, unsigned incoming_value_9, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results, float *float_results, float incoming_float_1, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_7, float incoming_float_5, float incoming_float_8, float incoming_float_4, float incoming_float_9, float incoming_float_3, float incoming_float_0, float incoming_float_10, float incoming_float_11)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_float_2;
    const float computed_value_0 = 320.0f;
    const float computed_value_1 = 640.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_1;
    const float computed_value_2 = 700.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 96) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 100) = incoming_float_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 104) = computed_value_2;
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_8;
    scalar_results[6] = incoming_value_0;
    scalar_results[7] = incoming_value_9;
    float_results[0] = incoming_float_6;
    float_results[1] = incoming_float_7;
    float_results[2] = incoming_float_8;
    float_results[3] = incoming_float_9;
    float_results[4] = incoming_float_10;
    float_results[5] = incoming_float_11;
}

// CRO file offsets 0x365c8-0x365d8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0365c8_0365d4_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned *scalar_results, float *float_results, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_4, float incoming_float_1, float incoming_float_5, float incoming_float_0, float incoming_float_6, float incoming_float_7, float incoming_float_8)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 96) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 100) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 104) = incoming_float_2;
    cro_target_Battle_guardrelease_000950(reinterpret_cast<unsigned *>(incoming_value_1));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_7;
    float_results[0] = incoming_float_3;
    float_results[1] = incoming_float_4;
    float_results[2] = incoming_float_5;
    float_results[3] = incoming_float_6;
    float_results[4] = incoming_float_7;
    float_results[5] = incoming_float_8;
}

// CRO file offsets 0x36644-0x3666c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_036644_036668_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_1, float incoming_float_5, float incoming_float_0, float incoming_float_3, float incoming_float_4, float incoming_float_2)
{
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 52) = incoming_float_1;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 56) = incoming_float_2;
    const float computed_value_0 = 100.0f;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 60) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 64) = computed_value_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 68) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 72) = incoming_float_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 76) = incoming_float_2;
    const float computed_value_1 = -80.0f;
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_0;
    float_results[0] = computed_value_1;
    float_results[1] = incoming_float_2;
    float_results[2] = incoming_float_4;
    float_results[3] = incoming_float_5;
    float_results[4] = incoming_float_6;
}

// CRO file offsets 0x36dec-0x36df8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_036dec_036df4_2_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 == 0x15u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 536))) : (incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_0 == 0x15u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 534))) : (incoming_value_0);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_1;
}

// CRO file offsets 0x382d4-0x382fc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0382d4_0382f8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_6, unsigned *scalar_results)
{
    cro_target_Battle_second_076f2c(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 535) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 536) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 534) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 548) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_querytransition_000980(static_cast<unsigned>(computed_value_1)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 556) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = computed_value_0;
}

// CRO file offsets 0x392d8-0x392f8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0392d8_0392f4_3_volatile(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 534));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = (incoming_value_0 + (computed_value_0 << 2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 216));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 112));
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = 0x1u;
    const unsigned computed_value_7 = incoming_value_1;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = computed_value_3;
}
