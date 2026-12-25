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
struct EffectParticipant;
struct EffectTargets;
struct FollowActor;
struct FollowMove;
struct FollowState;
struct FollowTargets;
struct ResolutionActor;
struct ResolutionState;
struct ResolveActor;
struct ResolveState;
struct SceneChoiceAction;
extern "C" int cro_target_Battle_recovery_0870b4(ResolutionState *, ResolutionActor *, ResolutionActor *, unsigned, unsigned);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_countarenaparticipants_081e2c(void *, unsigned);
extern "C" unsigned cro_target_Battle_recordgroup_085fd0(void *, unsigned);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void cro_target_Battle_bind_000340(void *, void *);
extern "C" void cro_target_Battle_collect_018db0(void *, void *, ActionRecord *, Byte *, Byte *, Byte *);
extern "C" void cro_target_Battle_effect_086e24(void *, void *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_followupevent_07d218(FollowState *, FollowActor *, FollowTargets *, void *, const FollowMove *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_prepare_0b2ee4(void *, unsigned);
extern "C" void cro_target_Battle_reset_000248(void *);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_secondarychance_019a8c(ResolveState *, ResolveActor *, unsigned);
extern "C" void cro_target_Battle_seed_000250(void *, void *);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setqueryargument_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_storetarget_07e6b4(EffectTargets *, EffectParticipant *, unsigned, unsigned);
extern "C" void cro_target_Battle_updatechoiceaction_08d938(SceneChoiceAction *);
extern "C" unsigned char cro_address_Battle_004948[];
extern "C" unsigned char cro_address_Battle_004a60[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame6c { unsigned words[27]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x4880-0x4894. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_004880_004890_0_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_004948);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = (computed_value_2 + 0x1u);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x4998-0x49ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_004998_0049a8_0_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_004a60);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = (computed_value_2 + 0x1u);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x8e28-0x8e3c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_008e28_008e38_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_updatechoiceaction_08d938(reinterpret_cast<SceneChoiceAction *>(incoming_value_0));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2664));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(computed_value_0), 20));
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0xc490-0xc4a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_00c490_00c4a0_1_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 48) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 - 0x248u);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0xc5c0-0xc5f8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_00c5c0_00c5f4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2712) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2721));
    const unsigned computed_value_1 = (computed_value_0 & ~0x73u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2722) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_2 = (incoming_value_1 + 0x80u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2680) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_reset_000248(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_3 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = (computed_value_3 + 0x248u);
    cro_target_Battle_seed_000250(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_4));
    const unsigned computed_value_6 = incoming_value_4;
    scalar_results[0] = computed_value_6;
}

// CRO file offsets 0xf860-0xf874. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_00f860_00f870_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2664));
    const unsigned computed_value_1 = 0x1869fu;
    const unsigned computed_value_2 = (computed_value_0 * incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2668));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
}

// CRO file offsets 0x10148-0x10180. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_010148_01017c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    const unsigned computed_value_0 = (incoming_value_4 + 0x158u);
    const unsigned computed_value_1 = (incoming_value_5 + 0x800u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    const unsigned computed_value_10 = (computed_value_1 + 0x30cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 2796) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_11 = (incoming_value_5 + 0xaf0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 12) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 16) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 20) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 24) = computed_value_9;
    const unsigned computed_value_12 = (incoming_value_4 + 0x178u);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_13;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4) = computed_value_14;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8) = computed_value_15;
    const unsigned computed_value_16 = (incoming_value_4 + 0x158u);
    const unsigned computed_value_17 = (incoming_value_5 + 0x800u);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 4);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 8);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 12);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 16);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 20);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 24);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 28);
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_18;
    scalar_results[2] = computed_value_19;
    scalar_results[3] = computed_value_20;
    scalar_results[4] = computed_value_21;
    scalar_results[5] = computed_value_22;
    scalar_results[6] = computed_value_23;
    scalar_results[7] = computed_value_24;
    scalar_results[8] = computed_value_25;
}

// CRO file offsets 0x11668-0x1168c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_011668_011688_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 196));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 14));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 162) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 18));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 166) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 800));
    scalar_results[0] = computed_value_4;
}

// CRO file offsets 0x11850-0x1186c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_011850_011868_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    cro_target_Battle_prepare_0b2ee4(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(computed_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2692));
    const unsigned computed_value_2 = ((computed_value_1 & 0x1u) != 0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 2704))) : (computed_value_1);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x11f6c-0x11f90. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_011f6c_011f8c_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_bind_000340(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 40) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 41) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 2686));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 2752));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0x12dc8-0x12df4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_012dc8_012df0_1_volatile(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = (computed_value_0 != 0x0u) ? (0x1u) : (computed_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_5 = incoming_value_3;
    cro_target_Battle_recovery_0870b4(reinterpret_cast<ResolutionState *>(computed_value_5), reinterpret_cast<ResolutionActor *>(computed_value_2), reinterpret_cast<ResolutionActor *>(computed_value_1), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3));
    frame=scratch;
}

// CRO file offsets 0x14580-0x14594. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_014580_014590_0_fields(unsigned incoming_value_0, VfpWindowFrame6c &frame, unsigned *scalar_results)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 44));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 43));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 40));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x156e4-0x1570c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0156e4_015708_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame54 &frame, unsigned *scalar_results)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 10));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_2 = 0xffff0000u;
    const unsigned computed_value_3 = (computed_value_0 != 0x0u) ? (0x2du) : (incoming_value_2);
    const unsigned computed_value_4 = (computed_value_0 == 0x0u) ? (0x2cu) : (computed_value_3);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_6 = 0x7du;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x15994-0x15a04. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_015994_015a00_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_0)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 574));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_5 = computed_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 25));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_10 = 0x11u;
    cro_target_Battle_setqueryargument_085a98(static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = 0xfu;
    const unsigned computed_value_12 = incoming_value_2;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_13 = 0x11u;
    const unsigned computed_value_14 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_13)));
    const unsigned computed_value_15 = (computed_value_14 & 0xffu);
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0x15cac-0x15cc0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_015cac_015cbc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 18));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x15e20-0x15e58. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_015e20_015e54_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = (computed_value_0 + 0x26cu);
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = incoming_value_0;
    cro_target_Battle_collect_018db0(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<ActionRecord *>(computed_value_2), reinterpret_cast<Byte *>(incoming_value_1), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 4)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3645) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_6 = 0x1u;
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = (computed_value_5 > 0x0u) ? ((incoming_value_0 + 0x1000u)) : (computed_value_5);
    const unsigned computed_value_9 = (computed_value_5 > 0x0u) ? ((computed_value_8 + 0x60u)) : (computed_value_8);
    if (computed_value_5 > 0x0u) window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_9);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x16160-0x16170. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_016160_01616c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_countarenaparticipants_081e2c(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = (incoming_value_1 == computed_value_1) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 24))) : (incoming_value_3);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x16244-0x16258. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_016244_016254_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0x0u) : (incoming_value_1);
    if (computed_value_1 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(computed_value_2);
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x16244-0x16258. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_016244_016254_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0x0u) : (incoming_value_1);
    if (computed_value_1 != 0x0u) window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(computed_value_2);
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x18c94-0x18ca8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_018c94_018ca4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3708));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3724) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3728) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_1 + 0xe80u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_2;
}

// CRO file offsets 0x18cc0-0x18ce0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_018cc0_018cdc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3708) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0xc00u);
    const unsigned computed_value_1 = (computed_value_0 + 0x26cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = incoming_value_5;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 3644));
    const unsigned computed_value_3 = (computed_value_2 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_7), 0) = static_cast<unsigned char>(computed_value_3);
}

// CRO file offsets 0x1a824-0x1a838. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_01a824_01a834_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 > 0x2u) ? (static_cast<unsigned>(window_field<unsigned>(&scratch, 32))) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 > 0x2u) ? ((computed_value_0 + 0x4u)) : (computed_value_0);
    const unsigned computed_value_2 = (incoming_value_0 <= 0x2u) ? ((computed_value_1 + 0xau)) : (computed_value_1);
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x1a8d4-0x1a8e8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_01a8d4_01a8e4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 > 0x1u) ? (static_cast<unsigned>(window_field<unsigned>(&scratch, 28))) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 > 0x1u) ? ((computed_value_0 + 0x4u)) : (computed_value_0);
    const unsigned computed_value_2 = (incoming_value_0 <= 0x1u) ? ((computed_value_1 + 0xau)) : (computed_value_1);
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x1a9ec-0x1aa00. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_01a9ec_01a9fc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 > 0x2u) ? (static_cast<unsigned>(window_field<unsigned>(&scratch, 32))) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 > 0x2u) ? ((computed_value_0 + 0x4u)) : (computed_value_0);
    const unsigned computed_value_2 = (incoming_value_0 <= 0x2u) ? ((computed_value_1 + 0xau)) : (computed_value_1);
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x1dc18-0x1dc3c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_01dc18_01dc38_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame14 &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x1e230-0x1e260. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_01e230_01e25c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = (computed_value_0 + 0xe80u);
    const unsigned computed_value_2 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_3 = (computed_value_2 + 0x28cu);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3692) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_9 = (computed_value_0 + 0xe70u);
    const unsigned computed_value_10 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_11 = (computed_value_10 + 0x278u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_8;
}

// CRO file offsets 0x1f7b8-0x1f7dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_01f7b8_01f7d8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (incoming_value_0) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 == 0x0u) ? (0x1fu) : (computed_value_0);
    const unsigned computed_value_2 = (incoming_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25))) : (computed_value_1);
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = 0x4u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = 0x46u;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0x20fd4-0x20fe8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_020fd4_020fe4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame1c &frame)
{
    VfpWindowFrame1c scratch=frame;
    cro_target_Battle_followupevent_07d218(reinterpret_cast<FollowState *>(incoming_value_0), reinterpret_cast<FollowActor *>(incoming_value_1), reinterpret_cast<FollowTargets *>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3), reinterpret_cast<const FollowMove *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    const unsigned computed_value_0 = 0x9eu;
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned>(&scratch, 8) = computed_value_1;
    window_field<unsigned>(&scratch, 12) = computed_value_0;
    window_field<unsigned>(&scratch, 0) = incoming_value_4;
    window_field<unsigned>(&scratch, 4) = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x210fc-0x21110. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0210fc_02110c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame1c &frame)
{
    VfpWindowFrame1c scratch=frame;
    cro_target_Battle_followupevent_07d218(reinterpret_cast<FollowState *>(incoming_value_0), reinterpret_cast<FollowActor *>(incoming_value_1), reinterpret_cast<FollowTargets *>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3), reinterpret_cast<const FollowMove *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    const unsigned computed_value_0 = 0xa3u;
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned>(&scratch, 8) = computed_value_1;
    window_field<unsigned>(&scratch, 12) = computed_value_0;
    window_field<unsigned>(&scratch, 0) = incoming_value_4;
    window_field<unsigned>(&scratch, 4) = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x21bec-0x21c24. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_021bec_021c20_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12);
    window_field<unsigned>(&scratch, 24) = computed_value_1;
    window_field<unsigned>(&scratch, 28) = computed_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_6 = (computed_value_3 << 0x13u);
    const unsigned computed_value_7 = (computed_value_6 >> 0x1bu);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = computed_value_4;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x21d18-0x21d2c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_021d18_021d28_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    cro_target_Battle_four_086d44(static_cast<uint32_t>(incoming_value_0), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 56));
    const unsigned computed_value_2 = (incoming_value_4 + 0x14u);
    const unsigned computed_value_3 = (computed_value_1 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), incoming_value_6))) : (computed_value_1);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0x21d1c-0x21d3c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_021d1c_021d38_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 56));
    const unsigned computed_value_1 = (incoming_value_0 + 0x14u);
    const unsigned computed_value_2 = (computed_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2))) : (computed_value_0);
    if (computed_value_0 != 0x0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = incoming_value_3;
    cro_target_Battle_effect_086e24(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_4 = 0x1u;
    scalar_results[0] = computed_value_4;
}

// CRO file offsets 0x22194-0x221b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_022194_0221b4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x60u);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0xffff0000u;
    const unsigned computed_value_2 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_3 = (computed_value_2 + 0x124u);
    const unsigned computed_value_4 = (incoming_value_1 + 0xe00u);
    const unsigned computed_value_5 = 0x39u;
    const unsigned computed_value_6 = (computed_value_4 + 0x45u);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x22f58-0x22f80. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_022f58_022f7c_1_volatile(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 160));
    cro_target_Battle_storetarget_07e6b4(reinterpret_cast<EffectTargets *>(computed_value_3), reinterpret_cast<EffectParticipant *>(computed_value_0), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 20));
    const unsigned computed_value_5 = (computed_value_4 - incoming_value_2);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    const unsigned computed_value_7 = (computed_value_6 - computed_value_5);
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_7);
    frame=scratch;
}

// CRO file offsets 0x22fd0-0x22fe0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_022fd0_022fdc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2));
    const unsigned computed_value_1 = (incoming_value_2 + 0x1u);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x2363c-0x23650. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_02363c_02364c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    cro_target_Battle_secondarychance_019a8c(reinterpret_cast<ResolveState *>(incoming_value_0), reinterpret_cast<ResolveActor *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_0 = (incoming_value_3 + (incoming_value_4 << 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), (incoming_value_4 << 2)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 0));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
}
