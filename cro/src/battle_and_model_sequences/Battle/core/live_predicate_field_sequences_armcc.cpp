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
struct BattleMatrixWords;
struct BattleSceneArchive;
struct DispatchActor;
struct FollowCondition;
struct MotionVector;
struct PartyMember;
struct Projection;
struct QueuedActionModel;
struct RankParticipant;
struct ResolutionActor;
struct ResolutionMove;
struct ResolutionState;
struct SceneMotion;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
struct SharedChoiceEntry;
extern "C" Byte * cro_target_Battle_initializegroup_0717e4(Byte *);
extern "C" Byte * cro_target_Battle_initializeviewresource_000ab8(Byte *);
extern "C" SharedChoiceEntry * cro_target_Battle_initslotentry_091d64(SharedChoiceEntry *);
extern "C" const unsigned char * cro_target_Battle_name_000d30(void *);
extern "C" int cro_target_Battle_animationduration_046980(void *, signed char);
extern "C" int cro_target_Battle_readbattleround_088934(void *);
extern "C" int cro_target_Battle_recorded_087268(void *, unsigned);
extern "C" int cro_target_Battle_recovery_0870b4(ResolutionState *, ResolutionActor *, ResolutionActor *, unsigned, unsigned);
extern "C" int cro_target_Battle_slot_06a51c(void *, int, void *);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_0915e4(uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_countarenaparticipants_081e2c(void *, unsigned);
extern "C" unsigned cro_target_Battle_dispatch_02b7f8(void *, void *, DispatchActor *, unsigned, unsigned, unsigned, void *);
extern "C" unsigned cro_target_Battle_getparticipantproperty_0de170(PartyMember *);
extern "C" unsigned cro_target_Battle_height_000b28(void *, void *);
extern "C" unsigned cro_target_Battle_initialform_000510(void *);
extern "C" unsigned cro_target_Battle_initialitem_000400(void *);
extern "C" unsigned cro_target_Battle_kind_000338(void *);
extern "C" unsigned cro_target_Battle_participanttypes_08bb94(RankParticipant *);
extern "C" unsigned cro_target_Battle_querymodelslot_0737cc(QueuedActionModel *);
extern "C" unsigned cro_target_Battle_readhp_001298(void *);
extern "C" unsigned cro_target_Battle_readpower_0012a0(void *, unsigned);
extern "C" unsigned cro_target_Battle_resolveanimation_07b390(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_rosterdetailvalue_0012a8(void *);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_score_01cbbc(void *, unsigned);
extern "C" unsigned cro_target_Battle_slotgroup_08926c(unsigned);
extern "C" unsigned cro_target_Battle_species_0002a0(void *);
extern "C" unsigned cro_target_Battle_startfastmode_001290(void *);
extern "C" unsigned cro_target_Battle_statdetaillevel_000428(void *);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_team_089270(unsigned);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" unsigned cro_target_Battle_variant_07bee8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_width_000b20(void *, void *);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_gamemanager_000568();
extern "C" void * cro_target_Battle_graphicscontext_0007b8(void *);
extern "C" void * cro_target_Battle_handofflayoutresource_0010d8(void *, unsigned);
extern "C" void * cro_target_Battle_lookup_0769b0(void *, int);
extern "C" void * cro_target_Battle_lookup_08e180(void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_party_08ebd8(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_resource_000f20(void *, int, int, int);
extern "C" void * cro_target_Battle_root_081ea8(void *);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void cro_target_Battle_collect_018db0(void *, void *, ActionRecord *, Byte *, Byte *, Byte *);
extern "C" void cro_target_Battle_copy_000330(void *, void *);
extern "C" void cro_target_Battle_copydetailbind_001c98(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copydetailnumber_001ca0(void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copymatrix_071848(BattleMatrixWords *, const BattleMatrixWords *);
extern "C" void cro_target_Battle_copyparticipantbase_028208(void *, const void *);
extern "C" void cro_target_Battle_copyparticipantstate_0283e4(void *, const void *);
extern "C" void cro_target_Battle_effect_086e24(void *, void *);
extern "C" void cro_target_Battle_effect_08c4b8(void *, unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_impact_07e590(ResolutionState *, ResolutionActor *, ResolutionActor *, const ResolutionMove *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_initializearchiveresources_04e528(void *, void *, void *, void *);
extern "C" void cro_target_Battle_initializearchiveview_04058c(BattleSceneArchive *);
extern "C" void cro_target_Battle_initializebattlephase_081e64(void *);
extern "C" void cro_target_Battle_lightenable_000d40(void *, unsigned);
extern "C" void cro_target_Battle_lightfinish_000d48(void *);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_projection_0718cc(Projection *, unsigned, float, float, float, float);
extern "C" void cro_target_Battle_readgroupentryarguments_082d58(void *, unsigned *, unsigned *);
extern "C" void cro_target_Battle_resetmotion_06e0e4(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *);
extern "C" void cro_target_Battle_resetview_078664(void *);
extern "C" void cro_target_Battle_resolveformation_0885e4(void *, unsigned, Byte *, Byte *);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_select_087890(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_setcondition_0bc9c4(unsigned, unsigned, const FollowCondition *);
extern "C" void cro_target_Battle_setmanager_04d04c(void *, void *);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setname_000d28(void *, const char *);
extern "C" void cro_target_Battle_setqueryargument_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_statdetailstatusvalue_001c78(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_textdestroy_0004f8(void *);
extern "C" void cro_target_Battle_three_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_widgetshowresource_0004c0(void *, void *, unsigned);
extern "C" unsigned char cro_address_Battle_038bb4[];
extern "C" unsigned char cro_address_Battle_03b318[];
extern "C" unsigned char cro_address_Battle_040bf0[];
extern "C" unsigned char cro_address_Battle_08eb38[];
extern "C" unsigned char cro_address_Battle_08eb44[];
extern "C" unsigned char cro_address_Battle_0992ec[];
extern "C" unsigned char cro_address_Battle_0a06f0[];
extern "C" unsigned char cro_address_Battle_0a06f4[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame6c { unsigned words[27]; };
struct VfpWindowFrame114 { unsigned words[69]; };
struct VfpWindowFrame14c { unsigned words[83]; };
struct VfpWindowFrame204 { unsigned words[129]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x9420-0x944c. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_009420_1_volatile(VfpWindowFrame34 &frame, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2800));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), incoming_value_1));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_5 = (computed_value_4 != 0x0u) ? (~0x0u) : (computed_value_4);
    if (computed_value_4 != 0x0u) window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)) = static_cast<unsigned>(computed_value_5);
    frame=scratch;
}

// CRO file offsets 0xeaf8-0xeb80. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_00eaf8_1_fields(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1)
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
    window_field<unsigned>(&scratch, 16) = computed_value_9;
    window_field<unsigned>(&scratch, 20) = computed_value_10;
    window_field<unsigned>(&scratch, 24) = computed_value_11;
    window_field<unsigned>(&scratch, 28) = computed_value_12;
    const unsigned computed_value_13 = (incoming_value_0 + 0x1800u);
    const unsigned computed_value_14 = (incoming_value_0 + 0x1800u);
    const unsigned computed_value_15 = (computed_value_13 + 0x88u);
    const unsigned computed_value_16 = (computed_value_14 + 0x14u);
    window_field<unsigned>(&scratch, 36) = computed_value_15;
    window_field<unsigned>(&scratch, 40) = computed_value_16;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    const unsigned computed_value_18 = (incoming_value_0 + 0x1880u);
    const unsigned computed_value_19 = incoming_value_6;
    window_field<unsigned>(&scratch, 44) = computed_value_17;
    window_field<unsigned>(&scratch, 48) = computed_value_18;
    const unsigned computed_value_20 = 0x44u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_20), reinterpret_cast<void *>(computed_value_19));
    frame=scratch;
}

// CRO file offsets 0xeaf8-0xeb80. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_00eaf8_1_volatile(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1800u);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x1400u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = (incoming_value_0 + 0x1400u);
    const unsigned computed_value_5 = (incoming_value_0 + 0x1800u);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_7 = (incoming_value_0 + 0x1800u);
    window_field<volatile float>(&scratch, 8) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_9 = (computed_value_4 + 0x3bcu);
    const unsigned computed_value_10 = (computed_value_2 + 0x38cu);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_11 = (computed_value_5 + 0x1cu);
    const unsigned computed_value_12 = (computed_value_7 + 0x89u);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 16) = computed_value_9;
    window_field<volatile unsigned>(&scratch, 20) = computed_value_10;
    window_field<volatile unsigned>(&scratch, 24) = computed_value_11;
    window_field<volatile unsigned>(&scratch, 28) = computed_value_12;
    const unsigned computed_value_13 = (incoming_value_0 + 0x1800u);
    const unsigned computed_value_14 = (incoming_value_0 + 0x1800u);
    const unsigned computed_value_15 = (computed_value_13 + 0x88u);
    const unsigned computed_value_16 = (computed_value_14 + 0x14u);
    window_field<volatile unsigned>(&scratch, 36) = computed_value_15;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_16;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    const unsigned computed_value_18 = (incoming_value_0 + 0x1880u);
    const unsigned computed_value_19 = incoming_value_6;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_17;
    window_field<volatile unsigned>(&scratch, 48) = computed_value_18;
    const unsigned computed_value_20 = 0x44u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_20), reinterpret_cast<void *>(computed_value_19));
    frame=scratch;
}

// CRO file offsets 0xf888-0xf8c4. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_00f888_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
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

// CRO file offsets 0xf888-0xf8c4. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_00f888_1_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1)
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

// CRO file offsets 0x108fc-0x1096c. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0108fc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = (computed_value_0 + 0x3e0u);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_readbattleround_088934(reinterpret_cast<void *>(incoming_value_1)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_score_01cbbc(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 6) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = (incoming_value_2 + 0x1000u);
    const unsigned computed_value_7 = (computed_value_6 + 0xfe0u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 0));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 10) = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 4));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned short>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 6));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 14) = static_cast<unsigned short>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 10));
    const unsigned computed_value_13 = 0x0u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 16) = static_cast<unsigned short>(computed_value_12);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_14), 972));
    const unsigned computed_value_16 = (computed_value_15 == 0x1u) ? (0x1u) : (computed_value_15);
    if (computed_value_15 == 0x1u) window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 18) = static_cast<unsigned short>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2620));
    cro_target_Battle_party_08ebd8(reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_13));
}

// CRO file offsets 0x11f14-0x11f48. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_011f14_1_fields(unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(incoming_value_1);
    cro_target_Battle_copy_000330(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(computed_value_0));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 20) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_kind_000338(reinterpret_cast<void *>(computed_value_1)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 25) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? (0x1u) : (computed_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 22) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_5 = 0x10u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_4));
}

// CRO file offsets 0x12dc8-0x12dec. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_012dc8_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = (computed_value_0 != 0x0u) ? (0x1u) : (computed_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_5 = incoming_value_3;
    cro_target_Battle_recovery_0870b4(reinterpret_cast<ResolutionState *>(computed_value_5), reinterpret_cast<ResolutionActor *>(computed_value_2), reinterpret_cast<ResolutionActor *>(computed_value_1), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3));
    frame=scratch;
}

// CRO file offsets 0x14d44-0x14e3c. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_014d44_0_fields(VfpWindowFrame6c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 25));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_11 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_13 = 0x14u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = 0x27u;
    const unsigned computed_value_15 = incoming_value_2;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_14));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_19 = incoming_value_1;
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_19), 25));
    const unsigned computed_value_21 = computed_value_20;
    const unsigned computed_value_22 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_22), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_18), 0));
    const unsigned computed_value_24 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_24), static_cast<unsigned>(computed_value_23));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_18), 6));
    const unsigned computed_value_26 = 0x19u;
    cro_target_Battle_setqueryargument_085a98(static_cast<unsigned>(computed_value_26), static_cast<unsigned>(computed_value_25));
    const unsigned computed_value_27 = 0xc1u;
    const unsigned computed_value_28 = incoming_value_2;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_28), static_cast<unsigned>(computed_value_27));
    const unsigned computed_value_29 = 0x19u;
    const unsigned computed_value_30 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_29)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_18), 6) = static_cast<unsigned char>(computed_value_30);
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 148));
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_31), 18));
    window_field<unsigned>(&scratch, 0) = computed_value_35;
    window_field<unsigned>(&scratch, 4) = computed_value_32;
    frame=scratch;
}

// CRO file offsets 0x14d44-0x14e3c. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_014d44_1_volatile(VfpWindowFrame6c &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_3)));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 25));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_11 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_13 = 0x14u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = 0x27u;
    const unsigned computed_value_15 = incoming_value_2;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_14));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_19 = incoming_value_1;
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_19), 25));
    const unsigned computed_value_21 = computed_value_20;
    const unsigned computed_value_22 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_22), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_18), 0));
    const unsigned computed_value_24 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_24), static_cast<unsigned>(computed_value_23));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_18), 6));
    const unsigned computed_value_26 = 0x19u;
    cro_target_Battle_setqueryargument_085a98(static_cast<unsigned>(computed_value_26), static_cast<unsigned>(computed_value_25));
    const unsigned computed_value_27 = 0xc1u;
    const unsigned computed_value_28 = incoming_value_2;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_28), static_cast<unsigned>(computed_value_27));
    const unsigned computed_value_29 = 0x19u;
    const unsigned computed_value_30 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_29)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_18), 6) = static_cast<unsigned char>(computed_value_30);
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 148));
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_31), 18));
    window_field<volatile unsigned>(&scratch, 0) = computed_value_35;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_32;
    frame=scratch;
}

// CRO file offsets 0x15de8-0x15e58. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_015de8_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_root_081ea8(reinterpret_cast<void *>(computed_value_0)));
    cro_target_Battle_initializebattlephase_081e64(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_3 = 0x0u;
    cro_target_Battle_countarenaparticipants_081e2c(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_6 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_7 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_8 = (computed_value_6 + 0x3fu);
    const unsigned computed_value_9 = (computed_value_7 + 0x3eu);
    const unsigned computed_value_10 = (incoming_value_0 + 0xc00u);
    window_field<unsigned>(&scratch, 0) = computed_value_8;
    window_field<unsigned>(&scratch, 4) = computed_value_9;
    const unsigned computed_value_11 = (computed_value_10 + 0x23cu);
    const unsigned computed_value_12 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_13 = computed_value_11;
    const unsigned computed_value_14 = (computed_value_12 + 0x26cu);
    const unsigned computed_value_15 = incoming_value_1;
    const unsigned computed_value_16 = incoming_value_0;
    cro_target_Battle_collect_018db0(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<void *>(computed_value_15), reinterpret_cast<ActionRecord *>(computed_value_14), reinterpret_cast<Byte *>(computed_value_11), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 4)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3645) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 0));
    const unsigned computed_value_20 = (computed_value_17 > 0x0u) ? ((incoming_value_0 + 0x1000u)) : (computed_value_17);
    const unsigned computed_value_21 = (computed_value_17 > 0x0u) ? ((computed_value_20 + 0x60u)) : (computed_value_20);
    if (computed_value_17 > 0x0u) window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_21);
    frame=scratch;
}

// CRO file offsets 0x15e90-0x15ec8. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_015e90_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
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
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    cro_target_Battle_recorded_087268(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_8));
    frame=scratch;
}

// CRO file offsets 0x15f54-0x15ffc. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_015f54_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 < 0xffu) ? ((incoming_value_0 + 0x1u)) : (incoming_value_0);
    if (incoming_value_0 < 0xffu) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const unsigned computed_value_2 = incoming_value_4;
    cro_target_Battle_resolveformation_0885e4(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2), reinterpret_cast<Byte *>(incoming_value_5), reinterpret_cast<Byte *>(incoming_value_6));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 16));
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = incoming_value_3;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 44));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_8 = computed_value_6;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_9 = incoming_value_7;
    const unsigned computed_value_10 = incoming_value_3;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12));
    const unsigned computed_value_12 = 0x53u;
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_7);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_14));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8));
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 12);
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_08e180(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_18)));
    const unsigned computed_value_20 = computed_value_19;
    const unsigned computed_value_21 = 0x12u;
    const unsigned computed_value_22 = computed_value_21;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_23 = computed_value_20;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(computed_value_23), static_cast<unsigned>(computed_value_22));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12));
    const unsigned computed_value_25 = computed_value_20;
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_25), 25));
    const unsigned computed_value_27 = computed_value_26;
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_29 = 0x1eu;
    const unsigned computed_value_30 = computed_value_24;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_30), static_cast<uint32_t>(computed_value_29), static_cast<uint32_t>(computed_value_27), static_cast<uint32_t>(computed_value_28));
    frame=scratch;
}

// CRO file offsets 0x17e10-0x17e54. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_017e10_1_fields(VfpWindowFrame14 &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x1u);
    const unsigned computed_value_1 = (incoming_value_0 << 0x9u);
    const unsigned computed_value_2 = (incoming_value_0 << 0x19u);
    const unsigned computed_value_3 = (computed_value_0 >> 0x18u);
    const unsigned computed_value_4 = (incoming_value_1 + 0x1c00u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = (computed_value_2 >> 0x1du);
    const unsigned computed_value_6 = (computed_value_4 + 0x3dcu);
    window_field<unsigned>(&scratch, 4) = computed_value_5;
    window_field<unsigned>(&scratch, 8) = computed_value_6;
    const unsigned computed_value_7 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_8 = (computed_value_1 >> 0x10u);
    const unsigned computed_value_9 = (computed_value_7 + 0xc4u);
    const unsigned computed_value_10 = incoming_value_2;
    const unsigned computed_value_11 = incoming_value_1;
    cro_target_Battle_dispatch_02b7f8(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_11), reinterpret_cast<DispatchActor *>(computed_value_10), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 8)));
    frame=scratch;
}

// CRO file offsets 0x1a5f8-0x1a68c. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_01a5f8_1_fields(VfpWindowFrame2c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_4)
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
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_19 = computed_value_11;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 0) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = incoming_value_5;
    cro_target_Battle_one_0915e4(static_cast<uint32_t>(computed_value_20));
    frame=scratch;
}

// CRO file offsets 0x20b0c-0x20b24. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_020b0c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_5 = (incoming_value_1 + 0x1000u);
    const unsigned computed_value_6 = (computed_value_5 + 0x4cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 16) = computed_value_4;
}

// CRO file offsets 0x21cd0-0x21d38. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_021cd0_1_fields(VfpWindowFrame24 &frame, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_5)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_setcondition_0bc9c4(static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1), reinterpret_cast<const FollowCondition *>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_4 = 0x0u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = incoming_value_0;
    cro_target_Battle_readgroupentryarguments_082d58(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<unsigned *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<unsigned *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)));
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 12);
    const unsigned computed_value_8 = incoming_value_1;
    const unsigned computed_value_9 = incoming_value_2;
    window_field<unsigned>(&scratch, 0) = computed_value_6;
    window_field<unsigned>(&scratch, 4) = computed_value_7;
    const unsigned computed_value_10 = 0x3cu;
    const unsigned computed_value_11 = computed_value_3;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_8));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 56));
    const unsigned computed_value_14 = (incoming_value_4 + 0x14u);
    const unsigned computed_value_15 = (computed_value_13 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), incoming_value_6))) : (computed_value_13);
    if (computed_value_13 != 0x0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 24) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = incoming_value_3;
    cro_target_Battle_effect_086e24(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<void *>(computed_value_14));
    frame=scratch;
}

// CRO file offsets 0x237c8-0x23800. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0237c8_1_fields(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 35));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 30));
    const unsigned computed_value_4 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_5 = (computed_value_2 != 0x0u) ? (0x1u) : (incoming_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 20));
    const unsigned computed_value_7 = (computed_value_2 == 0x0u) ? (0x0u) : (computed_value_5);
    window_field<unsigned>(&scratch, 0) = computed_value_3;
    window_field<unsigned>(&scratch, 4) = computed_value_6;
    window_field<unsigned>(&scratch, 8) = computed_value_7;
    window_field<unsigned>(&scratch, 12) = incoming_value_4;
    const unsigned computed_value_8 = incoming_value_5;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_10 = incoming_value_6;
    cro_target_Battle_impact_07e590(reinterpret_cast<ResolutionState *>(computed_value_10), reinterpret_cast<ResolutionActor *>(computed_value_8), reinterpret_cast<ResolutionActor *>(computed_value_9), reinterpret_cast<const ResolutionMove *>(computed_value_1), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x27cf8-0x27d18. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_027cf8_1_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_getparticipantproperty_0de170(reinterpret_cast<PartyMember *>(computed_value_0)));
    const unsigned computed_value_2 = 0x478u;
    const unsigned computed_value_3 = (incoming_value_1 + (incoming_value_2 << 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), computed_value_3) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 464));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 1146) = static_cast<unsigned char>(computed_value_5);
}

// CRO file offsets 0x29368-0x293d0. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_029368_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xa4u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48));
    const float computed_value_5 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_2)));
    const float computed_value_6 = window_float_from_bits(computed_value_4);
    const unsigned computed_value_7 = (computed_value_1 - computed_value_4);
    const float computed_value_8 = window_float_from_bits(computed_value_7);
    const float computed_value_9 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_3)));
    const unsigned computed_value_10 = 0xeu;
    const float computed_value_11 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_6)));
    const float computed_value_13 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_8)));
    const float computed_value_14 = computed_value_5 * computed_value_13;
    const float computed_value_15 = computed_value_14 / computed_value_9;
    const float computed_value_16 = computed_value_11 + computed_value_15;
    const float computed_value_18 = window_float_from_bits(static_cast<int>(computed_value_16));
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40) = computed_value_18;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168);
    const unsigned computed_value_24 = (static_cast<int>(computed_value_22) < static_cast<int>(computed_value_23)) ? ((computed_value_22 + 0x1u)) : (computed_value_22);
    if (static_cast<int>(computed_value_22) < static_cast<int>(computed_value_23)) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164) = static_cast<unsigned>(computed_value_24);
}

// CRO file offsets 0x29d2c-0x29dac. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_029d2c_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_3 = (computed_value_0 + 0x264u);
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_2), static_cast<int>(computed_value_4)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_9 = (computed_value_7 + (computed_value_6 << 2));
    const unsigned computed_value_10 = (computed_value_8 - 0x1eu);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 240));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 2));
    const unsigned computed_value_13 = (computed_value_11 + 0xbcu);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_resolveanimation_07b390(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_14), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_10)));
    const unsigned computed_value_17 = (computed_value_16 != 0xau) ? ((computed_value_16 + 0x8u)) : (incoming_value_0);
    const unsigned computed_value_18 = (computed_value_16 == 0xau) ? (0x0u) : (computed_value_17);
    const unsigned computed_value_19 = computed_value_11;
    const unsigned computed_value_20 = static_cast<unsigned>(static_cast<signed char>(computed_value_18));
    const unsigned computed_value_21 = static_cast<unsigned>(cro_target_Battle_animationduration_046980(reinterpret_cast<void *>(computed_value_19), static_cast<signed char>(computed_value_20)));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 28));
    const unsigned computed_value_23 = ((computed_value_21 + 0x1u) == 0u) ? (0x14u) : (computed_value_21);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_3), 16) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_24 = (computed_value_1 - computed_value_23);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 24) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_25 = (computed_value_24 - computed_value_22);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_3), 17) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 20) = static_cast<unsigned>(computed_value_25);
    frame=scratch;
}

// CRO file offsets 0x38b94-0x38ba8. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_038b94_0_fields()
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_038bb4);
    const unsigned computed_value_1 = 0xa83u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    if (computed_value_2 != computed_value_1) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_1);
}

// CRO file offsets 0x3b07c-0x3b0d0. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_03b07c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = 0x2e0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 548) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 724) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), incoming_value_1) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_1 + 0x2e4u);
    const unsigned computed_value_3 = incoming_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 8) = incoming_float_2;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 732) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = incoming_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 752) = static_cast<unsigned char>(incoming_value_4);
    cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 548));
    const unsigned computed_value_10 = incoming_value_1;
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_0769b0(reinterpret_cast<void *>(computed_value_10), static_cast<int>(computed_value_8)));
    cro_target_Battle_querymodelslot_0737cc(reinterpret_cast<QueuedActionModel *>(computed_value_11));
}

// CRO file offsets 0x3b230-0x3b25c. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_03b230_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_03b318);
    const unsigned computed_value_5 = 0x94cu;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    if (computed_value_6 != computed_value_5) window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_7 = computed_value_0;
    cro_target_Battle_resetview_078664(reinterpret_cast<void *>(computed_value_7));
}

// CRO file offsets 0x3c310-0x3c364. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_03c310_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 38) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 39) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0x80u);
    const float computed_value_2 = 0.0f;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 8) = computed_value_2;
    const unsigned computed_value_3 = (computed_value_1 + 0x118u);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_initializeviewresource_000ab8(reinterpret_cast<Byte *>(computed_value_3)));
    const unsigned computed_value_5 = (computed_value_4 - 0x2c4u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), -704));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 2536));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_gamemanager_000568());
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_graphicscontext_0007b8(reinterpret_cast<void *>(computed_value_8)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 472) = static_cast<unsigned>(computed_value_0);
}

// CRO file offsets 0x407c0-0x40814. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0407c0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_float_1;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 916));
    const float computed_value_2 = -1.0f;
    const unsigned computed_value_3 = (computed_value_1 + 0x108u);
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 4) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 8) = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 916));
    const unsigned computed_value_5 = (computed_value_4 + 0x114u);
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 4) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 8) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 12) = incoming_float_2;
    const unsigned computed_value_6 = (incoming_value_2 + 0xb4u);
    cro_target_Battle_setname_000d28(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const char *>(incoming_value_3));
    const unsigned computed_value_7 = (incoming_value_2 + 0xb4u);
    cro_target_Battle_name_000d30(reinterpret_cast<void *>(computed_value_7));
}

// CRO file offsets 0x40a34-0x40b34. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_040a34_1_fields(VfpWindowFrame114 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_1, float incoming_float_2, float incoming_float_0)
{
    VfpWindowFrame114 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 912));
    const float computed_value_1 = -50000.0f;
    const float computed_value_2 = 50000.0f;
    const unsigned computed_value_3 = 0x1u;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 124) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 128) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 132) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 136) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 140) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 144) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 148) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 152) = incoming_float_0;
    const unsigned computed_value_4 = computed_value_0;
    cro_target_Battle_lightenable_000d40(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 912));
    cro_target_Battle_lightfinish_000d48(reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 912));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1212));
    cro_target_Battle_setmanager_04d04c(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_7));
    cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+104)));
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_address_Battle_040bf0);
    const unsigned computed_value_12 = 0x3u;
    const unsigned computed_value_13 = 0x10u;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<const void *>(computed_value_11), static_cast<int>(computed_value_13), static_cast<int>(computed_value_12)));
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 8) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 12) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 16) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 20) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 24) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 28) = incoming_float_1;
    const unsigned computed_value_15 = (computed_value_14 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 8) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 12) = incoming_float_1;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_18 = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_16)));
    const float computed_value_19 = window_float_from_bits(computed_value_18);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_22 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_21), reinterpret_cast<void *>(computed_value_20)));
    const float computed_value_23 = window_float_from_bits(computed_value_22);
    const float computed_value_24 = static_cast<float>(window_float_bits(computed_value_19));
    const unsigned computed_value_25 = 0x0u;
    const float computed_value_26 = 1024.0f;
    const float computed_value_27 = static_cast<float>(window_float_bits(computed_value_23));
    const float computed_value_28 = computed_value_24 / computed_value_27;
    const float computed_value_29 = incoming_float_0;
    const float computed_value_30 = incoming_float_2;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+208)), static_cast<unsigned>(computed_value_25), computed_value_30, computed_value_28, computed_value_29, computed_value_26);
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+104)), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+208)));
    window_field<float>(&scratch, 168) = incoming_float_1;
    frame=scratch;
}

// CRO file offsets 0x4f770-0x4f7e8. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_04f770_1_volatile(VfpWindowFrame14 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 84));
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 88));
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92));
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_7)));
    const unsigned computed_value_9 = 0x0u;
    cro_target_Battle_handofflayoutresource_0010d8(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_12)));
    const unsigned computed_value_14 = 0x1u;
    cro_target_Battle_handofflayoutresource_0010d8(reinterpret_cast<void *>(computed_value_13), static_cast<unsigned>(computed_value_14));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 28));
    window_field<volatile float>(&scratch, 0) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_20);
    frame=scratch;
}

// CRO file offsets 0x53ee8-0x53f40. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_053ee8_0_fields(VfpWindowFrame204 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame204 scratch=frame;
    window_field<unsigned>(&scratch, 432) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 104));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = 0x57u;
    window_field<unsigned>(&scratch, 436) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 176));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1212));
    const unsigned computed_value_5 = (computed_value_4 != 0x0u) ? ((computed_value_4 + 0x80u)) : (computed_value_4);
    window_field<unsigned>(&scratch, 440) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 508));
    window_field<unsigned>(&scratch, 444) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 504));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 384));
    window_field<unsigned>(&scratch, 448) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 236));
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_resource_000f20(reinterpret_cast<void *>(computed_value_9), static_cast<int>(computed_value_2), static_cast<int>(computed_value_8), static_cast<int>(computed_value_1)));
    window_field<unsigned>(&scratch, 452) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 500));
    const unsigned computed_value_12 = 0x0u;
    if (computed_value_11 == 0x0u) window_field<unsigned>(&scratch, 456) = static_cast<unsigned>(computed_value_12);
    frame=scratch;
}

// CRO file offsets 0x54818-0x54848. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_054818_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - 0x1eu);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + 0xbcu);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 102));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_resolveanimation_07b390(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_0)));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = (computed_value_6 != 0xau) ? ((computed_value_6 + 0x8u)) : (computed_value_6);
    if (computed_value_6 != 0xau) window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_7);
    if (computed_value_6 == 0xau) window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    frame=scratch;
}

// CRO file offsets 0x55480-0x55504. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_055480_1_fields(VfpWindowFrame20 &frame, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_3)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 65));
    const unsigned computed_value_1 = 0x2u;
    const unsigned computed_value_2 = incoming_value_0;
    if (computed_value_0 == 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned char>(incoming_value_1);
    if (computed_value_0 == 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(incoming_value_2);
    if (computed_value_0 != 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned char>(incoming_value_2);
    if (computed_value_0 != 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 113));
    if (computed_value_3 == 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned char>(incoming_value_1);
    if (computed_value_3 == 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(incoming_value_2);
    if (computed_value_3 != 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned char>(incoming_value_2);
    if (computed_value_3 != 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 161));
    if (computed_value_4 == 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned char>(incoming_value_1);
    if (computed_value_4 == 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(incoming_value_2);
    if (computed_value_4 != 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned char>(incoming_value_2);
    if (computed_value_4 != 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 209));
    if (computed_value_5 == 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned char>(incoming_value_1);
    if (computed_value_5 == 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(incoming_value_2);
    if (computed_value_5 != 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned char>(incoming_value_2);
    if (computed_value_5 != 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_7 = ((incoming_value_4 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_4))) : (computed_value_1);
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_7), reinterpret_cast<void *>(computed_value_2)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 229) = static_cast<unsigned char>(incoming_value_6);
    frame=scratch;
}

// CRO file offsets 0x55534-0x55580. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_055534_0_fields(VfpWindowFrame20 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 120) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 229) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 230) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 216) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = 0x2u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = incoming_value_1;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 231) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_3 = ((incoming_value_4 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_4))) : (computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_3), reinterpret_cast<void *>(computed_value_2)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned char>(computed_value_4);
    frame=scratch;
}

// CRO file offsets 0x55534-0x55580. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_055534_1_fields(VfpWindowFrame20 &frame, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 120) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 229) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 230) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 216) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = 0x2u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = incoming_value_1;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 231) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_3 = ((incoming_value_4 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_4))) : (computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_3), reinterpret_cast<void *>(computed_value_2)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned char>(computed_value_4);
    frame=scratch;
}

// CRO file offsets 0x555b8-0x5564c. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0555b8_1_fields(VfpWindowFrame20 &frame, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 65));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_0;
    if (((computed_value_0 != 0x1u) ? (computed_value_0 == 0x0u) : (computed_value_0 == 0x1u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_0 != 0x1u) ? (computed_value_0 == 0x0u) : (computed_value_0 == 0x1u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(incoming_value_2);
    if (((computed_value_0 != 0x1u) ? (computed_value_0 != 0x0u) : (computed_value_0 != 0x1u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned char>(incoming_value_2);
    if (((computed_value_0 != 0x1u) ? (computed_value_0 != 0x0u) : (computed_value_0 != 0x1u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 113));
    if (((computed_value_3 != 0x1u) ? (computed_value_3 == 0x0u) : (computed_value_3 == 0x1u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_3 != 0x1u) ? (computed_value_3 == 0x0u) : (computed_value_3 == 0x1u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(incoming_value_2);
    if (((computed_value_3 != 0x1u) ? (computed_value_3 != 0x0u) : (computed_value_3 != 0x1u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned char>(incoming_value_2);
    if (((computed_value_3 != 0x1u) ? (computed_value_3 != 0x0u) : (computed_value_3 != 0x1u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 161));
    if (((computed_value_4 != 0x1u) ? (computed_value_4 == 0x0u) : (computed_value_4 == 0x1u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_4 != 0x1u) ? (computed_value_4 == 0x0u) : (computed_value_4 == 0x1u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(incoming_value_2);
    if (((computed_value_4 != 0x1u) ? (computed_value_4 != 0x0u) : (computed_value_4 != 0x1u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned char>(incoming_value_2);
    if (((computed_value_4 != 0x1u) ? (computed_value_4 != 0x0u) : (computed_value_4 != 0x1u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 209));
    if (((computed_value_5 != 0x1u) ? (computed_value_5 == 0x0u) : (computed_value_5 == 0x1u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_5 != 0x1u) ? (computed_value_5 == 0x0u) : (computed_value_5 == 0x1u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(incoming_value_2);
    if (((computed_value_5 != 0x1u) ? (computed_value_5 != 0x0u) : (computed_value_5 != 0x1u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned char>(incoming_value_2);
    if (((computed_value_5 != 0x1u) ? (computed_value_5 != 0x0u) : (computed_value_5 != 0x1u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_7 = ((incoming_value_4 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_4))) : (computed_value_1);
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_7), reinterpret_cast<void *>(computed_value_2)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 229) = static_cast<unsigned char>(incoming_value_2);
    frame=scratch;
}

// CRO file offsets 0x579a0-0x579c4. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0579a0_0_fields(VfpWindowFrame1c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = 0x4u;
    cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_4);
    frame=scratch;
}

// CRO file offsets 0x604f0-0x605f0. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0604f0_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_startfastmode_001290(reinterpret_cast<void *>(computed_value_1)));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 28));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 25) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_species_0002a0(reinterpret_cast<void *>(computed_value_4)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_readhp_001298(reinterpret_cast<void *>(computed_value_7)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_10 = 0x0u;
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_10)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 14) = static_cast<unsigned short>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_initialitem_000400(reinterpret_cast<void *>(computed_value_12)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 18) = static_cast<unsigned short>(computed_value_13);
    const unsigned computed_value_14 = 0x0u;
    if (computed_value_13 > 0x398u) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 18) = static_cast<unsigned short>(computed_value_14);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned short>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_16 = 0x1b4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_14);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_16), incoming_value_1) = static_cast<unsigned short>(computed_value_14);
    const unsigned computed_value_17 = 0x1fu;
    const unsigned computed_value_18 = (computed_value_15 & ~0xe0u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 438) = static_cast<unsigned char>(computed_value_17);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned short>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_20 = static_cast<unsigned>(cro_target_Battle_initialform_000510(reinterpret_cast<void *>(computed_value_19)));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_22 = (computed_value_20 & 0x1fu);
    const unsigned computed_value_23 = (computed_value_21 & ~0x1fu);
    const unsigned computed_value_24 = (computed_value_22 | computed_value_23);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned short>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_26 = static_cast<unsigned>(cro_target_Battle_rosterdetailvalue_0012a8(reinterpret_cast<void *>(computed_value_25)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 22) = static_cast<unsigned short>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_28 = static_cast<unsigned>(cro_target_Battle_statdetaillevel_000428(reinterpret_cast<void *>(computed_value_27)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned char>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_31 = 0x1u;
    const unsigned computed_value_32 = (computed_value_29 & 0x1fu);
    const unsigned computed_value_33 = static_cast<unsigned>(cro_target_Battle_variant_07bee8(static_cast<unsigned>(computed_value_30), static_cast<unsigned>(computed_value_32), static_cast<unsigned>(computed_value_31)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 26) = static_cast<unsigned char>(computed_value_33);
    const unsigned computed_value_34 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_36 = 0x3u;
    const unsigned computed_value_37 = (computed_value_34 & 0x1fu);
    const unsigned computed_value_38 = static_cast<unsigned>(cro_target_Battle_variant_07bee8(static_cast<unsigned>(computed_value_35), static_cast<unsigned>(computed_value_37), static_cast<unsigned>(computed_value_36)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 27) = static_cast<unsigned char>(computed_value_38);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 464) = static_cast<unsigned char>(computed_value_14);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 467) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_39 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_41 = (computed_value_39 & ~0x100u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned short>(computed_value_41);
    frame=scratch;
}

// CRO file offsets 0x61e08-0x61e6c. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_061e08_0_fields(VfpWindowFrame14c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0)
{
    VfpWindowFrame14c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 ^ 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 295) = static_cast<unsigned char>(computed_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 304) = incoming_float_0;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 292) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 293) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 300) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 256));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 268));
    const unsigned computed_value_6 = 0x1u;
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 256));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 280));
    const unsigned computed_value_9 = 0x1u;
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 256));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    const unsigned computed_value_12 = 0x0u;
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_12));
    cro_target_Battle_textdestroy_0004f8(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+304)));
    frame=scratch;
}

// CRO file offsets 0x70720-0x70768. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_070720_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_initslotentry_091d64(reinterpret_cast<SharedChoiceEntry *>(incoming_value_0)));
    const unsigned computed_value_1 = (computed_value_0 + 0x1780u);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_initslotentry_091d64(reinterpret_cast<SharedChoiceEntry *>(computed_value_1)));
    const unsigned computed_value_3 = 0x2f00u;
    const unsigned computed_value_4 = (computed_value_2 - 0x1780u);
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = (computed_value_3 | static_cast<unsigned>(static_cast<int>(computed_value_3) >> 13));
    const unsigned computed_value_7 = (computed_value_3 | static_cast<unsigned>(static_cast<int>(computed_value_3) >> 12));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), computed_value_4) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), computed_value_4) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), computed_value_4) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_8 = (computed_value_4 + 0x2f00u);
    const unsigned computed_value_9 = (computed_value_8 + 0x3u);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_11 = (computed_value_10 & ~0xffu);
    const unsigned computed_value_12 = (computed_value_11 | (incoming_value_2 << 4));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 0) = static_cast<unsigned char>(computed_value_12);
}

// CRO file offsets 0x70720-0x70768. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_070720_1_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_initslotentry_091d64(reinterpret_cast<SharedChoiceEntry *>(incoming_value_0)));
    const unsigned computed_value_1 = (computed_value_0 + 0x1780u);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_initslotentry_091d64(reinterpret_cast<SharedChoiceEntry *>(computed_value_1)));
    const unsigned computed_value_3 = 0x2f00u;
    const unsigned computed_value_4 = (computed_value_2 - 0x1780u);
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = (computed_value_3 | static_cast<unsigned>(static_cast<int>(computed_value_3) >> 13));
    const unsigned computed_value_7 = (computed_value_3 | static_cast<unsigned>(static_cast<int>(computed_value_3) >> 12));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), computed_value_4) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), computed_value_4) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), computed_value_4) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_8 = (computed_value_4 + 0x2f00u);
    const unsigned computed_value_9 = (computed_value_8 + 0x3u);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_11 = (computed_value_10 & ~0xffu);
    const unsigned computed_value_12 = (computed_value_11 | (incoming_value_2 << 4));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 0) = static_cast<unsigned char>(computed_value_12);
}

// CRO file offsets 0x76700-0x76760. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_076700_1_fields(VfpWindowFrame24 &frame, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, float incoming_float_0)
{
    VfpWindowFrame24 scratch=frame;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_0;
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 48) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_2 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 52) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 56) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 60) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = incoming_value_3;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_resetmotion_06e0e4(reinterpret_cast<SceneMotion *>(incoming_value_0), reinterpret_cast<const MotionVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<const MotionVector *>(computed_value_3), static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(incoming_value_4));
    frame=scratch;
}

// CRO file offsets 0x78b18-0x78b40. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_078b18_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_1 = (computed_value_0 + 0xc4u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1212));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    cro_target_Battle_initializearchiveresources_04e528(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_6 = incoming_value_0;
    cro_target_Battle_initializearchiveview_04058c(reinterpret_cast<BattleSceneArchive *>(computed_value_6));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1204) = static_cast<unsigned char>(incoming_value_1);
}

// CRO file offsets 0x78ba4-0x78bc0. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_078ba4_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, float incoming_float_0)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0xb4u;
    if ((incoming_value_0 & 0x1u) == 0u) window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_0);
    if ((incoming_value_0 & 0x1u) != 0u) window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile float>(&scratch, 0) = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x7eeb8-0x7eef4. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_07eeb8_0_fields(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (0x1u) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 == 0x0u) ? (0x0u) : (computed_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 32) = computed_value_1;
    window_field<unsigned>(&scratch, 36) = incoming_value_3;
    window_field<unsigned>(&scratch, 8) = incoming_value_5;
    window_field<unsigned>(&scratch, 12) = incoming_value_2;
    window_field<float>(&scratch, 16) = incoming_float_0;
    window_field<float>(&scratch, 20) = incoming_float_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(&scratch, 0) = computed_value_4;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    frame=scratch;
}

// CRO file offsets 0x8b840-0x8b878. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_08b840_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_1 = (incoming_value_0 << 0x11u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 488) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_4 = (computed_value_1 >> 0x1bu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 484) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_6 = (computed_value_0 >> 0x1bu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 485) = static_cast<unsigned char>(computed_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 486) = static_cast<unsigned char>(computed_value_4);
}

// CRO file offsets 0x8b840-0x8b878. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_08b840_1_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_1 = (incoming_value_0 << 0x11u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 488) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_4 = (computed_value_1 >> 0x1bu);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 484) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_6 = (computed_value_0 >> 0x1bu);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 485) = static_cast<unsigned char>(computed_value_6);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 486) = static_cast<unsigned char>(computed_value_4);
}

// CRO file offsets 0x8c7a0-0x8c7c0. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_08c7a0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_1 = (incoming_value_1 - incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_1));
    const unsigned computed_value_3 = (computed_value_1 + computed_value_0);
    const unsigned computed_value_4 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_3));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned short>(computed_value_4);
    if (computed_value_2 < computed_value_4) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned short>(computed_value_2);
}

// CRO file offsets 0x8e368-0x8e3a0. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_08e368_0_fields(VfpWindowFrame30 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    const unsigned computed_value_2 = computed_value_1;
    cro_target_Battle_team_089270(static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_6 = (computed_value_5 + 0x3cu);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 4);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 8);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 12);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 16);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 20);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 24);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 28);
    window_field<float>(&scratch, 8) = computed_value_7;
    window_field<float>(&scratch, 12) = computed_value_8;
    window_field<float>(&scratch, 16) = computed_value_9;
    window_field<float>(&scratch, 20) = computed_value_10;
    window_field<float>(&scratch, 24) = computed_value_11;
    window_field<float>(&scratch, 28) = computed_value_12;
    window_field<float>(&scratch, 32) = computed_value_13;
    window_field<float>(&scratch, 36) = computed_value_14;
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 92);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 96);
    window_field<unsigned>(&scratch, 40) = computed_value_15;
    window_field<unsigned>(&scratch, 44) = computed_value_16;
    const unsigned computed_value_17 = computed_value_2;
    cro_target_Battle_team_089270(static_cast<unsigned>(computed_value_17));
    frame=scratch;
}

// CRO file offsets 0x8e960-0x8e9ec. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_08e960_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08eb44);
    const unsigned computed_value_1 = 0x38u;
    const unsigned computed_value_2 = (incoming_value_0 + 0x1fcu);
    cro_target_Battle_three_0001b0(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const void *>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
    const unsigned computed_value_4 = incoming_value_0;
    cro_target_Battle_copyparticipantbase_028208(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<const void *>(computed_value_4));
    const unsigned computed_value_6 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 570));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 242));
    const unsigned computed_value_13 = incoming_value_1;
    const unsigned computed_value_14 = incoming_value_0;
    cro_target_Battle_copyparticipantstate_0283e4(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<const void *>(computed_value_13));
    const unsigned computed_value_15 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_16 = (computed_value_15 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 80) = static_cast<unsigned short>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 594) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_16), 82) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
    const unsigned computed_value_18 = incoming_value_0;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 597) = static_cast<unsigned char>(incoming_value_3);
    cro_target_Battle_copyparticipantbase_028208(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<const void *>(computed_value_17));
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_address_Battle_08eb44);
    const unsigned computed_value_20 = 0x38u;
    const unsigned computed_value_21 = (incoming_value_0 + 0x1fcu);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 242) = static_cast<unsigned short>(computed_value_8);
    cro_target_Battle_three_0001b0(reinterpret_cast<void *>(computed_value_21), reinterpret_cast<const void *>(computed_value_19), static_cast<unsigned>(computed_value_20));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 570) = static_cast<unsigned char>(computed_value_7);
}

// CRO file offsets 0x98f14-0x98fd0. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_098f14_0_fields(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    const unsigned computed_value_15 = (computed_value_12 + 0x50u);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 96));
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 8);
    window_field<unsigned>(&scratch, 48) = computed_value_6;
    window_field<unsigned>(&scratch, 52) = computed_value_16;
    const unsigned computed_value_20 = 0x8u;
    window_field<unsigned>(&scratch, 36) = computed_value_17;
    window_field<unsigned>(&scratch, 40) = computed_value_18;
    window_field<unsigned>(&scratch, 44) = computed_value_19;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144));
    const unsigned computed_value_22 = 0x20u;
    window_field<unsigned>(&scratch, 20) = computed_value_21;
    window_field<unsigned>(&scratch, 24) = incoming_value_0;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_20);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 140));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_23);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 132));
    const unsigned computed_value_25 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_11), reinterpret_cast<ScenePanelContext *>(computed_value_24), static_cast<unsigned>(computed_value_25), static_cast<unsigned>(computed_value_22), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), static_cast<unsigned>(computed_value_9), reinterpret_cast<const ScenePanelLayoutDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_23), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_0));
    const unsigned computed_value_26 = incoming_value_1;
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_26));
    frame=scratch;
}

// CRO file offsets 0x98f14-0x98fd0. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_098f14_1_volatile(VfpWindowFrame5c &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame5c scratch=frame;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned char>(incoming_value_0);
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
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 12) = computed_value_3;
    const unsigned computed_value_10 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_11 = incoming_value_1;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_7;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_10), 4) = computed_value_8;
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 72);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 76);
    window_field<volatile unsigned>(&scratch, 56) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 60) = computed_value_13;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_14;
    const unsigned computed_value_15 = (computed_value_12 + 0x50u);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 96));
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 8);
    window_field<volatile unsigned>(&scratch, 48) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 52) = computed_value_16;
    const unsigned computed_value_20 = 0x8u;
    window_field<volatile unsigned>(&scratch, 36) = computed_value_17;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_18;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_19;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144));
    const unsigned computed_value_22 = 0x20u;
    window_field<volatile unsigned>(&scratch, 20) = computed_value_21;
    window_field<volatile unsigned>(&scratch, 24) = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_20);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 140));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_23);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 132));
    const unsigned computed_value_25 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_11), reinterpret_cast<ScenePanelContext *>(computed_value_24), static_cast<unsigned>(computed_value_25), static_cast<unsigned>(computed_value_22), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), static_cast<unsigned>(computed_value_9), reinterpret_cast<const ScenePanelLayoutDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_23), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_0));
    const unsigned computed_value_26 = incoming_value_1;
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_26));
    frame=scratch;
}

// CRO file offsets 0x9e0e0-0x9e11c. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_09e0e0_1_fields(VfpWindowFrame2bc &frame, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xcu);
    const unsigned computed_value_1 = ~0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_2 + 0x8u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_value_6;
    const unsigned computed_value_3 = 0x14u;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = incoming_value_5;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_5));
    frame=scratch;
}

// CRO file offsets 0xa0228-0xa0328. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0a0228_0_fields(VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a06f0);
    const unsigned computed_value_1 = 0x98u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 284));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0a06f4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 36));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 320));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 36));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 356));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 36));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 392));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 36));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 306));
    const unsigned computed_value_17 = 0x50019u;
    const unsigned computed_value_18 = (computed_value_17 - 0x13u);
    const unsigned computed_value_19 = (computed_value_16 == 0x0u) ? (computed_value_17) : (incoming_value_1);
    const unsigned computed_value_20 = (computed_value_16 != 0x0u) ? (computed_value_18) : (computed_value_19);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 306));
    const unsigned computed_value_23 = (computed_value_22 == 0x0u) ? (computed_value_17) : (computed_value_6);
    const unsigned computed_value_24 = (computed_value_22 != 0x0u) ? (computed_value_18) : (computed_value_23);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 306));
    const unsigned computed_value_27 = (computed_value_26 == 0x0u) ? (computed_value_17) : (computed_value_9);
    const unsigned computed_value_28 = (computed_value_26 != 0x0u) ? (computed_value_18) : (computed_value_27);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_12), 306));
    const unsigned computed_value_31 = (computed_value_30 == 0x0u) ? (computed_value_17) : (computed_value_12);
    const unsigned computed_value_32 = (computed_value_30 != 0x0u) ? (computed_value_18) : (computed_value_31);
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_32);
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 280));
    const unsigned computed_value_34 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 36));
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_34);
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_35);
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 316));
    const unsigned computed_value_37 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 36));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_37);
    frame=scratch;
}

// CRO file offsets 0xa5dd4-0xa5e08. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0a5dd4_1_volatile(VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = (incoming_value_0 & ~0xffu);
    const unsigned computed_value_3 = (computed_value_0 << 0x8u);
    const unsigned computed_value_4 = (computed_value_2 | computed_value_1);
    const unsigned computed_value_5 = (computed_value_3 & 0xff00u);
    const unsigned computed_value_6 = (computed_value_4 & ~0xff00u);
    const unsigned computed_value_7 = (computed_value_6 | computed_value_5);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_10 = 0x38u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_10), reinterpret_cast<void *>(computed_value_8));
    frame=scratch;
}

// CRO file offsets 0xa6ebc-0xa6f58. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0a6ebc_0_fields(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_statdetailstatusvalue_001c78(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 18));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_rosterdetailvalue_0012a8(reinterpret_cast<void *>(computed_value_5)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 146) = static_cast<unsigned short>(computed_value_6);
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = 0x5u;
    window_field<unsigned>(&scratch, 4) = computed_value_8;
    window_field<unsigned>(&scratch, 8) = computed_value_7;
    const unsigned computed_value_9 = 0x1u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_12 = 0x54u;
    const unsigned computed_value_13 = 0x37u;
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_16 = 0x52u;
    const unsigned computed_value_17 = 0x4bu;
    cro_target_Battle_copydetailbind_001c98(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_14), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_16));
    const unsigned computed_value_18 = 0x55u;
    window_field<unsigned>(&scratch, 4) = computed_value_8;
    window_field<unsigned>(&scratch, 8) = computed_value_7;
    const unsigned computed_value_19 = 0x4du;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_20), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_9));
    frame=scratch;
}

// CRO file offsets 0xa6ebc-0xa6f58. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0a6ebc_1_volatile(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_statdetailstatusvalue_001c78(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 18));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_rosterdetailvalue_0012a8(reinterpret_cast<void *>(computed_value_5)));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_0), 146) = static_cast<unsigned short>(computed_value_6);
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = 0x5u;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_7;
    const unsigned computed_value_9 = 0x1u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_12 = 0x54u;
    const unsigned computed_value_13 = 0x37u;
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_16 = 0x52u;
    const unsigned computed_value_17 = 0x4bu;
    cro_target_Battle_copydetailbind_001c98(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_14), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_16));
    const unsigned computed_value_18 = 0x55u;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_7;
    const unsigned computed_value_19 = 0x4du;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_20), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_9));
    frame=scratch;
}

// CRO file offsets 0xcdba8-0xcdc98. Preserve conditional field accesses, call values and original typed arithmetic.
extern "C" void battle_predicate_field_sequence_at_0cdba8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x3u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 & 0xffu);
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_participanttypes_08bb94(reinterpret_cast<RankParticipant *>(computed_value_5)));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = computed_value_6;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 488));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = incoming_value_1;
    const unsigned computed_value_13 = 0x19u;
    const unsigned computed_value_14 = incoming_value_0;
    const unsigned computed_value_15 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_14), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_12)));
    const unsigned computed_value_16 = computed_value_15;
    const unsigned computed_value_17 = 0x17u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 5) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 4) = static_cast<unsigned char>(computed_value_17);
    const unsigned computed_value_18 = incoming_value_0;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_18), static_cast<uint32_t>(computed_value_16));
    const unsigned computed_value_20 = (computed_value_8 << 0x16u);
    const unsigned computed_value_21 = (computed_value_8 & 0x1fu);
    const unsigned computed_value_22 = 0x12u;
    const unsigned computed_value_23 = (computed_value_8 << 0x11u);
    const unsigned computed_value_24 = (computed_value_20 >> 0x1bu);
    const unsigned computed_value_25 = (computed_value_21 == 0x9u) ? (computed_value_22) : (computed_value_21);
    const unsigned computed_value_26 = (computed_value_23 >> 0x1bu);
    const unsigned computed_value_27 = (computed_value_24 == 0x9u) ? (computed_value_22) : (computed_value_24);
    const unsigned computed_value_28 = (computed_value_26 == 0x9u) ? (computed_value_22) : (computed_value_26);
    const unsigned computed_value_29 = (computed_value_25 & 0x1fu);
    const unsigned computed_value_30 = (computed_value_28 << 0x1bu);
    const unsigned computed_value_31 = (computed_value_27 & 0x1fu);
    const unsigned computed_value_32 = (computed_value_30 >> 0x11u);
    const unsigned computed_value_33 = (computed_value_32 | (computed_value_31 << 5));
    const unsigned computed_value_34 = (computed_value_33 | computed_value_29);
    const unsigned computed_value_35 = incoming_value_1;
    const unsigned computed_value_36 = (computed_value_34 << 0x11u);
    const unsigned computed_value_37 = 0x15u;
    const unsigned computed_value_38 = (computed_value_36 >> 0x1bu);
    const unsigned computed_value_39 = (computed_value_38 == 0x12u) ? (0x0u) : (computed_value_11);
    const unsigned computed_value_40 = incoming_value_0;
    const unsigned computed_value_41 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_40), static_cast<uint32_t>(computed_value_37), static_cast<uint32_t>(computed_value_35)));
    const unsigned computed_value_42 = computed_value_41;
    const unsigned computed_value_43 = 0x1u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_42), 4) = static_cast<unsigned short>(computed_value_34);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_42), 8) = static_cast<unsigned char>(computed_value_43);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_42), 6) = static_cast<unsigned char>(computed_value_39);
    const unsigned computed_value_44 = incoming_value_0;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_42), 7) = static_cast<unsigned char>(computed_value_2);
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_44), static_cast<uint32_t>(computed_value_42));
    const unsigned computed_value_46 = incoming_value_1;
    const unsigned computed_value_47 = 0x3u;
    const unsigned computed_value_48 = incoming_value_0;
    cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_48), static_cast<uint32_t>(computed_value_47), static_cast<uint32_t>(computed_value_46));
}
