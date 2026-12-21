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

struct ActionRecord;
struct BattleRenderParticipantSlot;
struct CalcActor;
struct CalcState;
struct CandidateRequest;
struct ChoiceContext;
struct CommandState;
struct EffectParticipant;
struct EffectTargets;
struct Participant;
struct ResolutionActor;
struct ResolutionState;
struct ResolveActor;
struct ResolveMove;
struct ResolveState;
struct SceneChoiceAction;
extern "C" int cro_target_Battle_flag_0002c0(void *);
extern "C" int cro_target_Battle_special_090994(const void *);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_pollhandler_091b94(CommandState *);
extern "C" unsigned cro_target_Battle_recordgroup_085fd0(void *, unsigned);
extern "C" unsigned cro_target_Battle_resolvechoiceindex_08d86c(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_selectionexhausted_07c938(BattleRenderParticipantSlot *);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_subdamage_01db40(ResolveState *, ResolveActor *, ResolveActor *, unsigned, unsigned, unsigned, const ResolveMove *);
extern "C" unsigned cro_target_Battle_validatescenemember_0894e8(unsigned, unsigned, unsigned);
extern "C" void * cro_target_Battle_allocatecandidatebuffer_000240(void *, unsigned);
extern "C" void * cro_target_Battle_constructselectionrandom_000230(void *);
extern "C" void * cro_target_Battle_initialize_000228(void *);
extern "C" void * cro_target_Battle_party_08ebd8(void *, unsigned);
extern "C" void * cro_target_Battle_two_07c118(void *, unsigned);
extern "C" void cro_target_Battle_begincandidate_0db168(void *, unsigned, const CandidateRequest *);
extern "C" void cro_target_Battle_collect_018db0(void *, void *, ActionRecord *, Byte *, Byte *, Byte *);
extern "C" void cro_target_Battle_collectmoves_0dd024(CommandState *, Participant *, Byte *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_fill_0e2550(Byte *, unsigned);
extern "C" void cro_target_Battle_health_080928(CalcState *, CalcActor *, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_initializechoice_08da30(void *, ChoiceContext *);
extern "C" void cro_target_Battle_prepare_02cfa8(void *);
extern "C" void cro_target_Battle_rankparticipants_0093f0(CommandState *, Byte *, unsigned, Participant *, unsigned);
extern "C" void cro_target_Battle_removeeffect_0866a0(ResolutionState *, ResolutionActor *, unsigned);
extern "C" void cro_target_Battle_reset_000248(void *);
extern "C" void cro_target_Battle_reset_0e253c(void *, unsigned);
extern "C" void cro_target_Battle_resolveformation_0885e4(void *, unsigned, Byte *, Byte *);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_seed_000250(void *, void *);
extern "C" void cro_target_Battle_select_087890(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_setchoiceaction_08da18(SceneChoiceAction *, unsigned, unsigned);
extern "C" void cro_target_Battle_seteffect_07f0bc(Byte *, unsigned, unsigned, int);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setviewattribute_000300(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_storetarget_07e6b4(EffectTargets *, EffectParticipant *, unsigned, unsigned);
extern "C" unsigned char cro_address_Battle_0039d8[];
extern "C" unsigned char cro_address_Battle_004194[];
extern "C" unsigned char cro_address_Battle_004198[];
extern "C" unsigned char cro_address_Battle_00c820[];
extern "C" unsigned char cro_address_Battle_00f624[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame6c { unsigned words[27]; };

// CRO file offsets 0x22bc-0x22dc. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x233c-0x2348. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00233c_002344_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_1 + 0x24u);
    const unsigned computed_value_1 = (incoming_value_0 == 0x0u) ? ((incoming_value_2 & ~0x10u)) : (incoming_value_2);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x2404-0x2420. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_002404_00241c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_pollhandler_091b94(reinterpret_cast<CommandState *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0x0u) : (computed_value_1);
    if (computed_value_1 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2708) = static_cast<unsigned char>(computed_value_2);
}

// CRO file offsets 0x2428-0x2444. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_002428_002440_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_pollhandler_091b94(reinterpret_cast<CommandState *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0xau) : (computed_value_1);
    if (computed_value_1 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2708) = static_cast<unsigned char>(computed_value_2);
}

// CRO file offsets 0x37f0-0x3804. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0037f0_003800_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 | 0x4u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2721) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 48);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 52);
    const unsigned computed_value_3 = (incoming_value_1 + 0xc00u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8) = incoming_value_3;
}

// CRO file offsets 0x39bc-0x39d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0039bc_0039d0_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0xf9u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 38) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0039d8);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = computed_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2708) = static_cast<unsigned char>(incoming_value_2);
}

// CRO file offsets 0x4030-0x4044. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_004030_004040_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame28 &frame, unsigned *scalar_results)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_004194);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 226));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x40d0-0x40e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0040d0_0040e0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame28 &frame, unsigned *scalar_results)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_004198);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 226));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x44b0-0x44d0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0044b0_0044cc_2_fields(unsigned incoming_value_4, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = (incoming_value_1 + 0xaf4u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 13) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 14) = static_cast<unsigned char>(incoming_value_5);
}

// CRO file offsets 0x4714-0x4730. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_004714_00472c_2_fields(unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3060) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_4 = (computed_value_3 + 0x3f8u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2708) = static_cast<unsigned char>(incoming_value_3);
}

// CRO file offsets 0x470c-0x4730. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00470c_00472c_2_fields(unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_2 << 3));
    const unsigned computed_value_2 = (computed_value_1 + 0x4u);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 3060) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = (incoming_value_3 + 0x800u);
    const unsigned computed_value_6 = (computed_value_5 + 0x3f8u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = incoming_value_4;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2708) = static_cast<unsigned char>(incoming_value_5);
}

// CRO file offsets 0x47c4-0x47d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0047c4_0047d0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_pollhandler_091b94(reinterpret_cast<CommandState *>(computed_value_0)));
    if (computed_value_1 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2708) = static_cast<unsigned char>(incoming_value_1);
}

// CRO file offsets 0x7538-0x7554. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_007538_007550_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2));
    const unsigned computed_value_2 = (incoming_value_0 + 0x2u);
    const unsigned computed_value_3 = (incoming_value_1 - 0x1u);
    const unsigned computed_value_4 = (incoming_value_2 + computed_value_0);
    const unsigned computed_value_5 = (incoming_value_3 + computed_value_1);
    const unsigned computed_value_6 = (computed_value_4 & 0xffu);
    const unsigned computed_value_7 = (computed_value_5 & 0xffu);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_7;
}

// CRO file offsets 0x8a10-0x8a30. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_008a10_008a2c_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame10 &frame)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_collectmoves_0dd024(reinterpret_cast<CommandState *>(computed_value_0), reinterpret_cast<Participant *>(incoming_value_1), reinterpret_cast<Byte *>(incoming_value_2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_2 = (incoming_value_0 + 0x8u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 3028));
    cro_target_Battle_begincandidate_0db168(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_1), reinterpret_cast<const CandidateRequest *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_4 = 0x2u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_4);
    frame=scratch;
}

// CRO file offsets 0x8df0-0x8e20. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_008df0_008e1c_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame10 &frame)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2816));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2660));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2664));
    cro_target_Battle_initializechoice_08da30(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<ChoiceContext *>(incoming_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2664));
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = incoming_value_3;
    cro_target_Battle_setchoiceaction_08da18(reinterpret_cast<SceneChoiceAction *>(computed_value_3), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    frame=scratch;
}

// CRO file offsets 0x9808-0x981c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_009808_009818_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 > incoming_value_1) ? ((incoming_value_2 & 0xffu)) : (incoming_value_3);
    const unsigned computed_value_1 = (incoming_value_0 > incoming_value_1) ? (incoming_value_0) : (incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_2 + 0x1u);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0x98cc-0x98fc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0098cc_0098f8_3_volatile(unsigned incoming_value_3, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_4, VfpWindowFrame44 &frame, unsigned *scalar_results)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2726));
    const unsigned computed_value_1 = (incoming_value_1 - incoming_value_2);
    const unsigned computed_value_2 = incoming_value_3;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = (incoming_value_4 + incoming_value_2);
    const unsigned computed_value_4 = (computed_value_1 & 0xffu);
    const unsigned computed_value_5 = incoming_value_5;
    cro_target_Battle_rankparticipants_0093f0(reinterpret_cast<CommandState *>(computed_value_5), reinterpret_cast<Byte *>(computed_value_3), static_cast<unsigned>(computed_value_4), reinterpret_cast<Participant *>(computed_value_2), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_6 = (incoming_value_5 + (incoming_value_2 << 2));
    const unsigned computed_value_7 = (computed_value_6 + 0x800u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_2));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 36));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0xb050-0xb080. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00b050_00b07c_2_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 84) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 88) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 96) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 100) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 104) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 108) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 112) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0xc454-0xc474. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00c454_00c470_2_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0x800u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x14cu);
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 64) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0xc444-0xc494. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00c444_00c490_2_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_initialize_000228(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = (computed_value_0 + 0x800u);
    const unsigned computed_value_2 = (computed_value_1 + 0x1c8u);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_constructselectionrandom_000230(reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_4 = (computed_value_3 - 0x800u);
    const unsigned computed_value_5 = (computed_value_3 + 0x14cu);
    const unsigned computed_value_6 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 64) = static_cast<unsigned char>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 16) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 20) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 24) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 28) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 32) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 36) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 40) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 44) = static_cast<unsigned>(computed_value_6);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_6;
}

// CRO file offsets 0xc570-0xc5a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00c570_00c59c_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_allocatecandidatebuffer_000240(reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_00c820);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2864) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = (incoming_value_0 + 0x34u);
    const unsigned computed_value_4 = (incoming_value_0 + 0xa00u);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12));
    const unsigned computed_value_7 = (computed_value_4 + 0xa1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = computed_value_6;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2708) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2812) = static_cast<unsigned>(incoming_value_3);
    scalar_results[0] = computed_value_7;
}

// CRO file offsets 0xc5d0-0xc600. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00c5d0_00c5fc_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2722) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0x80u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 2680) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_reset_000248(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = (computed_value_1 + 0x248u);
    cro_target_Battle_seed_000250(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = (computed_value_4 + 0x148u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned>(computed_value_5);
}

// CRO file offsets 0xea8c-0xea98. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00ea8c_00ea94_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 128) = static_cast<unsigned short>(incoming_value_1);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0xeb08-0xeb28. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00eb08_00eb24_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1400u);
    const unsigned computed_value_2 = (incoming_value_1 + 0x1800u);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 16);
    const unsigned computed_value_4 = (incoming_value_1 + 0x1800u);
    window_field<volatile float>(&scratch, 8) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xeaf8-0xeb48. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00eaf8_00eb44_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1800u);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x1400u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = (incoming_value_0 + 0x1400u);
    const unsigned computed_value_5 = (incoming_value_0 + 0x1800u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_7 = (incoming_value_0 + 0x1800u);
    window_field<float>(&scratch, 8) = computed_value_6;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_9 = (computed_value_4 + 0x3bcu);
    const unsigned computed_value_10 = (computed_value_2 + 0x38cu);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_11 = (computed_value_5 + 0x1cu);
    const unsigned computed_value_12 = (computed_value_7 + 0x89u);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_4);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_10;
    scalar_results[2] = computed_value_11;
    scalar_results[3] = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0xeb40-0xeb60. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00eb40_00eb5c_2_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x89u);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = computed_value_0;
    const unsigned computed_value_1 = (incoming_value_6 + 0x1800u);
    const unsigned computed_value_2 = (incoming_value_6 + 0x1800u);
    const unsigned computed_value_3 = (computed_value_1 + 0x88u);
    const unsigned computed_value_4 = (computed_value_2 + 0x14u);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xeb40-0xeb60. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00eb40_00eb5c_3_volatile(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_6, VfpWindowFrame34 &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xf1b0-0xf200. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00f1b0_00f1fc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    cro_target_Battle_prepare_02cfa8(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_2 = 0x6u;
    const unsigned computed_value_3 = (incoming_value_0 + 0xa00u);
    const unsigned computed_value_4 = 0x7u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 973) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 1));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2660) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 716));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2604) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = (computed_value_5 + 0x300u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_8), 14));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 118) = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_8), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 120) = static_cast<unsigned short>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_8), 18));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 122) = static_cast<unsigned short>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2692));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_10;
    scalar_results[4] = computed_value_4;
}

// CRO file offsets 0xf1e8-0xf238. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00f1e8_00f234_2_fields(unsigned incoming_value_7, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 118) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 120) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 18));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 122) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2692));
    const unsigned computed_value_3 = (computed_value_2 & ~0xbbu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2694) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2693) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2695) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2690) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2684) = static_cast<unsigned char>(incoming_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2685) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 764));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8));
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_7)(reinterpret_cast<void *>(computed_value_4));
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0xf28c-0xf2bc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00f28c_00f2b8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2676) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 768));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_flag_0002c0(reinterpret_cast<void *>(computed_value_1)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2692));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_00f624);
    const unsigned computed_value_5 = (incoming_value_1 + 0x9f0u);
    const unsigned computed_value_6 = (computed_value_2 == 0x0u) ? ((computed_value_3 | 0x4u)) : (computed_value_3);
    const unsigned computed_value_7 = (computed_value_2 != 0x0u) ? ((computed_value_6 & ~0x4u)) : (computed_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2692) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_5;
}

// CRO file offsets 0xf888-0xf8c4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00f888_00f8c0_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2664));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_2 = 0xf423fu;
    const float computed_value_3 = window_float_from_bits(computed_value_0);
    const unsigned computed_value_4 = (incoming_value_1 | 0x8u);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 804);
    const float computed_value_6 = static_cast<float>(window_float_bits(computed_value_3));
    const float computed_value_7 = computed_value_6 * computed_value_5;
    const float computed_value_8 = window_float_from_bits(static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_9 = window_float_bits(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = (computed_value_9 > computed_value_2) ? (computed_value_2) : (computed_value_9);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2664) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned char>(computed_value_4);
}

// CRO file offsets 0xf894-0xf8c4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_00f894_00f8c0_3_volatile(unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const float computed_value_0 = window_float_from_bits(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_1 | 0x8u);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 804);
    const float computed_value_3 = static_cast<float>(window_float_bits(computed_value_0));
    const float computed_value_4 = computed_value_3 * computed_value_2;
    const float computed_value_5 = window_float_from_bits(static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = window_float_bits(computed_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = (computed_value_6 > incoming_value_3) ? (incoming_value_3) : (computed_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_5), 2664) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_6), 0) = static_cast<unsigned char>(computed_value_1);
}

// CRO file offsets 0x1002c-0x10038. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01002c_010034_2_fields(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 811));
    const unsigned computed_value_1 = (computed_value_0 != 0x0u) ? (incoming_value_1) : (incoming_value_2);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x10074-0x10080. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_010074_01007c_2_fields(unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1869fu;
    const unsigned computed_value_1 = (incoming_value_0 > computed_value_0) ? (computed_value_0) : (incoming_value_0);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x1010c-0x1011c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01010c_010118_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1128));
    const unsigned computed_value_1 = (computed_value_0 & ~0x2u);
    const unsigned computed_value_2 = (computed_value_1 | (incoming_value_1 << 1));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1128) = static_cast<unsigned char>(computed_value_2);
}

// CRO file offsets 0x10130-0x10180. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_010130_01017c_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xac0u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28) = computed_value_8;
    const unsigned computed_value_9 = (incoming_value_2 + 0x178u);
    const unsigned computed_value_10 = (incoming_value_0 + 0xae0u);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_11;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4) = computed_value_12;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8) = computed_value_13;
    const unsigned computed_value_14 = (incoming_value_2 + 0x158u);
    const unsigned computed_value_15 = (incoming_value_0 + 0x800u);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 16);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 20);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 24);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 28);
    const unsigned computed_value_24 = (computed_value_15 + 0x30cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2796) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_25 = (incoming_value_0 + 0xaf0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 0) = computed_value_17;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 4) = computed_value_18;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 8) = computed_value_19;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 12) = computed_value_20;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 16) = computed_value_21;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 20) = computed_value_22;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 24) = computed_value_23;
    const unsigned computed_value_26 = (incoming_value_2 + 0x178u);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 0);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 4);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 0) = computed_value_27;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 4) = computed_value_28;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 8) = computed_value_29;
    const unsigned computed_value_30 = (incoming_value_2 + 0x158u);
    const unsigned computed_value_31 = (incoming_value_0 + 0x800u);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 0);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 4);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 8);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 12);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 16);
    const unsigned computed_value_37 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 20);
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 24);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 28);
    scalar_results[0] = computed_value_31;
    scalar_results[1] = computed_value_32;
    scalar_results[2] = computed_value_33;
    scalar_results[3] = computed_value_34;
    scalar_results[4] = computed_value_35;
    scalar_results[5] = computed_value_36;
    scalar_results[6] = computed_value_37;
    scalar_results[7] = computed_value_38;
    scalar_results[8] = computed_value_39;
}

// CRO file offsets 0x1015c-0x1017c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01015c_010178_2_fields(unsigned incoming_value_1, unsigned incoming_value_9, unsigned incoming_value_10, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2796) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0xaf0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = incoming_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = incoming_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24) = incoming_value_8;
    const unsigned computed_value_1 = (incoming_value_9 + 0x178u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 8) = computed_value_4;
    const unsigned computed_value_5 = (incoming_value_9 + 0x158u);
    const unsigned computed_value_6 = (incoming_value_1 + 0x800u);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0x10184-0x101a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_010184_0101a0_2_fields(unsigned incoming_value_1, unsigned incoming_value_9, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2840) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_1 = (computed_value_0 + 0x31cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16) = incoming_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20) = incoming_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24) = incoming_value_8;
    const unsigned computed_value_2 = (incoming_value_9 + 0x178u);
    const unsigned computed_value_3 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_7 = (computed_value_3 + 0x344u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_6;
}

// CRO file offsets 0x10ce4-0x10d18. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_010ce4_010d14_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = (computed_value_1 + 0x4u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 22));
    const unsigned computed_value_5 = incoming_value_3;
    cro_target_Battle_setviewattribute_000300(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 18));
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = computed_value_0;
    cro_target_Battle_setviewattribute_000300(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
}

// CRO file offsets 0x113f0-0x11410. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0113f0_01140c_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 >> 0x18u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 101));
    cro_target_Battle_validatescenemember_0894e8(static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_0));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0x11708-0x11758. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_011708_011754_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x4u;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 3228));
    const unsigned computed_value_2 = (incoming_value_3 + 0xa00u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 984) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 2528) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 3241));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2692));
    const unsigned computed_value_6 = (computed_value_0 & (computed_value_4 << 2));
    const unsigned computed_value_7 = (computed_value_5 & ~0x4u);
    const unsigned computed_value_8 = (computed_value_7 | computed_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 0) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 3240));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2676) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_6), 162));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 118) = static_cast<unsigned short>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_6), 164));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 120) = static_cast<unsigned short>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_6), 166));
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0x1172c-0x1175c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01172c_011758_2_fields(unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 & (incoming_value_1 << 2));
    const unsigned computed_value_1 = (incoming_value_2 & ~0x4u);
    const unsigned computed_value_2 = (computed_value_1 | computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 3240));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 2676) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 162));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_6), 118) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 164));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_6), 120) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 166));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_6), 122) = static_cast<unsigned short>(computed_value_6);
}

// CRO file offsets 0x12a60-0x12a80. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_012a60_012a7c_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1fecu;
    const unsigned computed_value_1 = 0x1fu;
    const unsigned computed_value_2 = (incoming_value_0 & ~0xfu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3653) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3640) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_3 = (computed_value_0 + 0x2u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3652) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), incoming_value_1) = static_cast<unsigned short>(incoming_value_2);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x12a74-0x12a94. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_012a74_012a90_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x2u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 3652) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), incoming_value_2) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_1 = 0x4u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), incoming_value_2) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 3648) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 3632) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 3642) = static_cast<unsigned char>(incoming_value_3);
}

// CRO file offsets 0x140ec-0x14124. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0140ec_014120_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, VfpWindowFrame6c &frame)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = 0x1fu;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 + 0x1u);
    cro_target_Battle_reset_0e253c(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = (incoming_value_2 >> 0x10u);
    const unsigned computed_value_3 = (incoming_value_3 << 0x10u);
    const unsigned computed_value_4 = (computed_value_2 << 0x10u);
    const unsigned computed_value_5 = (computed_value_4 | incoming_value_1);
    const unsigned computed_value_6 = (computed_value_3 & 0xff0000u);
    const unsigned computed_value_7 = (computed_value_5 & ~0xff0000u);
    const unsigned computed_value_8 = (computed_value_7 | computed_value_6);
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = incoming_value_4;
    cro_target_Battle_special_090994(reinterpret_cast<const void *>(computed_value_9));
    frame=scratch;
}

// CRO file offsets 0x140ec-0x14124. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0140ec_014120_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame6c &frame)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = 0x1fu;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 + 0x1u);
    cro_target_Battle_reset_0e253c(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = (incoming_value_2 >> 0x10u);
    const unsigned computed_value_3 = (incoming_value_3 << 0x10u);
    const unsigned computed_value_4 = (computed_value_2 << 0x10u);
    const unsigned computed_value_5 = (computed_value_4 | incoming_value_1);
    const unsigned computed_value_6 = (computed_value_3 & 0xff0000u);
    const unsigned computed_value_7 = (computed_value_5 & ~0xff0000u);
    const unsigned computed_value_8 = (computed_value_7 | computed_value_6);
    window_field<volatile unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = incoming_value_4;
    cro_target_Battle_special_090994(reinterpret_cast<const void *>(computed_value_9));
    frame=scratch;
}

// CRO file offsets 0x14420-0x14448. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_014420_014444_3_volatile(unsigned incoming_value_4, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame6c &frame, unsigned *scalar_results, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame6c scratch=frame;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_0;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 18) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile float>(&scratch, 4) = incoming_float_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_4 = incoming_value_5;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x14584-0x145b4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_014584_0145b0_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame6c &frame, unsigned *scalar_results)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 43));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 40));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 12) = computed_value_2;
    window_field<unsigned>(&scratch, 16) = incoming_value_2;
    const unsigned computed_value_4 = computed_value_1;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 42));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x1457c-0x145c4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01457c_0145c0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame6c &frame)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 25));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 44));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 43));
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 40));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 12) = computed_value_4;
    window_field<unsigned>(&scratch, 16) = incoming_value_1;
    const unsigned computed_value_6 = computed_value_3;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 42));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    const unsigned computed_value_9 = 0x73u;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_8), static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_5));
    frame=scratch;
}

// CRO file offsets 0x15464-0x15480. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_015464_01547c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame54 &frame, unsigned *scalar_results)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = computed_value_0;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_3 = (computed_value_2 + 0x21cu);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x1557c-0x1559c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01557c_015598_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame54 &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x155ec-0x155f8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0155ec_0155f4_2_fields(unsigned incoming_value_0, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (0x1u) : (incoming_value_0);
    if (incoming_value_0 != 0x0u) window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    frame=scratch;
}

// CRO file offsets 0x15e38-0x15e58. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_015e38_015e54_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3645) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = (computed_value_0 > 0x0u) ? ((incoming_value_1 + 0x1000u)) : (computed_value_0);
    const unsigned computed_value_4 = (computed_value_0 > 0x0u) ? ((computed_value_3 + 0x60u)) : (computed_value_3);
    if (computed_value_0 > 0x0u) window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x15e28-0x15e58. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_015e28_015e54_2_fields(unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x26cu);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_collect_018db0(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<ActionRecord *>(computed_value_0), reinterpret_cast<Byte *>(incoming_value_3), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 4)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 3645) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 0));
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = (computed_value_3 > 0x0u) ? ((incoming_value_2 + 0x1000u)) : (computed_value_3);
    const unsigned computed_value_7 = (computed_value_3 > 0x0u) ? ((computed_value_6 + 0x60u)) : (computed_value_6);
    if (computed_value_3 > 0x0u) window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_7);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x15f50-0x15f70. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_015f50_015f6c_3_volatile(unsigned incoming_value_0, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3688));
    const unsigned computed_value_1 = (incoming_value_0 + 0xe68u);
    const unsigned computed_value_2 = (computed_value_0 < 0xffu) ? ((computed_value_0 + 0x1u)) : (computed_value_0);
    if (computed_value_0 < 0xffu) window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(computed_value_2);
    window_field<volatile unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_4 = incoming_value_3;
    cro_target_Battle_resolveformation_0885e4(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4), reinterpret_cast<Byte *>(incoming_value_4), reinterpret_cast<Byte *>(incoming_value_5));
    frame=scratch;
}

// CRO file offsets 0x15f48-0x15f78. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_015f48_015f74_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3688));
    const unsigned computed_value_2 = (computed_value_0 + 0xe68u);
    const unsigned computed_value_3 = (computed_value_1 < 0xffu) ? ((computed_value_1 + 0x1u)) : (computed_value_1);
    if (computed_value_1 < 0xffu) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_5 = incoming_value_3;
    cro_target_Battle_resolveformation_0885e4(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_5), reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<Byte *>(incoming_value_4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 16));
    const unsigned computed_value_7 = 0x1u;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x16054-0x16084. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_016054_016080_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3708));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = (computed_value_1 << 0x16u);
    const unsigned computed_value_4 = (computed_value_1 << 0x19u);
    const unsigned computed_value_5 = (computed_value_3 >> 0x1du);
    const unsigned computed_value_6 = (computed_value_4 >> 0x1du);
    const unsigned computed_value_7 = computed_value_6;
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_9 = computed_value_5;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x16054-0x160a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_016054_0160a0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3708));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = (computed_value_1 << 0x16u);
    const unsigned computed_value_4 = (computed_value_1 << 0x19u);
    const unsigned computed_value_5 = (computed_value_3 >> 0x1du);
    const unsigned computed_value_6 = (computed_value_4 >> 0x1du);
    const unsigned computed_value_7 = computed_value_6;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_9 = computed_value_5;
    const unsigned computed_value_10 = incoming_value_2;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_12 = 0x53u;
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_5);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_14));
    frame=scratch;
}

// CRO file offsets 0x17fb0-0x17fe0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_017fb0_017fdc_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_2 = (computed_value_1 & 0xfu);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 25));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_7 = computed_value_2;
    const unsigned computed_value_8 = 0xcu;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x18cbc-0x18ce0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_018cbc_018cdc_3_volatile(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 3708) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_2 = (computed_value_1 + 0x26cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 12) = incoming_value_6;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3644));
    const unsigned computed_value_4 = (computed_value_3 + 0x1u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_7), 0) = static_cast<unsigned char>(computed_value_4);
}

// CRO file offsets 0x1a5fc-0x1a61c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01a5fc_01a618_2_fields(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, VfpWindowFrame2c &frame, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 18));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned>(&scratch, 0) = incoming_value_2;
    window_field<unsigned>(&scratch, 4) = incoming_value_3;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = incoming_value_4;
    const unsigned computed_value_3 = incoming_value_5;
    const unsigned computed_value_4 = 0x46u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_3);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x1a5f8-0x1a628. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01a5f8_01a624_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame2c &frame, unsigned *scalar_results)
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
    const unsigned computed_value_5 = 0x46u;
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x1a7b0-0x1a7c0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01a7b0_01a7bc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame24 &frame)
{
    VfpWindowFrame24 scratch=frame;
    window_field<unsigned>(&scratch, 28) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+17);
    window_field<unsigned>(&scratch, 32) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+18);
    frame=scratch;
}

// CRO file offsets 0x1a7a0-0x1a7c0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01a7a0_01a7bc_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    window_field<unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_1;
    window_field<unsigned char>(&scratch, 26) = static_cast<unsigned char>(incoming_value_2);
    cro_target_Battle_fill_0e2550(reinterpret_cast<Byte *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    window_field<unsigned>(&scratch, 28) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+17);
    window_field<unsigned>(&scratch, 32) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+18);
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x1c2ac-0x1c2d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01c2ac_01c2d0_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame14 &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x1cb28-0x1cb3c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01cb28_01cb38_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x60u);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_recordgroup_085fd0(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 3528));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
}

// CRO file offsets 0x1cb40-0x1cb6c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01cb40_01cb68_2_fields(unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x9u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), computed_value_0) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = (incoming_value_0 + 0x5u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), computed_value_1) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), computed_value_3) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_6 = (computed_value_5 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(computed_value_6);
}

// CRO file offsets 0x1cb48-0x1cb6c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01cb48_01cb68_2_fields(unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_1 = (incoming_value_3 + 0x5u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), incoming_value_5) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), computed_value_1) = static_cast<unsigned char>(incoming_value_6);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_4 = (computed_value_3 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned char>(computed_value_4);
}

// CRO file offsets 0x1cc30-0x1cc44. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01cc30_01cc40_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_1 = (computed_value_0 != 0x8u) ? ((incoming_value_0 << 0x16u)) : (incoming_value_1);
    const unsigned computed_value_2 = 0x8u;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_1;
}

// CRO file offsets 0x1d7d0-0x1d7f0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01d7d0_01d7ec_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_party_08ebd8(reinterpret_cast<void *>(incoming_value_2), static_cast<unsigned>(computed_value_1)));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const unsigned computed_value_4 = incoming_value_4;
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_resolvechoiceindex_08d86c(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4)));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x1d9f0-0x1da10. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01d9f0_01da0c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = 0x41eu;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_4 = computed_value_2;
    const unsigned computed_value_5 = computed_value_0;
    const unsigned computed_value_6 = 0x7eu;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x1da7c-0x1daac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01da7c_01daa8_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    window_field<volatile unsigned>(&scratch, 0) = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_1;
    const unsigned computed_value_0 = 0xeu;
    const unsigned computed_value_1 = (0x0u - incoming_value_2);
    const unsigned computed_value_2 = incoming_value_3;
    const unsigned computed_value_3 = incoming_value_4;
    cro_target_Battle_health_080928(reinterpret_cast<CalcState *>(computed_value_3), reinterpret_cast<CalcActor *>(computed_value_2), static_cast<int>(computed_value_1), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = incoming_value_4;
    cro_target_Battle_removeeffect_0866a0(reinterpret_cast<ResolutionState *>(computed_value_6), reinterpret_cast<ResolutionActor *>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_7 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_2));
    const unsigned computed_value_8 = incoming_value_3;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x1eee0-0x1ef10. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01eee0_01ef0c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3651) = static_cast<unsigned char>(computed_value_0);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = 0x6u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = 0x69u;
    const unsigned computed_value_6 = incoming_value_0;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5));
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x1f1cc-0x1f1ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_01f1cc_01f1e8_2_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFrame1c &frame, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(incoming_value_3)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = incoming_value_4;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 44));
    const unsigned computed_value_4 = computed_value_3;
    cro_target_Battle_eventbegin_08633c();
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x20b50-0x20b64. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_020b50_020b60_3_volatile(unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 3708) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = (incoming_value_2 + 0xc00u);
    const unsigned computed_value_5 = (computed_value_4 + 0x26cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 12) = computed_value_3;
}

// CRO file offsets 0x21bf8-0x21c28. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_021bf8_021c24_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame24 &frame, unsigned *scalar_results)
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
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_7 = computed_value_1;
    const unsigned computed_value_8 = 0x59u;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x22ec4-0x22ee4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_022ec4_022ee0_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 11));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), incoming_value_1) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 13));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_5 = (computed_value_3 & 0x1u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x22f28-0x22f58. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_022f28_022f54_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame5c &frame, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x231ec-0x2320c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0231ec_023208_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 11));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), incoming_value_1) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 13));
    const unsigned computed_value_4 = ((computed_value_3 & 0x1u) == 0u) ? (0x0u) : (computed_value_3);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x23348-0x23368. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_023348_023364_3_volatile(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 160));
    const unsigned computed_value_4 = 0x0u;
    cro_target_Battle_storetarget_07e6b4(reinterpret_cast<EffectTargets *>(computed_value_3), reinterpret_cast<EffectParticipant *>(computed_value_1), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x23344-0x23394. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_023344_023390_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 160));
    const unsigned computed_value_5 = 0x0u;
    cro_target_Battle_storetarget_07e6b4(reinterpret_cast<EffectTargets *>(computed_value_4), reinterpret_cast<EffectParticipant *>(computed_value_2), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    const unsigned computed_value_8 = incoming_value_2;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 25));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 25));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 6));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 7));
    scalar_results[0] = computed_value_14;
    scalar_results[1] = computed_value_15;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_7;
    scalar_results[4] = computed_value_13;
    frame=scratch;
}

// CRO file offsets 0x23774-0x23780. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_023774_02377c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned>(&scratch, 8) = incoming_value_0;
    window_field<unsigned>(&scratch, 12) = incoming_value_1;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 52);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 56);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x23a54-0x23a7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_023a54_023a78_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<signed char>(&scratch, 8));
    const unsigned computed_value_5 = computed_value_0;
    const unsigned computed_value_6 = incoming_value_1;
    cro_target_Battle_seteffect_07f0bc(reinterpret_cast<Byte *>(computed_value_6), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_5), static_cast<int>(computed_value_4));
    frame=scratch;
}

// CRO file offsets 0x25bd0-0x25bf0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_025bd0_025bec_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0x2u;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x2u;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_1;
}

// CRO file offsets 0x26844-0x26854. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_026844_026850_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_selectionexhausted_07c938(reinterpret_cast<BattleRenderParticipantSlot *>(computed_value_0)));
    if (computed_value_1 != 0x0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(incoming_value_1);
}

// CRO file offsets 0x26d74-0x26d88. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_026d74_026d84_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = (computed_value_0 == 0x0u) ? (0x4u) : (computed_value_0);
    if (computed_value_0 == 0x0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(computed_value_1);
}

// CRO file offsets 0x2728c-0x272a8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_02728c_0272a4_2_fields(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_3 << 2));
    const unsigned computed_value_2 = (incoming_value_1 & 0xffu);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 68));
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x27d70-0x27d8c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_027d70_027d88_2_fields(unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = (incoming_value_2 + 0x3fcu);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_two_07c118(reinterpret_cast<void *>(incoming_value_3), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_4 = (computed_value_3 + 0x44u);
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = 0x0u;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_0;
}
