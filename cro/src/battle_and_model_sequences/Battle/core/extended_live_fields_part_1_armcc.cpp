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

struct DamageParticipant;
struct EventParticipant;
struct ResolveActor;
struct ResolveMove;
struct ResolveState;
struct SceneCommandBuffer;
extern "C" EventParticipant * cro_target_Battle_targetlistentry_082390(void *, unsigned);
extern "C" int cro_target_Battle_recorded_087268(void *, unsigned);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_checkedslotready_08edc4(void *, unsigned);
extern "C" unsigned cro_target_Battle_randomrange_082c00(unsigned);
extern "C" unsigned cro_target_Battle_readscenecommand_0acd24(SceneCommandBuffer *, unsigned *, unsigned);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_slotgroup_08926c(unsigned);
extern "C" unsigned cro_target_Battle_subdamage_01db40(ResolveState *, ResolveActor *, ResolveActor *, unsigned, unsigned, unsigned, const ResolveMove *);
extern "C" unsigned cro_target_Battle_three_090864(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_validatescenemember_0894e8(unsigned, unsigned, unsigned);
extern "C" void * cro_target_Battle_constructactorresource_000860(void *, void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_record_08e194(void *, unsigned);
extern "C" void cro_target_Battle_bind_000340(void *, void *);
extern "C" void cro_target_Battle_copy_000318(void *, void *);
extern "C" void cro_target_Battle_effect_086e24(void *, void *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_pack_000310(void *, void *);
extern "C" void cro_target_Battle_prepare_0b2ee4(void *, unsigned);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_showselectionmessage_0b22dc(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_start_0ab65c(void *);
extern "C" void cro_target_Battle_updateform_082824(DamageParticipant *);
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame5c { unsigned words[23]; };

// CRO file offsets 0x228c-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x8e68-0x8e84. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_008e68_008e80_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame10 &frame, unsigned *scalar_results)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2816));
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = 0x2u;
    cro_target_Battle_showselectionmessage_0b22dc(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(incoming_value_0));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2712) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x9e9c-0x9eb8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_009e9c_009eb4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2816));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    cro_target_Battle_checkedslotready_08edc4(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_4 = (computed_value_3 != 0x0u) ? ((computed_value_3 - 0x1u)) : (computed_value_3);
    if (computed_value_3 != 0x0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    frame=scratch;
}

// CRO file offsets 0xbeac-0xbed4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_00beac_00bed0_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_3 = (incoming_value_3 + (computed_value_1 << 3));
    const unsigned computed_value_4 = (computed_value_3 + 0x10u);
    const unsigned computed_value_5 = 0x10u;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_readscenecommand_0acd24(reinterpret_cast<SceneCommandBuffer *>(computed_value_2), reinterpret_cast<unsigned *>(computed_value_4), static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_7 = computed_value_6;
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_2;
    scalar_results[7] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0xd178-0xd194. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_00d178_00d190_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame28 &frame, unsigned *scalar_results)
{
    VfpWindowFrame28 scratch=frame;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x1400u);
    const unsigned computed_value_1 = (computed_value_0 + 0x3bcu);
    const unsigned computed_value_2 = computed_value_1;
    cro_target_Battle_start_0ab65c(reinterpret_cast<void *>(computed_value_1));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xf26c-0xf288. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_00f26c_00f284_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned *scalar_results)
{
    reinterpret_cast<unsigned (*)(void *, unsigned)>(incoming_value_0)(reinterpret_cast<void *>(incoming_value_1), incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 3272) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 100));
    const unsigned computed_value_3 = (computed_value_2 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 768))) : (computed_value_1);
    const unsigned computed_value_4 = (computed_value_2 != 0x0u) ? (0x2u) : (computed_value_3);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
}

// CRO file offsets 0xf860-0xf87c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_00f860_00f878_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2664));
    const unsigned computed_value_1 = 0x1869fu;
    const unsigned computed_value_2 = (computed_value_0 * incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2668));
    const unsigned computed_value_4 = (computed_value_3 * incoming_value_1);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = incoming_value_2;
}

// CRO file offsets 0x1012c-0x10148. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_01012c_010144_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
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
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = computed_value_12;
    scalar_results[3] = computed_value_13;
    scalar_results[4] = computed_value_11;
    scalar_results[5] = computed_value_14;
}

// CRO file offsets 0x113e0-0x11410. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0113e0_01140c_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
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

// CRO file offsets 0x11840-0x1185c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_011840_011858_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2720));
    const unsigned computed_value_1 = (incoming_value_0 + 0xaa0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 2704) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 112));
    const unsigned computed_value_3 = 0x0u;
    cro_target_Battle_prepare_0b2ee4(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_3));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_4;
}

// CRO file offsets 0x119cc-0x11a28. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0119cc_011a24_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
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
    const unsigned computed_value_16 = computed_value_12;
    const unsigned computed_value_17 = computed_value_15;
    cro_target_Battle_copy_000318(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_16));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_3;
}

// CRO file offsets 0x11f6c-0x11f98. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_011f6c_011f94_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_5, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_bind_000340(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 40) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 41) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 2686));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 2752));
    const unsigned computed_value_3 = (incoming_value_6 & 0xffu);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_8;
    scalar_results[7] = incoming_value_2;
}

// CRO file offsets 0x15e90-0x15ed0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_015e90_015ecc_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3692));
    const unsigned computed_value_2 = (computed_value_0 << 0x16u);
    const unsigned computed_value_3 = (computed_value_2 >> 0x1du);
    const unsigned computed_value_4 = computed_value_1;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 25));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_slotgroup_08926c(static_cast<unsigned>(computed_value_5)));
    window_field<volatile unsigned char>(&scratch, 16) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    cro_target_Battle_recorded_087268(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_8));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x178fc-0x17920. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0178fc_01791c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_6, VfpWindowFrame10 &frame, unsigned *scalar_results)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_record_08e194(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = (computed_value_4 + 0x1u);
    const unsigned computed_value_6 = (computed_value_5 & 0xffu);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_6);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0x17f20-0x17f3c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_017f20_017f38_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = 0x474u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    const unsigned computed_value_3 = 0xffff0000u;
    const unsigned computed_value_4 = computed_value_2;
    const unsigned computed_value_5 = computed_value_0;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x1a5f8-0x1a638. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_01a5f8_01a634_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_4, VfpWindowFrame2c &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_10;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0x1b7f0-0x1b80c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_01b7f0_01b808_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame1c &frame, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x670u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    const unsigned computed_value_3 = 0xffff0000u;
    const unsigned computed_value_4 = computed_value_2;
    const unsigned computed_value_5 = computed_value_1;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0x1f77c-0x1f7bc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_01f77c_01f7b8_2_fields(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_three_090864(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_5 = incoming_value_4;
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_targetlistentry_082390(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_6)));
    const unsigned computed_value_8 = computed_value_7;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_9 = incoming_value_5;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 25));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_11));
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = computed_value_4;
    scalar_results[5] = computed_value_8;
    scalar_results[6] = computed_value_3;
    scalar_results[7] = incoming_value_6;
}

// CRO file offsets 0x21e8c-0x21f0c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_021e8c_021f08_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xcu);
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_effect_086e24(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_2 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_3 = (computed_value_2 + 0x124u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_7 = computed_value_4;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_8 = computed_value_5;
    const unsigned computed_value_9 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = incoming_value_2;
    const unsigned computed_value_11 = 0xfu;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_12 = computed_value_6;
    const unsigned computed_value_13 = 0x10u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = 0xa6u;
    const unsigned computed_value_15 = incoming_value_1;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_14));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_17 = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = incoming_value_3;
    cro_target_Battle_updateform_082824(reinterpret_cast<DamageParticipant *>(computed_value_18));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0x22f28-0x22f68. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_022f28_022f64_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_5, VfpWindowFrame5c &frame, unsigned *scalar_results)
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
    const unsigned computed_value_13 = computed_value_9;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 160));
    scalar_results[0] = computed_value_14;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_13;
    scalar_results[3] = computed_value_12;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_1;
    scalar_results[8] = computed_value_9;
    scalar_results[9] = incoming_value_3;
    scalar_results[10] = incoming_value_5;
    scalar_results[11] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x2832c-0x283ac. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_02832c_0283a8_2_fields(unsigned, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 415));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 415) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 419));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 419) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 423));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 423) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 427));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 427) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 431));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 431) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), incoming_value_0));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), incoming_value_1) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 438));
    const unsigned computed_value_7 = (incoming_value_1 + 0x1b8u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 438) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 440));
    const unsigned computed_value_9 = (incoming_value_0 + 0x1b8u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 440) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 441));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 441) = static_cast<unsigned char>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 442));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 442) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 443));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 443) = static_cast<unsigned char>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 444));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 444) = static_cast<unsigned char>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 445));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 445) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 448));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 448) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 452));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 452) = static_cast<unsigned>(computed_value_16);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_0;
}

// CRO file offsets 0x2849c-0x284e8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_02849c_0284e4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results, float *float_results)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 78));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 78) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 751));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 751) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 752));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 752) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 242));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 242) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 244));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 244) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 758));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 758) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = (incoming_value_3 + 0x1fcu);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 4);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 8);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 12);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 16);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 20);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 24);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 28);
    const unsigned computed_value_15 = (incoming_value_4 + 0x1fcu);
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 4) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 8) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 12) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 16) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 20) = computed_value_12;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 24) = computed_value_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 28) = computed_value_14;
    const unsigned computed_value_16 = (incoming_value_3 + 0x21cu);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_16), 0);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(computed_value_16), 4);
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(computed_value_16), 8);
    const float computed_value_20 = window_field<float>(reinterpret_cast<void *>(computed_value_16), 12);
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_16), 16);
    const float computed_value_22 = window_field<float>(reinterpret_cast<void *>(computed_value_16), 20);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_1;
    float_results[0] = computed_value_17;
    float_results[1] = computed_value_18;
    float_results[2] = computed_value_19;
    float_results[3] = computed_value_20;
    float_results[4] = computed_value_21;
    float_results[5] = computed_value_22;
}

// CRO file offsets 0x28b10-0x28b1c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_028b10_028b18_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_2 << 2)));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_0;
    scalar_results[7] = incoming_value_6;
    scalar_results[8] = computed_value_1;
    scalar_results[9] = incoming_value_7;
}

// CRO file offsets 0x2c4f8-0x2c50c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_02c4f8_02c508_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    const unsigned computed_value_0 = (incoming_value_0 - static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 31));
    const unsigned computed_value_1 = 0x100u;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_randomrange_082c00(static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = (static_cast<int>(computed_value_2) < static_cast<int>(static_cast<unsigned>(static_cast<int>(computed_value_0) >> 12))) ? (0x1u) : (computed_value_2);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
}

// CRO file offsets 0x30bec-0x30c1c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_030bec_030c18_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16));
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 88));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8));
    const unsigned computed_value_8 = 0xb8u;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7)));
    const unsigned computed_value_10 = (computed_value_9 == 0x0u) ? (0x0u) : (incoming_value_4);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = computed_value_3;
    scalar_results[6] = computed_value_5;
    scalar_results[7] = computed_value_6;
    scalar_results[8] = incoming_value_7;
    float_results[0] = computed_value_4;
}

// CRO file offsets 0x32d28-0x32d4c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_032d28_032d48_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_4, unsigned incoming_value_10, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_constructactorresource_000860(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(incoming_value_3)));
    const unsigned computed_value_1 = (computed_value_0 + 0x310u);
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned short>(incoming_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 2) = static_cast<unsigned short>(incoming_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned short>(incoming_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 6) = static_cast<unsigned short>(incoming_value_4);
    const unsigned computed_value_3 = computed_value_2;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned short>(incoming_value_4);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_8;
    scalar_results[7] = incoming_value_9;
    scalar_results[8] = incoming_value_4;
    scalar_results[9] = incoming_value_10;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x32d58-0x32d6c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_032d58_032d68_2_fields(unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_2, unsigned incoming_value_10, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 10) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 10) = static_cast<unsigned short>(incoming_value_2);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_8;
    scalar_results[7] = incoming_value_9;
    scalar_results[8] = incoming_value_2;
    scalar_results[9] = incoming_value_10;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x32f4c-0x32f68. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_032f4c_032f64_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame20 &frame, unsigned *scalar_results, float *float_results, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 * incoming_float_4;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_1);
    const float computed_value_2 = window_field<float>(&scratch, 20);
    const float computed_value_3 = window_field<float>(&scratch, 16);
    const unsigned computed_value_4 = 0x0u;
    const float computed_value_5 = incoming_float_0 * computed_value_2;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_4;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_2;
    float_results[3] = computed_value_0;
    float_results[4] = incoming_float_0;
    float_results[5] = incoming_float_5;
    float_results[6] = incoming_float_6;
    float_results[7] = incoming_float_7;
    float_results[8] = incoming_float_8;
    float_results[9] = incoming_float_9;
    float_results[10] = incoming_float_4;
    float_results[11] = incoming_float_10;
    frame=scratch;
}

// CRO file offsets 0x33210-0x33250. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_033210_03324c_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame20 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12)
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
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    float_results[0] = computed_value_10;
    float_results[1] = computed_value_6;
    float_results[2] = computed_value_12;
    float_results[3] = incoming_float_5;
    float_results[4] = computed_value_11;
    float_results[5] = incoming_float_6;
    float_results[6] = incoming_float_7;
    float_results[7] = incoming_float_4;
    float_results[8] = computed_value_8;
    float_results[9] = incoming_float_8;
    float_results[10] = incoming_float_9;
    float_results[11] = incoming_float_10;
    float_results[12] = incoming_float_11;
    float_results[13] = incoming_float_0;
    float_results[14] = incoming_float_1;
    float_results[15] = incoming_float_12;
    frame=scratch;
}

// CRO file offsets 0x33228-0x3327c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_033228_033278_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFrame20 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_6, float incoming_float_2, float incoming_float_7, float incoming_float_8, float incoming_float_3, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_4, float incoming_float_5, float incoming_float_13)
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
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    float_results[0] = computed_value_17;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_16;
    float_results[3] = computed_value_9;
    float_results[4] = incoming_float_7;
    float_results[5] = incoming_float_8;
    float_results[6] = incoming_float_9;
    float_results[7] = incoming_float_10;
    float_results[8] = incoming_float_11;
    float_results[9] = incoming_float_12;
    float_results[10] = incoming_float_4;
    float_results[11] = incoming_float_13;
    frame=scratch;
}

// CRO file offsets 0x33250-0x3327c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_033250_033278_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame20 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_2, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_13, float incoming_float_14, float incoming_float_15)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_4 - incoming_float_2 * incoming_float_3;
    const float computed_value_2 = computed_value_0 * incoming_float_5;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_2);
    const float computed_value_3 = window_field<float>(&scratch, 8);
    const float computed_value_4 = window_field<float>(&scratch, 12);
    const float computed_value_5 = incoming_float_6 * computed_value_3;
    const float computed_value_6 = incoming_float_6 * computed_value_4;
    const float computed_value_7 = computed_value_5 + incoming_float_7 * computed_value_4;
    const float computed_value_8 = computed_value_6 - incoming_float_7 * computed_value_3;
    const float computed_value_9 = computed_value_7;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    float_results[0] = computed_value_9;
    float_results[1] = incoming_float_8;
    float_results[2] = computed_value_8;
    float_results[3] = computed_value_1;
    float_results[4] = incoming_float_9;
    float_results[5] = incoming_float_10;
    float_results[6] = incoming_float_11;
    float_results[7] = incoming_float_12;
    float_results[8] = incoming_float_13;
    float_results[9] = incoming_float_14;
    float_results[10] = incoming_float_1;
    float_results[11] = incoming_float_15;
    frame=scratch;
}
