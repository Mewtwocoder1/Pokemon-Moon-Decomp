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

struct BattleFloatFields2 { float fields[2]; };
struct BattleFloatFields3 { float fields[3]; };
struct BattleFloatFields8 { float fields[8]; };
struct BattleWordFields2 { unsigned fields[2]; };
struct BattleWordFields3 { unsigned fields[3]; };
struct BattleWordFields4 { unsigned fields[4]; };
struct BattleWordFields5 { unsigned fields[5]; };
struct BattleWordFields7 { unsigned fields[7]; };
struct BattleWordFields8 { unsigned fields[8]; };
struct ActionRecord;
struct BattleCopyDetailButtons;
struct BattleCopyDetailLayout;
struct ChoiceSetupArguments;
struct ChoiceSetupOwner;
struct CommandState;
struct CommandStream;
struct EffectParticipant;
struct EffectParticipantRecord;
struct EffectState;
struct Participant;
struct Quaternion;
struct ResolveActor;
struct ResolveMoveRecord;
struct SceneActorDisplay;
struct SceneActorPanel;
struct SceneActorPrimaryButtons;
struct SceneActorPrimaryLayout;
struct Vector;
struct Vector3;
extern "C" float cro_target_Battle_acos_000af8(float);
extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" float cro_target_Battle_sin_000b08(float);
extern "C" unsigned cro_target_Battle_readopcode_0648ec(CommandStream *);
extern "C" unsigned cro_target_Battle_readparticipantrecord_079604(EffectParticipant *, unsigned, unsigned, EffectParticipantRecord *);
extern "C" unsigned cro_target_Battle_survival_085704(EffectState *, EffectParticipant *, EffectParticipant *, unsigned, Half *);
extern "C" unsigned cro_target_Battle_switchrestriction_090144(CommandState *, Participant *, Byte *, Half *);
extern "C" unsigned cro_target_Battle_targetslot_090850(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_three_090864(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_two_069638(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_statpageentry_000550(void *, unsigned);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void cro_target_Battle_actoralternatemove_0a9290(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actorprepareprimary_0a11d4(SceneActorPanel *, SceneActorPrimaryButtons *, SceneActorPrimaryLayout *, unsigned);
extern "C" void cro_target_Battle_actorprimaryinit_0a9410(SceneActorDisplay *, const SceneActorPrimaryButtons *, const SceneActorPrimaryLayout *, void *, void *);
extern "C" void cro_target_Battle_collect_018db0(void *, void *, ActionRecord *, Byte *, Byte *, Byte *);
extern "C" void cro_target_Battle_copydetailactordisabled_066f60(void *, int);
extern "C" void cro_target_Battle_copydetailactorinit_067038(void *, const BattleCopyDetailButtons *, const BattleCopyDetailLayout *, void *, void *);
extern "C" void cro_target_Battle_copydetailactorpp_066f70(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_copydetailactorstatus_06630c(void *, unsigned);
extern "C" void cro_target_Battle_fillchoice_069510(ChoiceSetupOwner *, ChoiceSetupArguments *, void *);
extern "C" void cro_target_Battle_itemmessage_080ca8(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_move_000f78(void *, void *, void *, void *, Vector *, int, int);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_recordmove_08bc94(ResolveActor *, const ResolveMoveRecord *);
extern "C" void cro_target_Battle_rotatevector_072b1c(Vector3 *, const Quaternion *, const Vector3 *);
extern "C" void cro_target_Battle_select_087890(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_skillcursorvisible_0014d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statpagecleanup_001448(void *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_updateaction_090130(void *);
extern "C" unsigned char cro_address_Battle_0324ec[];
extern "C" unsigned char cro_address_Battle_0a1cc8[];
extern "C" unsigned char cro_address_Battle_0a6d44[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame50 { unsigned words[20]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame60 { unsigned words[24]; };
struct VfpWindowFrame78 { unsigned words[30]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFramee0 { unsigned words[56]; };
struct VfpWindowFramee4 { unsigned words[57]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame124 { unsigned words[73]; };
struct VfpWindowFrame138 { unsigned words[78]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame15c { unsigned words[87]; };
struct VfpWindowFrame160 { unsigned words[88]; };
struct VfpWindowFrame2bc { unsigned words[175]; };
struct VfpWindowFrame3ac { unsigned words[235]; };
struct VfpWindowFrame700 { unsigned words[448]; };

// CRO file offsets 0x22bc-0x22e4. Recover original scratch field and aggregate transfers.

// CRO file offsets 0x37e4-0x3804. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0037e4_003800_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    cro_target_Battle_updateaction_090130(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2721));
    const unsigned computed_value_2 = (computed_value_1 | 0x4u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2721) = static_cast<unsigned char>(computed_value_2);
    const BattleWordFields2 word_record_3 = window_field<BattleWordFields2>(reinterpret_cast<void *>(incoming_value_1), 48);
    const unsigned computed_value_4 = word_record_3.fields[0];
    const unsigned computed_value_5 = word_record_3.fields[1];
    const unsigned computed_value_6 = (incoming_value_0 + 0xc00u);
    const BattleWordFields3 word_record_7 = {{computed_value_4, computed_value_5, incoming_value_2}};
    window_field<BattleWordFields3>(reinterpret_cast<void *>(computed_value_6), 0) = word_record_7;
}

// CRO file offsets 0x92dc-0x92e8. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0092dc_0092e4_3_volatile(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, VfpWindowFrame8 &frame)
{
    VfpWindowFrame8 scratch;
    window_field<unsigned short>(&scratch, 2) = window_field<unsigned short>(&frame, 2);
    window_field<unsigned char>(&scratch, 7) = window_field<unsigned char>(&frame, 7);
    window_field<volatile unsigned short>(&scratch, 2) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 7) = static_cast<unsigned char>(incoming_value_1);
    cro_target_Battle_recordmove_08bc94(reinterpret_cast<ResolveActor *>(incoming_value_2), reinterpret_cast<const ResolveMoveRecord *>(incoming_value_3));
    window_field<unsigned short>(&frame, 2) = window_field<unsigned short>(&scratch, 2);
    window_field<unsigned char>(&frame, 7) = window_field<unsigned char>(&scratch, 7);
}

// CRO file offsets 0xac78-0xac98. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_00ac78_00ac94_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_3, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch;
    window_field<unsigned char>(&scratch, 8) = window_field<unsigned char>(&frame, 8);
    window_field<unsigned short>(&scratch, 12) = window_field<unsigned short>(&frame, 12);
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_switchrestriction_090144(reinterpret_cast<CommandState *>(computed_value_3), reinterpret_cast<Participant *>(computed_value_2), reinterpret_cast<Byte *>(computed_value_1), reinterpret_cast<Half *>(computed_value_0)));
    if (computed_value_4 == 0x5u) window_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_4);
    if (computed_value_4 == 0x5u) window_field<volatile unsigned short>(&scratch, 12) = static_cast<unsigned short>(incoming_value_5);
    window_field<unsigned char>(&frame, 8) = window_field<unsigned char>(&scratch, 8);
    window_field<unsigned short>(&frame, 12) = window_field<unsigned short>(&scratch, 12);
}

// CRO file offsets 0x15e08-0x15e58. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_015e08_015e54_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    const unsigned computed_value_0 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x3fu);
    const unsigned computed_value_2 = (computed_value_0 + 0x3eu);
    const unsigned computed_value_3 = (incoming_value_0 + 0xc00u);
    const BattleWordFields2 word_record_4 = {{computed_value_1, computed_value_2}};
    window_field<BattleWordFields2>(&scratch, 0) = word_record_4;
    const unsigned computed_value_5 = (computed_value_3 + 0x23cu);
    const unsigned computed_value_6 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = (computed_value_6 + 0x26cu);
    const unsigned computed_value_9 = incoming_value_2;
    const unsigned computed_value_10 = incoming_value_0;
    cro_target_Battle_collect_018db0(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_9), reinterpret_cast<ActionRecord *>(computed_value_8), reinterpret_cast<Byte *>(computed_value_5), reinterpret_cast<Byte *>(window_field<volatile unsigned>(&scratch, 0)), reinterpret_cast<Byte *>(window_field<volatile unsigned>(&scratch, 4)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3645) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_12 = 0x1u;
    const unsigned computed_value_13 = 0x0u;
    const unsigned computed_value_14 = (computed_value_11 > 0x0u) ? ((incoming_value_0 + 0x1000u)) : (computed_value_11);
    const unsigned computed_value_15 = (computed_value_11 > 0x0u) ? ((computed_value_14 + 0x60u)) : (computed_value_14);
    if (computed_value_11 > 0x0u) window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_15);
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_12;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
}

// CRO file offsets 0x19260-0x19288. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_019260_019284_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch;
    window_field<unsigned char>(&scratch, 8) = window_field<unsigned char>(&frame, 8);
    window_field<unsigned char>(&scratch, 12) = window_field<unsigned char>(&frame, 12);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned char>(&scratch, 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<volatile unsigned char>(&scratch, 12));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = computed_value_1;
    const unsigned computed_value_6 = computed_value_0;
    const unsigned computed_value_7 = incoming_value_1;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_0;
}

// CRO file offsets 0x27080-0x27094. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_027080_027090_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch;
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 68));
    const unsigned computed_value_2 = (computed_value_1 == incoming_value_2) ? (static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 8))) : (computed_value_1);
    const unsigned computed_value_3 = (computed_value_1 == incoming_value_2) ? ((computed_value_2 + 0x1u)) : (computed_value_2);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x309d0-0x309f8. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0309d0_0309f4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned char>(&scratch, 8) = window_field<unsigned char>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned char>(&scratch, 16) = window_field<unsigned char>(&frame, 16);
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned short>(&scratch, 24) = window_field<unsigned short>(&frame, 24);
    window_field<unsigned char>(&scratch, 26) = window_field<unsigned char>(&frame, 26);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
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
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned char>(&frame, 8) = window_field<unsigned char>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned char>(&frame, 16) = window_field<unsigned char>(&scratch, 16);
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned short>(&frame, 24) = window_field<unsigned short>(&scratch, 24);
    window_field<unsigned char>(&frame, 26) = window_field<unsigned char>(&scratch, 26);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
}

// CRO file offsets 0x31ec0-0x31f18. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_031ec0_031f14_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch;
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned short>(&scratch, 92) = window_field<unsigned short>(&frame, 92);
    window_field<unsigned char>(&scratch, 94) = window_field<unsigned char>(&frame, 94);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x20u;
    const unsigned computed_value_1 = 0x8u;
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(incoming_value_2);
    const BattleWordFields2 word_record_2 = {{computed_value_0, computed_value_1}};
    window_field<BattleWordFields2>(&scratch, 80) = word_record_2;
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = 0x40u;
    const unsigned computed_value_4 = 0x400u;
    const BattleWordFields2 word_record_5 = {{computed_value_3, computed_value_4}};
    window_field<BattleWordFields2>(&scratch, 72) = word_record_5;
    const unsigned computed_value_6 = 0x1u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_address_Battle_0324ec);
    window_field<unsigned char>(&scratch, 92) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(&scratch, 93) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(&scratch, 94) = static_cast<unsigned char>(computed_value_6);
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144));
    const unsigned computed_value_9 = 0x200u;
    window_field<unsigned char>(&scratch, 94) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_8);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_6;
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned short>(&frame, 92) = window_field<unsigned short>(&scratch, 92);
    window_field<unsigned char>(&frame, 94) = window_field<unsigned char>(&scratch, 94);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
}

// CRO file offsets 0x31eec-0x31f18. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_031eec_031f14_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch;
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned short>(&scratch, 92) = window_field<unsigned short>(&frame, 92);
    window_field<unsigned char>(&scratch, 94) = window_field<unsigned char>(&frame, 94);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0324ec);
    window_field<volatile unsigned char>(&scratch, 92) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 93) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 94) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 96) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144));
    const unsigned computed_value_3 = 0x200u;
    window_field<volatile unsigned char>(&scratch, 94) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_0;
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned short>(&frame, 92) = window_field<unsigned short>(&scratch, 92);
    window_field<unsigned char>(&frame, 94) = window_field<unsigned char>(&scratch, 94);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
}

// CRO file offsets 0x31f1c-0x31f2c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_031f1c_031f28_3_volatile(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch;
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    const unsigned computed_value_0 = (0x1fu - incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_1 << computed_value_0);
    if (computed_value_1 == 0x200u) window_field<volatile unsigned>(&scratch, 72) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
}

// CRO file offsets 0x3de50-0x3debc. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_03de50_03deb8_2_fields(VfpWindowFrame160 &frame, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = cro_target_Battle_acos_000af8(incoming_float_0);
    const float computed_value_1 = computed_value_0;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+208)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+100)));
    const float computed_value_2 = computed_value_1;
    const float computed_value_3 = computed_value_2 * incoming_float_1;
    const float computed_value_4 = computed_value_3;
    const float computed_value_5 = cro_target_Battle_rotationcosine_000b00(computed_value_4);
    const float computed_value_6 = computed_value_5;
    const float computed_value_7 = computed_value_3;
    const float computed_value_8 = cro_target_Battle_sin_000b08(computed_value_7);
    const BattleFloatFields3 float_record_9 = window_field<BattleFloatFields3>(&scratch, 208);
    const float computed_value_10 = float_record_9.fields[0];
    const float computed_value_11 = float_record_9.fields[1];
    const float computed_value_12 = float_record_9.fields[2];
    const float computed_value_13 = computed_value_10 * computed_value_8;
    const float computed_value_14 = computed_value_11 * computed_value_8;
    const float computed_value_15 = computed_value_12 * computed_value_8;
    window_field<float>(&scratch, 344) = computed_value_15;
    window_field<float>(&scratch, 348) = computed_value_6;
    const BattleFloatFields2 float_record_16 = {{computed_value_13, computed_value_14}};
    window_field<BattleFloatFields2>(&scratch, 336) = float_record_16;
    cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+124)), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+336)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+224)));
    const BattleFloatFields2 float_record_17 = window_field<BattleFloatFields2>(&scratch, 124);
    const float computed_value_18 = float_record_17.fields[0];
    const float computed_value_19 = float_record_17.fields[1];
    float_results[0] = computed_value_18;
    float_results[1] = computed_value_19;
    frame=scratch;
}

// CRO file offsets 0x3df98-0x3dfd8. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_03df98_03dfd4_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame160 scratch;
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 160) = window_field<unsigned>(&frame, 160);
    window_field<unsigned>(&scratch, 164) = window_field<unsigned>(&frame, 164);
    window_field<unsigned>(&scratch, 168) = window_field<unsigned>(&frame, 168);
    window_field<volatile float>(&scratch, 76) = incoming_float_0;
    window_field<volatile float>(&scratch, 80) = incoming_float_1;
    window_field<volatile float>(&scratch, 84) = incoming_float_0;
    const unsigned computed_value_0 = (incoming_value_0 + 0x3cu);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const BattleFloatFields3 float_record_2 = window_field<BattleFloatFields3>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = float_record_2.fields[0];
    const float computed_value_4 = float_record_2.fields[1];
    const float computed_value_5 = float_record_2.fields[2];
    const unsigned computed_value_6 = (incoming_value_0 + 0x58u);
    const BattleFloatFields2 float_record_7 = window_field<BattleFloatFields2>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_8 = float_record_7.fields[0];
    const float computed_value_9 = float_record_7.fields[1];
    const float computed_value_10 = computed_value_3 + computed_value_1;
    const float computed_value_11 = computed_value_4 + computed_value_8;
    const float computed_value_12 = computed_value_5 + computed_value_9;
    const BattleFloatFields3 float_record_13 = {{computed_value_10, computed_value_11, computed_value_12}};
    window_field<BattleFloatFields3>(&scratch, 160) = float_record_13;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76);
    float_results[0] = computed_value_10;
    float_results[1] = computed_value_14;
    float_results[2] = computed_value_12;
    float_results[3] = computed_value_16;
    float_results[4] = computed_value_15;
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 160) = window_field<unsigned>(&scratch, 160);
    window_field<unsigned>(&frame, 164) = window_field<unsigned>(&scratch, 164);
    window_field<unsigned>(&frame, 168) = window_field<unsigned>(&scratch, 168);
}

// CRO file offsets 0x3e054-0x3e07c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_03e054_03e078_3_volatile(VfpWindowFrame160 &frame, float incoming_float_0, float incoming_float_1, float, float incoming_float_2, float incoming_float_3)
{
    VfpWindowFrame160 scratch;
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 164) = window_field<unsigned>(&frame, 164);
    const float computed_value_0 = window_field<volatile float>(&scratch, 164);
    const float computed_value_1 = window_field<volatile float>(&scratch, 96);
    const float computed_value_2 = incoming_float_0 - incoming_float_1;
    const float computed_value_3 = incoming_float_2 - incoming_float_3;
    const float computed_value_4 = computed_value_0 - computed_value_1;
    window_field<volatile float>(&scratch, 4) = computed_value_2;
    const BattleFloatFields2 float_record_5 = {{computed_value_4, computed_value_3}};
    window_field<BattleFloatFields2>(&scratch, 8) = float_record_5;
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
}

// CRO file offsets 0x4167c-0x416ec. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_04167c_0416e8_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame28 &frame, unsigned *scalar_results)
{
    VfpWindowFrame28 scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned char>(&scratch, 8) = window_field<unsigned char>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned char>(&scratch, 24) = window_field<unsigned char>(&frame, 24);
    window_field<unsigned short>(&scratch, 26) = window_field<unsigned short>(&frame, 26);
    window_field<unsigned short>(&scratch, 28) = window_field<unsigned short>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_three_090864(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_targetslot_090850(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_5 = computed_value_4;
    window_field<volatile unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_6 = incoming_value_3;
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned short>(&scratch, 26) = static_cast<unsigned short>(incoming_value_4);
    window_field<volatile unsigned short>(&scratch, 28) = static_cast<unsigned short>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 36));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = incoming_value_3;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 10));
    window_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 44));
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 54));
    const unsigned computed_value_13 = (incoming_value_3 + (computed_value_12 << 3));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 56));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 2800));
    const unsigned computed_value_17 = computed_value_14;
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_17;
    scalar_results[2] = computed_value_5;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned char>(&frame, 8) = window_field<unsigned char>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned char>(&frame, 24) = window_field<unsigned char>(&scratch, 24);
    window_field<unsigned short>(&frame, 26) = window_field<unsigned short>(&scratch, 26);
    window_field<unsigned short>(&frame, 28) = window_field<unsigned short>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
}

// CRO file offsets 0x4168c-0x416fc. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_04168c_0416f8_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame28 &frame, unsigned *scalar_results)
{
    VfpWindowFrame28 scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned char>(&scratch, 8) = window_field<unsigned char>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned char>(&scratch, 24) = window_field<unsigned char>(&frame, 24);
    window_field<unsigned short>(&scratch, 26) = window_field<unsigned short>(&frame, 26);
    window_field<unsigned short>(&scratch, 28) = window_field<unsigned short>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_targetslot_090850(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_1 = computed_value_0;
    window_field<volatile unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = incoming_value_4;
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned short>(&scratch, 26) = static_cast<unsigned short>(incoming_value_3);
    window_field<volatile unsigned short>(&scratch, 28) = static_cast<unsigned short>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 36));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = incoming_value_4;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 10));
    window_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 44));
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 54));
    const unsigned computed_value_9 = (incoming_value_4 + (computed_value_8 << 3));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 56));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 20));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 2800));
    const unsigned computed_value_13 = computed_value_10;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_13)));
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 28));
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_1;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned char>(&frame, 8) = window_field<unsigned char>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned char>(&frame, 24) = window_field<unsigned char>(&scratch, 24);
    window_field<unsigned short>(&frame, 26) = window_field<unsigned short>(&scratch, 26);
    window_field<unsigned short>(&frame, 28) = window_field<unsigned short>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
}

// CRO file offsets 0x4e840-0x4e880. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_04e840_04e87c_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame144 &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame144 scratch;
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 216) = window_field<unsigned>(&frame, 216);
    window_field<unsigned>(&scratch, 220) = window_field<unsigned>(&frame, 220);
    window_field<unsigned>(&scratch, 224) = window_field<unsigned>(&frame, 224);
    window_field<unsigned>(&scratch, 228) = window_field<unsigned>(&frame, 228);
    window_field<unsigned>(&scratch, 232) = window_field<unsigned>(&frame, 232);
    window_field<unsigned>(&scratch, 236) = window_field<unsigned>(&frame, 236);
    const unsigned computed_value_0 = (incoming_value_0 + 0x21cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 524) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 528) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 532) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 536) = static_cast<unsigned>(computed_value_3);
    window_field<float>(&scratch, 216) = incoming_float_0;
    window_field<float>(&scratch, 220) = incoming_float_0;
    window_field<float>(&scratch, 224) = incoming_float_0;
    window_field<float>(&scratch, 228) = incoming_float_0;
    window_field<float>(&scratch, 232) = incoming_float_0;
    window_field<float>(&scratch, 236) = incoming_float_1;
    scalar_results[0] = computed_value_0;
    window_field<unsigned>(&frame, 216) = window_field<unsigned>(&scratch, 216);
    window_field<unsigned>(&frame, 220) = window_field<unsigned>(&scratch, 220);
    window_field<unsigned>(&frame, 224) = window_field<unsigned>(&scratch, 224);
    window_field<unsigned>(&frame, 228) = window_field<unsigned>(&scratch, 228);
    window_field<unsigned>(&frame, 232) = window_field<unsigned>(&scratch, 232);
    window_field<unsigned>(&frame, 236) = window_field<unsigned>(&scratch, 236);
}

// CRO file offsets 0x5252c-0x52550. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_05252c_05254c_3_volatile(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame138 &frame, unsigned *scalar_results)
{
    VfpWindowFrame138 scratch;
    window_field<unsigned>(&scratch, 304) = window_field<unsigned>(&frame, 304);
    window_field<unsigned>(&scratch, 308) = window_field<unsigned>(&frame, 308);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 304));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 308));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 52));
    const unsigned computed_value_3 = (computed_value_2 == 0x2u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 8))) : (computed_value_2);
    if (computed_value_2 == 0x2u) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned char>(computed_value_3);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x59154-0x59164. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_059154_059160_3_volatile(VfpWindowFrame94 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 28));
    const unsigned computed_value_1 = 0x0u;
    const float computed_value_2 = (static_cast<int>(computed_value_0) > static_cast<int>(0x0u)) ? (window_field<volatile float>(&scratch, 64)) : (incoming_float_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    float_results[0] = computed_value_2;
}

// CRO file offsets 0x5916c-0x59194. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_05916c_059190_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results, float incoming_float_0)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    const unsigned computed_value_1 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_2 = (incoming_value_1 + 0x94u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 340) = static_cast<unsigned>(computed_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 360) = incoming_float_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    const unsigned computed_value_4 = (incoming_value_1 + 0x180u);
    const unsigned computed_value_5 = (incoming_value_1 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 364) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_6;
}

// CRO file offsets 0x59174-0x591e4. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_059174_0591e0_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results, float incoming_float_0)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    window_field<unsigned>(&scratch, 132) = window_field<unsigned>(&frame, 132);
    window_field<unsigned>(&scratch, 136) = window_field<unsigned>(&frame, 136);
    const unsigned computed_value_0 = (incoming_value_0 + 0x94u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 340) = static_cast<unsigned>(incoming_value_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 360) = incoming_float_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    const unsigned computed_value_2 = (incoming_value_0 + 0x180u);
    const unsigned computed_value_3 = (incoming_value_0 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 364) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 368) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 344) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 372) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 376) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 380) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 200) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 204) = static_cast<unsigned>(computed_value_13);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_3;
}

// CRO file offsets 0x59420-0x59430. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_059420_05942c_3_volatile(unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned char>(&scratch, 12) = window_field<unsigned char>(&frame, 12);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 0));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (static_cast<int>(computed_value_0) > static_cast<int>(0x0u)) ? (static_cast<unsigned>(window_field<volatile signed char>(&scratch, 12))) : (incoming_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0x5b3e0-0x5b3f0. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_05b3e0_05b3ec_3_volatile(VfpWindowFrame54 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0)
{
    VfpWindowFrame54 scratch;
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 80));
    const unsigned computed_value_1 = 0x0u;
    const float computed_value_2 = (static_cast<int>(computed_value_0) > static_cast<int>(0x0u)) ? (window_field<volatile float>(&scratch, 20)) : (incoming_float_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    float_results[0] = computed_value_2;
}

// CRO file offsets 0x5eaec-0x5eb04. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_05eaec_05eb00_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame8 &frame, unsigned *scalar_results)
{
    VfpWindowFrame8 scratch;
    window_field<unsigned char>(&scratch, 6) = window_field<unsigned char>(&frame, 6);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned char>(&scratch, 6));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = computed_value_0;
    cro_target_Battle_two_069638(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x65a34-0x65a5c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_065a34_065a58_3_volatile(unsigned, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    window_field<unsigned>(&scratch, 132) = window_field<unsigned>(&frame, 132);
    window_field<unsigned>(&scratch, 136) = window_field<unsigned>(&frame, 136);
    window_field<unsigned>(&scratch, 140) = window_field<unsigned>(&frame, 140);
    window_field<unsigned>(&scratch, 144) = window_field<unsigned>(&frame, 144);
    const unsigned computed_value_0 = (incoming_value_0 + 0x1e0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 480) = static_cast<unsigned>(incoming_value_1);
    const BattleWordFields8 word_record_1 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = word_record_1.fields[0];
    const unsigned computed_value_3 = word_record_1.fields[1];
    const unsigned computed_value_4 = word_record_1.fields[2];
    const unsigned computed_value_5 = word_record_1.fields[3];
    const unsigned computed_value_6 = word_record_1.fields[4];
    const unsigned computed_value_7 = word_record_1.fields[5];
    const unsigned computed_value_8 = word_record_1.fields[6];
    const unsigned computed_value_9 = word_record_1.fields[7];
    const BattleWordFields8 word_record_10 = {{computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9}};
    window_field<BattleWordFields8>(&scratch, 112) = word_record_10;
    const unsigned computed_value_11 = (incoming_value_0 + 0x204u);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 512));
    window_field<volatile unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_12);
    scalar_results[0] = computed_value_11;
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
    window_field<unsigned>(&frame, 132) = window_field<unsigned>(&scratch, 132);
    window_field<unsigned>(&frame, 136) = window_field<unsigned>(&scratch, 136);
    window_field<unsigned>(&frame, 140) = window_field<unsigned>(&scratch, 140);
    window_field<unsigned>(&frame, 144) = window_field<unsigned>(&scratch, 144);
}

// CRO file offsets 0x65a48-0x65a70. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_065a48_065a6c_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_9, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_8, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 144) = window_field<unsigned>(&frame, 144);
    window_field<unsigned>(&scratch, 148) = window_field<unsigned>(&frame, 148);
    window_field<unsigned>(&scratch, 152) = window_field<unsigned>(&frame, 152);
    window_field<unsigned>(&scratch, 156) = window_field<unsigned>(&frame, 156);
    window_field<unsigned>(&scratch, 160) = window_field<unsigned>(&frame, 160);
    window_field<unsigned>(&scratch, 164) = window_field<unsigned>(&frame, 164);
    window_field<unsigned>(&scratch, 168) = window_field<unsigned>(&frame, 168);
    window_field<unsigned>(&scratch, 172) = window_field<unsigned>(&frame, 172);
    window_field<unsigned>(&scratch, 176) = window_field<unsigned>(&frame, 176);
    const BattleWordFields8 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = (incoming_value_9 + 0x204u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 512));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 516) = static_cast<unsigned>(computed_value_3);
    const BattleWordFields8 word_record_4 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_5 = word_record_4.fields[0];
    const unsigned computed_value_6 = word_record_4.fields[1];
    const unsigned computed_value_7 = word_record_4.fields[2];
    const unsigned computed_value_8 = word_record_4.fields[3];
    const unsigned computed_value_9 = word_record_4.fields[4];
    const unsigned computed_value_10 = word_record_4.fields[5];
    const unsigned computed_value_11 = word_record_4.fields[6];
    const unsigned computed_value_12 = word_record_4.fields[7];
    const unsigned computed_value_13 = (incoming_value_9 + 0x130u);
    const BattleWordFields8 word_record_14 = {{computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10, computed_value_11, computed_value_12}};
    window_field<BattleWordFields8>(&scratch, 148) = word_record_14;
    scalar_results[0] = computed_value_13;
    window_field<unsigned>(&frame, 144) = window_field<unsigned>(&scratch, 144);
    window_field<unsigned>(&frame, 148) = window_field<unsigned>(&scratch, 148);
    window_field<unsigned>(&frame, 152) = window_field<unsigned>(&scratch, 152);
    window_field<unsigned>(&frame, 156) = window_field<unsigned>(&scratch, 156);
    window_field<unsigned>(&frame, 160) = window_field<unsigned>(&scratch, 160);
    window_field<unsigned>(&frame, 164) = window_field<unsigned>(&scratch, 164);
    window_field<unsigned>(&frame, 168) = window_field<unsigned>(&scratch, 168);
    window_field<unsigned>(&frame, 172) = window_field<unsigned>(&scratch, 172);
    window_field<unsigned>(&frame, 176) = window_field<unsigned>(&scratch, 176);
}

// CRO file offsets 0x65a3c-0x65a7c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_065a3c_065a78_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    window_field<unsigned>(&scratch, 132) = window_field<unsigned>(&frame, 132);
    window_field<unsigned>(&scratch, 136) = window_field<unsigned>(&frame, 136);
    window_field<unsigned>(&scratch, 140) = window_field<unsigned>(&frame, 140);
    window_field<unsigned>(&scratch, 144) = window_field<unsigned>(&frame, 144);
    window_field<unsigned>(&scratch, 148) = window_field<unsigned>(&frame, 148);
    window_field<unsigned>(&scratch, 152) = window_field<unsigned>(&frame, 152);
    window_field<unsigned>(&scratch, 156) = window_field<unsigned>(&frame, 156);
    window_field<unsigned>(&scratch, 160) = window_field<unsigned>(&frame, 160);
    window_field<unsigned>(&scratch, 164) = window_field<unsigned>(&frame, 164);
    window_field<unsigned>(&scratch, 168) = window_field<unsigned>(&frame, 168);
    window_field<unsigned>(&scratch, 172) = window_field<unsigned>(&frame, 172);
    window_field<unsigned>(&scratch, 176) = window_field<unsigned>(&frame, 176);
    const BattleWordFields8 word_record_0 = window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = word_record_0.fields[4];
    const unsigned computed_value_6 = word_record_0.fields[5];
    const unsigned computed_value_7 = word_record_0.fields[6];
    const unsigned computed_value_8 = word_record_0.fields[7];
    const BattleWordFields8 word_record_9 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8}};
    window_field<BattleWordFields8>(&scratch, 112) = word_record_9;
    const unsigned computed_value_10 = (incoming_value_1 + 0x204u);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 512));
    window_field<volatile unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = 0x4u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 516) = static_cast<unsigned>(computed_value_12);
    const BattleWordFields8 word_record_13 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_14 = word_record_13.fields[0];
    const unsigned computed_value_15 = word_record_13.fields[1];
    const unsigned computed_value_16 = word_record_13.fields[2];
    const unsigned computed_value_17 = word_record_13.fields[3];
    const unsigned computed_value_18 = word_record_13.fields[4];
    const unsigned computed_value_19 = word_record_13.fields[5];
    const unsigned computed_value_20 = word_record_13.fields[6];
    const unsigned computed_value_21 = word_record_13.fields[7];
    const unsigned computed_value_22 = (incoming_value_1 + 0x130u);
    const BattleWordFields8 word_record_23 = {{computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21}};
    window_field<BattleWordFields8>(&scratch, 148) = word_record_23;
    const unsigned computed_value_24 = 0x5u;
    const unsigned computed_value_25 = (incoming_value_1 + 0xe8u);
    scalar_results[0] = computed_value_24;
    scalar_results[1] = computed_value_22;
    scalar_results[2] = computed_value_25;
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
    window_field<unsigned>(&frame, 132) = window_field<unsigned>(&scratch, 132);
    window_field<unsigned>(&frame, 136) = window_field<unsigned>(&scratch, 136);
    window_field<unsigned>(&frame, 140) = window_field<unsigned>(&scratch, 140);
    window_field<unsigned>(&frame, 144) = window_field<unsigned>(&scratch, 144);
    window_field<unsigned>(&frame, 148) = window_field<unsigned>(&scratch, 148);
    window_field<unsigned>(&frame, 152) = window_field<unsigned>(&scratch, 152);
    window_field<unsigned>(&frame, 156) = window_field<unsigned>(&scratch, 156);
    window_field<unsigned>(&frame, 160) = window_field<unsigned>(&scratch, 160);
    window_field<unsigned>(&frame, 164) = window_field<unsigned>(&scratch, 164);
    window_field<unsigned>(&frame, 168) = window_field<unsigned>(&scratch, 168);
    window_field<unsigned>(&frame, 172) = window_field<unsigned>(&scratch, 172);
    window_field<unsigned>(&frame, 176) = window_field<unsigned>(&scratch, 176);
}

// CRO file offsets 0x65a30-0x65aa0. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_065a30_065a9c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    window_field<unsigned>(&scratch, 132) = window_field<unsigned>(&frame, 132);
    window_field<unsigned>(&scratch, 136) = window_field<unsigned>(&frame, 136);
    window_field<unsigned>(&scratch, 140) = window_field<unsigned>(&frame, 140);
    window_field<unsigned>(&scratch, 144) = window_field<unsigned>(&frame, 144);
    window_field<unsigned>(&scratch, 148) = window_field<unsigned>(&frame, 148);
    window_field<unsigned>(&scratch, 152) = window_field<unsigned>(&frame, 152);
    window_field<unsigned>(&scratch, 156) = window_field<unsigned>(&frame, 156);
    window_field<unsigned>(&scratch, 160) = window_field<unsigned>(&frame, 160);
    window_field<unsigned>(&scratch, 164) = window_field<unsigned>(&frame, 164);
    window_field<unsigned>(&scratch, 168) = window_field<unsigned>(&frame, 168);
    window_field<unsigned>(&scratch, 172) = window_field<unsigned>(&frame, 172);
    window_field<unsigned>(&scratch, 176) = window_field<unsigned>(&frame, 176);
    window_field<unsigned>(&scratch, 180) = window_field<unsigned>(&frame, 180);
    window_field<unsigned>(&scratch, 184) = window_field<unsigned>(&frame, 184);
    window_field<unsigned>(&scratch, 188) = window_field<unsigned>(&frame, 188);
    window_field<unsigned>(&scratch, 192) = window_field<unsigned>(&frame, 192);
    window_field<unsigned>(&scratch, 196) = window_field<unsigned>(&frame, 196);
    window_field<unsigned>(&scratch, 200) = window_field<unsigned>(&frame, 200);
    window_field<unsigned>(&scratch, 204) = window_field<unsigned>(&frame, 204);
    window_field<unsigned>(&scratch, 208) = window_field<unsigned>(&frame, 208);
    window_field<unsigned>(&scratch, 212) = window_field<unsigned>(&frame, 212);
    const unsigned computed_value_0 = 0x3u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x1e0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 480) = static_cast<unsigned>(computed_value_0);
    const BattleWordFields8 word_record_2 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = word_record_2.fields[0];
    const unsigned computed_value_4 = word_record_2.fields[1];
    const unsigned computed_value_5 = word_record_2.fields[2];
    const unsigned computed_value_6 = word_record_2.fields[3];
    const unsigned computed_value_7 = word_record_2.fields[4];
    const unsigned computed_value_8 = word_record_2.fields[5];
    const unsigned computed_value_9 = word_record_2.fields[6];
    const unsigned computed_value_10 = word_record_2.fields[7];
    const BattleWordFields8 word_record_11 = {{computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields8>(&scratch, 112) = word_record_11;
    const unsigned computed_value_12 = (incoming_value_0 + 0x204u);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 512));
    window_field<volatile unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = 0x4u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 516) = static_cast<unsigned>(computed_value_14);
    const BattleWordFields8 word_record_15 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_16 = word_record_15.fields[0];
    const unsigned computed_value_17 = word_record_15.fields[1];
    const unsigned computed_value_18 = word_record_15.fields[2];
    const unsigned computed_value_19 = word_record_15.fields[3];
    const unsigned computed_value_20 = word_record_15.fields[4];
    const unsigned computed_value_21 = word_record_15.fields[5];
    const unsigned computed_value_22 = word_record_15.fields[6];
    const unsigned computed_value_23 = word_record_15.fields[7];
    const unsigned computed_value_24 = (incoming_value_0 + 0x130u);
    const BattleWordFields8 word_record_25 = {{computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21, computed_value_22, computed_value_23}};
    window_field<BattleWordFields8>(&scratch, 148) = word_record_25;
    const unsigned computed_value_26 = 0x5u;
    const unsigned computed_value_27 = (incoming_value_0 + 0xe8u);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 548));
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_28);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_26);
    const BattleWordFields7 word_record_29 = window_field<BattleWordFields7>(reinterpret_cast<void *>(computed_value_27), 0);
    const unsigned computed_value_30 = word_record_29.fields[0];
    const unsigned computed_value_31 = word_record_29.fields[1];
    const unsigned computed_value_32 = word_record_29.fields[2];
    const unsigned computed_value_33 = word_record_29.fields[3];
    const unsigned computed_value_34 = word_record_29.fields[4];
    const unsigned computed_value_35 = word_record_29.fields[5];
    const unsigned computed_value_36 = word_record_29.fields[6];
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_26);
    const unsigned computed_value_37 = 0x7u;
    const BattleWordFields7 word_record_38 = {{computed_value_30, computed_value_31, computed_value_32, computed_value_33, computed_value_34, computed_value_35, computed_value_36}};
    window_field<BattleWordFields7>(&scratch, 188) = word_record_38;
    const unsigned computed_value_39 = 0x9u;
    const unsigned computed_value_40 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 260));
    scalar_results[0] = computed_value_40;
    scalar_results[1] = computed_value_37;
    scalar_results[2] = computed_value_24;
    scalar_results[3] = computed_value_39;
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
    window_field<unsigned>(&frame, 132) = window_field<unsigned>(&scratch, 132);
    window_field<unsigned>(&frame, 136) = window_field<unsigned>(&scratch, 136);
    window_field<unsigned>(&frame, 140) = window_field<unsigned>(&scratch, 140);
    window_field<unsigned>(&frame, 144) = window_field<unsigned>(&scratch, 144);
    window_field<unsigned>(&frame, 148) = window_field<unsigned>(&scratch, 148);
    window_field<unsigned>(&frame, 152) = window_field<unsigned>(&scratch, 152);
    window_field<unsigned>(&frame, 156) = window_field<unsigned>(&scratch, 156);
    window_field<unsigned>(&frame, 160) = window_field<unsigned>(&scratch, 160);
    window_field<unsigned>(&frame, 164) = window_field<unsigned>(&scratch, 164);
    window_field<unsigned>(&frame, 168) = window_field<unsigned>(&scratch, 168);
    window_field<unsigned>(&frame, 172) = window_field<unsigned>(&scratch, 172);
    window_field<unsigned>(&frame, 176) = window_field<unsigned>(&scratch, 176);
    window_field<unsigned>(&frame, 180) = window_field<unsigned>(&scratch, 180);
    window_field<unsigned>(&frame, 184) = window_field<unsigned>(&scratch, 184);
    window_field<unsigned>(&frame, 188) = window_field<unsigned>(&scratch, 188);
    window_field<unsigned>(&frame, 192) = window_field<unsigned>(&scratch, 192);
    window_field<unsigned>(&frame, 196) = window_field<unsigned>(&scratch, 196);
    window_field<unsigned>(&frame, 200) = window_field<unsigned>(&scratch, 200);
    window_field<unsigned>(&frame, 204) = window_field<unsigned>(&scratch, 204);
    window_field<unsigned>(&frame, 208) = window_field<unsigned>(&scratch, 208);
    window_field<unsigned>(&frame, 212) = window_field<unsigned>(&scratch, 212);
}

// CRO file offsets 0x65a6c-0x65a94. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_065a6c_065a90_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_4, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 180) = window_field<unsigned>(&frame, 180);
    window_field<unsigned>(&scratch, 184) = window_field<unsigned>(&frame, 184);
    const BattleWordFields8 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = 0x5u;
    const unsigned computed_value_2 = (incoming_value_9 + 0xe8u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 548));
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_9), 228) = static_cast<unsigned>(computed_value_1);
    const BattleWordFields7 word_record_4 = window_field<BattleWordFields7>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = word_record_4.fields[0];
    const unsigned computed_value_6 = word_record_4.fields[1];
    const unsigned computed_value_7 = word_record_4.fields[2];
    const unsigned computed_value_8 = word_record_4.fields[3];
    const unsigned computed_value_9 = word_record_4.fields[4];
    const unsigned computed_value_10 = word_record_4.fields[5];
    const unsigned computed_value_11 = word_record_4.fields[6];
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_12 = 0x7u;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_7;
    scalar_results[4] = computed_value_8;
    scalar_results[5] = computed_value_9;
    scalar_results[6] = computed_value_10;
    scalar_results[7] = computed_value_11;
    window_field<unsigned>(&frame, 180) = window_field<unsigned>(&scratch, 180);
    window_field<unsigned>(&frame, 184) = window_field<unsigned>(&scratch, 184);
}

// CRO file offsets 0x65a54-0x65ab8. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_065a54_065ab4_2_fields(unsigned, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 144) = window_field<unsigned>(&frame, 144);
    window_field<unsigned>(&scratch, 180) = window_field<unsigned>(&frame, 180);
    window_field<unsigned>(&scratch, 184) = window_field<unsigned>(&frame, 184);
    window_field<unsigned>(&scratch, 188) = window_field<unsigned>(&frame, 188);
    window_field<unsigned>(&scratch, 192) = window_field<unsigned>(&frame, 192);
    window_field<unsigned>(&scratch, 196) = window_field<unsigned>(&frame, 196);
    window_field<unsigned>(&scratch, 200) = window_field<unsigned>(&frame, 200);
    window_field<unsigned>(&scratch, 204) = window_field<unsigned>(&frame, 204);
    window_field<unsigned>(&scratch, 208) = window_field<unsigned>(&frame, 208);
    window_field<unsigned>(&scratch, 212) = window_field<unsigned>(&frame, 212);
    window_field<unsigned>(&scratch, 216) = window_field<unsigned>(&frame, 216);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 512));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 516) = static_cast<unsigned>(computed_value_1);
    const BattleWordFields8 word_record_2 = window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_3 = word_record_2.fields[0];
    const unsigned computed_value_4 = word_record_2.fields[1];
    const unsigned computed_value_5 = word_record_2.fields[2];
    const unsigned computed_value_6 = word_record_2.fields[3];
    const unsigned computed_value_7 = word_record_2.fields[4];
    const unsigned computed_value_8 = word_record_2.fields[5];
    const unsigned computed_value_9 = word_record_2.fields[6];
    const unsigned computed_value_10 = word_record_2.fields[7];
    const unsigned computed_value_11 = (incoming_value_0 + 0x130u);
    const BattleWordFields8 word_record_12 = {{computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_2), 0) = word_record_12;
    const unsigned computed_value_13 = 0x5u;
    const unsigned computed_value_14 = (incoming_value_0 + 0xe8u);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_15);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_13);
    const BattleWordFields7 word_record_16 = window_field<BattleWordFields7>(reinterpret_cast<void *>(computed_value_14), 0);
    const unsigned computed_value_17 = word_record_16.fields[0];
    const unsigned computed_value_18 = word_record_16.fields[1];
    const unsigned computed_value_19 = word_record_16.fields[2];
    const unsigned computed_value_20 = word_record_16.fields[3];
    const unsigned computed_value_21 = word_record_16.fields[4];
    const unsigned computed_value_22 = word_record_16.fields[5];
    const unsigned computed_value_23 = word_record_16.fields[6];
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_24 = 0x7u;
    const BattleWordFields7 word_record_25 = {{computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21, computed_value_22, computed_value_23}};
    window_field<BattleWordFields7>(&scratch, 188) = word_record_25;
    const unsigned computed_value_26 = 0x9u;
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 260));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_28 = 0x6u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 300) = static_cast<unsigned>(computed_value_28);
    const BattleWordFields7 word_record_29 = window_field<BattleWordFields7>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_30 = word_record_29.fields[0];
    const unsigned computed_value_31 = word_record_29.fields[1];
    const unsigned computed_value_32 = word_record_29.fields[2];
    const unsigned computed_value_33 = word_record_29.fields[3];
    const unsigned computed_value_34 = word_record_29.fields[4];
    const unsigned computed_value_35 = word_record_29.fields[5];
    const unsigned computed_value_36 = word_record_29.fields[6];
    const BattleWordFields8 word_record_37 = {{computed_value_28, computed_value_30, computed_value_31, computed_value_32, computed_value_33, computed_value_34, computed_value_35, computed_value_36}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_3), 0) = word_record_37;
    const unsigned computed_value_38 = (incoming_value_0 + 0x178u);
    scalar_results[0] = computed_value_24;
    scalar_results[1] = computed_value_38;
    scalar_results[2] = computed_value_26;
    window_field<unsigned>(&frame, 144) = window_field<unsigned>(&scratch, 144);
    window_field<unsigned>(&frame, 180) = window_field<unsigned>(&scratch, 180);
    window_field<unsigned>(&frame, 184) = window_field<unsigned>(&scratch, 184);
    window_field<unsigned>(&frame, 188) = window_field<unsigned>(&scratch, 188);
    window_field<unsigned>(&frame, 192) = window_field<unsigned>(&scratch, 192);
    window_field<unsigned>(&frame, 196) = window_field<unsigned>(&scratch, 196);
    window_field<unsigned>(&frame, 200) = window_field<unsigned>(&scratch, 200);
    window_field<unsigned>(&frame, 204) = window_field<unsigned>(&scratch, 204);
    window_field<unsigned>(&frame, 208) = window_field<unsigned>(&scratch, 208);
    window_field<unsigned>(&frame, 212) = window_field<unsigned>(&scratch, 212);
    window_field<unsigned>(&frame, 216) = window_field<unsigned>(&scratch, 216);
}

// CRO file offsets 0x65a88-0x65ab0. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_065a88_065aac_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 184) = window_field<unsigned>(&frame, 184);
    window_field<unsigned>(&scratch, 216) = window_field<unsigned>(&frame, 216);
    const BattleWordFields7 word_record_0 = window_field<BattleWordFields7>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = word_record_0.fields[4];
    const unsigned computed_value_6 = word_record_0.fields[5];
    const unsigned computed_value_7 = word_record_0.fields[6];
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_8 = 0x7u;
    const BattleWordFields7 word_record_9 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7}};
    window_field<BattleWordFields7>(reinterpret_cast<void *>(incoming_value_2), 0) = word_record_9;
    const unsigned computed_value_10 = 0x9u;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 260));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = 0x6u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 300) = static_cast<unsigned>(computed_value_12);
    const BattleWordFields7 word_record_13 = window_field<BattleWordFields7>(reinterpret_cast<void *>(incoming_value_4), 0);
    const unsigned computed_value_14 = word_record_13.fields[0];
    const unsigned computed_value_15 = word_record_13.fields[1];
    const unsigned computed_value_16 = word_record_13.fields[2];
    const unsigned computed_value_17 = word_record_13.fields[3];
    const unsigned computed_value_18 = word_record_13.fields[4];
    const unsigned computed_value_19 = word_record_13.fields[5];
    const unsigned computed_value_20 = word_record_13.fields[6];
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_14;
    scalar_results[3] = computed_value_15;
    scalar_results[4] = computed_value_10;
    scalar_results[5] = computed_value_16;
    scalar_results[6] = computed_value_17;
    scalar_results[7] = computed_value_18;
    scalar_results[8] = computed_value_19;
    scalar_results[9] = computed_value_20;
    window_field<unsigned>(&frame, 184) = window_field<unsigned>(&scratch, 184);
    window_field<unsigned>(&frame, 216) = window_field<unsigned>(&scratch, 216);
}

// CRO file offsets 0x65af8-0x65b20. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_065af8_065b1c_3_volatile(unsigned incoming_value_1, unsigned incoming_value_10, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_11, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 324) = window_field<unsigned>(&frame, 324);
    const BattleWordFields7 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7}};
    window_field<BattleWordFields7>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 476));
    window_field<volatile unsigned>(&scratch, 324) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = incoming_value_9;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(incoming_value_10)));
    const unsigned computed_value_4 = computed_value_3;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_11);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 132));
    const unsigned computed_value_6 = incoming_value_8;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 324) = window_field<unsigned>(&scratch, 324);
}

// CRO file offsets 0x6931c-0x69344. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_06931c_069340_3_volatile(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch;
    window_field<unsigned>(&scratch, 1312) = window_field<unsigned>(&frame, 1312);
    window_field<unsigned>(&scratch, 1316) = window_field<unsigned>(&frame, 1316);
    window_field<unsigned char>(&scratch, 1320) = window_field<unsigned char>(&frame, 1320);
    window_field<unsigned>(&scratch, 1332) = window_field<unsigned>(&frame, 1332);
    window_field<unsigned>(&scratch, 1336) = window_field<unsigned>(&frame, 1336);
    window_field<unsigned>(&scratch, 1476) = window_field<unsigned>(&frame, 1476);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 1476));
    window_field<volatile unsigned char>(&scratch, 1320) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 1312) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 1316) = static_cast<unsigned>(computed_value_0);
    const BattleWordFields2 word_record_1 = {{incoming_value_1, computed_value_0}};
    window_field<BattleWordFields2>(&scratch, 1332) = word_record_1;
    const unsigned computed_value_2 = (incoming_value_2 == 0x7u) ? (0x1u) : (incoming_value_0);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
    window_field<unsigned>(&frame, 1312) = window_field<unsigned>(&scratch, 1312);
    window_field<unsigned>(&frame, 1316) = window_field<unsigned>(&scratch, 1316);
    window_field<unsigned char>(&frame, 1320) = window_field<unsigned char>(&scratch, 1320);
    window_field<unsigned>(&frame, 1332) = window_field<unsigned>(&scratch, 1332);
    window_field<unsigned>(&frame, 1336) = window_field<unsigned>(&scratch, 1336);
}

// CRO file offsets 0x6bad0-0x6baf4. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_06bad0_06baf0_3_volatile(unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame38 &frame, unsigned *scalar_results)
{
    VfpWindowFrame38 scratch;
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 48));
    const BattleWordFields2 word_record_4 = window_field<BattleWordFields2>(&scratch, 40);
    const unsigned computed_value_5 = word_record_4.fields[0];
    const unsigned computed_value_6 = word_record_4.fields[1];
    const unsigned computed_value_7 = (computed_value_5 != 0x0u) ? (incoming_value_0) : (incoming_value_3);
    const unsigned computed_value_8 = (computed_value_5 != 0x0u) ? (0x0u) : (incoming_value_4);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = computed_value_8;
    scalar_results[6] = computed_value_2;
    scalar_results[7] = computed_value_6;
}

// CRO file offsets 0x6f420-0x6f448. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_06f420_06f444_2_fields(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_6)
{
    const BattleWordFields2 word_record_0 = {{incoming_value_1, incoming_value_2}};
    window_field<BattleWordFields2>(reinterpret_cast<void *>(incoming_value_0), 128) = word_record_0;
    cro_target_Battle_skillcursorvisible_0014d0(reinterpret_cast<void *>(incoming_value_3), static_cast<unsigned>(incoming_value_4), static_cast<unsigned>(incoming_value_5));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 144) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned>(incoming_value_2);
}

// CRO file offsets 0x6f8a8-0x6f8e8. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_06f8a8_06f8e4_3_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFramee4 &frame, unsigned *scalar_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7)
{
    VfpWindowFramee4 scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 148) = window_field<unsigned>(&frame, 148);
    window_field<unsigned>(&scratch, 156) = window_field<unsigned>(&frame, 156);
    window_field<unsigned>(&scratch, 160) = window_field<unsigned>(&frame, 160);
    window_field<unsigned>(&scratch, 192) = window_field<unsigned>(&frame, 192);
    const BattleFloatFields8 float_record_0 = {{incoming_float_0, incoming_float_1, incoming_float_2, incoming_float_3, incoming_float_4, incoming_float_5, incoming_float_6, incoming_float_7}};
    window_field<BattleFloatFields8>(reinterpret_cast<void *>(incoming_value_0), 0) = float_record_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 32));
    window_field<volatile unsigned>(&scratch, 156) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 148) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = (incoming_value_3 + 0x14u);
    const BattleWordFields2 word_record_4 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = word_record_4.fields[0];
    const unsigned computed_value_6 = word_record_4.fields[1];
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(incoming_value_4), reinterpret_cast<void *>(computed_value_6)));
    window_field<volatile unsigned>(&scratch, 160) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 0));
    const unsigned computed_value_10 = 0xaeu;
    window_field<volatile unsigned>(&scratch, 192) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_11 = (incoming_value_3 + 0x14u);
    const BattleWordFields2 word_record_12 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = word_record_12.fields[0];
    const unsigned computed_value_14 = word_record_12.fields[1];
    const unsigned computed_value_15 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_10), reinterpret_cast<void *>(computed_value_14)));
    scalar_results[0] = computed_value_15;
    window_field<unsigned>(&frame, 148) = window_field<unsigned>(&scratch, 148);
    window_field<unsigned>(&frame, 156) = window_field<unsigned>(&scratch, 156);
    window_field<unsigned>(&frame, 160) = window_field<unsigned>(&scratch, 160);
    window_field<unsigned>(&frame, 192) = window_field<unsigned>(&scratch, 192);
}

// CRO file offsets 0x72848-0x728a4. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_072848_0728a0_2_fields(VfpWindowFrame3c &frame, float *float_results, float incoming_float_1, float incoming_float_5, float incoming_float_2, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_7, float incoming_float_9, float incoming_float_12, float incoming_float_13, float incoming_float_8, float incoming_float_10, float incoming_float_3, float incoming_float_0, float incoming_float_11, float incoming_float_6)
{
    VfpWindowFrame3c scratch;
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3;
    const float computed_value_2 = incoming_float_5 - incoming_float_0 * incoming_float_4;
    const float computed_value_3 = incoming_float_6 - incoming_float_7;
    const float computed_value_4 = incoming_float_8 + computed_value_1;
    const float computed_value_5 = incoming_float_9 - computed_value_1;
    const float computed_value_6 = incoming_float_10 + computed_value_1;
    const float computed_value_7 = incoming_float_11 + computed_value_1;
    const float computed_value_8 = incoming_float_12 - computed_value_1;
    const float computed_value_9 = incoming_float_13 - computed_value_1;
    window_field<float>(&scratch, 8) = computed_value_2;
    window_field<float>(&scratch, 16) = computed_value_0;
    const float computed_value_10 = window_field<float>(&scratch, 12);
    window_field<float>(&scratch, 36) = computed_value_3;
    const float computed_value_11 = computed_value_4 - computed_value_2;
    const float computed_value_12 = computed_value_2 - computed_value_5;
    const float computed_value_13 = computed_value_7 - computed_value_0;
    const float computed_value_14 = computed_value_10 - computed_value_8;
    const float computed_value_15 = computed_value_0 - computed_value_9;
    float_results[0] = computed_value_13;
    float_results[1] = computed_value_6;
    float_results[2] = computed_value_11;
    float_results[3] = computed_value_12;
    float_results[4] = computed_value_14;
    float_results[5] = computed_value_15;
    float_results[6] = computed_value_10;
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
}

// CRO file offsets 0x72a1c-0x72a8c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_072a1c_072a88_2_fields(VfpWindowFrame8c &frame, float *float_results, float, float, float incoming_float_3, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_11, float incoming_float_0, float incoming_float_5, float incoming_float_9, float incoming_float_12, float incoming_float_7, float incoming_float_13, float incoming_float_2, float incoming_float_10, float incoming_float_6, float incoming_float_8)
{
    VfpWindowFrame8c scratch;
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    const float computed_value_2 = incoming_float_2 * incoming_float_4;
    const float computed_value_3 = incoming_float_5 - incoming_float_1;
    const float computed_value_4 = incoming_float_6 + incoming_float_1;
    const float computed_value_5 = incoming_float_7 + incoming_float_1;
    const float computed_value_6 = incoming_float_8 - incoming_float_9;
    const float computed_value_7 = computed_value_1 - incoming_float_10 * incoming_float_4;
    const float computed_value_8 = computed_value_2 + incoming_float_10 * incoming_float_3;
    const float computed_value_9 = incoming_float_11 - incoming_float_1;
    const float computed_value_10 = incoming_float_12 + incoming_float_1;
    window_field<float>(&scratch, 40) = computed_value_7;
    window_field<float>(&scratch, 48) = computed_value_8;
    const float computed_value_11 = window_field<float>(&scratch, 44);
    const float computed_value_12 = computed_value_7 - computed_value_9;
    const float computed_value_13 = computed_value_10 - computed_value_7;
    const float computed_value_14 = computed_value_11 - computed_value_0;
    const float computed_value_15 = computed_value_8 - computed_value_3;
    const float computed_value_16 = incoming_float_13 - incoming_float_8;
    const float computed_value_17 = computed_value_4 - computed_value_11;
    const float computed_value_18 = computed_value_5 - computed_value_8;
    window_field<float>(&scratch, 88) = computed_value_12;
    window_field<float>(&scratch, 92) = computed_value_14;
    float_results[0] = computed_value_17;
    float_results[1] = computed_value_18;
    float_results[2] = computed_value_13;
    float_results[3] = computed_value_15;
    float_results[4] = computed_value_14;
    float_results[5] = computed_value_16;
    float_results[6] = computed_value_6;
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
}

// CRO file offsets 0x75a00-0x75a28. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_075a00_075a24_3_volatile(unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_6, VfpWindowFrame38 &frame, unsigned *scalar_results)
{
    VfpWindowFrame38 scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    const BattleWordFields3 word_record_0 = {{incoming_value_0, incoming_value_1, incoming_value_2}};
    window_field<BattleWordFields3>(&scratch, 0) = word_record_0;
    const unsigned computed_value_1 = incoming_value_3;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 224));
    const unsigned computed_value_3 = incoming_value_5;
    const unsigned computed_value_4 = incoming_value_6;
    const unsigned computed_value_5 = computed_value_2;
    cro_target_Battle_move_000f78(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<Vector *>(window_field<volatile unsigned>(&scratch, 0)), static_cast<int>(window_field<volatile unsigned>(&scratch, 4)), static_cast<int>(window_field<volatile unsigned>(&scratch, 8)));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 84));
    const unsigned computed_value_8 = incoming_value_6;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_7;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
}

// CRO file offsets 0x78c9c-0x78ca8. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_078c9c_078ca4_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame3c &frame, float *float_results, float incoming_float_0)
{
    VfpWindowFrame3c scratch;
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    const float computed_value_0 = (((incoming_value_0 == 0x3u) || (incoming_value_0 == 0x1u))) ? (window_field<volatile float>(&scratch, 48)) : (incoming_float_0);
    float_results[0] = computed_value_0;
}

// CRO file offsets 0x7cf44-0x7cf64. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_07cf44_07cf60_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, VfpWindowFrame24 &frame)
{
    VfpWindowFrame24 scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned short>(&scratch, 4) = window_field<unsigned short>(&frame, 4);
    window_field<unsigned short>(&scratch, 4) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_survival_085704(reinterpret_cast<EffectState *>(incoming_value_1), reinterpret_cast<EffectParticipant *>(incoming_value_2), reinterpret_cast<EffectParticipant *>(incoming_value_3), static_cast<unsigned>(incoming_value_4), reinterpret_cast<Half *>(window_field<unsigned>(&scratch, 0))));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 12) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 4));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 8) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 0));
    const unsigned computed_value_3 = (computed_value_2 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 0) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned short>(&frame, 4) = window_field<unsigned short>(&scratch, 4);
}

// CRO file offsets 0x7f4e0-0x7f520. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_07f4e0_07f51c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    const unsigned computed_value_0 = (incoming_value_0 << 0x7u);
    const unsigned computed_value_1 = (incoming_value_0 << 0xcu);
    const unsigned computed_value_2 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_3 = (computed_value_0 >> 0x1bu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = (computed_value_1 >> 0x1bu);
    const unsigned computed_value_6 = (computed_value_2 >> 0x1bu);
    const BattleWordFields2 word_record_7 = {{computed_value_6, computed_value_5}};
    window_field<BattleWordFields2>(&scratch, 4) = word_record_7;
    const unsigned computed_value_8 = (incoming_value_0 << 0x2u);
    const unsigned computed_value_9 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_10 = (computed_value_8 >> 0x1bu);
    const unsigned computed_value_11 = (computed_value_9 >> 0x1bu);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_11);
    scalar_results[0] = computed_value_4;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
}

// CRO file offsets 0x7f4f0-0x7f538. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_07f4f0_07f534_2_fields(unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame18 &frame)
{
    VfpWindowFrame18 scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_1 >> 0x1bu);
    const unsigned computed_value_2 = (incoming_value_2 >> 0x1bu);
    const BattleWordFields2 word_record_3 = {{computed_value_2, computed_value_1}};
    window_field<BattleWordFields2>(&scratch, 4) = word_record_3;
    const unsigned computed_value_4 = (incoming_value_3 << 0x2u);
    const unsigned computed_value_5 = (incoming_value_3 << 0x16u);
    const unsigned computed_value_6 = (computed_value_4 >> 0x1bu);
    const unsigned computed_value_7 = (computed_value_5 >> 0x1bu);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 12));
    const unsigned computed_value_9 = (incoming_value_3 & 0x1fu);
    const unsigned computed_value_10 = 0x59u;
    const unsigned computed_value_11 = computed_value_8;
    cro_target_Battle_itemmessage_080ca8(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_7));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 8) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
}

// CRO file offsets 0x86fa8-0x86fd0. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_086fa8_086fcc_3_volatile(unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    const unsigned computed_value_0 = (incoming_value_0 + 0x8u);
    const BattleFloatFields3 float_record_1 = window_field<BattleFloatFields3>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_2 = float_record_1.fields[0];
    const float computed_value_3 = float_record_1.fields[1];
    const float computed_value_4 = float_record_1.fields[2];
    const BattleFloatFields3 float_record_5 = {{computed_value_2, computed_value_3, computed_value_4}};
    window_field<BattleFloatFields3>(&scratch, 4) = float_record_5;
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_7 = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_9 = 0x7fu;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_7;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
}

// CRO file offsets 0x8a7bc-0x8a7d8. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_08a7bc_08a7d4_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame18 &frame, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame18 scratch;
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 12));
    const BattleFloatFields2 float_record_1 = window_field<BattleFloatFields2>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = float_record_1.fields[0];
    const float computed_value_3 = float_record_1.fields[1];
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_readopcode_0648ec(reinterpret_cast<CommandStream *>(incoming_value_0)));
    const unsigned computed_value_5 = (computed_value_4 & 0xffu);
    const unsigned computed_value_6 = (incoming_value_1 + 0x8u);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_5;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_3;
}

// CRO file offsets 0x8bcbc-0x8bce4. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_08bcbc_08bce0_2_fields(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results, float *float_results)
{
    const BattleFloatFields2 float_record_0 = window_field<BattleFloatFields2>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = float_record_0.fields[0];
    const float computed_value_2 = float_record_0.fields[1];
    const unsigned computed_value_3 = (incoming_value_1 + 0x25cu);
    const unsigned computed_value_4 = (incoming_value_2 + 0x84u);
    const BattleFloatFields2 float_record_5 = {{computed_value_1, computed_value_2}};
    window_field<BattleFloatFields2>(reinterpret_cast<void *>(computed_value_3), 0) = float_record_5;
    const unsigned computed_value_6 = (incoming_value_2 + 0x6cu);
    const BattleFloatFields2 float_record_7 = window_field<BattleFloatFields2>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_8 = float_record_7.fields[0];
    const float computed_value_9 = float_record_7.fields[1];
    const unsigned computed_value_10 = (incoming_value_2 + 0x64u);
    const BattleFloatFields2 float_record_11 = {{computed_value_8, computed_value_9}};
    window_field<BattleFloatFields2>(reinterpret_cast<void *>(computed_value_10), 0) = float_record_11;
    const unsigned computed_value_12 = (incoming_value_2 + 0x74u);
    const BattleFloatFields2 float_record_13 = window_field<BattleFloatFields2>(reinterpret_cast<void *>(computed_value_12), 0);
    const float computed_value_14 = float_record_13.fields[0];
    const float computed_value_15 = float_record_13.fields[1];
    scalar_results[0] = computed_value_4;
    float_results[0] = computed_value_14;
    float_results[1] = computed_value_15;
}

// CRO file offsets 0x9234c-0x9235c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_09234c_092358_3_volatile(unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 4));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (static_cast<int>(computed_value_0) > static_cast<int>(0x0u)) ? (static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 0))) : (incoming_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x93f20-0x93f90. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_093f20_093f8c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 24) = window_field<unsigned>(&frame, 24);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned short>(&scratch, 80) = window_field<unsigned short>(&frame, 80);
    window_field<unsigned char>(&scratch, 82) = window_field<unsigned char>(&frame, 82);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned short>(&scratch, 88) = window_field<unsigned short>(&frame, 88);
    const unsigned computed_value_0 = 0x0u;
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 80) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 89) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 81) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 88) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 82) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned>(&frame, 24) = window_field<unsigned>(&scratch, 24);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned short>(&frame, 80) = window_field<unsigned short>(&scratch, 80);
    window_field<unsigned char>(&frame, 82) = window_field<unsigned char>(&scratch, 82);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned short>(&frame, 88) = window_field<unsigned short>(&scratch, 88);
}

// CRO file offsets 0x93f48-0x93f70. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_093f48_093f6c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch;
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned char>(&scratch, 81) = window_field<unsigned char>(&frame, 81);
    window_field<unsigned char>(&scratch, 82) = window_field<unsigned char>(&frame, 82);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned char>(&scratch, 88) = window_field<unsigned char>(&frame, 88);
    window_field<volatile unsigned char>(&scratch, 81) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 88) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 82) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned char>(&frame, 81) = window_field<unsigned char>(&scratch, 81);
    window_field<unsigned char>(&frame, 82) = window_field<unsigned char>(&scratch, 82);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned char>(&frame, 88) = window_field<unsigned char>(&scratch, 88);
}

// CRO file offsets 0x93f58-0x93f80. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_093f58_093f7c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch;
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned char>(&scratch, 82) = window_field<unsigned char>(&frame, 82);
    window_field<unsigned char>(&scratch, 82) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_1;
    scalar_results[0] = computed_value_0;
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned char>(&frame, 82) = window_field<unsigned char>(&scratch, 82);
}

// CRO file offsets 0x9442c-0x9449c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_09442c_094498_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 24) = window_field<unsigned>(&frame, 24);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned short>(&scratch, 80) = window_field<unsigned short>(&frame, 80);
    window_field<unsigned char>(&scratch, 82) = window_field<unsigned char>(&frame, 82);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned short>(&scratch, 88) = window_field<unsigned short>(&frame, 88);
    const unsigned computed_value_0 = 0x0u;
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 80) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 89) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 81) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 88) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 82) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned>(&frame, 24) = window_field<unsigned>(&scratch, 24);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned short>(&frame, 80) = window_field<unsigned short>(&scratch, 80);
    window_field<unsigned char>(&frame, 82) = window_field<unsigned char>(&scratch, 82);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned short>(&frame, 88) = window_field<unsigned short>(&scratch, 88);
}

// CRO file offsets 0x9485c-0x94884. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_09485c_094880_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFrame60 &frame, unsigned *scalar_results)
{
    VfpWindowFrame60 scratch;
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned char>(&scratch, 80) = window_field<unsigned char>(&frame, 80);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 68) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 72) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_fillchoice_069510(reinterpret_cast<ChoiceSetupOwner *>(incoming_value_1), reinterpret_cast<ChoiceSetupArguments *>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3));
    window_field<volatile unsigned char>(&scratch, 80) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 104));
    scalar_results[0] = computed_value_0;
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned char>(&frame, 80) = window_field<unsigned char>(&scratch, 80);
}

// CRO file offsets 0x95730-0x95754. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_095730_095750_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(&scratch, 12));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(&scratch, 16));
    const unsigned computed_value_2 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 272));
    const BattleWordFields3 word_record_4 = {{reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20), computed_value_1, computed_value_0}};
    window_field<BattleWordFields3>(&scratch, 0) = word_record_4;
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_7 = incoming_value_0;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x96e50-0x96ec0. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_096e50_096ebc_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 12) = window_field<unsigned>(&frame, 12);
    window_field<unsigned>(&scratch, 16) = window_field<unsigned>(&frame, 16);
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 24) = window_field<unsigned>(&frame, 24);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned short>(&scratch, 80) = window_field<unsigned short>(&frame, 80);
    window_field<unsigned char>(&scratch, 82) = window_field<unsigned char>(&frame, 82);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned short>(&scratch, 88) = window_field<unsigned short>(&frame, 88);
    const unsigned computed_value_0 = 0x0u;
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 80) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 89) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 81) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 88) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned char>(&scratch, 82) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 4) = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 12) = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&frame, 16) = window_field<unsigned>(&scratch, 16);
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned>(&frame, 24) = window_field<unsigned>(&scratch, 24);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned short>(&frame, 80) = window_field<unsigned short>(&scratch, 80);
    window_field<unsigned char>(&frame, 82) = window_field<unsigned char>(&scratch, 82);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned short>(&frame, 88) = window_field<unsigned short>(&scratch, 88);
}

// CRO file offsets 0x9aaac-0x9aad4. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_09aaac_09aad0_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame78 &frame, unsigned *scalar_results)
{
    VfpWindowFrame78 scratch;
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116));
    const BattleWordFields2 word_record_1 = window_field<BattleWordFields2>(reinterpret_cast<void *>(incoming_value_0), 120);
    const unsigned computed_value_2 = word_record_1.fields[0];
    const unsigned computed_value_3 = word_record_1.fields[1];
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    const BattleWordFields2 word_record_5 = {{incoming_value_2, computed_value_4}};
    window_field<BattleWordFields2>(reinterpret_cast<void *>(incoming_value_1), 0) = word_record_5;
    const unsigned computed_value_6 = 0x1u;
    const BattleWordFields2 word_record_7 = {{computed_value_2, computed_value_3}};
    window_field<BattleWordFields2>(&scratch, 56) = word_record_7;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 164));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_8;
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
}

// CRO file offsets 0x9e608-0x9e630. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_09e608_09e62c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFramee0 &frame, unsigned *scalar_results)
{
    VfpWindowFramee0 scratch;
    window_field<unsigned>(&scratch, 8) = window_field<unsigned>(&frame, 8);
    window_field<unsigned>(&scratch, 144) = window_field<unsigned>(&frame, 144);
    window_field<unsigned>(&scratch, 148) = window_field<unsigned>(&frame, 148);
    window_field<unsigned>(&scratch, 152) = window_field<unsigned>(&frame, 152);
    window_field<unsigned>(&scratch, 156) = window_field<unsigned>(&frame, 156);
    window_field<unsigned>(&scratch, 160) = window_field<unsigned>(&frame, 160);
    window_field<unsigned>(&scratch, 164) = window_field<unsigned>(&frame, 164);
    window_field<unsigned>(&scratch, 168) = window_field<unsigned>(&frame, 168);
    window_field<unsigned>(&scratch, 172) = window_field<unsigned>(&frame, 172);
    window_field<unsigned>(&scratch, 176) = window_field<unsigned>(&frame, 176);
    window_field<unsigned>(&scratch, 212) = window_field<unsigned>(&frame, 212);
    const BattleWordFields8 word_record_0 = window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = word_record_0.fields[4];
    const unsigned computed_value_6 = word_record_0.fields[5];
    const unsigned computed_value_7 = word_record_0.fields[6];
    const unsigned computed_value_8 = word_record_0.fields[7];
    const BattleWordFields8 word_record_9 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8}};
    window_field<BattleWordFields8>(&scratch, 144) = word_record_9;
    const unsigned computed_value_10 = 0x0u;
    const unsigned computed_value_11 = incoming_value_1;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 212));
    window_field<volatile unsigned>(&scratch, 176) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 556));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_13);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_11;
    window_field<unsigned>(&frame, 8) = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&frame, 144) = window_field<unsigned>(&scratch, 144);
    window_field<unsigned>(&frame, 148) = window_field<unsigned>(&scratch, 148);
    window_field<unsigned>(&frame, 152) = window_field<unsigned>(&scratch, 152);
    window_field<unsigned>(&frame, 156) = window_field<unsigned>(&scratch, 156);
    window_field<unsigned>(&frame, 160) = window_field<unsigned>(&scratch, 160);
    window_field<unsigned>(&frame, 164) = window_field<unsigned>(&scratch, 164);
    window_field<unsigned>(&frame, 168) = window_field<unsigned>(&scratch, 168);
    window_field<unsigned>(&frame, 172) = window_field<unsigned>(&scratch, 172);
    window_field<unsigned>(&frame, 176) = window_field<unsigned>(&scratch, 176);
}

// CRO file offsets 0x9fc44-0x9fc84. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_09fc44_09fc80_2_fields(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 336) = window_field<unsigned>(&frame, 336);
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_actorprepareprimary_0a11d4(reinterpret_cast<SceneActorPanel *>(computed_value_1), reinterpret_cast<SceneActorPrimaryButtons *>(computed_value_0), reinterpret_cast<SceneActorPrimaryLayout *>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
    const unsigned computed_value_2 = (incoming_value_4 + (incoming_value_4 << 3));
    const unsigned computed_value_3 = (incoming_value_4 + (incoming_value_4 << 1));
    const unsigned computed_value_4 = (incoming_value_1 + (computed_value_2 << 2));
    const unsigned computed_value_5 = (computed_value_4 + 0x118u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 140));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152));
    const unsigned computed_value_8 = (incoming_value_1 + (computed_value_3 << 3));
    window_field<unsigned>(&scratch, 336) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8));
    const unsigned computed_value_10 = (computed_value_8 + 0xb0u);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_10;
    scalar_results[2] = computed_value_9;
    window_field<unsigned>(&frame, 336) = window_field<unsigned>(&scratch, 336);
}

// CRO file offsets 0x9fd14-0x9fd84. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_09fd14_09fd80_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 336) = window_field<unsigned>(&frame, 336);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 336));
    const unsigned computed_value_2 = (incoming_value_3 + 0xa8u);
    const unsigned computed_value_3 = incoming_value_3;
    cro_target_Battle_copydetailactorinit_067038(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const BattleCopyDetailButtons *>(computed_value_3), reinterpret_cast<const BattleCopyDetailLayout *>(computed_value_2), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(incoming_value_2));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 336));
    const unsigned computed_value_6 = (incoming_value_4 + 0x58u);
    const unsigned computed_value_7 = incoming_value_4;
    cro_target_Battle_actorprimaryinit_0a9410(reinterpret_cast<SceneActorDisplay *>(computed_value_4), reinterpret_cast<const SceneActorPrimaryButtons *>(computed_value_7), reinterpret_cast<const SceneActorPrimaryLayout *>(computed_value_6), reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(incoming_value_2));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_5), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    cro_target_Battle_actoralternatemove_0a9290(reinterpret_cast<SceneActorDisplay *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 5));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 4));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    cro_target_Battle_copydetailactorpp_066f70(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_5), 20));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    cro_target_Battle_copydetailactordisabled_066f60(reinterpret_cast<void *>(computed_value_14), static_cast<int>(computed_value_13));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 2));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    cro_target_Battle_copydetailactorstatus_06630c(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_5), 3));
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_18;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
}

// CRO file offsets 0x9fd38-0x9fd60. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_09fd38_09fd5c_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 336) = window_field<unsigned>(&frame, 336);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 336));
    const unsigned computed_value_1 = (incoming_value_0 + 0x58u);
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_actorprimaryinit_0a9410(reinterpret_cast<SceneActorDisplay *>(incoming_value_1), reinterpret_cast<const SceneActorPrimaryButtons *>(computed_value_2), reinterpret_cast<const SceneActorPrimaryLayout *>(computed_value_1), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(window_field<volatile unsigned>(&scratch, 0)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    cro_target_Battle_actoralternatemove_0a9290(reinterpret_cast<SceneActorDisplay *>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 5));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_5;
}

// CRO file offsets 0x9ffe4-0xa000c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_09ffe4_0a0008_3_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    const BattleWordFields8 word_record_0 = window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = word_record_0.fields[4];
    const unsigned computed_value_6 = word_record_0.fields[5];
    const unsigned computed_value_7 = word_record_0.fields[6];
    const unsigned computed_value_8 = word_record_0.fields[7];
    const BattleWordFields8 word_record_9 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_1), 0) = word_record_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68));
    window_field<volatile unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 356));
    const unsigned computed_value_12 = (computed_value_11 + 0x24u);
    const BattleWordFields8 word_record_13 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_14 = word_record_13.fields[0];
    const unsigned computed_value_15 = word_record_13.fields[1];
    const unsigned computed_value_16 = word_record_13.fields[2];
    const unsigned computed_value_17 = word_record_13.fields[3];
    const unsigned computed_value_18 = word_record_13.fields[4];
    const unsigned computed_value_19 = word_record_13.fields[5];
    const unsigned computed_value_20 = word_record_13.fields[6];
    const unsigned computed_value_21 = word_record_13.fields[7];
    const BattleWordFields8 word_record_22 = {{computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21}};
    window_field<BattleWordFields8>(&scratch, 76) = word_record_22;
    scalar_results[0] = computed_value_11;
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
}

// CRO file offsets 0xa0000-0xa0028. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a0000_0a0024_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    window_field<unsigned>(&scratch, 132) = window_field<unsigned>(&frame, 132);
    window_field<unsigned>(&scratch, 136) = window_field<unsigned>(&frame, 136);
    window_field<unsigned>(&scratch, 140) = window_field<unsigned>(&frame, 140);
    const BattleWordFields8 word_record_0 = window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = word_record_0.fields[4];
    const unsigned computed_value_6 = word_record_0.fields[5];
    const unsigned computed_value_7 = word_record_0.fields[6];
    const unsigned computed_value_8 = word_record_0.fields[7];
    const BattleWordFields8 word_record_9 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_1), 0) = word_record_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 392));
    const unsigned computed_value_12 = (computed_value_11 + 0x24u);
    const BattleWordFields8 word_record_13 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_14 = word_record_13.fields[0];
    const unsigned computed_value_15 = word_record_13.fields[1];
    const unsigned computed_value_16 = word_record_13.fields[2];
    const unsigned computed_value_17 = word_record_13.fields[3];
    const unsigned computed_value_18 = word_record_13.fields[4];
    const unsigned computed_value_19 = word_record_13.fields[5];
    const unsigned computed_value_20 = word_record_13.fields[6];
    const unsigned computed_value_21 = word_record_13.fields[7];
    const BattleWordFields8 word_record_22 = {{computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21}};
    window_field<BattleWordFields8>(&scratch, 112) = word_record_22;
    scalar_results[0] = computed_value_11;
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
    window_field<unsigned>(&frame, 132) = window_field<unsigned>(&scratch, 132);
    window_field<unsigned>(&frame, 136) = window_field<unsigned>(&scratch, 136);
    window_field<unsigned>(&frame, 140) = window_field<unsigned>(&scratch, 140);
}

// CRO file offsets 0xa0064-0xa008c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a0064_0a0088_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 252) = window_field<unsigned>(&frame, 252);
    window_field<unsigned>(&scratch, 256) = window_field<unsigned>(&frame, 256);
    window_field<unsigned>(&scratch, 260) = window_field<unsigned>(&frame, 260);
    window_field<unsigned>(&scratch, 264) = window_field<unsigned>(&frame, 264);
    window_field<unsigned>(&scratch, 268) = window_field<unsigned>(&frame, 268);
    window_field<unsigned>(&scratch, 272) = window_field<unsigned>(&frame, 272);
    window_field<unsigned>(&scratch, 276) = window_field<unsigned>(&frame, 276);
    window_field<unsigned>(&scratch, 280) = window_field<unsigned>(&frame, 280);
    window_field<unsigned>(&scratch, 284) = window_field<unsigned>(&frame, 284);
    const BattleWordFields8 word_record_0 = window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = word_record_0.fields[4];
    const unsigned computed_value_6 = word_record_0.fields[5];
    const unsigned computed_value_7 = word_record_0.fields[6];
    const unsigned computed_value_8 = word_record_0.fields[7];
    const BattleWordFields8 word_record_9 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_1), 0) = word_record_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<volatile unsigned>(&scratch, 252) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 392));
    const BattleWordFields8 word_record_12 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = word_record_12.fields[0];
    const unsigned computed_value_14 = word_record_12.fields[1];
    const unsigned computed_value_15 = word_record_12.fields[2];
    const unsigned computed_value_16 = word_record_12.fields[3];
    const unsigned computed_value_17 = word_record_12.fields[4];
    const unsigned computed_value_18 = word_record_12.fields[5];
    const unsigned computed_value_19 = word_record_12.fields[6];
    const unsigned computed_value_20 = word_record_12.fields[7];
    const BattleWordFields8 word_record_21 = {{computed_value_13, computed_value_14, computed_value_15, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20}};
    window_field<BattleWordFields8>(&scratch, 256) = word_record_21;
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 32));
    scalar_results[0] = computed_value_22;
    window_field<unsigned>(&frame, 252) = window_field<unsigned>(&scratch, 252);
    window_field<unsigned>(&frame, 256) = window_field<unsigned>(&scratch, 256);
    window_field<unsigned>(&frame, 260) = window_field<unsigned>(&scratch, 260);
    window_field<unsigned>(&frame, 264) = window_field<unsigned>(&scratch, 264);
    window_field<unsigned>(&frame, 268) = window_field<unsigned>(&scratch, 268);
    window_field<unsigned>(&frame, 272) = window_field<unsigned>(&scratch, 272);
    window_field<unsigned>(&frame, 276) = window_field<unsigned>(&scratch, 276);
    window_field<unsigned>(&frame, 280) = window_field<unsigned>(&scratch, 280);
    window_field<unsigned>(&frame, 284) = window_field<unsigned>(&scratch, 284);
}

// CRO file offsets 0xa0084-0xa00ac. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a0084_0a00a8_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 288) = window_field<unsigned>(&frame, 288);
    window_field<unsigned>(&scratch, 292) = window_field<unsigned>(&frame, 292);
    window_field<unsigned>(&scratch, 296) = window_field<unsigned>(&frame, 296);
    window_field<unsigned>(&scratch, 300) = window_field<unsigned>(&frame, 300);
    window_field<unsigned>(&scratch, 304) = window_field<unsigned>(&frame, 304);
    window_field<unsigned>(&scratch, 308) = window_field<unsigned>(&frame, 308);
    window_field<unsigned>(&scratch, 312) = window_field<unsigned>(&frame, 312);
    window_field<unsigned>(&scratch, 316) = window_field<unsigned>(&frame, 316);
    window_field<unsigned>(&scratch, 320) = window_field<unsigned>(&frame, 320);
    window_field<unsigned>(&scratch, 324) = window_field<unsigned>(&frame, 324);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<volatile unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 280));
    const unsigned computed_value_2 = (computed_value_1 + 0x24u);
    const BattleWordFields8 word_record_3 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = word_record_3.fields[0];
    const unsigned computed_value_5 = word_record_3.fields[1];
    const unsigned computed_value_6 = word_record_3.fields[2];
    const unsigned computed_value_7 = word_record_3.fields[3];
    const unsigned computed_value_8 = word_record_3.fields[4];
    const unsigned computed_value_9 = word_record_3.fields[5];
    const unsigned computed_value_10 = word_record_3.fields[6];
    const unsigned computed_value_11 = word_record_3.fields[7];
    const BattleWordFields8 word_record_12 = {{computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10, computed_value_11}};
    window_field<BattleWordFields8>(&scratch, 292) = word_record_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 68));
    window_field<volatile unsigned>(&scratch, 324) = static_cast<unsigned>(computed_value_13);
    window_field<unsigned>(&frame, 288) = window_field<unsigned>(&scratch, 288);
    window_field<unsigned>(&frame, 292) = window_field<unsigned>(&scratch, 292);
    window_field<unsigned>(&frame, 296) = window_field<unsigned>(&scratch, 296);
    window_field<unsigned>(&frame, 300) = window_field<unsigned>(&scratch, 300);
    window_field<unsigned>(&frame, 304) = window_field<unsigned>(&scratch, 304);
    window_field<unsigned>(&frame, 308) = window_field<unsigned>(&scratch, 308);
    window_field<unsigned>(&frame, 312) = window_field<unsigned>(&scratch, 312);
    window_field<unsigned>(&frame, 316) = window_field<unsigned>(&scratch, 316);
    window_field<unsigned>(&frame, 320) = window_field<unsigned>(&scratch, 320);
    window_field<unsigned>(&frame, 324) = window_field<unsigned>(&scratch, 324);
}

// CRO file offsets 0xa00b8-0xa0128. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a00b8_0a0124_3_volatile(unsigned incoming_value_9, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_10, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 360) = window_field<unsigned>(&frame, 360);
    window_field<unsigned>(&scratch, 364) = window_field<unsigned>(&frame, 364);
    window_field<unsigned>(&scratch, 368) = window_field<unsigned>(&frame, 368);
    window_field<unsigned>(&scratch, 372) = window_field<unsigned>(&frame, 372);
    window_field<unsigned>(&scratch, 376) = window_field<unsigned>(&frame, 376);
    window_field<unsigned>(&scratch, 380) = window_field<unsigned>(&frame, 380);
    window_field<unsigned>(&scratch, 384) = window_field<unsigned>(&frame, 384);
    window_field<unsigned>(&scratch, 388) = window_field<unsigned>(&frame, 388);
    window_field<unsigned>(&scratch, 392) = window_field<unsigned>(&frame, 392);
    window_field<unsigned>(&scratch, 396) = window_field<unsigned>(&frame, 396);
    window_field<unsigned>(&scratch, 400) = window_field<unsigned>(&frame, 400);
    window_field<unsigned>(&scratch, 404) = window_field<unsigned>(&frame, 404);
    window_field<unsigned>(&scratch, 408) = window_field<unsigned>(&frame, 408);
    window_field<unsigned>(&scratch, 412) = window_field<unsigned>(&frame, 412);
    window_field<unsigned>(&scratch, 416) = window_field<unsigned>(&frame, 416);
    window_field<unsigned>(&scratch, 420) = window_field<unsigned>(&frame, 420);
    window_field<unsigned>(&scratch, 424) = window_field<unsigned>(&frame, 424);
    window_field<unsigned>(&scratch, 428) = window_field<unsigned>(&frame, 428);
    window_field<unsigned>(&scratch, 432) = window_field<unsigned>(&frame, 432);
    window_field<unsigned>(&scratch, 436) = window_field<unsigned>(&frame, 436);
    window_field<unsigned>(&scratch, 440) = window_field<unsigned>(&frame, 440);
    window_field<unsigned>(&scratch, 444) = window_field<unsigned>(&frame, 444);
    window_field<unsigned>(&scratch, 448) = window_field<unsigned>(&frame, 448);
    window_field<unsigned>(&scratch, 452) = window_field<unsigned>(&frame, 452);
    window_field<unsigned>(&scratch, 456) = window_field<unsigned>(&frame, 456);
    window_field<unsigned>(&scratch, 460) = window_field<unsigned>(&frame, 460);
    window_field<unsigned>(&scratch, 464) = window_field<unsigned>(&frame, 464);
    window_field<unsigned>(&scratch, 468) = window_field<unsigned>(&frame, 468);
    window_field<unsigned>(&scratch, 472) = window_field<unsigned>(&frame, 472);
    window_field<unsigned>(&scratch, 476) = window_field<unsigned>(&frame, 476);
    window_field<unsigned>(&scratch, 480) = window_field<unsigned>(&frame, 480);
    window_field<unsigned>(&scratch, 484) = window_field<unsigned>(&frame, 484);
    window_field<unsigned>(&scratch, 488) = window_field<unsigned>(&frame, 488);
    window_field<unsigned>(&scratch, 492) = window_field<unsigned>(&frame, 492);
    window_field<unsigned>(&scratch, 496) = window_field<unsigned>(&frame, 496);
    window_field<unsigned>(&scratch, 500) = window_field<unsigned>(&frame, 500);
    const BattleWordFields8 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 68));
    window_field<volatile unsigned>(&scratch, 360) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 352));
    const unsigned computed_value_3 = (computed_value_2 + 0x24u);
    const BattleWordFields8 word_record_4 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = word_record_4.fields[0];
    const unsigned computed_value_6 = word_record_4.fields[1];
    const unsigned computed_value_7 = word_record_4.fields[2];
    const unsigned computed_value_8 = word_record_4.fields[3];
    const unsigned computed_value_9 = word_record_4.fields[4];
    const unsigned computed_value_10 = word_record_4.fields[5];
    const unsigned computed_value_11 = word_record_4.fields[6];
    const unsigned computed_value_12 = word_record_4.fields[7];
    const BattleWordFields8 word_record_13 = {{computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10, computed_value_11, computed_value_12}};
    window_field<BattleWordFields8>(&scratch, 364) = word_record_13;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68));
    window_field<volatile unsigned>(&scratch, 396) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 388));
    const unsigned computed_value_16 = (computed_value_15 + 0x24u);
    const BattleWordFields8 word_record_17 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_16), 0);
    const unsigned computed_value_18 = word_record_17.fields[0];
    const unsigned computed_value_19 = word_record_17.fields[1];
    const unsigned computed_value_20 = word_record_17.fields[2];
    const unsigned computed_value_21 = word_record_17.fields[3];
    const unsigned computed_value_22 = word_record_17.fields[4];
    const unsigned computed_value_23 = word_record_17.fields[5];
    const unsigned computed_value_24 = word_record_17.fields[6];
    const unsigned computed_value_25 = word_record_17.fields[7];
    const BattleWordFields8 word_record_26 = {{computed_value_18, computed_value_19, computed_value_20, computed_value_21, computed_value_22, computed_value_23, computed_value_24, computed_value_25}};
    window_field<BattleWordFields8>(&scratch, 400) = word_record_26;
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 68));
    window_field<volatile unsigned>(&scratch, 432) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 280));
    const BattleWordFields8 word_record_29 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_28), 0);
    const unsigned computed_value_30 = word_record_29.fields[0];
    const unsigned computed_value_31 = word_record_29.fields[1];
    const unsigned computed_value_32 = word_record_29.fields[2];
    const unsigned computed_value_33 = word_record_29.fields[3];
    const unsigned computed_value_34 = word_record_29.fields[4];
    const unsigned computed_value_35 = word_record_29.fields[5];
    const unsigned computed_value_36 = word_record_29.fields[6];
    const unsigned computed_value_37 = word_record_29.fields[7];
    const BattleWordFields8 word_record_38 = {{computed_value_30, computed_value_31, computed_value_32, computed_value_33, computed_value_34, computed_value_35, computed_value_36, computed_value_37}};
    window_field<BattleWordFields8>(&scratch, 436) = word_record_38;
    const unsigned computed_value_39 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 32));
    window_field<volatile unsigned>(&scratch, 468) = static_cast<unsigned>(computed_value_39);
    const unsigned computed_value_40 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 316));
    const BattleWordFields8 word_record_41 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_40), 0);
    const unsigned computed_value_42 = word_record_41.fields[0];
    const unsigned computed_value_43 = word_record_41.fields[1];
    const unsigned computed_value_44 = word_record_41.fields[2];
    const unsigned computed_value_45 = word_record_41.fields[3];
    const unsigned computed_value_46 = word_record_41.fields[4];
    const unsigned computed_value_47 = word_record_41.fields[5];
    const unsigned computed_value_48 = word_record_41.fields[6];
    const unsigned computed_value_49 = word_record_41.fields[7];
    const BattleWordFields8 word_record_50 = {{computed_value_42, computed_value_43, computed_value_44, computed_value_45, computed_value_46, computed_value_47, computed_value_48, computed_value_49}};
    window_field<BattleWordFields8>(&scratch, 472) = word_record_50;
    scalar_results[0] = computed_value_40;
    window_field<unsigned>(&frame, 360) = window_field<unsigned>(&scratch, 360);
    window_field<unsigned>(&frame, 364) = window_field<unsigned>(&scratch, 364);
    window_field<unsigned>(&frame, 368) = window_field<unsigned>(&scratch, 368);
    window_field<unsigned>(&frame, 372) = window_field<unsigned>(&scratch, 372);
    window_field<unsigned>(&frame, 376) = window_field<unsigned>(&scratch, 376);
    window_field<unsigned>(&frame, 380) = window_field<unsigned>(&scratch, 380);
    window_field<unsigned>(&frame, 384) = window_field<unsigned>(&scratch, 384);
    window_field<unsigned>(&frame, 388) = window_field<unsigned>(&scratch, 388);
    window_field<unsigned>(&frame, 392) = window_field<unsigned>(&scratch, 392);
    window_field<unsigned>(&frame, 396) = window_field<unsigned>(&scratch, 396);
    window_field<unsigned>(&frame, 400) = window_field<unsigned>(&scratch, 400);
    window_field<unsigned>(&frame, 404) = window_field<unsigned>(&scratch, 404);
    window_field<unsigned>(&frame, 408) = window_field<unsigned>(&scratch, 408);
    window_field<unsigned>(&frame, 412) = window_field<unsigned>(&scratch, 412);
    window_field<unsigned>(&frame, 416) = window_field<unsigned>(&scratch, 416);
    window_field<unsigned>(&frame, 420) = window_field<unsigned>(&scratch, 420);
    window_field<unsigned>(&frame, 424) = window_field<unsigned>(&scratch, 424);
    window_field<unsigned>(&frame, 428) = window_field<unsigned>(&scratch, 428);
    window_field<unsigned>(&frame, 432) = window_field<unsigned>(&scratch, 432);
    window_field<unsigned>(&frame, 436) = window_field<unsigned>(&scratch, 436);
    window_field<unsigned>(&frame, 440) = window_field<unsigned>(&scratch, 440);
    window_field<unsigned>(&frame, 444) = window_field<unsigned>(&scratch, 444);
    window_field<unsigned>(&frame, 448) = window_field<unsigned>(&scratch, 448);
    window_field<unsigned>(&frame, 452) = window_field<unsigned>(&scratch, 452);
    window_field<unsigned>(&frame, 456) = window_field<unsigned>(&scratch, 456);
    window_field<unsigned>(&frame, 460) = window_field<unsigned>(&scratch, 460);
    window_field<unsigned>(&frame, 464) = window_field<unsigned>(&scratch, 464);
    window_field<unsigned>(&frame, 468) = window_field<unsigned>(&scratch, 468);
    window_field<unsigned>(&frame, 472) = window_field<unsigned>(&scratch, 472);
    window_field<unsigned>(&frame, 476) = window_field<unsigned>(&scratch, 476);
    window_field<unsigned>(&frame, 480) = window_field<unsigned>(&scratch, 480);
    window_field<unsigned>(&frame, 484) = window_field<unsigned>(&scratch, 484);
    window_field<unsigned>(&frame, 488) = window_field<unsigned>(&scratch, 488);
    window_field<unsigned>(&frame, 492) = window_field<unsigned>(&scratch, 492);
    window_field<unsigned>(&frame, 496) = window_field<unsigned>(&scratch, 496);
    window_field<unsigned>(&frame, 500) = window_field<unsigned>(&scratch, 500);
}

// CRO file offsets 0xa00d4-0xa0144. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a00d4_0a0140_3_volatile(unsigned incoming_value_9, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_10, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 396) = window_field<unsigned>(&frame, 396);
    window_field<unsigned>(&scratch, 400) = window_field<unsigned>(&frame, 400);
    window_field<unsigned>(&scratch, 404) = window_field<unsigned>(&frame, 404);
    window_field<unsigned>(&scratch, 408) = window_field<unsigned>(&frame, 408);
    window_field<unsigned>(&scratch, 412) = window_field<unsigned>(&frame, 412);
    window_field<unsigned>(&scratch, 416) = window_field<unsigned>(&frame, 416);
    window_field<unsigned>(&scratch, 420) = window_field<unsigned>(&frame, 420);
    window_field<unsigned>(&scratch, 424) = window_field<unsigned>(&frame, 424);
    window_field<unsigned>(&scratch, 428) = window_field<unsigned>(&frame, 428);
    window_field<unsigned>(&scratch, 432) = window_field<unsigned>(&frame, 432);
    window_field<unsigned>(&scratch, 436) = window_field<unsigned>(&frame, 436);
    window_field<unsigned>(&scratch, 440) = window_field<unsigned>(&frame, 440);
    window_field<unsigned>(&scratch, 444) = window_field<unsigned>(&frame, 444);
    window_field<unsigned>(&scratch, 448) = window_field<unsigned>(&frame, 448);
    window_field<unsigned>(&scratch, 452) = window_field<unsigned>(&frame, 452);
    window_field<unsigned>(&scratch, 456) = window_field<unsigned>(&frame, 456);
    window_field<unsigned>(&scratch, 460) = window_field<unsigned>(&frame, 460);
    window_field<unsigned>(&scratch, 464) = window_field<unsigned>(&frame, 464);
    window_field<unsigned>(&scratch, 468) = window_field<unsigned>(&frame, 468);
    window_field<unsigned>(&scratch, 472) = window_field<unsigned>(&frame, 472);
    window_field<unsigned>(&scratch, 476) = window_field<unsigned>(&frame, 476);
    window_field<unsigned>(&scratch, 480) = window_field<unsigned>(&frame, 480);
    window_field<unsigned>(&scratch, 484) = window_field<unsigned>(&frame, 484);
    window_field<unsigned>(&scratch, 488) = window_field<unsigned>(&frame, 488);
    window_field<unsigned>(&scratch, 492) = window_field<unsigned>(&frame, 492);
    window_field<unsigned>(&scratch, 496) = window_field<unsigned>(&frame, 496);
    window_field<unsigned>(&scratch, 500) = window_field<unsigned>(&frame, 500);
    window_field<unsigned>(&scratch, 504) = window_field<unsigned>(&frame, 504);
    window_field<unsigned>(&scratch, 508) = window_field<unsigned>(&frame, 508);
    window_field<unsigned>(&scratch, 512) = window_field<unsigned>(&frame, 512);
    window_field<unsigned>(&scratch, 516) = window_field<unsigned>(&frame, 516);
    window_field<unsigned>(&scratch, 520) = window_field<unsigned>(&frame, 520);
    window_field<unsigned>(&scratch, 524) = window_field<unsigned>(&frame, 524);
    window_field<unsigned>(&scratch, 528) = window_field<unsigned>(&frame, 528);
    window_field<unsigned>(&scratch, 532) = window_field<unsigned>(&frame, 532);
    window_field<unsigned>(&scratch, 536) = window_field<unsigned>(&frame, 536);
    const BattleWordFields8 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 68));
    window_field<volatile unsigned>(&scratch, 396) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 388));
    const unsigned computed_value_3 = (computed_value_2 + 0x24u);
    const BattleWordFields8 word_record_4 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = word_record_4.fields[0];
    const unsigned computed_value_6 = word_record_4.fields[1];
    const unsigned computed_value_7 = word_record_4.fields[2];
    const unsigned computed_value_8 = word_record_4.fields[3];
    const unsigned computed_value_9 = word_record_4.fields[4];
    const unsigned computed_value_10 = word_record_4.fields[5];
    const unsigned computed_value_11 = word_record_4.fields[6];
    const unsigned computed_value_12 = word_record_4.fields[7];
    const BattleWordFields8 word_record_13 = {{computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10, computed_value_11, computed_value_12}};
    window_field<BattleWordFields8>(&scratch, 400) = word_record_13;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68));
    window_field<volatile unsigned>(&scratch, 432) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 280));
    const BattleWordFields8 word_record_16 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_15), 0);
    const unsigned computed_value_17 = word_record_16.fields[0];
    const unsigned computed_value_18 = word_record_16.fields[1];
    const unsigned computed_value_19 = word_record_16.fields[2];
    const unsigned computed_value_20 = word_record_16.fields[3];
    const unsigned computed_value_21 = word_record_16.fields[4];
    const unsigned computed_value_22 = word_record_16.fields[5];
    const unsigned computed_value_23 = word_record_16.fields[6];
    const unsigned computed_value_24 = word_record_16.fields[7];
    const BattleWordFields8 word_record_25 = {{computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21, computed_value_22, computed_value_23, computed_value_24}};
    window_field<BattleWordFields8>(&scratch, 436) = word_record_25;
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 32));
    window_field<volatile unsigned>(&scratch, 468) = static_cast<unsigned>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 316));
    const BattleWordFields8 word_record_28 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_27), 0);
    const unsigned computed_value_29 = word_record_28.fields[0];
    const unsigned computed_value_30 = word_record_28.fields[1];
    const unsigned computed_value_31 = word_record_28.fields[2];
    const unsigned computed_value_32 = word_record_28.fields[3];
    const unsigned computed_value_33 = word_record_28.fields[4];
    const unsigned computed_value_34 = word_record_28.fields[5];
    const unsigned computed_value_35 = word_record_28.fields[6];
    const unsigned computed_value_36 = word_record_28.fields[7];
    const BattleWordFields8 word_record_37 = {{computed_value_29, computed_value_30, computed_value_31, computed_value_32, computed_value_33, computed_value_34, computed_value_35, computed_value_36}};
    window_field<BattleWordFields8>(&scratch, 472) = word_record_37;
    const unsigned computed_value_38 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 32));
    window_field<volatile unsigned>(&scratch, 504) = static_cast<unsigned>(computed_value_38);
    const unsigned computed_value_39 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 352));
    const BattleWordFields8 word_record_40 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_39), 0);
    const unsigned computed_value_41 = word_record_40.fields[0];
    const unsigned computed_value_42 = word_record_40.fields[1];
    const unsigned computed_value_43 = word_record_40.fields[2];
    const unsigned computed_value_44 = word_record_40.fields[3];
    const unsigned computed_value_45 = word_record_40.fields[4];
    const unsigned computed_value_46 = word_record_40.fields[5];
    const unsigned computed_value_47 = word_record_40.fields[6];
    const unsigned computed_value_48 = word_record_40.fields[7];
    const BattleWordFields8 word_record_49 = {{computed_value_41, computed_value_42, computed_value_43, computed_value_44, computed_value_45, computed_value_46, computed_value_47, computed_value_48}};
    window_field<BattleWordFields8>(&scratch, 508) = word_record_49;
    const unsigned computed_value_50 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_39), 32));
    scalar_results[0] = computed_value_50;
    window_field<unsigned>(&frame, 396) = window_field<unsigned>(&scratch, 396);
    window_field<unsigned>(&frame, 400) = window_field<unsigned>(&scratch, 400);
    window_field<unsigned>(&frame, 404) = window_field<unsigned>(&scratch, 404);
    window_field<unsigned>(&frame, 408) = window_field<unsigned>(&scratch, 408);
    window_field<unsigned>(&frame, 412) = window_field<unsigned>(&scratch, 412);
    window_field<unsigned>(&frame, 416) = window_field<unsigned>(&scratch, 416);
    window_field<unsigned>(&frame, 420) = window_field<unsigned>(&scratch, 420);
    window_field<unsigned>(&frame, 424) = window_field<unsigned>(&scratch, 424);
    window_field<unsigned>(&frame, 428) = window_field<unsigned>(&scratch, 428);
    window_field<unsigned>(&frame, 432) = window_field<unsigned>(&scratch, 432);
    window_field<unsigned>(&frame, 436) = window_field<unsigned>(&scratch, 436);
    window_field<unsigned>(&frame, 440) = window_field<unsigned>(&scratch, 440);
    window_field<unsigned>(&frame, 444) = window_field<unsigned>(&scratch, 444);
    window_field<unsigned>(&frame, 448) = window_field<unsigned>(&scratch, 448);
    window_field<unsigned>(&frame, 452) = window_field<unsigned>(&scratch, 452);
    window_field<unsigned>(&frame, 456) = window_field<unsigned>(&scratch, 456);
    window_field<unsigned>(&frame, 460) = window_field<unsigned>(&scratch, 460);
    window_field<unsigned>(&frame, 464) = window_field<unsigned>(&scratch, 464);
    window_field<unsigned>(&frame, 468) = window_field<unsigned>(&scratch, 468);
    window_field<unsigned>(&frame, 472) = window_field<unsigned>(&scratch, 472);
    window_field<unsigned>(&frame, 476) = window_field<unsigned>(&scratch, 476);
    window_field<unsigned>(&frame, 480) = window_field<unsigned>(&scratch, 480);
    window_field<unsigned>(&frame, 484) = window_field<unsigned>(&scratch, 484);
    window_field<unsigned>(&frame, 488) = window_field<unsigned>(&scratch, 488);
    window_field<unsigned>(&frame, 492) = window_field<unsigned>(&scratch, 492);
    window_field<unsigned>(&frame, 496) = window_field<unsigned>(&scratch, 496);
    window_field<unsigned>(&frame, 500) = window_field<unsigned>(&scratch, 500);
    window_field<unsigned>(&frame, 504) = window_field<unsigned>(&scratch, 504);
    window_field<unsigned>(&frame, 508) = window_field<unsigned>(&scratch, 508);
    window_field<unsigned>(&frame, 512) = window_field<unsigned>(&scratch, 512);
    window_field<unsigned>(&frame, 516) = window_field<unsigned>(&scratch, 516);
    window_field<unsigned>(&frame, 520) = window_field<unsigned>(&scratch, 520);
    window_field<unsigned>(&frame, 524) = window_field<unsigned>(&scratch, 524);
    window_field<unsigned>(&frame, 528) = window_field<unsigned>(&scratch, 528);
    window_field<unsigned>(&frame, 532) = window_field<unsigned>(&scratch, 532);
    window_field<unsigned>(&frame, 536) = window_field<unsigned>(&scratch, 536);
}

// CRO file offsets 0xa016c-0xa0194. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a016c_0a0190_3_volatile(unsigned incoming_value_9, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_10, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 612) = window_field<unsigned>(&frame, 612);
    window_field<unsigned>(&scratch, 616) = window_field<unsigned>(&frame, 616);
    window_field<unsigned>(&scratch, 620) = window_field<unsigned>(&frame, 620);
    window_field<unsigned>(&scratch, 624) = window_field<unsigned>(&frame, 624);
    window_field<unsigned>(&scratch, 628) = window_field<unsigned>(&frame, 628);
    window_field<unsigned>(&scratch, 632) = window_field<unsigned>(&frame, 632);
    window_field<unsigned>(&scratch, 636) = window_field<unsigned>(&frame, 636);
    window_field<unsigned>(&scratch, 640) = window_field<unsigned>(&frame, 640);
    window_field<unsigned>(&scratch, 644) = window_field<unsigned>(&frame, 644);
    const BattleWordFields8 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 36));
    window_field<volatile unsigned>(&scratch, 612) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 428));
    const unsigned computed_value_3 = (computed_value_2 + 0x4u);
    const BattleWordFields8 word_record_4 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = word_record_4.fields[0];
    const unsigned computed_value_6 = word_record_4.fields[1];
    const unsigned computed_value_7 = word_record_4.fields[2];
    const unsigned computed_value_8 = word_record_4.fields[3];
    const unsigned computed_value_9 = word_record_4.fields[4];
    const unsigned computed_value_10 = word_record_4.fields[5];
    const unsigned computed_value_11 = word_record_4.fields[6];
    const unsigned computed_value_12 = word_record_4.fields[7];
    const BattleWordFields8 word_record_13 = {{computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10, computed_value_11, computed_value_12}};
    window_field<BattleWordFields8>(&scratch, 616) = word_record_13;
    const unsigned computed_value_14 = 0xe0u;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 36));
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_14;
    window_field<unsigned>(&frame, 612) = window_field<unsigned>(&scratch, 612);
    window_field<unsigned>(&frame, 616) = window_field<unsigned>(&scratch, 616);
    window_field<unsigned>(&frame, 620) = window_field<unsigned>(&scratch, 620);
    window_field<unsigned>(&frame, 624) = window_field<unsigned>(&scratch, 624);
    window_field<unsigned>(&frame, 628) = window_field<unsigned>(&scratch, 628);
    window_field<unsigned>(&frame, 632) = window_field<unsigned>(&scratch, 632);
    window_field<unsigned>(&frame, 636) = window_field<unsigned>(&scratch, 636);
    window_field<unsigned>(&frame, 640) = window_field<unsigned>(&scratch, 640);
    window_field<unsigned>(&frame, 644) = window_field<unsigned>(&scratch, 644);
}

// CRO file offsets 0xa016c-0xa01ac. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a016c_0a01a8_2_fields(unsigned incoming_value_9, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_10, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_0, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch;
    window_field<unsigned>(&scratch, 612) = window_field<unsigned>(&frame, 612);
    window_field<unsigned>(&scratch, 616) = window_field<unsigned>(&frame, 616);
    window_field<unsigned>(&scratch, 620) = window_field<unsigned>(&frame, 620);
    window_field<unsigned>(&scratch, 624) = window_field<unsigned>(&frame, 624);
    window_field<unsigned>(&scratch, 628) = window_field<unsigned>(&frame, 628);
    window_field<unsigned>(&scratch, 632) = window_field<unsigned>(&frame, 632);
    window_field<unsigned>(&scratch, 636) = window_field<unsigned>(&frame, 636);
    window_field<unsigned>(&scratch, 640) = window_field<unsigned>(&frame, 640);
    window_field<unsigned>(&scratch, 644) = window_field<unsigned>(&frame, 644);
    window_field<unsigned>(&scratch, 648) = window_field<unsigned>(&frame, 648);
    window_field<unsigned>(&scratch, 656) = window_field<unsigned>(&frame, 656);
    window_field<unsigned>(&scratch, 688) = window_field<unsigned>(&frame, 688);
    window_field<unsigned>(&scratch, 692) = window_field<unsigned>(&frame, 692);
    const BattleWordFields8 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8}};
    window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 36));
    window_field<unsigned>(&scratch, 612) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 428));
    const unsigned computed_value_3 = (computed_value_2 + 0x4u);
    const BattleWordFields8 word_record_4 = window_field<BattleWordFields8>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = word_record_4.fields[0];
    const unsigned computed_value_6 = word_record_4.fields[1];
    const unsigned computed_value_7 = word_record_4.fields[2];
    const unsigned computed_value_8 = word_record_4.fields[3];
    const unsigned computed_value_9 = word_record_4.fields[4];
    const unsigned computed_value_10 = word_record_4.fields[5];
    const unsigned computed_value_11 = word_record_4.fields[6];
    const unsigned computed_value_12 = word_record_4.fields[7];
    const BattleWordFields8 word_record_13 = {{computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9, computed_value_10, computed_value_11, computed_value_12}};
    window_field<BattleWordFields8>(&scratch, 616) = word_record_13;
    const unsigned computed_value_14 = 0xe0u;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 36));
    window_field<unsigned>(&scratch, 648) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 692));
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_target_Battle_statpageentry_000550(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_14)));
    window_field<unsigned>(&scratch, 656) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 692));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    scalar_results[0] = computed_value_18;
    scalar_results[1] = computed_value_19;
    window_field<unsigned>(&frame, 612) = window_field<unsigned>(&scratch, 612);
    window_field<unsigned>(&frame, 616) = window_field<unsigned>(&scratch, 616);
    window_field<unsigned>(&frame, 620) = window_field<unsigned>(&scratch, 620);
    window_field<unsigned>(&frame, 624) = window_field<unsigned>(&scratch, 624);
    window_field<unsigned>(&frame, 628) = window_field<unsigned>(&scratch, 628);
    window_field<unsigned>(&frame, 632) = window_field<unsigned>(&scratch, 632);
    window_field<unsigned>(&frame, 636) = window_field<unsigned>(&scratch, 636);
    window_field<unsigned>(&frame, 640) = window_field<unsigned>(&scratch, 640);
    window_field<unsigned>(&frame, 644) = window_field<unsigned>(&scratch, 644);
    window_field<unsigned>(&frame, 648) = window_field<unsigned>(&scratch, 648);
    window_field<unsigned>(&frame, 656) = window_field<unsigned>(&scratch, 656);
}

// CRO file offsets 0xa1a50-0xa1ac0. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a1a50_0a1abc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame10c &frame, unsigned *scalar_results)
{
    VfpWindowFrame10c scratch;
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 24) = window_field<unsigned>(&frame, 24);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    const unsigned computed_value_0 = 0x36u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = (incoming_value_1 + 0x84u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 188) = static_cast<unsigned char>(incoming_value_2);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0a1cc8);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156));
    const unsigned computed_value_5 = (computed_value_3 + 0x58u);
    const BattleWordFields2 word_record_6 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = word_record_6.fields[0];
    const unsigned computed_value_8 = word_record_6.fields[1];
    const unsigned computed_value_9 = incoming_value_1;
    const unsigned computed_value_10 = 0x8u;
    const BattleWordFields3 word_record_11 = {{computed_value_4, computed_value_7, computed_value_8}};
    window_field<BattleWordFields3>(&scratch, 60) = word_record_11;
    const unsigned computed_value_12 = (computed_value_3 + 0x60u);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 104));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 112));
    const BattleWordFields2 word_record_15 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_16 = word_record_15.fields[0];
    const unsigned computed_value_17 = word_record_15.fields[1];
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_13);
    const BattleWordFields2 word_record_18 = {{computed_value_4, computed_value_14}};
    window_field<BattleWordFields2>(&scratch, 52) = word_record_18;
    const BattleWordFields2 word_record_19 = {{computed_value_16, computed_value_17}};
    window_field<BattleWordFields2>(&scratch, 40) = word_record_19;
    const unsigned computed_value_20 = 0x1u;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 136));
    const BattleWordFields2 word_record_22 = {{computed_value_21, incoming_value_2}};
    window_field<BattleWordFields2>(&scratch, 20) = word_record_22;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_10);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_20;
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned>(&frame, 24) = window_field<unsigned>(&scratch, 24);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
}

// CRO file offsets 0xa1a50-0xa1ac0. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a1a50_0a1abc_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame10c &frame, unsigned *scalar_results)
{
    VfpWindowFrame10c scratch;
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 24) = window_field<unsigned>(&frame, 24);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    const unsigned computed_value_0 = 0x36u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = (incoming_value_1 + 0x84u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 188) = static_cast<unsigned char>(incoming_value_2);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0a1cc8);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156));
    const unsigned computed_value_5 = (computed_value_3 + 0x58u);
    const BattleWordFields2 word_record_6 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = word_record_6.fields[0];
    const unsigned computed_value_8 = word_record_6.fields[1];
    const unsigned computed_value_9 = incoming_value_1;
    const unsigned computed_value_10 = 0x8u;
    const BattleWordFields3 word_record_11 = {{computed_value_4, computed_value_7, computed_value_8}};
    window_field<BattleWordFields3>(&scratch, 60) = word_record_11;
    const unsigned computed_value_12 = (computed_value_3 + 0x60u);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 104));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 112));
    const BattleWordFields2 word_record_15 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_16 = word_record_15.fields[0];
    const unsigned computed_value_17 = word_record_15.fields[1];
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_13);
    const BattleWordFields2 word_record_18 = {{computed_value_4, computed_value_14}};
    window_field<BattleWordFields2>(&scratch, 52) = word_record_18;
    const BattleWordFields2 word_record_19 = {{computed_value_16, computed_value_17}};
    window_field<BattleWordFields2>(&scratch, 40) = word_record_19;
    const unsigned computed_value_20 = 0x1u;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 136));
    const BattleWordFields2 word_record_22 = {{computed_value_21, incoming_value_2}};
    window_field<BattleWordFields2>(&scratch, 20) = word_record_22;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_10);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_20;
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned>(&frame, 24) = window_field<unsigned>(&scratch, 24);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
}

// CRO file offsets 0xa1a58-0xa1ac8. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a1a58_0a1ac4_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame10c &frame, unsigned *scalar_results)
{
    VfpWindowFrame10c scratch;
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 24) = window_field<unsigned>(&frame, 24);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    const unsigned computed_value_0 = (incoming_value_0 + 0x84u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 188) = static_cast<unsigned char>(incoming_value_1);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const void *>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a1cc8);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_3 = (computed_value_1 + 0x58u);
    const BattleWordFields2 word_record_4 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = word_record_4.fields[0];
    const unsigned computed_value_6 = word_record_4.fields[1];
    const unsigned computed_value_7 = incoming_value_0;
    const unsigned computed_value_8 = 0x8u;
    const BattleWordFields3 word_record_9 = {{computed_value_2, computed_value_5, computed_value_6}};
    window_field<BattleWordFields3>(&scratch, 60) = word_record_9;
    const unsigned computed_value_10 = (computed_value_1 + 0x60u);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 104));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 112));
    const BattleWordFields2 word_record_13 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_14 = word_record_13.fields[0];
    const unsigned computed_value_15 = word_record_13.fields[1];
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_11);
    const BattleWordFields2 word_record_16 = {{computed_value_2, computed_value_12}};
    window_field<BattleWordFields2>(&scratch, 52) = word_record_16;
    const BattleWordFields2 word_record_17 = {{computed_value_14, computed_value_15}};
    window_field<BattleWordFields2>(&scratch, 40) = word_record_17;
    const unsigned computed_value_18 = 0x1u;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 136));
    const BattleWordFields2 word_record_20 = {{computed_value_19, incoming_value_1}};
    window_field<BattleWordFields2>(&scratch, 20) = word_record_20;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 132));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_21;
    scalar_results[2] = computed_value_18;
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned>(&frame, 24) = window_field<unsigned>(&scratch, 24);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
}

// CRO file offsets 0xa1a7c-0xa1abc. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a1a7c_0a1ab8_2_fields(unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, VfpWindowFrame10c &frame, unsigned *scalar_results)
{
    VfpWindowFrame10c scratch;
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 24) = window_field<unsigned>(&frame, 24);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x8u;
    const BattleWordFields3 word_record_2 = {{incoming_value_2, incoming_value_3, incoming_value_4}};
    window_field<BattleWordFields3>(reinterpret_cast<void *>(incoming_value_1), 0) = word_record_2;
    const unsigned computed_value_3 = (incoming_value_5 + 0x60u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 104));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 112));
    const BattleWordFields2 word_record_6 = window_field<BattleWordFields2>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_7 = word_record_6.fields[0];
    const unsigned computed_value_8 = word_record_6.fields[1];
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_4);
    const BattleWordFields2 word_record_9 = {{incoming_value_2, computed_value_5}};
    window_field<BattleWordFields2>(reinterpret_cast<void *>(incoming_value_6), 0) = word_record_9;
    const BattleWordFields2 word_record_10 = {{computed_value_7, computed_value_8}};
    window_field<BattleWordFields2>(&scratch, 40) = word_record_10;
    const unsigned computed_value_11 = 0x1u;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 136));
    const BattleWordFields2 word_record_13 = {{computed_value_12, incoming_value_7}};
    window_field<BattleWordFields2>(&scratch, 20) = word_record_13;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_11;
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned>(&frame, 24) = window_field<unsigned>(&scratch, 24);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
}

// CRO file offsets 0xa35d0-0xa35f8. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a35d0_0a35f4_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame124 &frame, unsigned *scalar_results)
{
    VfpWindowFrame124 scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 220) = window_field<unsigned>(&frame, 220);
    window_field<unsigned>(&scratch, 224) = window_field<unsigned>(&frame, 224);
    window_field<unsigned>(&scratch, 228) = window_field<unsigned>(&frame, 228);
    window_field<unsigned>(&scratch, 232) = window_field<unsigned>(&frame, 232);
    window_field<unsigned>(&scratch, 236) = window_field<unsigned>(&frame, 236);
    window_field<unsigned>(&scratch, 240) = window_field<unsigned>(&frame, 240);
    window_field<unsigned>(&scratch, 244) = window_field<unsigned>(&frame, 244);
    window_field<unsigned>(&scratch, 248) = window_field<unsigned>(&frame, 248);
    window_field<unsigned>(&scratch, 252) = window_field<unsigned>(&frame, 252);
    window_field<unsigned>(&scratch, 288) = window_field<unsigned>(&frame, 288);
    const BattleWordFields8 word_record_0 = window_field<BattleWordFields8>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = word_record_0.fields[0];
    const unsigned computed_value_2 = word_record_0.fields[1];
    const unsigned computed_value_3 = word_record_0.fields[2];
    const unsigned computed_value_4 = word_record_0.fields[3];
    const unsigned computed_value_5 = word_record_0.fields[4];
    const unsigned computed_value_6 = word_record_0.fields[5];
    const unsigned computed_value_7 = word_record_0.fields[6];
    const unsigned computed_value_8 = word_record_0.fields[7];
    const BattleWordFields8 word_record_9 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8}};
    window_field<BattleWordFields8>(&scratch, 220) = word_record_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 288));
    window_field<volatile unsigned>(&scratch, 252) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = incoming_value_1;
    cro_target_Battle_statpagecleanup_001448(reinterpret_cast<void *>(computed_value_11));
    const unsigned computed_value_12 = 0x7u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20));
    scalar_results[0] = computed_value_13;
    window_field<unsigned>(&frame, 0) = window_field<unsigned>(&scratch, 0);
    window_field<unsigned>(&frame, 220) = window_field<unsigned>(&scratch, 220);
    window_field<unsigned>(&frame, 224) = window_field<unsigned>(&scratch, 224);
    window_field<unsigned>(&frame, 228) = window_field<unsigned>(&scratch, 228);
    window_field<unsigned>(&frame, 232) = window_field<unsigned>(&scratch, 232);
    window_field<unsigned>(&frame, 236) = window_field<unsigned>(&scratch, 236);
    window_field<unsigned>(&frame, 240) = window_field<unsigned>(&scratch, 240);
    window_field<unsigned>(&frame, 244) = window_field<unsigned>(&scratch, 244);
    window_field<unsigned>(&frame, 248) = window_field<unsigned>(&scratch, 248);
    window_field<unsigned>(&frame, 252) = window_field<unsigned>(&scratch, 252);
}

// CRO file offsets 0xa4138-0xa415c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a4138_0a4158_2_fields(unsigned incoming_value_0, VfpWindowFrame50 &frame, unsigned *scalar_results)
{
    VfpWindowFrame50 scratch;
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    const unsigned computed_value_0 = 0x4u;
    const unsigned computed_value_1 = (incoming_value_0 + 0xb0u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 188));
    const BattleWordFields3 word_record_3 = window_field<BattleWordFields3>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = word_record_3.fields[0];
    const unsigned computed_value_5 = word_record_3.fields[1];
    const unsigned computed_value_6 = word_record_3.fields[2];
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_7 = 0x0u;
    const BattleWordFields3 word_record_8 = {{computed_value_4, computed_value_5, computed_value_6}};
    window_field<BattleWordFields3>(&scratch, 64) = word_record_8;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_0;
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
}

// CRO file offsets 0xa694c-0xa6984. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a694c_0a6980_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame3ac &frame)
{
    VfpWindowFrame3ac scratch;
    window_field<unsigned>(&scratch, 0) = window_field<unsigned>(&frame, 0);
    window_field<unsigned>(&scratch, 696) = window_field<unsigned>(&frame, 696);
    window_field<unsigned>(&scratch, 920) = window_field<unsigned>(&frame, 920);
    window_field<unsigned>(&scratch, 924) = window_field<unsigned>(&frame, 924);
    window_field<unsigned>(&scratch, 928) = window_field<unsigned>(&frame, 928);
    window_field<unsigned>(&scratch, 932) = window_field<unsigned>(&frame, 932);
    const unsigned computed_value_0 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_1 = 0xa8u;
    const unsigned computed_value_2 = (computed_value_0 + (computed_value_0 << 1));
    const unsigned computed_value_3 = (incoming_value_1 + (computed_value_2 << 3));
    const unsigned computed_value_4 = incoming_value_2;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<const void *>(computed_value_3), static_cast<unsigned>(computed_value_1));
    const BattleWordFields4 word_record_5 = window_field<BattleWordFields4>(reinterpret_cast<void *>(incoming_value_3), 0);
    const unsigned computed_value_6 = word_record_5.fields[0];
    const unsigned computed_value_7 = word_record_5.fields[1];
    const unsigned computed_value_8 = word_record_5.fields[2];
    const unsigned computed_value_9 = word_record_5.fields[3];
    const BattleWordFields4 word_record_10 = {{computed_value_6, computed_value_7, computed_value_8, computed_value_9}};
    window_field<BattleWordFields4>(&scratch, 920) = word_record_10;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), (incoming_value_0 << 2)));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 0));
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11)));
    window_field<volatile unsigned>(&scratch, 696) = static_cast<unsigned>(computed_value_13);
    window_field<unsigned>(&frame, 696) = window_field<unsigned>(&scratch, 696);
    window_field<unsigned>(&frame, 920) = window_field<unsigned>(&scratch, 920);
    window_field<unsigned>(&frame, 924) = window_field<unsigned>(&scratch, 924);
    window_field<unsigned>(&frame, 928) = window_field<unsigned>(&scratch, 928);
    window_field<unsigned>(&frame, 932) = window_field<unsigned>(&scratch, 932);
}

// CRO file offsets 0xa6b9c-0xa6bdc. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0a6b9c_0a6bd8_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame3ac &frame, unsigned *scalar_results)
{
    VfpWindowFrame3ac scratch;
    window_field<unsigned>(&scratch, 4) = window_field<unsigned>(&frame, 4);
    window_field<unsigned>(&scratch, 684) = window_field<unsigned>(&frame, 684);
    window_field<unsigned>(&scratch, 688) = window_field<unsigned>(&frame, 688);
    window_field<unsigned>(&scratch, 692) = window_field<unsigned>(&frame, 692);
    window_field<unsigned>(&scratch, 696) = window_field<unsigned>(&frame, 696);
    window_field<unsigned>(&scratch, 700) = window_field<unsigned>(&frame, 700);
    window_field<unsigned>(&scratch, 704) = window_field<unsigned>(&frame, 704);
    window_field<unsigned>(&scratch, 708) = window_field<unsigned>(&frame, 708);
    window_field<unsigned>(&scratch, 712) = window_field<unsigned>(&frame, 712);
    window_field<unsigned>(&scratch, 716) = window_field<unsigned>(&frame, 716);
    window_field<unsigned>(&scratch, 720) = window_field<unsigned>(&frame, 720);
    window_field<unsigned>(&scratch, 724) = window_field<unsigned>(&frame, 724);
    window_field<unsigned>(&scratch, 728) = window_field<unsigned>(&frame, 728);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a6d44);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    const BattleWordFields7 word_record_2 = window_field<BattleWordFields7>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = word_record_2.fields[0];
    const unsigned computed_value_4 = word_record_2.fields[1];
    const unsigned computed_value_5 = word_record_2.fields[2];
    const unsigned computed_value_6 = word_record_2.fields[3];
    const unsigned computed_value_7 = word_record_2.fields[4];
    const unsigned computed_value_8 = word_record_2.fields[5];
    const unsigned computed_value_9 = word_record_2.fields[6];
    const BattleWordFields7 word_record_10 = {{computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_8, computed_value_9}};
    window_field<BattleWordFields7>(&scratch, 692) = word_record_10;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 32));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 40));
    window_field<volatile unsigned>(&scratch, 724) = static_cast<unsigned>(computed_value_11);
    window_field<volatile unsigned>(&scratch, 720) = static_cast<unsigned>(computed_value_12);
    window_field<volatile unsigned>(&scratch, 728) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 4));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 684));
    const unsigned computed_value_16 = 0xd5u;
    window_field<volatile unsigned>(&scratch, 688) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_16;
    scalar_results[2] = computed_value_15;
    window_field<unsigned>(&frame, 688) = window_field<unsigned>(&scratch, 688);
    window_field<unsigned>(&frame, 692) = window_field<unsigned>(&scratch, 692);
    window_field<unsigned>(&frame, 696) = window_field<unsigned>(&scratch, 696);
    window_field<unsigned>(&frame, 700) = window_field<unsigned>(&scratch, 700);
    window_field<unsigned>(&frame, 704) = window_field<unsigned>(&scratch, 704);
    window_field<unsigned>(&frame, 708) = window_field<unsigned>(&scratch, 708);
    window_field<unsigned>(&frame, 712) = window_field<unsigned>(&scratch, 712);
    window_field<unsigned>(&frame, 716) = window_field<unsigned>(&scratch, 716);
    window_field<unsigned>(&frame, 720) = window_field<unsigned>(&scratch, 720);
    window_field<unsigned>(&frame, 724) = window_field<unsigned>(&scratch, 724);
    window_field<unsigned>(&frame, 728) = window_field<unsigned>(&scratch, 728);
}

// CRO file offsets 0xb0a98-0xb0b08. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0a98_0b0b04_2_fields(VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 68) = window_field<unsigned>(&frame, 68);
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    const unsigned computed_value_0 = 0x40u;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x41u;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x42u;
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x3fu;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = 0x32u;
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0x6u;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = 0xe6u;
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = 0xe7u;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = 0xe8u;
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = 0x152u;
    const unsigned computed_value_10 = 0xe9u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = 0x3bu;
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_13 = 0x3cu;
    const unsigned computed_value_14 = (computed_value_9 | static_cast<unsigned>(static_cast<int>(computed_value_9) >> 2));
    const unsigned computed_value_15 = (computed_value_9 + 0x9u);
    const unsigned computed_value_16 = (computed_value_9 | static_cast<unsigned>(static_cast<int>(computed_value_9) >> 5));
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_14;
    scalar_results[2] = computed_value_16;
    scalar_results[3] = computed_value_15;
    scalar_results[4] = computed_value_13;
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 68) = window_field<unsigned>(&scratch, 68);
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
}

// CRO file offsets 0xb0ae4-0xb0b0c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0ae4_0b0b08_2_fields(unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    const unsigned computed_value_0 = 0xe9u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x3bu;
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 8));
    const unsigned computed_value_3 = 0x3cu;
    const unsigned computed_value_4 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 2));
    const unsigned computed_value_5 = (incoming_value_0 + 0x9u);
    const unsigned computed_value_6 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 5));
    const BattleWordFields2 word_record_7 = {{incoming_value_0, computed_value_2}};
    window_field<BattleWordFields2>(&scratch, 88) = word_record_7;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_3;
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
}

// CRO file offsets 0xb0aec-0xb0b14. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0aec_0b0b10_3_volatile(unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    const unsigned computed_value_0 = 0x3bu;
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 8));
    const unsigned computed_value_2 = 0x3cu;
    const unsigned computed_value_3 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 2));
    const unsigned computed_value_4 = (incoming_value_0 + 0x9u);
    const unsigned computed_value_5 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 5));
    const BattleWordFields2 word_record_6 = {{incoming_value_0, computed_value_1}};
    window_field<BattleWordFields2>(&scratch, 88) = word_record_6;
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_7 = 0x3du;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_7;
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
}

// CRO file offsets 0xb0af8-0xb0b20. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0af8_0b0b1c_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    const unsigned computed_value_0 = 0x3cu;
    const unsigned computed_value_1 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 2));
    const unsigned computed_value_2 = (incoming_value_0 + 0x9u);
    const unsigned computed_value_3 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 5));
    const BattleWordFields2 word_record_4 = {{incoming_value_0, incoming_value_1}};
    window_field<BattleWordFields2>(&scratch, 88) = word_record_4;
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_5 = 0x3du;
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_5);
    const BattleWordFields2 word_record_6 = {{incoming_value_2, computed_value_2}};
    window_field<BattleWordFields2>(&scratch, 96) = word_record_6;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
}

// CRO file offsets 0xb0ae4-0xb0b24. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0ae4_0b0b20_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 72) = window_field<unsigned>(&frame, 72);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    const unsigned computed_value_0 = 0xe9u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x3bu;
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 8));
    const unsigned computed_value_3 = 0x3cu;
    const unsigned computed_value_4 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 2));
    const unsigned computed_value_5 = (incoming_value_0 + 0x9u);
    const unsigned computed_value_6 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 5));
    const BattleWordFields2 word_record_7 = {{incoming_value_0, computed_value_2}};
    window_field<BattleWordFields2>(&scratch, 88) = word_record_7;
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_8 = 0x3du;
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_8);
    const BattleWordFields2 word_record_9 = {{incoming_value_1, computed_value_5}};
    window_field<BattleWordFields2>(&scratch, 96) = word_record_9;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_6;
    window_field<unsigned>(&frame, 72) = window_field<unsigned>(&scratch, 72);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
}

// CRO file offsets 0xb0c4c-0xb0cbc. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0c4c_0b0cb8_3_volatile(VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = 0x59u;
    const unsigned computed_value_1 = 0x5au;
    const unsigned computed_value_2 = 0x58u;
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = 0x53u;
    const unsigned computed_value_4 = 0x5cu;
    const unsigned computed_value_5 = 0x5du;
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_2);
    const BattleWordFields3 word_record_6 = {{computed_value_3, computed_value_4, computed_value_5}};
    window_field<BattleWordFields3>(&scratch, 32) = word_record_6;
    const unsigned computed_value_7 = 0x5eu;
    const unsigned computed_value_8 = 0x5bu;
    const unsigned computed_value_9 = 0x51u;
    const unsigned computed_value_10 = 0x7u;
    const BattleWordFields4 word_record_11 = {{computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields4>(&scratch, 44) = word_record_11;
    const unsigned computed_value_12 = (computed_value_1 + 0xe8u);
    const unsigned computed_value_13 = (computed_value_1 + 0xe9u);
    const unsigned computed_value_14 = (computed_value_1 + 0xecu);
    const unsigned computed_value_15 = (computed_value_1 + 0xf0u);
    const unsigned computed_value_16 = ~0x0u;
    window_field<volatile unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_16);
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_16);
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_16);
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_16);
    const BattleWordFields2 word_record_17 = {{computed_value_16, computed_value_14}};
    window_field<BattleWordFields2>(&scratch, 120) = word_record_17;
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_13;
    scalar_results[2] = computed_value_15;
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb0c74-0xb0cb4. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0c74_0b0cb0_3_volatile(unsigned incoming_value_4, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    const BattleWordFields3 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3}};
    window_field<BattleWordFields3>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = 0x5eu;
    const unsigned computed_value_2 = 0x5bu;
    const unsigned computed_value_3 = 0x51u;
    const unsigned computed_value_4 = 0x7u;
    const BattleWordFields4 word_record_5 = {{computed_value_1, computed_value_2, computed_value_3, computed_value_4}};
    window_field<BattleWordFields4>(&scratch, 44) = word_record_5;
    const unsigned computed_value_6 = (incoming_value_4 + 0xe8u);
    const unsigned computed_value_7 = (incoming_value_4 + 0xe9u);
    const unsigned computed_value_8 = (incoming_value_4 + 0xecu);
    const unsigned computed_value_9 = (incoming_value_4 + 0xf0u);
    const unsigned computed_value_10 = ~0x0u;
    window_field<volatile unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_10);
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_10);
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_10);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = computed_value_8;
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
}

// CRO file offsets 0xb0c80-0xb0cec. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0c80_0b0ce8_3_volatile(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = 0x5bu;
    const unsigned computed_value_1 = 0x51u;
    const unsigned computed_value_2 = 0x7u;
    const BattleWordFields4 word_record_3 = {{incoming_value_1, computed_value_0, computed_value_1, computed_value_2}};
    window_field<BattleWordFields4>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_3;
    const unsigned computed_value_4 = (incoming_value_2 + 0xe8u);
    const unsigned computed_value_5 = (incoming_value_2 + 0xe9u);
    const unsigned computed_value_6 = (incoming_value_2 + 0xecu);
    const unsigned computed_value_7 = (incoming_value_2 + 0xf0u);
    const unsigned computed_value_8 = ~0x0u;
    window_field<volatile unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_8);
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_8);
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_8);
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_8);
    const BattleWordFields2 word_record_9 = {{computed_value_8, computed_value_6}};
    window_field<BattleWordFields2>(&scratch, 120) = word_record_9;
    const unsigned computed_value_10 = 0x144u;
    const BattleWordFields4 word_record_11 = {{computed_value_4, computed_value_5, computed_value_10, computed_value_7}};
    window_field<BattleWordFields4>(&scratch, 88) = word_record_11;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 308));
    const unsigned computed_value_15 = reinterpret_cast<unsigned (*)(void *)>(computed_value_14)(reinterpret_cast<void *>(computed_value_12));
    const unsigned computed_value_16 = computed_value_15;
    const unsigned computed_value_17 = 0xc0u;
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_17), reinterpret_cast<void *>(computed_value_16)));
    scalar_results[0] = computed_value_18;
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb0ca4-0xb0ccc. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0ca4_0b0cc8_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_0);
    const BattleWordFields2 word_record_0 = {{incoming_value_0, incoming_value_1}};
    window_field<BattleWordFields2>(&scratch, 120) = word_record_0;
    const unsigned computed_value_1 = 0x144u;
    const BattleWordFields4 word_record_2 = {{incoming_value_2, incoming_value_3, computed_value_1, incoming_value_4}};
    window_field<BattleWordFields4>(&scratch, 88) = word_record_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb0dc4-0xb0e34. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0dc4_0b0e30_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = 0x68u;
    const unsigned computed_value_1 = 0x69u;
    const unsigned computed_value_2 = (incoming_value_0 + 0xf7u);
    const unsigned computed_value_3 = 0x6cu;
    const unsigned computed_value_4 = (incoming_value_0 + 0xf3u);
    const unsigned computed_value_5 = (incoming_value_0 + 0xf4u);
    const unsigned computed_value_6 = (incoming_value_0 + 0xfcu);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_7 = (incoming_value_0 + 0xfbu);
    const unsigned computed_value_8 = 0x16u;
    const unsigned computed_value_9 = 0x18u;
    const unsigned computed_value_10 = 0x14u;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_2);
    const BattleWordFields4 word_record_11 = {{computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields4>(&scratch, 108) = word_record_11;
    const unsigned computed_value_12 = 0x6au;
    const unsigned computed_value_13 = 0x154u;
    const BattleWordFields4 word_record_14 = {{computed_value_12, computed_value_4, computed_value_5, computed_value_13}};
    window_field<BattleWordFields4>(&scratch, 84) = word_record_14;
    const unsigned computed_value_15 = 0x13u;
    const BattleWordFields2 word_record_16 = {{computed_value_6, computed_value_15}};
    window_field<BattleWordFields2>(&scratch, 100) = word_record_16;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 0));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 308));
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_19;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_5;
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb0dc4-0xb0e34. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0dc4_0b0e30_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = 0x68u;
    const unsigned computed_value_1 = 0x69u;
    const unsigned computed_value_2 = (incoming_value_0 + 0xf7u);
    const unsigned computed_value_3 = 0x6cu;
    const unsigned computed_value_4 = (incoming_value_0 + 0xf3u);
    const unsigned computed_value_5 = (incoming_value_0 + 0xf4u);
    const unsigned computed_value_6 = (incoming_value_0 + 0xfcu);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_7 = (incoming_value_0 + 0xfbu);
    const unsigned computed_value_8 = 0x16u;
    const unsigned computed_value_9 = 0x18u;
    const unsigned computed_value_10 = 0x14u;
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_2);
    const BattleWordFields4 word_record_11 = {{computed_value_7, computed_value_8, computed_value_9, computed_value_10}};
    window_field<BattleWordFields4>(&scratch, 108) = word_record_11;
    const unsigned computed_value_12 = 0x6au;
    const unsigned computed_value_13 = 0x154u;
    const BattleWordFields4 word_record_14 = {{computed_value_12, computed_value_4, computed_value_5, computed_value_13}};
    window_field<BattleWordFields4>(&scratch, 84) = word_record_14;
    const unsigned computed_value_15 = 0x13u;
    const BattleWordFields2 word_record_16 = {{computed_value_6, computed_value_15}};
    window_field<BattleWordFields2>(&scratch, 100) = word_record_16;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 0));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 308));
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_19;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_5;
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb0ecc-0xb0f3c. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0ecc_0b0f38_3_volatile(unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 44) = window_field<unsigned>(&frame, 44);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x45u;
    const unsigned computed_value_1 = 0x4fu;
    const unsigned computed_value_2 = 0x4du;
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_3 = 0x4au;
    const unsigned computed_value_4 = (incoming_value_3 + 0xfbu);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = ~0x0u;
    const unsigned computed_value_6 = (incoming_value_3 + 0xffu);
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_3);
    const BattleWordFields2 word_record_7 = {{computed_value_6, computed_value_5}};
    window_field<BattleWordFields2>(&scratch, 100) = word_record_7;
    const unsigned computed_value_8 = 0x4cu;
    const unsigned computed_value_9 = (incoming_value_3 + 0xf7u);
    const unsigned computed_value_10 = (incoming_value_3 + 0xf8u);
    const unsigned computed_value_11 = 0x144u;
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 120) = static_cast<unsigned>(computed_value_5);
    const BattleWordFields5 word_record_12 = {{incoming_value_3, computed_value_8, computed_value_9, computed_value_10, computed_value_11}};
    window_field<BattleWordFields5>(&scratch, 80) = word_record_12;
    const unsigned computed_value_13 = 0x43u;
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_10;
    scalar_results[2] = computed_value_13;
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 44) = window_field<unsigned>(&scratch, 44);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb0f0c-0xb0f34. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0f0c_0b0f30_2_fields(unsigned incoming_value_3, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    const BattleWordFields2 word_record_0 = {{incoming_value_1, incoming_value_2}};
    window_field<BattleWordFields2>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    const unsigned computed_value_1 = 0x4cu;
    const unsigned computed_value_2 = (incoming_value_3 + 0xf7u);
    const unsigned computed_value_3 = (incoming_value_3 + 0xf8u);
    const unsigned computed_value_4 = 0x144u;
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
}

// CRO file offsets 0xb0f00-0xb0f40. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b0f00_0b0f3c_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 76) = window_field<unsigned>(&frame, 76);
    window_field<unsigned>(&scratch, 80) = window_field<unsigned>(&frame, 80);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = (incoming_value_0 + 0xffu);
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_2);
    const BattleWordFields2 word_record_1 = {{computed_value_0, incoming_value_4}};
    window_field<BattleWordFields2>(reinterpret_cast<void *>(incoming_value_3), 0) = word_record_1;
    const unsigned computed_value_2 = 0x4cu;
    const unsigned computed_value_3 = (incoming_value_0 + 0xf7u);
    const unsigned computed_value_4 = (incoming_value_0 + 0xf8u);
    const unsigned computed_value_5 = 0x144u;
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 120) = static_cast<unsigned>(incoming_value_4);
    const BattleWordFields5 word_record_6 = {{incoming_value_0, computed_value_2, computed_value_3, computed_value_4, computed_value_5}};
    window_field<BattleWordFields5>(&scratch, 80) = word_record_6;
    const unsigned computed_value_7 = 0x43u;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_7;
    window_field<unsigned>(&frame, 76) = window_field<unsigned>(&scratch, 76);
    window_field<unsigned>(&frame, 80) = window_field<unsigned>(&scratch, 80);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb1028-0xb1050. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b1028_0b104c_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_1);
    const BattleWordFields2 word_record_0 = {{incoming_value_1, incoming_value_2}};
    window_field<BattleWordFields2>(&scratch, 120) = word_record_0;
    const unsigned computed_value_1 = 0x4au;
    const unsigned computed_value_2 = 0x4bu;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb1180-0xb11a8. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b1180_0b11a4_3_volatile(unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_7, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    const BattleWordFields5 word_record_0 = {{incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5}};
    window_field<BattleWordFields5>(reinterpret_cast<void *>(incoming_value_0), 0) = word_record_0;
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(&scratch, 128) = static_cast<unsigned>(incoming_value_6);
    window_field<volatile unsigned>(&scratch, 120) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 308));
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1));
    scalar_results[0] = computed_value_4;
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
}

// CRO file offsets 0xb1174-0xb11b4. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b1174_0b11b0_3_volatile(unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_6, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 108) = window_field<unsigned>(&frame, 108);
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 128) = window_field<unsigned>(&frame, 128);
    const unsigned computed_value_0 = (incoming_value_0 + 0xe4u);
    const unsigned computed_value_1 = 0x144u;
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(incoming_value_1);
    const BattleWordFields5 word_record_2 = {{incoming_value_3, computed_value_0, computed_value_1, incoming_value_4, incoming_value_5}};
    window_field<BattleWordFields5>(reinterpret_cast<void *>(incoming_value_2), 0) = word_record_2;
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(&scratch, 128) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 120) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 4));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 308));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0xc0u;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7)));
    scalar_results[0] = computed_value_9;
    window_field<unsigned>(&frame, 108) = window_field<unsigned>(&scratch, 108);
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
    window_field<unsigned>(&frame, 128) = window_field<unsigned>(&scratch, 128);
}

// CRO file offsets 0xb1264-0xb12d0. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b1264_0b12cc_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 20) = window_field<unsigned>(&frame, 20);
    window_field<unsigned>(&scratch, 28) = window_field<unsigned>(&frame, 28);
    window_field<unsigned>(&scratch, 32) = window_field<unsigned>(&frame, 32);
    window_field<unsigned>(&scratch, 36) = window_field<unsigned>(&frame, 36);
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 64) = window_field<unsigned>(&frame, 64);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x53u;
    const unsigned computed_value_1 = 0x5cu;
    const unsigned computed_value_2 = 0x5du;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_3 = (incoming_value_3 | static_cast<unsigned>(static_cast<int>(incoming_value_3) >> 8));
    const unsigned computed_value_4 = 0x5bu;
    const unsigned computed_value_5 = 0x5au;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_6 = 0x51u;
    const unsigned computed_value_7 = 0x7u;
    const unsigned computed_value_8 = 0xeeu;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_9 = (computed_value_3 + 0x3u);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_10 = 0x144u;
    const unsigned computed_value_11 = (computed_value_3 + 0x7u);
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(incoming_value_3);
    const BattleWordFields4 word_record_12 = {{computed_value_3, computed_value_10, computed_value_11, incoming_value_4}};
    window_field<BattleWordFields4>(&scratch, 92) = word_record_12;
    window_field<unsigned>(&frame, 20) = window_field<unsigned>(&scratch, 20);
    window_field<unsigned>(&frame, 28) = window_field<unsigned>(&scratch, 28);
    window_field<unsigned>(&frame, 32) = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&frame, 36) = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 64) = window_field<unsigned>(&scratch, 64);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb1290-0xb12d0. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b1290_0b12cc_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x51u;
    const unsigned computed_value_1 = 0x7u;
    const unsigned computed_value_2 = 0xeeu;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_3 = (incoming_value_3 + 0x3u);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = 0x144u;
    const unsigned computed_value_5 = (incoming_value_3 + 0x7u);
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(incoming_value_4);
    const BattleWordFields4 word_record_6 = {{incoming_value_3, computed_value_4, computed_value_5, incoming_value_5}};
    window_field<BattleWordFields4>(&scratch, 92) = word_record_6;
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb1290-0xb12d0. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b1290_0b12cc_3_volatile(unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_3, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 40) = window_field<unsigned>(&frame, 40);
    window_field<unsigned>(&scratch, 48) = window_field<unsigned>(&frame, 48);
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 84) = window_field<unsigned>(&frame, 84);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x51u;
    const unsigned computed_value_1 = 0x7u;
    const unsigned computed_value_2 = 0xeeu;
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_3 = (incoming_value_3 + 0x3u);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = 0x144u;
    const unsigned computed_value_5 = (incoming_value_3 + 0x7u);
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 88) = static_cast<unsigned>(incoming_value_4);
    const BattleWordFields4 word_record_6 = {{incoming_value_3, computed_value_4, computed_value_5, incoming_value_5}};
    window_field<BattleWordFields4>(&scratch, 92) = word_record_6;
    window_field<unsigned>(&frame, 40) = window_field<unsigned>(&scratch, 40);
    window_field<unsigned>(&frame, 48) = window_field<unsigned>(&scratch, 48);
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 84) = window_field<unsigned>(&scratch, 84);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb12a8-0xb12d0. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b12a8_0b12cc_3_volatile(unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 52) = window_field<unsigned>(&frame, 52);
    window_field<unsigned>(&scratch, 56) = window_field<unsigned>(&frame, 56);
    window_field<unsigned>(&scratch, 60) = window_field<unsigned>(&frame, 60);
    window_field<unsigned>(&scratch, 88) = window_field<unsigned>(&frame, 88);
    window_field<unsigned>(&scratch, 92) = window_field<unsigned>(&frame, 92);
    window_field<unsigned>(&scratch, 96) = window_field<unsigned>(&frame, 96);
    window_field<unsigned>(&scratch, 100) = window_field<unsigned>(&frame, 100);
    window_field<unsigned>(&scratch, 104) = window_field<unsigned>(&frame, 104);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = (incoming_value_0 + 0x3u);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = 0x144u;
    const unsigned computed_value_2 = (incoming_value_0 + 0x7u);
    window_field<volatile unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 88) = static_cast<unsigned>(incoming_value_4);
    const BattleWordFields4 word_record_3 = {{incoming_value_0, computed_value_1, computed_value_2, incoming_value_5}};
    window_field<BattleWordFields4>(&scratch, 92) = word_record_3;
    window_field<unsigned>(&frame, 52) = window_field<unsigned>(&scratch, 52);
    window_field<unsigned>(&frame, 56) = window_field<unsigned>(&scratch, 56);
    window_field<unsigned>(&frame, 60) = window_field<unsigned>(&scratch, 60);
    window_field<unsigned>(&frame, 88) = window_field<unsigned>(&scratch, 88);
    window_field<unsigned>(&frame, 92) = window_field<unsigned>(&scratch, 92);
    window_field<unsigned>(&frame, 96) = window_field<unsigned>(&scratch, 96);
    window_field<unsigned>(&frame, 100) = window_field<unsigned>(&scratch, 100);
    window_field<unsigned>(&frame, 104) = window_field<unsigned>(&scratch, 104);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xb144c-0xb1474. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0b144c_0b1470_3_volatile(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_5, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch;
    window_field<unsigned>(&scratch, 112) = window_field<unsigned>(&frame, 112);
    window_field<unsigned>(&scratch, 116) = window_field<unsigned>(&frame, 116);
    window_field<unsigned>(&scratch, 120) = window_field<unsigned>(&frame, 120);
    window_field<unsigned>(&scratch, 124) = window_field<unsigned>(&frame, 124);
    const unsigned computed_value_0 = 0xcfu;
    const unsigned computed_value_1 = 0x144u;
    window_field<volatile unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(incoming_value_0);
    const BattleWordFields4 word_record_2 = {{computed_value_0, incoming_value_2, incoming_value_3, computed_value_1}};
    window_field<BattleWordFields4>(reinterpret_cast<void *>(incoming_value_1), 0) = word_record_2;
    const BattleWordFields2 word_record_3 = {{incoming_value_0, incoming_value_4}};
    window_field<BattleWordFields2>(&scratch, 120) = word_record_3;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 308));
    const unsigned computed_value_7 = reinterpret_cast<unsigned (*)(void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_4));
    scalar_results[0] = computed_value_7;
    window_field<unsigned>(&frame, 112) = window_field<unsigned>(&scratch, 112);
    window_field<unsigned>(&frame, 116) = window_field<unsigned>(&scratch, 116);
    window_field<unsigned>(&frame, 120) = window_field<unsigned>(&scratch, 120);
    window_field<unsigned>(&frame, 124) = window_field<unsigned>(&scratch, 124);
}

// CRO file offsets 0xc665c-0xc6680. Recover original scratch field and aggregate transfers.
extern "C" void battle_scratch_record_at_0c665c_0c667c_3_volatile(unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame10 &frame, unsigned *scalar_results)
{
    VfpWindowFrame10 scratch;
    window_field<unsigned char>(&scratch, 14) = window_field<unsigned char>(&frame, 14);
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_readparticipantrecord_079604(reinterpret_cast<EffectParticipant *>(computed_value_1), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(computed_value_0), reinterpret_cast<EffectParticipantRecord *>(incoming_value_2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<volatile unsigned char>(&scratch, 14));
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = computed_value_3;
    cro_target_Battle_two_069638(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_5));
    scalar_results[0] = computed_value_3;
}
