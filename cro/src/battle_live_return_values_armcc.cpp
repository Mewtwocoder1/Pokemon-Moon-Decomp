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

struct ActorLoadRequest;
struct BattleCopyDetailButtons;
struct BattleCopyDetailLayout;
struct BattleFloatVector;
struct BattleModeTwoParticipant;
struct BattleParticipantPowerUp;
struct BattleParticipantSetupArguments;
struct BattleTargetListEvent;
struct ChoiceSelectionState;
struct DamageEventState;
struct DamageParticipant;
struct EffectParticipant;
struct EffectTargets;
struct Matrix3;
struct MenuLabelView;
struct RankParticipant;
struct RenderSettings;
struct ResolveActor;
struct ResolveMoveRecord;
struct SceneActorAlternateButtons;
struct SceneActorAlternateLayout;
struct SceneActorDisplay;
struct SceneActorPanel;
struct SceneActorPrimaryButtons;
struct SceneActorPrimaryLayout;
struct SceneBounds;
struct SceneChoicePanel;
struct SceneDamageContext;
struct SceneDamageMove;
struct SceneDamageParticipant;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelDrawParameters;
struct SceneStatDisplay;
struct Transform;
struct Vector;
struct Vector3;
extern "C" Byte * cro_target_Battle_render_000958(void *, unsigned);
extern "C" ScenePanel * cro_target_Battle_panelbasector_000758(ScenePanel *, ScenePanelContext *, unsigned, unsigned);
extern "C" float cro_target_Battle_panoffset_039718(void *, int);
extern "C" int cro_target_Battle_actorsize_000e60(void *);
extern "C" int cro_target_Battle_ready_086dec(void *);
extern "C" int cro_target_Battle_recorded_087268(void *, unsigned);
extern "C" int cro_target_Battle_side_06ae28(void *, int);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" int cro_target_Battle_soundid_06d118(void *, int, int);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_09003c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_07ff34(uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_words_08ca34(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_carouselduration_087f80(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_checkcamerabounds_071ab4(void *, const SceneBounds *);
extern "C" unsigned cro_target_Battle_defaultstatus_08f140(void *);
extern "C" unsigned cro_target_Battle_graphicssize_0007c8(void *, RenderSettings *);
extern "C" unsigned cro_target_Battle_initialform_000510(void *);
extern "C" unsigned cro_target_Battle_initialitem_000400(void *);
extern "C" unsigned cro_target_Battle_initialstatus_08f158(void *);
extern "C" unsigned cro_target_Battle_one_07fe64(unsigned);
extern "C" unsigned cro_target_Battle_participanttypes_08bb94(RankParticipant *);
extern "C" unsigned cro_target_Battle_readhp_001298(void *);
extern "C" unsigned cro_target_Battle_readpower_0012a0(void *, unsigned);
extern "C" unsigned cro_target_Battle_recordgroup_085fd0(void *, unsigned);
extern "C" unsigned cro_target_Battle_rosterdetailvalue_0012a8(void *);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_secondarystatus_08f14c(void *);
extern "C" unsigned cro_target_Battle_species_0002a0(void *);
extern "C" unsigned cro_target_Battle_startfastmode_001290(void *);
extern "C" unsigned cro_target_Battle_statdetaillevel_000428(void *);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_two_0907fc(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_090a24(void *, unsigned);
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" unsigned cro_target_Battle_typeeffectiveness_07cf7c(DamageEventState *, DamageParticipant *, DamageParticipant *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_validatescenemember_0894e8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_variant_07bee8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_widgetanimationexists_0019a8(void *, unsigned);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_gamemanager_000568();
extern "C" void * cro_target_Battle_graphicscontext_0007b8(void *);
extern "C" void * cro_target_Battle_heapcreate_000270(void *, int, unsigned, int, int, const char *);
extern "C" void * cro_target_Battle_lookup_08e180(void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_panel_06d29c(void *);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_resource_0011c0(void *, int, int, int);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_service_000ed0(void *);
extern "C" void * cro_target_Battle_three_000350(unsigned, void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void * cro_target_Battle_widgetelement_0004e8(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void cro_target_Battle_actoralternatevisible_066df8(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_actorpreparealternate_0a0fd0(SceneActorPanel *, SceneActorAlternateButtons *, SceneActorAlternateLayout *, unsigned);
extern "C" void cro_target_Battle_actorprepareprimary_0a11d4(SceneActorPanel *, SceneActorPrimaryButtons *, SceneActorPrimaryLayout *, unsigned);
extern "C" void cro_target_Battle_attach_069f40(void *, int, unsigned char *, int *);
extern "C" void cro_target_Battle_attachactor_000800(void *, void *, int);
extern "C" void cro_target_Battle_carouselplayername_070b74(MenuLabelView *, unsigned, const void *, unsigned);
extern "C" void cro_target_Battle_choicedrawrecord_067818(ScenePanelDrawParameters *, SceneChoicePanel *, unsigned);
extern "C" void cro_target_Battle_configuregraphics_0007d0(void *, void *, RenderSettings *);
extern "C" void cro_target_Battle_copydetailactorinit_067038(void *, const BattleCopyDetailButtons *, const BattleCopyDetailLayout *, void *, void *);
extern "C" void cro_target_Battle_copydetailactormove_0a9348(void *, unsigned, void *);
extern "C" void cro_target_Battle_copydetailactorpp_066f70(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_copydetailbind_001c98(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copydetailnumber_001ca0(void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copypowerup_0012b0(BattleParticipantPowerUp *, const BattleParticipantPowerUp *);
extern "C" void cro_target_Battle_effect_08c4b8(void *, unsigned);
extern "C" void cro_target_Battle_endmessage_0ad310(void *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_initializeactorrequest_000b70(void *, ActorLoadRequest *, void *, void *);
extern "C" void cro_target_Battle_initializegraphics_0007c0(void *, void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_initializeparticipant_0604e4(BattleModeTwoParticipant *, BattleParticipantSetupArguments *);
extern "C" void cro_target_Battle_listphase_001470(void *, unsigned, unsigned, unsigned, float, bool);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_normalizeplane_071724(BattleFloatVector *, const BattleFloatVector *);
extern "C" void cro_target_Battle_prepare_02cfa8(void *);
extern "C" void cro_target_Battle_preparemove_084eac(SceneDamageContext *, unsigned, SceneDamageParticipant *, SceneDamageMove *);
extern "C" void cro_target_Battle_printstatnumber_072394(SceneStatDisplay *, void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_read_0005b0(void *, void *, int);
extern "C" void cro_target_Battle_read_000ee8(void *, Vector *, int);
extern "C" void cro_target_Battle_readcreaturepowerstats_072448(void *, Half *);
extern "C" void cro_target_Battle_recordmove_08bc94(ResolveActor *, const ResolveMoveRecord *);
extern "C" void cro_target_Battle_registermodelset_000f08(void *, void *);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_selectioncommit_0014a8(ChoiceSelectionState *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_selectsound_07372c(void *, int);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setqueryargument_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_settextbox_0004f0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_settransform_0010e8(void *, int, int, const Transform *);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_start_0ab65c(void *);
extern "C" void cro_target_Battle_statdetailstatusvalue_001c78(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statpageformat_001520(void *, void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_storetarget_07e6b4(EffectTargets *, EffectParticipant *, unsigned, unsigned);
extern "C" void cro_target_Battle_updatetargetlistroster_081710(BattleTargetListEvent *);
extern "C" void cro_target_Battle_view_072638(Matrix3 *, Vector *, Vector *, Vector *);
extern "C" void cro_target_Battle_visibility_000690(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_widgetshowresource_0004c0(void *, void *, unsigned);
extern "C" void cro_target_Battle_words_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_004620[];
extern "C" unsigned char cro_address_Battle_00c0ec[];
extern "C" unsigned char cro_address_Battle_02a978[];
extern "C" unsigned char cro_address_Battle_0324e8[];
extern "C" unsigned char cro_address_Battle_03803c[];
extern "C" unsigned char cro_address_Battle_03f32c[];
extern "C" unsigned char cro_address_Battle_041040[];
extern "C" unsigned char cro_address_Battle_041044[];
extern "C" unsigned char cro_address_Battle_0489d8[];
extern "C" unsigned char cro_address_Battle_04b6a0[];
extern "C" unsigned char cro_address_Battle_04b6a4[];
extern "C" unsigned char cro_address_Battle_0532b4[];
extern "C" unsigned char cro_address_Battle_0660f8[];
extern "C" unsigned char cro_address_Battle_0660fc[];
extern "C" unsigned char cro_address_Battle_098a0c[];
extern "C" unsigned char cro_address_Battle_098bbc[];
extern "C" unsigned char cro_address_Battle_0992e8[];
extern "C" unsigned char cro_address_Battle_09b7e0[];
extern "C" unsigned char cro_address_Battle_0a06e0[];
extern "C" unsigned char cro_address_Battle_0a06e4[];
extern "C" unsigned char cro_address_Battle_0a1cbc[];
extern "C" unsigned char cro_address_Battle_0a392c[];
extern "C" unsigned char cro_address_Battle_0a4088[];
extern "C" unsigned char cro_address_Battle_0a6d44[];
extern "C" unsigned char cro_address_Battle_0b2738[];
extern "C" unsigned char cro_address_Battle_0dc45c[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame84 { unsigned words[33]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFramef4 { unsigned words[61]; };
struct VfpWindowFrame15c { unsigned words[87]; };
struct VfpWindowFrame160 { unsigned words[88]; };
struct VfpWindowFrame1bc { unsigned words[111]; };
struct VfpWindowFrame204 { unsigned words[129]; };
struct VfpWindowFrame2bc { unsigned words[175]; };
struct VfpWindowFrame3ac { unsigned words[235]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn7_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; };
struct BattleLiveReturn2_3 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; };
struct BattleLiveReturn1_1 { unsigned word_0; float component_0; };
struct BattleLiveReturn0_3 { float component_0; float component_1; float component_2; };
struct BattleLiveReturn0_4 { float component_0; float component_1; float component_2; float component_3; };
struct BattleLiveReturn0_2 { float component_0; float component_1; };
struct BattleLiveReturn0_6 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };
struct BattleLiveReturn0_5 { float component_0; float component_1; float component_2; float component_3; float component_4; };
struct BattleLiveReturn2_6 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };
struct BattleLiveReturn4_2 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; float component_0; float component_1; };
struct BattleLiveReturn1_5 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; float component_4; };

// CRO file offsets 0x234c-0x2358. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_00234c_1_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = ((incoming_value_0 & 0x2u) != 0u) ? (0x7u) : (incoming_value_1);
    const unsigned computed_value_1 = ((incoming_value_0 & 0x2u) == 0u) ? ((incoming_value_0 | 0x10u)) : (incoming_value_0);
    const BattleLiveReturn2_0 result = {computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x2e64-0x2e78. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_002e64_0_fields_scalar(VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_090a24(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? ((incoming_value_1 + 0x1u)) : (incoming_value_1);
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x3fc8-0x3fd8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_003fc8_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (computed_value_0 + 0xb00u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 226));
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x44fc-0x453c. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_0044fc_0_fields_aggregate(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_initialstatus_08f158(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = (incoming_value_0 + 0xa00u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 234) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_secondarystatus_08f14c(reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 236) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_defaultstatus_08f140(reinterpret_cast<void *>(computed_value_5)));
    const unsigned computed_value_7 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_6));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 238) = static_cast<unsigned short>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 234));
    const BattleLiveReturn3_0 result = {computed_value_7, computed_value_8, computed_value_2};
    return result;
}

// CRO file offsets 0x45fc-0x4614. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_0045fc_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_004620);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_2 = (computed_value_1 == computed_value_0) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 56))) : (computed_value_1);
    const unsigned computed_value_3 = (((computed_value_1 == computed_value_0) && (computed_value_2 == 0x0u))) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2816))) : (computed_value_2);
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_0};
    return result;
}

// CRO file offsets 0x97ec-0x9800. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_return_result_at_0097ec_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_2 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_3 = computed_value_0;
    const BattleLiveReturn4_0 result = {computed_value_0, computed_value_1, computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x97ec-0x9800. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_return_result_at_0097ec_1_fields_registers(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_2 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_3 = computed_value_0;
    const BattleLiveReturn4_0 result = {computed_value_0, computed_value_1, computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0xbf3c-0xbf4c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_00bf3c_0_fields_registers()
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_00c0ec);
    const unsigned computed_value_1 = 0x4u;
    const unsigned computed_value_2 = 0x0u;
    const BattleLiveReturn3_0 result = {computed_value_2, computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0xc090-0xc09c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_00c090_0_fields_registers()
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_00c0ec);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 112));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 116));
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0xd16c-0xd194. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_00d16c_0_fields_registers(VfpWindowFrame28 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = 0x187cu;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), computed_value_1) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = (computed_value_1 + 0x1400u);
    const unsigned computed_value_4 = (computed_value_3 + 0x3bcu);
    const unsigned computed_value_5 = computed_value_4;
    cro_target_Battle_start_0ab65c(reinterpret_cast<void *>(computed_value_4));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_5};
    return result;
}

// CRO file offsets 0xd16c-0xd194. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_00d16c_1_volatile_registers(VfpWindowFrame28 &frame, unsigned incoming_value_0)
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

// CRO file offsets 0xf1b0-0xf250. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_00f1b0_1_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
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
    const unsigned computed_value_13 = (computed_value_12 & ~0xbbu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(computed_value_13);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2694) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2693) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2695) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2690) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2684) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2685) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 764));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 8));
    const unsigned computed_value_18 = reinterpret_cast<unsigned (*)(void *)>(computed_value_17)(reinterpret_cast<void *>(computed_value_14));
    const unsigned computed_value_19 = computed_value_18;
    const unsigned computed_value_20 = computed_value_15;
    const unsigned computed_value_21 = 0xfc0u;
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_21), reinterpret_cast<void *>(computed_value_20)));
    const unsigned computed_value_23 = (computed_value_22 == 0x0u) ? (0x0u) : (computed_value_15);
    const BattleLiveReturn3_0 result = {computed_value_22, computed_value_23, computed_value_19};
    return result;
}

// CRO file offsets 0xfea8-0xfeb4. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_00fea8_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2692));
    const unsigned computed_value_1 = ((computed_value_0 & 0x1u) != 0u) ? (0x6u) : (incoming_value_1);
    return computed_value_1;
}

// CRO file offsets 0x10070-0x10080. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_010070_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 * incoming_value_1);
    const unsigned computed_value_1 = 0x1869fu;
    const unsigned computed_value_2 = (computed_value_0 > computed_value_1) ? (computed_value_1) : (computed_value_0);
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x121d0-0x121f0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_return_result_at_0121d0_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2696));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = (computed_value_1 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 2700))) : (computed_value_1);
    const unsigned computed_value_5 = incoming_value_3;
    const BattleLiveReturn4_0 result = {computed_value_4, computed_value_2, computed_value_3, computed_value_5};
    return result;
}

// CRO file offsets 0x15db0-0x15de4. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_015db0_0_fields_aggregate(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_1;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_6 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_7 = (computed_value_6 + 0xa4u);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_7);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_0, computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x160d0-0x16100. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_0160d0_1_volatile_registers(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_updatetargetlistroster_081710(reinterpret_cast<BattleTargetListEvent *>(computed_value_0));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3626) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_2 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_3 = (computed_value_1 + 0x60u);
    const unsigned computed_value_4 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_5 = (computed_value_2 + 0x2au);
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = (computed_value_4 + 0x2bu);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_6, computed_value_5, computed_value_7};
    return result;
}

// CRO file offsets 0x164c4-0x164f0. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_0164c4_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x39u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_3 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_4 = (computed_value_3 + 0x6u);
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = 0xcu;
    const unsigned computed_value_7 = (static_cast<int>(computed_value_4) < static_cast<int>(0x0u)) ? (computed_value_5) : (computed_value_4);
    const BattleLiveReturn3_0 result = {computed_value_7, computed_value_6, computed_value_2};
    return result;
}

// CRO file offsets 0x16f7c-0x16fb0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_016f7c_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 - 0x1u);
    const unsigned computed_value_2 = (computed_value_0 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (incoming_value_1 - 0x1u);
    const unsigned computed_value_4 = (incoming_value_3 + (computed_value_2 << 2));
    const unsigned computed_value_5 = (computed_value_4 + 0xc00u);
    const unsigned computed_value_6 = (computed_value_5 + 0x258u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 3688));
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 3708) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_12 = (computed_value_4 + 0xc00u);
    const unsigned computed_value_13 = (computed_value_12 + 0x26cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_9;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8) = computed_value_10;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12) = computed_value_11;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_3};
    return result;
}

// CRO file offsets 0x18c74-0x18cac. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_018c74_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 - 0x1u);
    const unsigned computed_value_2 = (computed_value_0 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (incoming_value_1 - 0x1u);
    const unsigned computed_value_4 = (incoming_value_3 + (computed_value_2 << 2));
    const unsigned computed_value_5 = (computed_value_4 + 0xc00u);
    const unsigned computed_value_6 = (computed_value_5 + 0x26cu);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 3704));
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 3708));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 3724) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 3728) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = (computed_value_4 + 0xe80u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4) = computed_value_9;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 8) = computed_value_10;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_1};
    return result;
}

// CRO file offsets 0x1bfdc-0x1bff4. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_01bfdc_0_fields_scalar(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 7));
    cro_target_Battle_recorded_087268(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    frame=scratch;
    return computed_value_0;
}

// CRO file offsets 0x1c20c-0x1c2d4. Return the actual live typed values.
extern "C" BattleLiveReturn4_0 battle_return_result_at_01c20c_1_volatile_aggregate(VfpWindowFrame14 &frame, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_0)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = incoming_value_1;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 25));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = incoming_value_2;
    const unsigned computed_value_11 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_12 = 0x0u;
    const unsigned computed_value_13 = 0x57u;
    cro_target_Battle_setqueryargument_085a98(static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = 0x9u;
    const unsigned computed_value_15 = incoming_value_3;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_14));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_19 = incoming_value_0;
    const unsigned computed_value_20 = incoming_value_2;
    const unsigned computed_value_21 = incoming_value_3;
    cro_target_Battle_preparemove_084eac(reinterpret_cast<SceneDamageContext *>(computed_value_21), static_cast<unsigned>(computed_value_20), reinterpret_cast<SceneDamageParticipant *>(computed_value_19), reinterpret_cast<SceneDamageMove *>(computed_value_18));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_23 = incoming_value_0;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20));
    const unsigned computed_value_25 = (computed_value_24 | 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_22), 20) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 164));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    window_field<volatile unsigned>(&scratch, 0) = computed_value_27;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_26;
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 3528));
    const unsigned computed_value_29 = (incoming_value_6 + 0x5u);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_28), computed_value_29));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_32 = incoming_value_3;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_31, computed_value_32, computed_value_23, computed_value_30};
    return result;
}

// CRO file offsets 0x1d2fc-0x1d320. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_01d2fc_1_fields_aggregate(unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_3), static_cast<uint32_t>(incoming_value_4)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_ready_086dec(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_6 = (computed_value_5 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4))) : (incoming_value_5);
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_4};
    return result;
}

// CRO file offsets 0x1d34c-0x1d358. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_01d34c_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_two_0907fc(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_1 = (computed_value_0 != 0x0u) ? ((incoming_value_2 & 0xffu)) : (computed_value_0);
    return computed_value_1;
}

// CRO file offsets 0x1e220-0x1e260. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_01e220_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 - 0x1u);
    const unsigned computed_value_2 = (computed_value_0 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_4 = (incoming_value_3 + (computed_value_2 << 2));
    const unsigned computed_value_5 = (computed_value_4 + 0xe80u);
    const unsigned computed_value_6 = (computed_value_4 + 0xc00u);
    const unsigned computed_value_7 = (computed_value_6 + 0x28cu);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 3692) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_13 = (computed_value_4 + 0xe70u);
    const unsigned computed_value_14 = (computed_value_4 + 0xc00u);
    const unsigned computed_value_15 = (computed_value_14 + 0x278u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_9;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_10;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_11;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4) = computed_value_12;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_1};
    return result;
}

// CRO file offsets 0x1e220-0x1e260. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_01e220_1_volatile_aggregate(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 - 0x1u);
    const unsigned computed_value_2 = (computed_value_0 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_4 = (incoming_value_3 + (computed_value_2 << 2));
    const unsigned computed_value_5 = (computed_value_4 + 0xe80u);
    const unsigned computed_value_6 = (computed_value_4 + 0xc00u);
    const unsigned computed_value_7 = (computed_value_6 + 0x28cu);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 3692) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_13 = (computed_value_4 + 0xe70u);
    const unsigned computed_value_14 = (computed_value_4 + 0xc00u);
    const unsigned computed_value_15 = (computed_value_14 + 0x278u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_9;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_10;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_11;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_15), 4) = computed_value_12;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_1};
    return result;
}

// CRO file offsets 0x22728-0x227d0. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_022728_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_1 = (computed_value_0 + 0x1c00u);
    const unsigned computed_value_2 = (computed_value_0 + 0x1c00u);
    const unsigned computed_value_3 = (computed_value_1 + 0x37cu);
    const unsigned computed_value_4 = (computed_value_2 + 0x31cu);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_7 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_8 = (computed_value_5 + computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 4));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 4));
    const unsigned computed_value_11 = (computed_value_9 + computed_value_10);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 5));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 5));
    const unsigned computed_value_14 = (computed_value_12 + computed_value_13);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 5) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 6));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 6));
    const unsigned computed_value_17 = (computed_value_15 + computed_value_16);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 6) = static_cast<unsigned char>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 7));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 7));
    const unsigned computed_value_20 = (computed_value_18 + computed_value_19);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 7) = static_cast<unsigned char>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 8));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_23 = (computed_value_21 + computed_value_22);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 8) = static_cast<unsigned char>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 9));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 9));
    const unsigned computed_value_26 = (computed_value_24 + computed_value_25);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 9) = static_cast<unsigned char>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 10));
    const unsigned computed_value_28 = (computed_value_27 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 10))) : (computed_value_27);
    if (computed_value_27 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 10) = static_cast<unsigned char>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 11));
    if (computed_value_29 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 12) = static_cast<unsigned char>(incoming_value_2);
    return computed_value_7;
}

// CRO file offsets 0x22728-0x227d0. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_022728_1_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_1 = (computed_value_0 + 0x1c00u);
    const unsigned computed_value_2 = (computed_value_0 + 0x1c00u);
    const unsigned computed_value_3 = (computed_value_1 + 0x37cu);
    const unsigned computed_value_4 = (computed_value_2 + 0x31cu);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_7 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_8 = (computed_value_5 + computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 4));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 4));
    const unsigned computed_value_11 = (computed_value_9 + computed_value_10);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 5));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 5));
    const unsigned computed_value_14 = (computed_value_12 + computed_value_13);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 5) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 6));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 6));
    const unsigned computed_value_17 = (computed_value_15 + computed_value_16);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 6) = static_cast<unsigned char>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 7));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 7));
    const unsigned computed_value_20 = (computed_value_18 + computed_value_19);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 7) = static_cast<unsigned char>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 8));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_23 = (computed_value_21 + computed_value_22);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 8) = static_cast<unsigned char>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 9));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 9));
    const unsigned computed_value_26 = (computed_value_24 + computed_value_25);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 9) = static_cast<unsigned char>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 10));
    const unsigned computed_value_28 = (computed_value_27 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 10))) : (computed_value_27);
    if (computed_value_27 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 10) = static_cast<unsigned char>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 11));
    if (computed_value_29 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 12) = static_cast<unsigned char>(incoming_value_2);
    return computed_value_7;
}

// CRO file offsets 0x22eac-0x22eec. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_022eac_1_fields_aggregate(VfpWindowFrame5c &frame, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 10));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_5 = (computed_value_3 + (incoming_value_5 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 11));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), incoming_value_5) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 13));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_10 = (computed_value_8 & 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), incoming_value_5) = static_cast<unsigned char>(computed_value_10);
    const unsigned computed_value_11 = (incoming_value_5 + 0x1u);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_5, computed_value_11};
    return result;
}

// CRO file offsets 0x231d4-0x2320c. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_0231d4_0_fields_aggregate(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 10));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_5 = (computed_value_3 + (incoming_value_5 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 11));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), incoming_value_5) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 13));
    const unsigned computed_value_9 = ((computed_value_8 & 0x1u) == 0u) ? (0x0u) : (computed_value_8);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_9, computed_value_5};
    return result;
}

// CRO file offsets 0x231d4-0x2320c. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_0231d4_1_fields_aggregate(VfpWindowFrame5c &frame, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 10));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_5 = (computed_value_3 + (incoming_value_5 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 11));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), incoming_value_5) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 13));
    const unsigned computed_value_9 = ((computed_value_8 & 0x1u) == 0u) ? (0x0u) : (computed_value_8);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_9, computed_value_5};
    return result;
}

// CRO file offsets 0x23344-0x2340c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_023344_0_fields_registers(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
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
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned short>(&scratch, 64) = static_cast<unsigned short>(computed_value_13);
    window_field<unsigned char>(&scratch, 68) = static_cast<unsigned char>(computed_value_15);
    window_field<unsigned char>(&scratch, 69) = static_cast<unsigned char>(computed_value_14);
    window_field<unsigned char>(&scratch, 70) = static_cast<unsigned char>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned short>(&scratch, 66) = static_cast<unsigned short>(computed_value_9);
    window_field<unsigned char>(&scratch, 71) = static_cast<unsigned char>(computed_value_7);
    cro_target_Battle_recordmove_08bc94(reinterpret_cast<ResolveActor *>(computed_value_17), reinterpret_cast<const ResolveMoveRecord *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+64)));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 12));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 6));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 7));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 0));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 4) = computed_value_19;
    window_field<unsigned>(&scratch, 8) = computed_value_20;
    window_field<unsigned>(&scratch, 12) = computed_value_21;
    window_field<unsigned>(&scratch, 16) = computed_value_9;
    const unsigned computed_value_22 = 0x34u;
    const unsigned computed_value_23 = computed_value_18;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_23), static_cast<uint32_t>(computed_value_22), static_cast<uint32_t>(computed_value_24), static_cast<uint32_t>(computed_value_25));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_28 = 0x2u;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(computed_value_27), static_cast<unsigned>(computed_value_28));
    const unsigned computed_value_30 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_30), 30));
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_32, computed_value_31, computed_value_9};
    return result;
}

// CRO file offsets 0x23344-0x2340c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_023344_1_fields_registers(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2)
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
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned short>(&scratch, 64) = static_cast<unsigned short>(computed_value_13);
    window_field<unsigned char>(&scratch, 68) = static_cast<unsigned char>(computed_value_15);
    window_field<unsigned char>(&scratch, 69) = static_cast<unsigned char>(computed_value_14);
    window_field<unsigned char>(&scratch, 70) = static_cast<unsigned char>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned short>(&scratch, 66) = static_cast<unsigned short>(computed_value_9);
    window_field<unsigned char>(&scratch, 71) = static_cast<unsigned char>(computed_value_7);
    cro_target_Battle_recordmove_08bc94(reinterpret_cast<ResolveActor *>(computed_value_17), reinterpret_cast<const ResolveMoveRecord *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+64)));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 12));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 6));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 7));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 0));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 4) = computed_value_19;
    window_field<unsigned>(&scratch, 8) = computed_value_20;
    window_field<unsigned>(&scratch, 12) = computed_value_21;
    window_field<unsigned>(&scratch, 16) = computed_value_9;
    const unsigned computed_value_22 = 0x34u;
    const unsigned computed_value_23 = computed_value_18;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_23), static_cast<uint32_t>(computed_value_22), static_cast<uint32_t>(computed_value_24), static_cast<uint32_t>(computed_value_25));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_28 = 0x2u;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(computed_value_27), static_cast<unsigned>(computed_value_28));
    const unsigned computed_value_30 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_30), 30));
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_32, computed_value_31, computed_value_9};
    return result;
}

// CRO file offsets 0x23b4c-0x23bd4. Return the actual live typed values.
extern "C" BattleLiveReturn2_3 battle_return_result_at_023b4c_0_fields_aggregate(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    const unsigned computed_value_1 = 0x4u;
    const unsigned computed_value_2 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_3 = (computed_value_2 + 0x1bcu);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5));
    const unsigned computed_value_8 = (computed_value_7 & ~0x3u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(incoming_value_1);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 168);
    window_field<float>(&scratch, 8) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    const unsigned computed_value_11 = window_float_bits(computed_value_9);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 45));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = incoming_value_3;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 25));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(cro_target_Battle_recordgroup_085fd0(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_18 = 0x4u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 2) = static_cast<unsigned char>(computed_value_17);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 3) = static_cast<unsigned char>(computed_value_18);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 5));
    const unsigned computed_value_21 = (computed_value_20 & ~0x3u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 5) = static_cast<unsigned char>(computed_value_21);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8) = static_cast<unsigned>(incoming_value_1);
    frame=scratch;
    const BattleLiveReturn2_3 result = {computed_value_10, computed_value_3, computed_value_4, computed_value_5, computed_value_6};
    return result;
}

// CRO file offsets 0x2443c-0x24444. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_02443c_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (0x400u) : (incoming_value_1);
    return computed_value_0;
}

// CRO file offsets 0x24578-0x2459c. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_024578_1_fields_aggregate(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_3 + 0x1u);
    cro_target_Battle_endmessage_0ad310(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_3));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x27b48-0x27b58. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_027b48_1_volatile_scalar(VfpWindowFrame14 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (computed_value_0 != 0x4u) ? (0x0u) : (computed_value_0);
    if (computed_value_0 != 0x4u) window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    frame=scratch;
    return computed_value_1;
}

// CRO file offsets 0x2a944-0x2a958. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_02a944_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_02a978);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_2 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x31b28-0x31b6c. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_031b28_1_fields_aggregate(VfpWindowFrame9c &frame, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_3 + 0xb0000u);
    const unsigned computed_value_3 = ~0x1u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_heapcreate_000270(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<int>(computed_value_1), static_cast<int>(incoming_value_1), reinterpret_cast<const char *>(incoming_value_0)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 308));
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = 0x2cu;
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_10), reinterpret_cast<void *>(computed_value_9)));
    const unsigned computed_value_12 = computed_value_11;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_11, computed_value_12};
    return result;
}

// CRO file offsets 0x31e98-0x31ec0. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_031e98_1_volatile_scalar(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 308));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_0324e8);
    const unsigned computed_value_6 = computed_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_5);
    return computed_value_7;
}

// CRO file offsets 0x322f0-0x323c4. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_0322f0_0_fields_scalar(VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_gamemanager_000568());
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_graphicscontext_0007b8(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 308));
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *)>(computed_value_4)(reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 308));
    const unsigned computed_value_10 = incoming_value_1;
    const unsigned computed_value_11 = reinterpret_cast<unsigned (*)(void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_10));
    const unsigned computed_value_12 = 0x4u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192));
    const unsigned computed_value_14 = computed_value_11;
    const unsigned computed_value_15 = computed_value_2;
    const unsigned computed_value_16 = computed_value_7;
    const unsigned computed_value_17 = computed_value_13;
    cro_target_Battle_initializegraphics_0007c0(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_16), reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_12));
    window_field<unsigned char>(&scratch, 52) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(&scratch, 53) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(&scratch, 54) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(&scratch, 60) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(&scratch, 55) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192));
    const unsigned computed_value_19 = static_cast<unsigned>(cro_target_Battle_graphicssize_0007c8(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<RenderSettings *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52))));
    const unsigned computed_value_20 = (computed_value_19 - 0x10000u);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 304));
    const unsigned computed_value_23 = incoming_value_1;
    const unsigned computed_value_24 = reinterpret_cast<unsigned (*)(void *)>(computed_value_22)(reinterpret_cast<void *>(computed_value_23));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192));
    const unsigned computed_value_26 = computed_value_24;
    const unsigned computed_value_27 = computed_value_25;
    cro_target_Battle_configuregraphics_0007d0(reinterpret_cast<void *>(computed_value_27), reinterpret_cast<void *>(computed_value_26), reinterpret_cast<RenderSettings *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52)));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 308));
    const unsigned computed_value_30 = incoming_value_1;
    const unsigned computed_value_31 = reinterpret_cast<unsigned (*)(void *)>(computed_value_29)(reinterpret_cast<void *>(computed_value_30));
    const unsigned computed_value_32 = computed_value_31;
    const unsigned computed_value_33 = 0x1cu;
    const unsigned computed_value_34 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_33), reinterpret_cast<void *>(computed_value_32)));
    frame=scratch;
    return computed_value_34;
}

// CRO file offsets 0x32d4c-0x32d6c. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_032d4c_1_fields_aggregate(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_2 = (incoming_value_2 + 0x2u);
    const unsigned computed_value_3 = (incoming_value_0 + (computed_value_1 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 10) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_4 = (computed_value_1 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 10) = static_cast<unsigned short>(incoming_value_3);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_4};
    return result;
}

// CRO file offsets 0x330f8-0x33110. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_return_result_at_0330f8_0_fields_aggregate(float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2;
    const float computed_value_2 = incoming_float_3;
    const float computed_value_3 = incoming_float_4;
    const BattleLiveReturn0_4 result = {computed_value_3, computed_value_1, computed_value_0, computed_value_2};
    return result;
}

// CRO file offsets 0x33154-0x33188. Return the actual live typed values.
extern "C" BattleLiveReturn0_6 battle_return_result_at_033154_0_fields_aggregate(float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    const float computed_value_0 = 20.0f;
    const float computed_value_1 = -0.05000000074505806f;
    const float computed_value_2 = -30.0f;
    const float computed_value_3 = incoming_float_0;
    const float computed_value_4 = incoming_float_0 - incoming_float_1;
    const float computed_value_5 = computed_value_0 - computed_value_4;
    const float computed_value_6 = computed_value_5 * computed_value_1;
    const float computed_value_7 = incoming_float_2 * computed_value_2;
    const float computed_value_8 = incoming_float_3;
    const float computed_value_9 = computed_value_6 * incoming_float_4;
    const float computed_value_10 = (computed_value_7 >= incoming_float_5) ? (incoming_float_5) : (computed_value_7);
    const BattleLiveReturn0_6 result = {computed_value_10, computed_value_8, computed_value_9, computed_value_0, computed_value_1, computed_value_3};
    return result;
}

// CRO file offsets 0x33154-0x33188. Return the actual live typed values.
extern "C" BattleLiveReturn0_6 battle_return_result_at_033154_1_fields_aggregate(float incoming_float_0, float incoming_float_4, float incoming_float_1, float incoming_float_5, float incoming_float_3, float incoming_float_2)
{
    const float computed_value_0 = 20.0f;
    const float computed_value_1 = -0.05000000074505806f;
    const float computed_value_2 = -30.0f;
    const float computed_value_3 = incoming_float_0;
    const float computed_value_4 = incoming_float_0 - incoming_float_1;
    const float computed_value_5 = computed_value_0 - computed_value_4;
    const float computed_value_6 = computed_value_5 * computed_value_1;
    const float computed_value_7 = incoming_float_2 * computed_value_2;
    const float computed_value_8 = incoming_float_3;
    const float computed_value_9 = computed_value_6 * incoming_float_4;
    const float computed_value_10 = (computed_value_7 >= incoming_float_5) ? (incoming_float_5) : (computed_value_7);
    const BattleLiveReturn0_6 result = {computed_value_10, computed_value_8, computed_value_9, computed_value_0, computed_value_1, computed_value_3};
    return result;
}

// CRO file offsets 0x33200-0x3327c. Return the actual live typed values.
extern "C" BattleLiveReturn0_2 battle_return_result_at_033200_1_fields_aggregate(VfpWindowFrame20 &frame, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_3, float incoming_float_0, float incoming_float_5, float incoming_float_4, float incoming_float_1, float incoming_float_2)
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
    const float computed_value_12 = incoming_float_4 * computed_value_9;
    const float computed_value_13 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_8)));
    const float computed_value_14 = incoming_float_4 * computed_value_10;
    const float computed_value_15 = computed_value_12 + computed_value_1 * computed_value_10;
    const float computed_value_16 = computed_value_13 * incoming_float_1;
    const float computed_value_17 = computed_value_14 - computed_value_1 * computed_value_9;
    const float computed_value_18 = computed_value_16 * incoming_float_2;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), computed_value_18);
    frame=scratch;
    const BattleLiveReturn0_2 result = {computed_value_15, computed_value_17};
    return result;
}

// CRO file offsets 0x37fc4-0x37fe8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_037fc4_1_fields_registers(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_03803c);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = 0xb0eu;
    const unsigned computed_value_4 = (computed_value_2 + (computed_value_0 << 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    if (computed_value_5 != computed_value_3) window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_3);
    const BattleLiveReturn3_0 result = {computed_value_4, computed_value_2, computed_value_0};
    return result;
}

// CRO file offsets 0x3c2ec-0x3c30c. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_03c2ec_1_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_2 = (incoming_value_2 + 0x2u);
    const unsigned computed_value_3 = (incoming_value_0 + (computed_value_1 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 10) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_4 = (computed_value_1 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 10) = static_cast<unsigned short>(incoming_value_3);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_4};
    return result;
}

// CRO file offsets 0x3d2ac-0x3d2c4. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_03d2ac_1_fields_aggregate(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = ((computed_value_0 << 3) - computed_value_0);
    const unsigned computed_value_2 = (computed_value_1 + (computed_value_1 << 1));
    const unsigned computed_value_3 = (incoming_value_2 + (computed_value_2 << 2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 80));
    const unsigned computed_value_5 = (incoming_value_3 - computed_value_4);
    const BattleLiveReturn2_0 result = {computed_value_0, computed_value_5};
    return result;
}

// CRO file offsets 0x3d70c-0x3d750. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_return_result_at_03d70c_0_fields_aggregate(VfpWindowFrame160 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = -0.5f;
    const float computed_value_2 = window_field<float>(&scratch, 124);
    const float computed_value_3 = sqrtf(computed_value_0);
    const float computed_value_4 = computed_value_3 * incoming_float_2;
    const float computed_value_5 = computed_value_1 / computed_value_3;
    const float computed_value_6 = window_field<float>(&scratch, 112);
    const float computed_value_7 = computed_value_6 - computed_value_2;
    const float computed_value_8 = window_field<float>(&scratch, 96);
    const float computed_value_9 = computed_value_7 * computed_value_5;
    const float computed_value_10 = window_field<float>(&scratch, 120);
    const float computed_value_11 = computed_value_10 - computed_value_8;
    const float computed_value_12 = window_field<float>(&scratch, 104);
    const float computed_value_13 = computed_value_11 * computed_value_5;
    const float computed_value_14 = window_field<float>(&scratch, 92);
    const float computed_value_15 = computed_value_14 - computed_value_12;
    const float computed_value_16 = computed_value_15 * computed_value_5;
    frame=scratch;
    const BattleLiveReturn0_4 result = {computed_value_9, computed_value_13, computed_value_16, computed_value_4};
    return result;
}

// CRO file offsets 0x3d82c-0x3d874. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_return_result_at_03d82c_1_fields_aggregate(VfpWindowFrame160 &frame, float incoming_float_2, float incoming_float_1, float incoming_float_0, float incoming_float_3, float incoming_float_4)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = window_field<float>(&scratch, 120);
    const float computed_value_2 = computed_value_0 - incoming_float_2;
    const float computed_value_3 = computed_value_2 + incoming_float_3;
    const float computed_value_4 = sqrtf(computed_value_3);
    const float computed_value_5 = computed_value_4 * incoming_float_4;
    const float computed_value_6 = incoming_float_4 / computed_value_4;
    const float computed_value_7 = window_field<float>(&scratch, 96);
    const float computed_value_8 = computed_value_7 + computed_value_1;
    const float computed_value_9 = window_field<float>(&scratch, 112);
    const float computed_value_10 = computed_value_8 * computed_value_6;
    const float computed_value_11 = window_field<float>(&scratch, 124);
    const float computed_value_12 = computed_value_11 + computed_value_9;
    const float computed_value_13 = window_field<float>(&scratch, 92);
    const float computed_value_14 = computed_value_12 * computed_value_6;
    const float computed_value_15 = window_field<float>(&scratch, 104);
    const float computed_value_16 = computed_value_15 - computed_value_13;
    const float computed_value_17 = computed_value_16 * computed_value_6;
    frame=scratch;
    const BattleLiveReturn0_4 result = {computed_value_10, computed_value_14, computed_value_5, computed_value_17};
    return result;
}

// CRO file offsets 0x3d9d8-0x3dad8. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_return_result_at_03d9d8_0_fields_aggregate(VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(&scratch, 232);
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)), computed_value_0);
    const float computed_value_2 = window_field<float>(&scratch, 36);
    const float computed_value_3 = window_field<float>(&scratch, 20);
    const float computed_value_4 = incoming_float_2 * computed_value_2;
    const float computed_value_5 = incoming_float_2 * computed_value_3;
    const float computed_value_6 = computed_value_4 - computed_value_1 * computed_value_3;
    const float computed_value_7 = computed_value_5 + computed_value_1 * computed_value_2;
    window_field<float>(&scratch, 224) = computed_value_6;
    window_field<float>(&scratch, 232) = computed_value_7;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 132);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 136);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 140);
    const float computed_value_11 = window_field<float>(&scratch, 32);
    const float computed_value_12 = window_field<float>(&scratch, 24);
    const float computed_value_13 = window_field<float>(&scratch, 28);
    const unsigned computed_value_14 = (incoming_value_0 + 0x84u);
    const float computed_value_15 = computed_value_12 * computed_value_8;
    const float computed_value_16 = computed_value_13 * computed_value_9;
    const float computed_value_17 = computed_value_11 * computed_value_10;
    window_field<float>(&scratch, 24) = computed_value_15;
    window_field<float>(&scratch, 28) = computed_value_16;
    window_field<float>(&scratch, 32) = computed_value_17;
    const float computed_value_18 = window_field<float>(&scratch, 4);
    const float computed_value_19 = window_field<float>(&scratch, 8);
    const float computed_value_20 = window_field<float>(&scratch, 12);
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 0);
    const float computed_value_22 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 4);
    const float computed_value_23 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 8);
    const unsigned computed_value_24 = (incoming_value_0 + 0x74u);
    const float computed_value_25 = computed_value_18 * computed_value_21;
    const float computed_value_26 = computed_value_19 * computed_value_22;
    const float computed_value_27 = computed_value_20 * computed_value_23;
    window_field<float>(&scratch, 4) = computed_value_25;
    window_field<float>(&scratch, 8) = computed_value_26;
    window_field<float>(&scratch, 12) = computed_value_27;
    const float computed_value_28 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_29 = window_field<float>(reinterpret_cast<void *>(computed_value_24), 0);
    const float computed_value_30 = window_field<float>(reinterpret_cast<void *>(computed_value_24), 4);
    const float computed_value_31 = window_field<float>(reinterpret_cast<void *>(computed_value_24), 8);
    const unsigned computed_value_32 = (incoming_value_0 + 0x58u);
    const float computed_value_33 = window_field<float>(reinterpret_cast<void *>(computed_value_32), 0);
    const float computed_value_34 = window_field<float>(reinterpret_cast<void *>(computed_value_32), 4);
    const float computed_value_35 = computed_value_29 + computed_value_28;
    const unsigned computed_value_36 = (incoming_value_0 + 0x74u);
    const float computed_value_37 = computed_value_30 + computed_value_33;
    const float computed_value_38 = computed_value_31 + computed_value_34;
    const float computed_value_39 = computed_value_15 + computed_value_35;
    const float computed_value_40 = computed_value_16 + computed_value_37;
    const float computed_value_41 = computed_value_17 + computed_value_38;
    window_field<float>(&scratch, 24) = computed_value_39;
    window_field<float>(&scratch, 28) = computed_value_40;
    window_field<float>(&scratch, 32) = computed_value_41;
    const float computed_value_42 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_43 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 124);
    const float computed_value_44 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 92);
    const float computed_value_45 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 88);
    const float computed_value_46 = window_field<float>(reinterpret_cast<void *>(computed_value_36), 0);
    const float computed_value_47 = window_field<float>(reinterpret_cast<void *>(computed_value_36), 4);
    const float computed_value_48 = computed_value_43 + computed_value_44;
    const float computed_value_49 = computed_value_46 + computed_value_42;
    const float computed_value_50 = computed_value_47 + computed_value_45;
    const float computed_value_51 = computed_value_27 + computed_value_48;
    const float computed_value_52 = computed_value_25 + computed_value_49;
    const float computed_value_53 = computed_value_26 + computed_value_50;
    window_field<float>(&scratch, 4) = computed_value_52;
    frame=scratch;
    const BattleLiveReturn0_4 result = {computed_value_53, computed_value_51, computed_value_40, computed_value_39};
    return result;
}

// CRO file offsets 0x3dca8-0x3dda8. Return the actual live typed values.
extern "C" BattleLiveReturn0_3 battle_return_result_at_03dca8_0_fields_aggregate(VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    cro_target_Battle_view_072638(reinterpret_cast<Matrix3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+160)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+224)));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 160));
    const float computed_value_1 = incoming_float_0;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 164));
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 168));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 172));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 176));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 180));
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 184));
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 188));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 192));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 196));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 200));
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 204));
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned>(computed_value_18);
    window_field<float>(&scratch, 100) = incoming_float_0;
    window_field<float>(&scratch, 104) = incoming_float_0;
    window_field<float>(&scratch, 108) = incoming_float_1;
    const float computed_value_19 = window_field<float>(&scratch, 32);
    const float computed_value_20 = window_field<float>(&scratch, 12);
    const float computed_value_21 = window_field<float>(&scratch, 8);
    const float computed_value_22 = window_field<float>(&scratch, 4);
    const float computed_value_23 = computed_value_19 - computed_value_20;
    const float computed_value_24 = window_field<float>(&scratch, 24);
    const float computed_value_25 = window_field<float>(&scratch, 28);
    const float computed_value_26 = computed_value_24 - computed_value_22;
    const float computed_value_27 = computed_value_25 - computed_value_21;
    window_field<float>(&scratch, 96) = computed_value_23;
    window_field<float>(&scratch, 88) = computed_value_26;
    window_field<float>(&scratch, 92) = computed_value_27;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+320)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88)));
    const float computed_value_28 = window_field<float>(&scratch, 320);
    window_field<float>(&scratch, 88) = computed_value_28;
    const float computed_value_29 = window_field<float>(&scratch, 324);
    window_field<float>(&scratch, 92) = computed_value_29;
    frame=scratch;
    const BattleLiveReturn0_3 result = {computed_value_28, computed_value_29, computed_value_1};
    return result;
}

// CRO file offsets 0x3e570-0x3e670. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_return_result_at_03e570_1_fields_aggregate(VfpWindowFrame30 &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    cro_target_Battle_readcreaturepowerstats_072448(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<Half *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+28)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    cro_target_Battle_readcreaturepowerstats_072448(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<Half *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)));
    const unsigned computed_value_6 = computed_value_3;
    const unsigned computed_value_7 = 0xdbu;
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24);
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_7), reinterpret_cast<void *>(computed_value_6)));
    const unsigned computed_value_11 = 0x1u;
    const unsigned computed_value_12 = 0x0u;
    const unsigned computed_value_13 = 0x3u;
    const unsigned computed_value_14 = computed_value_10;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 14));
    const unsigned computed_value_16 = 0x17u;
    const unsigned computed_value_17 = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_13);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_17), reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_16), static_cast<int>(computed_value_15), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_18 = computed_value_3;
    const unsigned computed_value_19 = 0xe5u;
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24);
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_20), reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_19), reinterpret_cast<void *>(computed_value_18)));
    const unsigned computed_value_23 = computed_value_22;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 16));
    const unsigned computed_value_25 = 0x17u;
    const unsigned computed_value_26 = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_13);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_26), reinterpret_cast<void *>(computed_value_23), static_cast<unsigned>(computed_value_25), static_cast<int>(computed_value_24), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_27 = computed_value_3;
    const unsigned computed_value_28 = 0xecu;
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24);
    const unsigned computed_value_31 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_29), reinterpret_cast<void *>(computed_value_30), static_cast<unsigned>(computed_value_28), reinterpret_cast<void *>(computed_value_27)));
    const unsigned computed_value_32 = computed_value_31;
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 18));
    const unsigned computed_value_34 = 0x17u;
    const unsigned computed_value_35 = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_13);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_35), reinterpret_cast<void *>(computed_value_32), static_cast<unsigned>(computed_value_34), static_cast<int>(computed_value_33), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_36 = computed_value_3;
    const unsigned computed_value_37 = 0xf3u;
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24);
    const unsigned computed_value_40 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_38), reinterpret_cast<void *>(computed_value_39), static_cast<unsigned>(computed_value_37), reinterpret_cast<void *>(computed_value_36)));
    const unsigned computed_value_41 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 20));
    const unsigned computed_value_42 = computed_value_40;
    const unsigned computed_value_43 = 0x17u;
    const unsigned computed_value_44 = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_13);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_44), reinterpret_cast<void *>(computed_value_42), static_cast<unsigned>(computed_value_43), static_cast<int>(computed_value_41), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_45 = computed_value_3;
    const unsigned computed_value_46 = 0xfau;
    const unsigned computed_value_47 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20);
    const unsigned computed_value_48 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_47, computed_value_48, computed_value_46, computed_value_45, computed_value_3, computed_value_11, computed_value_12, computed_value_13};
    return result;
}

// CRO file offsets 0x3e6cc-0x3e6ec. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_03e6cc_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1364));
    const unsigned computed_value_2 = (computed_value_0 + 0x154u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 40) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 44) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    return computed_value_4;
}

// CRO file offsets 0x3f110-0x3f158. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_03f110_1_fields_aggregate(VfpWindowFrame30 &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = 0x78u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = computed_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    const unsigned computed_value_1 = (incoming_value_2 + 0x308u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 316));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_2), computed_value_3);
    const unsigned computed_value_7 = (incoming_value_2 + 0x308u);
    const unsigned computed_value_8 = computed_value_6;
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    const unsigned computed_value_11 = (incoming_value_2 + 0x340u);
    const unsigned computed_value_12 = (computed_value_9 + (computed_value_10 << 2));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 128));
    cro_target_Battle_initializeactorrequest_000b70(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<ActorLoadRequest *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_13));
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_address_Battle_03f32c);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 696));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_15, computed_value_14};
    return result;
}

// CRO file offsets 0x3f740-0x3f79c. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_03f740_0_fields_scalar(VfpWindowFrame54 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7)
{
    VfpWindowFrame54 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_4 = incoming_float_2 + incoming_float_3;
    const float computed_value_5 = incoming_float_4 + incoming_float_5;
    const float computed_value_6 = incoming_float_6 + incoming_float_7;
    const float computed_value_7 = window_field<float>(&scratch, 44);
    const float computed_value_8 = computed_value_1 + incoming_float_1;
    const float computed_value_9 = computed_value_2 + incoming_float_3;
    const float computed_value_10 = computed_value_3 + incoming_float_5;
    const float computed_value_11 = computed_value_7 + incoming_float_7;
    window_field<float>(&scratch, 16) = computed_value_0;
    window_field<float>(&scratch, 20) = computed_value_4;
    window_field<float>(&scratch, 24) = computed_value_5;
    window_field<float>(&scratch, 28) = computed_value_6;
    window_field<float>(&scratch, 32) = computed_value_8;
    window_field<float>(&scratch, 36) = computed_value_9;
    window_field<float>(&scratch, 40) = computed_value_10;
    window_field<float>(&scratch, 44) = computed_value_11;
    const unsigned computed_value_12 = incoming_value_1;
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_checkcamerabounds_071ab4(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<const SceneBounds *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16))));
    const unsigned computed_value_14 = (computed_value_13 == 0x0u) ? (0x1u) : (incoming_value_2);
    frame=scratch;
    return computed_value_14;
}

// CRO file offsets 0x40fbc-0x40fcc. Return the actual live typed values.
extern "C" BattleLiveReturn4_0 battle_return_result_at_040fbc_0_fields_aggregate()
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_041040);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_041044);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = computed_value_2;
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_3, computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x41864-0x41880. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_041864_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 104) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 60));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 108) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 56));
    const unsigned computed_value_3 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 112) = static_cast<unsigned>(computed_value_2);
    return computed_value_3;
}

// CRO file offsets 0x42cfc-0x42dbc. Return the actual live typed values.
extern "C" BattleLiveReturn4_0 battle_return_result_at_042cfc_1_volatile_aggregate(VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 92));
    const unsigned computed_value_4 = computed_value_0;
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1), computed_value_4);
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 200));
    const unsigned computed_value_10 = computed_value_0;
    const unsigned computed_value_11 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_7), computed_value_10);
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = 0xa1u;
    const unsigned computed_value_14 = computed_value_6;
    const unsigned computed_value_15 = incoming_value_2;
    const unsigned computed_value_16 = incoming_value_1;
    cro_target_Battle_carouselplayername_070b74(reinterpret_cast<MenuLabelView *>(computed_value_16), static_cast<unsigned>(computed_value_15), reinterpret_cast<const void *>(computed_value_14), static_cast<unsigned>(computed_value_13));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_19 = 0xa6u;
    const unsigned computed_value_20 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_18)));
    const unsigned computed_value_21 = computed_value_20;
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_23 = 0x1eu;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 0));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 672));
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 352));
    const unsigned computed_value_27 = computed_value_25;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_26)(reinterpret_cast<void *>(computed_value_22), computed_value_27, computed_value_23);
    const unsigned computed_value_29 = (incoming_value_1 + (incoming_value_2 << 2));
    const unsigned computed_value_30 = computed_value_21;
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 24));
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    const unsigned computed_value_33 = computed_value_19;
    const unsigned computed_value_34 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_32), reinterpret_cast<void *>(computed_value_31), static_cast<unsigned>(computed_value_33), reinterpret_cast<void *>(computed_value_30)));
    const unsigned computed_value_35 = 0xau;
    const unsigned computed_value_36 = computed_value_25;
    cro_target_Battle_settextbox_0004f0(reinterpret_cast<void *>(computed_value_34), reinterpret_cast<const void *>(computed_value_36), static_cast<unsigned>(computed_value_35));
    const unsigned computed_value_37 = 0x1u;
    const unsigned computed_value_38 = 0x4u;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_38);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_37);
    const unsigned computed_value_39 = 0xa8u;
    const unsigned computed_value_40 = 0x1fu;
    const unsigned computed_value_41 = incoming_value_2;
    const unsigned computed_value_42 = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_12);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_42, computed_value_41, computed_value_40, computed_value_39};
    return result;
}

// CRO file offsets 0x43e1c-0x43e38. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_043e1c_0_fields_registers(VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_3 = (incoming_value_0 + 0x42u);
    window_field<float>(&scratch, 0) = computed_value_2;
    window_field<float>(&scratch, 4) = computed_value_0;
    window_field<float>(&scratch, 8) = computed_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_5 = incoming_value_1;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_5, computed_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0x45f08-0x45f3c. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_return_result_at_045f08_1_volatile_aggregate(VfpWindowFramec &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 2));
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 36));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 6));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_8 = computed_value_0;
    cro_target_Battle_validatescenemember_0894e8(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_8));
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_3, computed_value_4, computed_value_2, computed_value_0, computed_value_5};
    return result;
}

// CRO file offsets 0x46fb8-0x47004. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_return_result_at_046fb8_0_fields_registers(VfpWindowFrame30 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 240));
    const unsigned computed_value_4 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_4), computed_value_2, computed_value_1);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_actorsize_000e60(reinterpret_cast<void *>(computed_value_6)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 260) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = ~0x0u;
    const unsigned computed_value_10 = 0x77u;
    window_field<unsigned>(&scratch, 0) = computed_value_10;
    window_field<unsigned>(&scratch, 4) = computed_value_8;
    window_field<unsigned>(&scratch, 8) = computed_value_9;
    const unsigned computed_value_11 = incoming_value_1;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 200));
    const unsigned computed_value_13 = incoming_value_2;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 256));
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_12, computed_value_13, computed_value_11, computed_value_15};
    return result;
}

// CRO file offsets 0x47d28-0x47d38. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_047d28_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 212));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0x0u) : (computed_value_1);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_0};
    return result;
}

// CRO file offsets 0x487fc-0x48850. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_0487fc_1_fields_aggregate(VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0489d8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_3 = (computed_value_1 + 0xcu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 48) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    window_field<unsigned>(&scratch, 0) = computed_value_9;
    window_field<unsigned>(&scratch, 4) = computed_value_10;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_12 = 0x0u;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_12, computed_value_11, computed_value_1};
    return result;
}

// CRO file offsets 0x487fc-0x48850. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_0487fc_1_volatile_registers(VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0489d8);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_3 = (computed_value_1 + 0xcu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 48) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    window_field<volatile unsigned>(&scratch, 0) = computed_value_9;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_10;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_12 = 0x0u;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_12, computed_value_11, computed_value_1};
    return result;
}

// CRO file offsets 0x48af4-0x48b10. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_048af4_0_fields_aggregate(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_3 = 0x10u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_three_000350(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = (computed_value_4 == 0u) ? (0x0u) : (incoming_value_0);
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0x48b74-0x48b90. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_048b74_0_fields_aggregate(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_3 = 0x10u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_three_000350(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = (computed_value_4 == 0u) ? (0x0u) : (incoming_value_0);
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0x48c08-0x48c24. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_048c08_0_fields_aggregate(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_3 = 0x10u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_three_000350(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = (computed_value_4 == 0u) ? (0x0u) : (incoming_value_0);
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0x48cd4-0x48cf0. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_048cd4_0_fields_aggregate(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_3 = 0x10u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_three_000350(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = (computed_value_4 == 0u) ? (0x0u) : (incoming_value_0);
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0x48eb0-0x48ecc. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_048eb0_0_fields_aggregate(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_3 = 0x10u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_three_000350(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = (computed_value_4 == 0u) ? (0x0u) : (incoming_value_0);
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0x4b520-0x4b53c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_04b520_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 144) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 1080));
    if (computed_value_3 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 144) = static_cast<unsigned char>(incoming_value_1);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x4b55c-0x4b568. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_04b55c_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_panel_06d29c(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_04b6a0);
    const BattleLiveReturn2_0 result = {computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x4b588-0x4b598. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_04b588_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_panel_06d29c(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_04b6a4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 147) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 146) = static_cast<unsigned char>(incoming_value_2);
    const BattleLiveReturn2_0 result = {computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x4b64c-0x4b668. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_04b64c_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 144) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 1080));
    if (computed_value_3 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 144) = static_cast<unsigned char>(incoming_value_1);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x4c310-0x4c348. Return the actual live typed values.
extern "C" BattleLiveReturn4_0 battle_return_result_at_04c310_0_fields_aggregate(VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = (computed_value_3 - computed_value_2);
    const unsigned computed_value_6 = computed_value_0;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), static_cast<int>(computed_value_4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_8 = (computed_value_5 == 0x0u) ? (0x28u) : (computed_value_5);
    const unsigned computed_value_9 = 0x1u;
    const unsigned computed_value_10 = (computed_value_7 != 0x1u) ? (0x0u) : (incoming_value_3);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_10, computed_value_1, computed_value_9, computed_value_8};
    return result;
}

// CRO file offsets 0x4cc28-0x4cca4. Return the actual live typed values.
extern "C" BattleLiveReturn0_5 battle_return_result_at_04cc28_1_volatile_aggregate(VfpWindowFrame20 &frame, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_1, float incoming_float_0, float incoming_float_2)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 4);
    const float computed_value_1 = window_field<float>(&scratch, 12);
    const unsigned computed_value_2 = (incoming_value_0 + (incoming_value_1 << 2));
    const float computed_value_3 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_0)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 272));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const float computed_value_6 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_7 = window_field<float>(&scratch, 8);
    const float computed_value_8 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_7)));
    const float computed_value_9 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_1)));
    const float computed_value_10 = computed_value_3 * incoming_float_1;
    const float computed_value_11 = computed_value_8 * incoming_float_1;
    const float computed_value_12 = computed_value_9 * incoming_float_1;
    cro_target_Battle_selectsound_07372c(reinterpret_cast<void *>(computed_value_4), static_cast<int>(computed_value_5));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 272));
    const unsigned computed_value_14 = 0x0u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_13), 156) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_16 = incoming_value_0;
    const float computed_value_17 = cro_target_Battle_panoffset_039718(reinterpret_cast<void *>(computed_value_16), static_cast<int>(computed_value_15));
    const float computed_value_18 = computed_value_17;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_20 = 0x0u;
    const unsigned computed_value_21 = incoming_value_0;
    const unsigned computed_value_22 = static_cast<unsigned>(cro_target_Battle_soundid_06d118(reinterpret_cast<void *>(computed_value_21), static_cast<int>(computed_value_19), static_cast<int>(computed_value_20)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 292));
    const unsigned computed_value_25 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *)>(computed_value_24)(reinterpret_cast<void *>(computed_value_25));
    frame=scratch;
    const BattleLiveReturn0_5 result = {computed_value_6, computed_value_18, computed_value_10, computed_value_11, computed_value_12};
    return result;
}

// CRO file offsets 0x505d8-0x5065c. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_0505d8_0_fields_aggregate(VfpWindowFramef4 &frame, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFramef4 scratch=frame;
    window_field<float>(&scratch, 176) = incoming_float_0;
    window_field<float>(&scratch, 180) = incoming_float_0;
    window_field<float>(&scratch, 184) = incoming_float_0;
    window_field<float>(&scratch, 188) = incoming_float_0;
    window_field<float>(&scratch, 192) = incoming_float_0;
    window_field<float>(&scratch, 196) = incoming_float_0;
    window_field<float>(&scratch, 200) = incoming_float_0;
    window_field<float>(&scratch, 204) = incoming_float_1;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 352));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 136));
    const unsigned computed_value_4 = computed_value_0;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_4), computed_value_1);
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = computed_value_0;
    cro_target_Battle_settransform_0010e8(reinterpret_cast<void *>(computed_value_8), static_cast<int>(computed_value_7), static_cast<int>(computed_value_6), reinterpret_cast<const Transform *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+176)));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 324));
    const unsigned computed_value_11 = incoming_value_0;
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *)>(computed_value_10)(reinterpret_cast<void *>(computed_value_11));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = 0x7u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+192));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+176));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_13);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 232));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_14, computed_value_15, computed_value_0};
    return result;
}

// CRO file offsets 0x53244-0x53250. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_053244_0_fields_registers()
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0532b4);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_0};
    return result;
}

// CRO file offsets 0x5413c-0x54154. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_return_result_at_05413c_0_fields_aggregate(VfpWindowFrame204 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame204 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 348));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 412));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16));
    const unsigned computed_value_4 = (static_cast<int>(computed_value_3) > static_cast<int>(0x0u)) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4))) : (incoming_value_1);
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_2, computed_value_0, computed_value_4, computed_value_3, computed_value_1};
    return result;
}

// CRO file offsets 0x54988-0x549d0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_return_result_at_054988_0_fields_registers(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_0), static_cast<int>(computed_value_1)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    const unsigned computed_value_6 = incoming_value_1;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_side_06ae28(reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_5)));
    const unsigned computed_value_8 = (incoming_value_1 + (computed_value_4 << 2));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 240));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_12);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_7, computed_value_9, computed_value_10, computed_value_4};
    return result;
}

// CRO file offsets 0x57b2c-0x57b78. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_return_result_at_057b2c_0_fields_aggregate(VfpWindowFrame1c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame1c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 220));
    const unsigned computed_value_1 = 0x40u;
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_0), static_cast<int>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 236));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_2 + 0x5cu);
    const unsigned computed_value_6 = 0xaau;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_resource_0011c0(reinterpret_cast<void *>(computed_value_3), static_cast<int>(computed_value_6), static_cast<int>(computed_value_5), static_cast<int>(computed_value_4)));
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_render_000958(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_8)));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 104));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 224));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_11, computed_value_10, computed_value_15, computed_value_12, computed_value_14};
    return result;
}

// CRO file offsets 0x58bec-0x58c48. Return the actual live typed values.
extern "C" BattleLiveReturn4_0 battle_return_result_at_058bec_0_fields_aggregate(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const float computed_value_2 = 0.0f;
    const unsigned computed_value_3 = incoming_value_2;
    window_field<float>(&scratch, 16) = computed_value_2;
    window_field<float>(&scratch, 20) = computed_value_2;
    window_field<float>(&scratch, 24) = computed_value_2;
    const unsigned computed_value_4 = 0x1u;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(incoming_value_2), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), static_cast<int>(computed_value_4));
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = computed_value_3;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), static_cast<int>(computed_value_5));
    const unsigned computed_value_7 = 0x1u;
    const unsigned computed_value_8 = computed_value_3;
    cro_target_Battle_read_000ee8(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<int>(computed_value_7));
    const unsigned computed_value_9 = (computed_value_0 + (computed_value_1 << 2));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 272));
    const unsigned computed_value_12 = 0x0u;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_10, computed_value_0, computed_value_11, computed_value_12};
    return result;
}

// CRO file offsets 0x5a0dc-0x5a180. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_return_result_at_05a0dc_1_volatile_aggregate(VfpWindowFrame34 &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const float computed_value_2 = 0.0f;
    const unsigned computed_value_3 = incoming_value_2;
    window_field<volatile float>(&scratch, 16) = computed_value_2;
    window_field<volatile float>(&scratch, 20) = computed_value_2;
    window_field<volatile float>(&scratch, 24) = computed_value_2;
    const unsigned computed_value_4 = 0x1u;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(incoming_value_2), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+28)), static_cast<int>(computed_value_4));
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = computed_value_3;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32)), static_cast<int>(computed_value_5));
    const unsigned computed_value_7 = 0x1u;
    const unsigned computed_value_8 = computed_value_3;
    cro_target_Battle_read_000ee8(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<int>(computed_value_7));
    const unsigned computed_value_9 = (computed_value_0 + (computed_value_1 << 2));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 272));
    const unsigned computed_value_12 = 0x0u;
    const unsigned computed_value_13 = computed_value_0;
    const unsigned computed_value_14 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_13), static_cast<int>(computed_value_10), static_cast<int>(computed_value_12)));
    const unsigned computed_value_15 = (computed_value_0 + (computed_value_14 << 2));
    const unsigned computed_value_16 = 0x0u;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 240));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_19 = computed_value_17;
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_16);
    cro_target_Battle_attach_069f40(reinterpret_cast<void *>(computed_value_19), static_cast<int>(computed_value_18), reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_16);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 12));
    const unsigned computed_value_23 = computed_value_17;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 176));
    const unsigned computed_value_25 = computed_value_11;
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_25, computed_value_23, computed_value_22, computed_value_21, computed_value_0, computed_value_11, computed_value_17, computed_value_24};
    return result;
}

// CRO file offsets 0x5ae7c-0x5ae9c. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_05ae7c_1_fields_aggregate(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_2 = (incoming_value_2 + 0x2u);
    const unsigned computed_value_3 = (incoming_value_0 + (computed_value_1 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 36) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_4 = (computed_value_1 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 36) = static_cast<unsigned short>(incoming_value_3);
    const BattleLiveReturn3_0 result = {computed_value_2, computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x5b83c-0x5b864. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_return_result_at_05b83c_0_fields_aggregate(VfpWindowFrame84 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(&scratch, 72));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(&scratch, 68));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<signed char>(&scratch, 112));
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 172));
    const unsigned computed_value_7 = computed_value_2;
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_7, computed_value_5, computed_value_3, computed_value_2, computed_value_6};
    return result;
}

// CRO file offsets 0x5cee8-0x5cf20. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_05cee8_1_fields_scalar(VfpWindowFrame20 &frame, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0, float incoming_float_2, float incoming_float_1)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_2 = (computed_value_0 + 0x94u);
    const unsigned computed_value_3 = (computed_value_0 + 0x100u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 100) = static_cast<unsigned>(incoming_value_3);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 104) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 132) = static_cast<unsigned char>(incoming_value_4);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 136) = incoming_float_2;
    frame=scratch;
    return computed_value_1;
}

// CRO file offsets 0x60284-0x602dc. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_060284_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, float incoming_float_0)
{
    const unsigned computed_value_0 = (0x9u - incoming_value_0);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_1 | (computed_value_0 << 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(computed_value_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_float_0;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 26) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 56) = static_cast<unsigned short>(incoming_value_5);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 58) = static_cast<unsigned char>(incoming_value_6);
    const unsigned computed_value_4 = (computed_value_3 & ~0xdf000000u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 12));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const unsigned computed_value_7 = (computed_value_6 | 0x20000000u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned>(computed_value_7);
    const BattleLiveReturn3_0 result = {computed_value_7, computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x604f0-0x605f0. Return the actual live typed values.
extern "C" BattleLiveReturn4_0 battle_return_result_at_0604f0_1_volatile_aggregate(VfpWindowFrame14 &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_startfastmode_001290(reinterpret_cast<void *>(computed_value_1)));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 28));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 25) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_species_0002a0(reinterpret_cast<void *>(computed_value_4)));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_readhp_001298(reinterpret_cast<void *>(computed_value_7)));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_10 = 0x0u;
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_10)));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 14) = static_cast<unsigned short>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_initialitem_000400(reinterpret_cast<void *>(computed_value_12)));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 18) = static_cast<unsigned short>(computed_value_13);
    const unsigned computed_value_14 = 0x0u;
    if (computed_value_13 > 0x398u) window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 18) = static_cast<unsigned short>(computed_value_14);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned short>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_16 = 0x1b4u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_14);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_16), incoming_value_1) = static_cast<unsigned short>(computed_value_14);
    const unsigned computed_value_17 = 0x1fu;
    const unsigned computed_value_18 = (computed_value_15 & ~0xe0u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 438) = static_cast<unsigned char>(computed_value_17);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned short>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_20 = static_cast<unsigned>(cro_target_Battle_initialform_000510(reinterpret_cast<void *>(computed_value_19)));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_22 = (computed_value_20 & 0x1fu);
    const unsigned computed_value_23 = (computed_value_21 & ~0x1fu);
    const unsigned computed_value_24 = (computed_value_22 | computed_value_23);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned short>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_26 = static_cast<unsigned>(cro_target_Battle_rosterdetailvalue_0012a8(reinterpret_cast<void *>(computed_value_25)));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 22) = static_cast<unsigned short>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_28 = static_cast<unsigned>(cro_target_Battle_statdetaillevel_000428(reinterpret_cast<void *>(computed_value_27)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned char>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_31 = 0x1u;
    const unsigned computed_value_32 = (computed_value_29 & 0x1fu);
    const unsigned computed_value_33 = static_cast<unsigned>(cro_target_Battle_variant_07bee8(static_cast<unsigned>(computed_value_30), static_cast<unsigned>(computed_value_32), static_cast<unsigned>(computed_value_31)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 26) = static_cast<unsigned char>(computed_value_33);
    const unsigned computed_value_34 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_36 = 0x3u;
    const unsigned computed_value_37 = (computed_value_34 & 0x1fu);
    const unsigned computed_value_38 = static_cast<unsigned>(cro_target_Battle_variant_07bee8(static_cast<unsigned>(computed_value_35), static_cast<unsigned>(computed_value_37), static_cast<unsigned>(computed_value_36)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 27) = static_cast<unsigned char>(computed_value_38);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 464) = static_cast<unsigned char>(computed_value_14);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 467) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_39 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_40 = (computed_value_0 + 0x4u);
    const unsigned computed_value_41 = (computed_value_39 & ~0x100u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned short>(computed_value_41);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_40, computed_value_0, computed_value_14, computed_value_17};
    return result;
}

// CRO file offsets 0x623e8-0x623f4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_0623e8_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x238u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 74));
    const BattleLiveReturn2_0 result = {computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x651fc-0x65224. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_0651fc_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1400u);
    const unsigned computed_value_1 = (computed_value_0 + 0x374u);
    const unsigned computed_value_2 = 0x1u;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 114) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = (incoming_value_1 == 0x4u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0))) : (incoming_value_3);
    const unsigned computed_value_4 = (incoming_value_0 + 0x1400u);
    const unsigned computed_value_5 = (computed_value_4 + 0x37cu);
    if (incoming_value_1 == 0x4u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned char>(computed_value_3);
    const BattleLiveReturn3_0 result = {computed_value_3, computed_value_5, computed_value_1};
    return result;
}

// CRO file offsets 0x65754-0x6578c. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_065754_0_fields_aggregate(VfpWindowFrame8 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 364));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_0)));
    const float computed_value_2 = window_float_from_bits(incoming_value_1);
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = 0x0u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = 0x5u;
    const unsigned computed_value_6 = computed_value_4;
    const float computed_value_7 = static_cast<float>(window_float_bits(computed_value_2));
    cro_target_Battle_listphase_001470(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4), computed_value_7, static_cast<bool>(computed_value_3));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 372));
    const unsigned computed_value_9 = 0x4u;
    const unsigned computed_value_10 = 0x0u;
    const unsigned computed_value_11 = (computed_value_8 << 0x2u);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_10, computed_value_9, computed_value_11};
    return result;
}

// CRO file offsets 0x659b8-0x65ab8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_0659b8_0_fields_registers(VfpWindowFrame15c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0660f8);
    const unsigned computed_value_1 = 0x144u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 328));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 340));
    const unsigned computed_value_4 = 0xaau;
    const unsigned computed_value_5 = incoming_value_0;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_address_Battle_0660fc);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 340));
    const unsigned computed_value_9 = 0xc0u;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_12 = incoming_value_1;
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 328));
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_8)));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_14);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 328));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 340));
    const unsigned computed_value_17 = 0xc0u;
    const unsigned computed_value_18 = incoming_value_2;
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(computed_value_18), static_cast<unsigned>(computed_value_17), reinterpret_cast<void *>(computed_value_16)));
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = 0x3u;
    const unsigned computed_value_21 = (incoming_value_3 + 0x1e0u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 480) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 0);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 4);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 8);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 12);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 16);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 20);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 24);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 28);
    window_field<unsigned>(&scratch, 112) = computed_value_22;
    window_field<unsigned>(&scratch, 116) = computed_value_23;
    window_field<unsigned>(&scratch, 120) = computed_value_24;
    window_field<unsigned>(&scratch, 124) = computed_value_25;
    window_field<unsigned>(&scratch, 128) = computed_value_26;
    window_field<unsigned>(&scratch, 132) = computed_value_27;
    window_field<unsigned>(&scratch, 136) = computed_value_28;
    window_field<unsigned>(&scratch, 140) = computed_value_29;
    const unsigned computed_value_30 = (incoming_value_3 + 0x204u);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 512));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_31);
    const unsigned computed_value_32 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 516) = static_cast<unsigned>(computed_value_32);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 0);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 4);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 8);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 12);
    const unsigned computed_value_37 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 16);
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 20);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 24);
    const unsigned computed_value_40 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 28);
    const unsigned computed_value_41 = (incoming_value_3 + 0x130u);
    window_field<unsigned>(&scratch, 148) = computed_value_33;
    window_field<unsigned>(&scratch, 152) = computed_value_34;
    window_field<unsigned>(&scratch, 156) = computed_value_35;
    window_field<unsigned>(&scratch, 160) = computed_value_36;
    window_field<unsigned>(&scratch, 164) = computed_value_37;
    window_field<unsigned>(&scratch, 168) = computed_value_38;
    window_field<unsigned>(&scratch, 172) = computed_value_39;
    window_field<unsigned>(&scratch, 176) = computed_value_40;
    const unsigned computed_value_42 = 0x5u;
    const unsigned computed_value_43 = (incoming_value_3 + 0xe8u);
    const unsigned computed_value_44 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_44);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 228) = static_cast<unsigned>(computed_value_42);
    const unsigned computed_value_45 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 0);
    const unsigned computed_value_46 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 4);
    const unsigned computed_value_47 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 8);
    const unsigned computed_value_48 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 12);
    const unsigned computed_value_49 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 16);
    const unsigned computed_value_50 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 20);
    const unsigned computed_value_51 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 24);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_42);
    const unsigned computed_value_52 = 0x7u;
    window_field<unsigned>(&scratch, 188) = computed_value_45;
    window_field<unsigned>(&scratch, 192) = computed_value_46;
    window_field<unsigned>(&scratch, 196) = computed_value_47;
    window_field<unsigned>(&scratch, 200) = computed_value_48;
    window_field<unsigned>(&scratch, 204) = computed_value_49;
    window_field<unsigned>(&scratch, 208) = computed_value_50;
    window_field<unsigned>(&scratch, 212) = computed_value_51;
    const unsigned computed_value_53 = 0x9u;
    const unsigned computed_value_54 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 260));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_54);
    const unsigned computed_value_55 = 0x6u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 300) = static_cast<unsigned>(computed_value_55);
    const unsigned computed_value_56 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_41), 0);
    const unsigned computed_value_57 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_41), 4);
    const unsigned computed_value_58 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_41), 8);
    const unsigned computed_value_59 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_41), 12);
    const unsigned computed_value_60 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_41), 16);
    const unsigned computed_value_61 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_41), 20);
    const unsigned computed_value_62 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_41), 24);
    window_field<unsigned>(&scratch, 220) = computed_value_55;
    window_field<unsigned>(&scratch, 224) = computed_value_56;
    window_field<unsigned>(&scratch, 228) = computed_value_57;
    window_field<unsigned>(&scratch, 232) = computed_value_58;
    window_field<unsigned>(&scratch, 236) = computed_value_59;
    window_field<unsigned>(&scratch, 240) = computed_value_60;
    window_field<unsigned>(&scratch, 244) = computed_value_61;
    window_field<unsigned>(&scratch, 248) = computed_value_62;
    const unsigned computed_value_63 = (incoming_value_3 + 0x178u);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_52, computed_value_63, computed_value_53};
    return result;
}

// CRO file offsets 0x66320-0x66378. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_066320_0_fields_scalar(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    window_field<float>(&scratch, 8) = computed_value_0;
    window_field<float>(&scratch, 16) = computed_value_1;
    window_field<float>(&scratch, 24) = computed_value_2;
    window_field<float>(&scratch, 32) = computed_value_3;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36);
    window_field<unsigned>(&scratch, 40) = computed_value_4;
    window_field<unsigned>(&scratch, 44) = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = 0x0u;
    frame=scratch;
    return computed_value_11;
}

// CRO file offsets 0x66320-0x66378. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_066320_1_volatile_scalar(VfpWindowFrame34 &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    window_field<volatile float>(&scratch, 8) = computed_value_0;
    window_field<volatile float>(&scratch, 16) = computed_value_1;
    window_field<volatile float>(&scratch, 24) = computed_value_2;
    window_field<volatile float>(&scratch, 32) = computed_value_3;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36);
    window_field<volatile unsigned>(&scratch, 40) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = 0x0u;
    frame=scratch;
    return computed_value_11;
}

// CRO file offsets 0x6736c-0x67424. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_06736c_1_fields_registers(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 244) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 248) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 252) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 256) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 260) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 264) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 268) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 272) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 276) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 280) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 284) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 288) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 296) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = ~0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = 0x130u;
    const unsigned computed_value_6 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 300) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 292) = static_cast<unsigned char>(computed_value_6);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), computed_value_0) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 306) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 307) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 76) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 80) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = (computed_value_4 >> 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 32) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 40) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 44) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 48) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 52) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 56) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 60) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 64) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 68) = static_cast<unsigned>(computed_value_7);
    const BattleLiveReturn3_0 result = {computed_value_0, computed_value_3, computed_value_2};
    return result;
}

// CRO file offsets 0x6782c-0x67888. Return the actual live typed values.
extern "C" BattleLiveReturn2_6 battle_return_result_at_06782c_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = computed_value_2;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7)));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = (incoming_value_2 + (incoming_value_2 << 3));
    const unsigned computed_value_12 = (incoming_value_1 + (incoming_value_2 << 2));
    const unsigned computed_value_13 = (incoming_value_1 + (computed_value_11 << 2));
    const unsigned computed_value_14 = (computed_value_13 + 0xa0u);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 1096));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 32));
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 0);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 4);
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 8);
    const float computed_value_20 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 12);
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 16);
    const float computed_value_22 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 20);
    const unsigned computed_value_23 = computed_value_6;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_16), reinterpret_cast<void *>(computed_value_10)));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 1096));
    const unsigned computed_value_26 = computed_value_24;
    const BattleLiveReturn2_6 result = {computed_value_26, computed_value_25, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21, computed_value_22};
    return result;
}

// CRO file offsets 0x6bad0-0x6baf4. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_return_result_at_06bad0_1_fields_aggregate(VfpWindowFrame38 &frame, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 40);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 44);
    const unsigned computed_value_6 = (computed_value_4 != 0x0u) ? (incoming_value_0) : (incoming_value_3);
    const unsigned computed_value_7 = (computed_value_4 != 0x0u) ? (0x0u) : (incoming_value_4);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_0, computed_value_4, computed_value_6, computed_value_1, computed_value_3, computed_value_7, computed_value_2, computed_value_5};
    return result;
}

// CRO file offsets 0x6ef60-0x6efdc. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_06ef60_1_volatile_aggregate(VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1032));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1036));
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = incoming_value_1;
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_statdetaillevel_000428(reinterpret_cast<void *>(computed_value_6)));
    const unsigned computed_value_8 = 0x3u;
    const unsigned computed_value_9 = 0x0u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_8);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 8) = computed_value_9;
    window_field<volatile unsigned>(&scratch, 12) = incoming_value_3;
    const unsigned computed_value_10 = computed_value_7;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_12 = 0xdu;
    const unsigned computed_value_13 = incoming_value_1;
    cro_target_Battle_statpageformat_001520(reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    const unsigned computed_value_14 = incoming_value_5;
    const unsigned computed_value_15 = static_cast<unsigned>(cro_target_Battle_one_07ff34(static_cast<uint32_t>(computed_value_14)));
    const unsigned computed_value_16 = computed_value_15;
    const unsigned computed_value_17 = 0x1u;
    const unsigned computed_value_18 = incoming_value_5;
    cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_18));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_17, computed_value_16};
    return result;
}

// CRO file offsets 0x7065c-0x70690. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_07065c_1_fields_aggregate(VfpWindowFrame30 &frame, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 7));
    const unsigned computed_value_5 = 0x0u;
    window_field<unsigned>(&scratch, 32) = computed_value_4;
    window_field<unsigned>(&scratch, 36) = computed_value_5;
    window_field<unsigned>(&scratch, 40) = computed_value_2;
    window_field<unsigned>(&scratch, 44) = computed_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = computed_value_6;
    window_field<unsigned>(&scratch, 24) = incoming_value_3;
    window_field<unsigned>(&scratch, 28) = incoming_value_4;
    const unsigned computed_value_7 = (incoming_value_1 + (incoming_value_3 << 2));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_7};
    return result;
}

// CRO file offsets 0x714f4-0x715f4. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_0714f4_0_fields_scalar(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 140));
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 124));
    const unsigned computed_value_9 = reinterpret_cast<unsigned (*)(void *)>(computed_value_8)(reinterpret_cast<void *>(computed_value_6));
    const unsigned computed_value_10 = computed_value_5;
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_carouselduration_087f80(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_10)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 76) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 204));
    const unsigned computed_value_15 = reinterpret_cast<unsigned (*)(void *)>(computed_value_14)(reinterpret_cast<void *>(computed_value_12));
    const unsigned computed_value_16 = 0x0u;
    const unsigned computed_value_17 = (computed_value_15 == 0x0u) ? (0x1u) : (computed_value_15);
    if (computed_value_15 != 0x0u) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 88) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_18 = 0x2u;
    if (computed_value_15 == 0x0u) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 88) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 84) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 0));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 124));
    const unsigned computed_value_22 = reinterpret_cast<unsigned (*)(void *)>(computed_value_21)(reinterpret_cast<void *>(computed_value_19));
    const unsigned computed_value_23 = (((computed_value_22 == 0x1u) || (computed_value_22 == 0x2u))) ? (0x4u) : (computed_value_22);
    if (((computed_value_22 == 0x1u) || (computed_value_22 == 0x2u))) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned>(computed_value_23);
    if (((computed_value_22 != 0x1u) && (computed_value_22 != 0x2u))) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 88));
    const unsigned computed_value_25 = computed_value_16;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 56) = static_cast<unsigned>(computed_value_16);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 64) = computed_value_24;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 68) = computed_value_25;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 80) = static_cast<unsigned>(computed_value_16);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    const unsigned computed_value_27 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_26), static_cast<unsigned>(computed_value_25)));
    const unsigned computed_value_28 = 0x64u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_29 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_27), static_cast<unsigned>(computed_value_28)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_31 = 0x65u;
    const unsigned computed_value_32 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_30), static_cast<unsigned>(computed_value_31)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned>(computed_value_32);
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_34 = 0x63u;
    const unsigned computed_value_35 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_33), static_cast<unsigned>(computed_value_34)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 32) = static_cast<unsigned>(computed_value_35);
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_37 = 0x62u;
    const unsigned computed_value_38 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_36), static_cast<unsigned>(computed_value_37)));
    const unsigned computed_value_39 = (computed_value_0 + 0x24u);
    const unsigned computed_value_40 = 0x14u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_39), 0) = computed_value_38;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_39), 4) = computed_value_40;
    const unsigned computed_value_41 = (computed_value_0 + 0x2cu);
    const unsigned computed_value_42 = 0x15u;
    const unsigned computed_value_43 = 0x13u;
    const unsigned computed_value_44 = 0x12u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_41), 0) = computed_value_42;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_41), 4) = computed_value_43;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_41), 8) = computed_value_44;
    return computed_value_0;
}

// CRO file offsets 0x71e40-0x71f40. Return the actual live typed values.
extern "C" BattleLiveReturn0_6 battle_return_result_at_071e40_0_fields_aggregate(VfpWindowFrame1bc &frame, unsigned incoming_value_0)
{
    VfpWindowFrame1bc scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 100);
    const float computed_value_1 = window_field<float>(&scratch, 88);
    const float computed_value_2 = window_field<float>(&scratch, 52);
    const float computed_value_3 = window_field<float>(&scratch, 40);
    const float computed_value_4 = window_field<float>(&scratch, 68);
    const float computed_value_5 = window_field<float>(&scratch, 56);
    const float computed_value_6 = window_field<float>(&scratch, 84);
    const float computed_value_7 = window_field<float>(&scratch, 72);
    const float computed_value_8 = computed_value_0 - computed_value_1;
    const float computed_value_9 = computed_value_2 - computed_value_3;
    const float computed_value_10 = computed_value_4 - computed_value_5;
    const float computed_value_11 = computed_value_6 - computed_value_7;
    window_field<float>(&scratch, 0) = computed_value_9;
    window_field<float>(&scratch, 4) = computed_value_10;
    window_field<float>(&scratch, 8) = computed_value_11;
    window_field<float>(&scratch, 12) = computed_value_8;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), reinterpret_cast<const BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_13 = (incoming_value_0 + 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_16);
    const float computed_value_17 = window_field<float>(&scratch, 52);
    const float computed_value_18 = window_field<float>(&scratch, 40);
    const float computed_value_19 = window_field<float>(&scratch, 68);
    const float computed_value_20 = window_field<float>(&scratch, 56);
    const float computed_value_21 = window_field<float>(&scratch, 84);
    const float computed_value_22 = window_field<float>(&scratch, 72);
    const float computed_value_23 = window_field<float>(&scratch, 100);
    const float computed_value_24 = window_field<float>(&scratch, 88);
    const float computed_value_25 = computed_value_17 + computed_value_18;
    const float computed_value_26 = computed_value_19 + computed_value_20;
    const float computed_value_27 = computed_value_21 + computed_value_22;
    const float computed_value_28 = computed_value_23 + computed_value_24;
    window_field<float>(&scratch, 24) = computed_value_25;
    window_field<float>(&scratch, 28) = computed_value_26;
    window_field<float>(&scratch, 32) = computed_value_27;
    window_field<float>(&scratch, 36) = computed_value_28;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8) = static_cast<unsigned>(computed_value_31);
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12) = static_cast<unsigned>(computed_value_32);
    const float computed_value_33 = window_field<float>(&scratch, 100);
    const float computed_value_34 = window_field<float>(&scratch, 92);
    const float computed_value_35 = window_field<float>(&scratch, 52);
    const float computed_value_36 = window_field<float>(&scratch, 44);
    const float computed_value_37 = window_field<float>(&scratch, 68);
    const float computed_value_38 = window_field<float>(&scratch, 60);
    const float computed_value_39 = window_field<float>(&scratch, 84);
    const float computed_value_40 = window_field<float>(&scratch, 76);
    const float computed_value_41 = computed_value_33 + computed_value_34;
    const float computed_value_42 = computed_value_35 + computed_value_36;
    frame=scratch;
    const BattleLiveReturn0_6 result = {computed_value_42, computed_value_37, computed_value_39, computed_value_41, computed_value_40, computed_value_38};
    return result;
}

// CRO file offsets 0x71f40-0x72040. Return the actual live typed values.
extern "C" BattleLiveReturn0_5 battle_return_result_at_071f40_0_fields_aggregate(VfpWindowFrame1bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    VfpWindowFrame1bc scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    const unsigned computed_value_2 = (incoming_value_0 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 12) = incoming_float_5;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const BattleFloatVector *>(incoming_value_2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned>(computed_value_6);
    window_field<float>(&scratch, 0) = incoming_float_6;
    window_field<float>(&scratch, 4) = incoming_float_6;
    window_field<float>(&scratch, 8) = incoming_float_6;
    window_field<float>(&scratch, 12) = incoming_float_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_6;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_8 = (incoming_value_0 + 0x40u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 56) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 60) = static_cast<unsigned>(computed_value_10);
    const float computed_value_11 = window_field<float>(&scratch, 100);
    const float computed_value_12 = window_field<float>(&scratch, 92);
    const float computed_value_13 = window_field<float>(&scratch, 52);
    const float computed_value_14 = window_field<float>(&scratch, 44);
    const float computed_value_15 = window_field<float>(&scratch, 68);
    const float computed_value_16 = window_field<float>(&scratch, 60);
    const float computed_value_17 = window_field<float>(&scratch, 84);
    const float computed_value_18 = window_field<float>(&scratch, 76);
    const float computed_value_19 = computed_value_11 - computed_value_12;
    const float computed_value_20 = computed_value_13 - computed_value_14;
    const float computed_value_21 = computed_value_15 - computed_value_16;
    const float computed_value_22 = computed_value_17 - computed_value_18;
    window_field<float>(&scratch, 24) = computed_value_20;
    window_field<float>(&scratch, 28) = computed_value_21;
    window_field<float>(&scratch, 32) = computed_value_22;
    window_field<float>(&scratch, 36) = computed_value_19;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12) = static_cast<unsigned>(computed_value_26);
    const float computed_value_27 = window_field<float>(&scratch, 52);
    const float computed_value_28 = window_field<float>(&scratch, 48);
    const float computed_value_29 = window_field<float>(&scratch, 68);
    const float computed_value_30 = window_field<float>(&scratch, 64);
    const float computed_value_31 = window_field<float>(&scratch, 100);
    const float computed_value_32 = window_field<float>(&scratch, 96);
    const float computed_value_33 = computed_value_27 - computed_value_28;
    const float computed_value_34 = window_field<float>(&scratch, 84);
    const float computed_value_35 = window_field<float>(&scratch, 80);
    const float computed_value_36 = computed_value_29 - computed_value_30;
    const float computed_value_37 = computed_value_31 - computed_value_32;
    frame=scratch;
    const BattleLiveReturn0_5 result = {computed_value_36, computed_value_33, computed_value_34, computed_value_37, computed_value_35};
    return result;
}

// CRO file offsets 0x765fc-0x7660c. Return the actual live scalar result.
extern "C" float battle_return_result_at_0765fc_0_fields_scalar(float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    const unsigned computed_value_0 = 0xc0490fdbu;
    const unsigned computed_value_1 = window_float_bits(incoming_float_0);
    const float computed_value_2 = (computed_value_1 > computed_value_0) ? (incoming_float_1 + incoming_float_2) : (incoming_float_1);
    return computed_value_2;
}

// CRO file offsets 0x7702c-0x7703c. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_07702c_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (0x78u) : (incoming_value_1);
    if (incoming_value_0 != 0x0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 588) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 == 0x0u) ? (0x64u) : (computed_value_0);
    return computed_value_1;
}

// CRO file offsets 0x78770-0x7878c. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_return_result_at_078770_1_fields_aggregate(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 144));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 220));
    const unsigned computed_value_5 = incoming_value_4;
    const BattleLiveReturn5_0 result = {computed_value_2, computed_value_3, computed_value_5, computed_value_0, computed_value_4};
    return result;
}

// CRO file offsets 0x789c4-0x78a08. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_return_result_at_0789c4_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xb8u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1208));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 308));
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1200));
    const unsigned computed_value_7 = (incoming_value_2 + 0x400u);
    const unsigned computed_value_8 = (incoming_value_2 + 0x400u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12));
    const unsigned computed_value_10 = (incoming_value_2 + 0x400u);
    const unsigned computed_value_12 = (computed_value_7 + 0xc4u);
    const unsigned computed_value_13 = (computed_value_8 + 0xc8u);
    const unsigned computed_value_14 = (computed_value_10 + 0xccu);
    const unsigned computed_value_15 = 0x1u;
    const BattleLiveReturn7_0 result = {computed_value_4, computed_value_6, computed_value_12, computed_value_13, computed_value_14, computed_value_9, computed_value_15};
    return result;
}

// CRO file offsets 0x78ba4-0x78bc0. Return the actual live typed values.
extern "C" BattleLiveReturn1_1 battle_return_result_at_078ba4_0_fields_aggregate(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0xb4u;
    if ((incoming_value_0 & 0x1u) == 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_0);
    if ((incoming_value_0 & 0x1u) != 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    const float computed_value_1 = 1.0f;
    window_field<float>(&scratch, 0) = incoming_float_0;
    frame=scratch;
    const BattleLiveReturn1_1 result = {computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0x7bc6c-0x7bc88. Return the actual live typed values.
extern "C" BattleLiveReturn4_2 battle_return_result_at_07bc6c_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x2u);
    const unsigned computed_value_1 = ((incoming_value_0 & 0x2u) != 0u) ? (0x6u) : (computed_value_0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 370));
    const unsigned computed_value_5 = (computed_value_1 <= 0x29u) ? (0x0u) : (incoming_value_1);
    const unsigned computed_value_6 = (computed_value_1 <= 0x29u) ? ((0x2au - computed_value_1)) : (incoming_value_3);
    const BattleLiveReturn4_2 result = {computed_value_5, computed_value_1, computed_value_6, computed_value_4, computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x7ce88-0x7cea4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_07ce88_0_fields_registers(VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13));
    const unsigned computed_value_1 = (computed_value_0 & ~0x2u);
    const unsigned computed_value_2 = (computed_value_1 | (incoming_value_1 << 1));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 24));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned short>(computed_value_3);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x7d454-0x7d474. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_07d454_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = computed_value_0;
    cro_target_Battle_words_000188(static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_4 = (incoming_value_0 << 0x3u);
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = (computed_value_4 & 0xf8u);
    const BattleLiveReturn2_0 result = {computed_value_5, computed_value_6};
    return result;
}

// CRO file offsets 0x7f114-0x7f150. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_07f114_1_fields_aggregate(VfpWindowFrame14 &frame, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_participanttypes_08bb94(reinterpret_cast<RankParticipant *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 & 0x1fu);
    const unsigned computed_value_3 = computed_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = incoming_value_3;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_typeeffectiveness_07cf7c(reinterpret_cast<DamageEventState *>(computed_value_7), reinterpret_cast<DamageParticipant *>(computed_value_6), reinterpret_cast<DamageParticipant *>(computed_value_5), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(incoming_value_4)));
    const unsigned computed_value_9 = (computed_value_3 << 0x16u);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_8);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_9, computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x7f114-0x7f150. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_07f114_1_volatile_aggregate(VfpWindowFrame14 &frame, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_participanttypes_08bb94(reinterpret_cast<RankParticipant *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 & 0x1fu);
    const unsigned computed_value_3 = computed_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = incoming_value_3;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_typeeffectiveness_07cf7c(reinterpret_cast<DamageEventState *>(computed_value_7), reinterpret_cast<DamageParticipant *>(computed_value_6), reinterpret_cast<DamageParticipant *>(computed_value_5), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(incoming_value_4)));
    const unsigned computed_value_9 = (computed_value_3 << 0x16u);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_8);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_9, computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x7fa78-0x7fb34. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_return_result_at_07fa78_1_fields_aggregate(VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_5 = (computed_value_4 + 0x124u);
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_5)));
    const unsigned computed_value_8 = computed_value_7;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_9 = computed_value_3;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 25));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_13 = incoming_value_4;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 25));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_15));
    const unsigned computed_value_17 = incoming_value_5;
    const unsigned computed_value_18 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_17));
    const unsigned computed_value_19 = 0x8u;
    const unsigned computed_value_20 = incoming_value_1;
    cro_target_Battle_runsortevent_0707f4(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19));
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_21 = computed_value_8;
    const unsigned computed_value_22 = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 0) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_23 = (incoming_value_1 + 0x1800u);
    const unsigned computed_value_24 = (computed_value_23 + 0x298u);
    const unsigned computed_value_25 = computed_value_3;
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 0));
    const unsigned computed_value_27 = incoming_value_5;
    const unsigned computed_value_28 = incoming_value_1;
    cro_target_Battle_preparemove_084eac(reinterpret_cast<SceneDamageContext *>(computed_value_28), static_cast<unsigned>(computed_value_27), reinterpret_cast<SceneDamageParticipant *>(computed_value_25), reinterpret_cast<SceneDamageMove *>(computed_value_26));
    const unsigned computed_value_29 = (incoming_value_1 + 0x1000u);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 0));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 164));
    const unsigned computed_value_32 = computed_value_3;
    window_field<unsigned>(&scratch, 0) = computed_value_30;
    window_field<unsigned>(&scratch, 4) = computed_value_31;
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0));
    const unsigned computed_value_34 = incoming_value_1;
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_33), 5));
    const unsigned computed_value_36 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_37 = (computed_value_36 + 0xc4u);
    frame=scratch;
    const BattleLiveReturn7_0 result = {computed_value_37, computed_value_34, computed_value_32, computed_value_35, computed_value_24, computed_value_29, computed_value_3};
    return result;
}

// CRO file offsets 0x81148-0x81174. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_return_result_at_081148_0_fields_aggregate(VfpWindowFrame34 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_0 + 0xe10u);
    window_field<unsigned char>(&scratch, 40) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3588));
    const unsigned computed_value_4 = 0x4u;
    const unsigned computed_value_5 = (computed_value_2 + 0x3u);
    const unsigned computed_value_6 = (computed_value_2 + 0x2u);
    const unsigned computed_value_7 = (computed_value_2 + 0x1u);
    frame=scratch;
    const BattleLiveReturn7_0 result = {computed_value_2, computed_value_3, computed_value_0, computed_value_5, computed_value_6, computed_value_7, computed_value_4};
    return result;
}

// CRO file offsets 0x81834-0x81870. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_081834_1_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_1 = (computed_value_0 + 0x1c00u);
    const unsigned computed_value_2 = (computed_value_1 + 0x37cu);
    const unsigned computed_value_3 = (incoming_value_1 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 10) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 11) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 9) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 7) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 6) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 5) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned char>(incoming_value_3);
    return computed_value_3;
}

// CRO file offsets 0x832f4-0x833a0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_0832f4_0_fields_registers(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1c00u);
    const unsigned computed_value_1 = (computed_value_0 + 0x124u);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_1)));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 44));
    const unsigned computed_value_5 = computed_value_4;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 25));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = incoming_value_2;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 25));
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = 0x2u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_15 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_14));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 6));
    const unsigned computed_value_17 = 0x19u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_16));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_19 = (computed_value_18 << 0x1eu);
    const unsigned computed_value_20 = (computed_value_19 >> 0x1fu);
    const unsigned computed_value_21 = 0x6cu;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_21), static_cast<unsigned>(computed_value_20));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_23 = (computed_value_22 << 0x1cu);
    const unsigned computed_value_24 = (computed_value_23 >> 0x1fu);
    const unsigned computed_value_25 = 0x6eu;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_25), static_cast<unsigned>(computed_value_24));
    const unsigned computed_value_26 = computed_value_5;
    const unsigned computed_value_27 = 0x5u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_27), static_cast<unsigned>(computed_value_26));
    const unsigned computed_value_28 = 0x0u;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_28, computed_value_5};
    return result;
}

// CRO file offsets 0x8566c-0x856a4. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_08566c_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_1 + 0x2u);
    const unsigned computed_value_2 = (computed_value_0 << 0xdu);
    const unsigned computed_value_3 = (incoming_value_3 + (computed_value_2 >> 23));
    const unsigned computed_value_4 = (computed_value_3 + incoming_value_0);
    const unsigned computed_value_5 = (incoming_value_3 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_7 = (computed_value_6 << 0xdu);
    const unsigned computed_value_8 = (computed_value_5 + (computed_value_7 >> 23));
    const unsigned computed_value_9 = (computed_value_8 + incoming_value_0);
    const unsigned computed_value_10 = (computed_value_5 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 4) = static_cast<unsigned char>(incoming_value_4);
    const BattleLiveReturn2_0 result = {computed_value_10, computed_value_1};
    return result;
}

// CRO file offsets 0x86fa8-0x86fd0. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_086fa8_0_fields_aggregate(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x8u);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    window_field<float>(&scratch, 4) = computed_value_1;
    window_field<float>(&scratch, 8) = computed_value_2;
    window_field<float>(&scratch, 12) = computed_value_3;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_5 = incoming_value_2;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_7 = 0x7fu;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_6, computed_value_7, computed_value_5};
    return result;
}

// CRO file offsets 0x89730-0x89740. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_089730_1_fields_registers(unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_1;
    const unsigned computed_value_1 = (incoming_value_0 != 0x2u) ? ((incoming_value_2 & 0x1u)) : (incoming_value_3);
    const unsigned computed_value_2 = (incoming_value_0 != 0x2u) ? ((incoming_value_1 & 0x1u)) : (incoming_value_4);
    const BattleLiveReturn3_0 result = {computed_value_0, computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x89d4c-0x89d6c. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_089d4c_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = (computed_value_0 + 0x1800u);
    const unsigned computed_value_2 = (incoming_value_1 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_4 = (computed_value_3 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned char>(computed_value_4);
    return computed_value_2;
}

// CRO file offsets 0x8e09c-0x8e0c4. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_08e09c_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 519));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 513));
    const unsigned computed_value_5 = (computed_value_3 & ~0xfu);
    const unsigned computed_value_6 = (computed_value_4 & ~0xfu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 519) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 513) = static_cast<unsigned char>(computed_value_6);
    return computed_value_1;
}

// CRO file offsets 0x8e410-0x8e424. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_08e410_1_fields_registers(VfpWindowFrame30 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2568));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_2, computed_value_1, computed_value_0};
    return result;
}

// CRO file offsets 0x8e410-0x8e424. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_08e410_1_volatile_registers(VfpWindowFrame30 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2568));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_2, computed_value_1, computed_value_0};
    return result;
}

// CRO file offsets 0x8e5e4-0x8e604. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_return_result_at_08e5e4_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_one_07fe64(static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? (incoming_value_2) : (incoming_value_3);
    const unsigned computed_value_6 = (computed_value_3 != 0x0u) ? (0x1u) : (incoming_value_4);
    const BattleLiveReturn5_0 result = {computed_value_6, computed_value_5, computed_value_1, computed_value_0, computed_value_4};
    return result;
}

// CRO file offsets 0x8e5e4-0x8e604. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_return_result_at_08e5e4_1_fields_aggregate(unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_one_07fe64(static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? (incoming_value_2) : (incoming_value_3);
    const unsigned computed_value_6 = (computed_value_3 != 0x0u) ? (0x1u) : (incoming_value_4);
    const BattleLiveReturn5_0 result = {computed_value_6, computed_value_5, computed_value_1, computed_value_0, computed_value_4};
    return result;
}

// CRO file offsets 0x8e9fc-0x8ea14. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_08e9fc_1_fields_registers(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x29u;
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_one_07fe64(static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? (incoming_value_0) : (incoming_value_1);
    const unsigned computed_value_4 = (computed_value_2 != 0x0u) ? (0x1u) : (incoming_value_2);
    const BattleLiveReturn3_0 result = {computed_value_4, computed_value_0, computed_value_3};
    return result;
}

// CRO file offsets 0x8ea80-0x8eabc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_return_result_at_08ea80_1_fields_registers(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_1 = 0x5u;
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 1));
    const unsigned computed_value_3 = (incoming_value_2 + (computed_value_0 << 1));
    const unsigned computed_value_4 = 0x202u;
    const unsigned computed_value_5 = (computed_value_3 + 0x200u);
    const unsigned computed_value_6 = (computed_value_5 + 0x2u);
    const unsigned computed_value_7 = (computed_value_3 + 0x1fcu);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), computed_value_2));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 519));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_10 = (computed_value_9 & ~0xffu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 519) = static_cast<unsigned char>(computed_value_10);
    if (computed_value_8 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 3) = static_cast<unsigned char>(incoming_value_3);
    const BattleLiveReturn4_0 result = {computed_value_8, computed_value_6, computed_value_1, computed_value_7};
    return result;
}

// CRO file offsets 0x8ecbc-0x8ecd8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_08ecbc_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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

// CRO file offsets 0x906f8-0x9073c. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_0906f8_1_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2706));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_08e180(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(incoming_value_1)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = (incoming_value_0 + 0xa00u);
    const unsigned computed_value_5 = (computed_value_4 + 0x9au);
    const unsigned computed_value_6 = (computed_value_3 + incoming_value_3);
    const unsigned computed_value_7 = (computed_value_3 + computed_value_5);
    const unsigned computed_value_8 = (incoming_value_0 + (computed_value_6 << 2));
    const unsigned computed_value_9 = (computed_value_8 + 0x800u);
    const unsigned computed_value_10 = (computed_value_9 + 0x308u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_11 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    return computed_value_12;
}

// CRO file offsets 0x924e4-0x92508. Return the actual live typed values.
extern "C" BattleLiveReturn4_0 battle_return_result_at_0924e4_0_fields_aggregate(VfpWindowFrame38 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(&scratch, 44));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<signed char>(&scratch, 48));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = incoming_value_4;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_5, computed_value_0, computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x924e4-0x92508. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_return_result_at_0924e4_1_fields_registers(VfpWindowFrame38 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(&scratch, 44));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<signed char>(&scratch, 48));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = incoming_value_4;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_5, computed_value_0, computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x925e0-0x92600. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_0925e0_0_fields_aggregate(VfpWindowFrame48 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_service_000ed0(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = 0x2bu;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 232));
    const unsigned computed_value_4 = (incoming_value_1 * computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    const unsigned computed_value_6 = (computed_value_3 + (computed_value_4 << 4));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0x925e0-0x92600. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_0925e0_0_fields_registers(VfpWindowFrame48 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_service_000ed0(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = 0x2bu;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 232));
    const unsigned computed_value_4 = (incoming_value_1 * computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    const unsigned computed_value_6 = (computed_value_3 + (computed_value_4 << 4));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_5};
    return result;
}

// CRO file offsets 0x988fc-0x98928. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_return_result_at_0988fc_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_4 = computed_value_2;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_panelbasector_000758(reinterpret_cast<ScenePanel *>(incoming_value_2), reinterpret_cast<ScenePanelContext *>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_4)));
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_address_Battle_098a0c);
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = (computed_value_7 + 0x80u);
    const unsigned computed_value_9 = (computed_value_6 + 0x6cu);
    const unsigned computed_value_10 = (computed_value_6 + 0x90u);
    const BattleLiveReturn5_0 result = {computed_value_5, computed_value_9, computed_value_6, computed_value_8, computed_value_10};
    return result;
}

// CRO file offsets 0x98b28-0x98b60. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_098b28_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_address_Battle_098bbc);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), (computed_value_7 << 2)));
    const unsigned computed_value_10 = computed_value_6;
    const unsigned computed_value_11 = computed_value_9;
    cro_target_Battle_widgetanimationexists_0019a8(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_11));
    const BattleLiveReturn3_0 result = {computed_value_9, computed_value_6, computed_value_8};
    return result;
}

// CRO file offsets 0x98e6c-0x98e90. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_return_result_at_098e6c_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_panelbasector_000758(reinterpret_cast<ScenePanel *>(incoming_value_1), reinterpret_cast<ScenePanelContext *>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_0992e8);
    const unsigned computed_value_5 = computed_value_3;
    const unsigned computed_value_6 = (computed_value_5 + 0x80u);
    const unsigned computed_value_7 = (computed_value_4 + 0x68u);
    const unsigned computed_value_8 = 0x0u;
    const BattleLiveReturn6_0 result = {computed_value_3, computed_value_7, computed_value_4, computed_value_6, computed_value_5, computed_value_8};
    return result;
}

// CRO file offsets 0x9b784-0x9b798. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_09b784_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_09b7e0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const unsigned computed_value_2 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x9c8e8-0x9c914. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_return_result_at_09c8e8_0_fields_registers(VfpWindowFrame84 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame84 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1056) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 4) = computed_value_1;
    window_field<unsigned>(&scratch, 8) = incoming_value_2;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 36));
    const unsigned computed_value_6 = computed_value_2;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_6, computed_value_2, computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0x9dde8-0x9dee8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_09dde8_0_fields_registers(VfpWindowFrame2bc &frame, unsigned incoming_value_0)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = 0x18cu;
    cro_target_Battle_words_000628(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_9 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_10 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 400) = computed_value_3;
    window_field<unsigned>(&scratch, 404) = computed_value_4;
    window_field<unsigned>(&scratch, 408) = computed_value_5;
    window_field<unsigned>(&scratch, 412) = computed_value_6;
    window_field<unsigned>(&scratch, 416) = computed_value_7;
    window_field<unsigned>(&scratch, 420) = computed_value_8;
    window_field<unsigned>(&scratch, 424) = computed_value_9;
    window_field<unsigned>(&scratch, 428) = computed_value_10;
    const unsigned computed_value_11 = 0x2u;
    const unsigned computed_value_12 = incoming_value_0;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 432) = static_cast<unsigned>(computed_value_13);
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_19 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_20 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_21 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 436) = computed_value_14;
    window_field<unsigned>(&scratch, 440) = computed_value_15;
    window_field<unsigned>(&scratch, 444) = computed_value_16;
    window_field<unsigned>(&scratch, 448) = computed_value_17;
    window_field<unsigned>(&scratch, 452) = computed_value_18;
    window_field<unsigned>(&scratch, 456) = computed_value_19;
    window_field<unsigned>(&scratch, 460) = computed_value_20;
    window_field<unsigned>(&scratch, 464) = computed_value_21;
    const unsigned computed_value_22 = 0x3u;
    const unsigned computed_value_23 = incoming_value_0;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 468) = static_cast<unsigned>(computed_value_24);
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(computed_value_23), static_cast<unsigned>(computed_value_22));
    const unsigned computed_value_25 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_26 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_27 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_28 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_29 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_30 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_31 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_32 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 472) = computed_value_25;
    window_field<unsigned>(&scratch, 476) = computed_value_26;
    window_field<unsigned>(&scratch, 480) = computed_value_27;
    window_field<unsigned>(&scratch, 484) = computed_value_28;
    window_field<unsigned>(&scratch, 488) = computed_value_29;
    window_field<unsigned>(&scratch, 492) = computed_value_30;
    window_field<unsigned>(&scratch, 496) = computed_value_31;
    window_field<unsigned>(&scratch, 500) = computed_value_32;
    const unsigned computed_value_33 = 0x1u;
    const unsigned computed_value_34 = incoming_value_0;
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 504) = static_cast<unsigned>(computed_value_35);
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(computed_value_34), static_cast<unsigned>(computed_value_33));
    const unsigned computed_value_36 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_37 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_38 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_39 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_40 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_41 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_42 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_43 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 508) = computed_value_36;
    window_field<unsigned>(&scratch, 512) = computed_value_37;
    window_field<unsigned>(&scratch, 516) = computed_value_38;
    window_field<unsigned>(&scratch, 520) = computed_value_39;
    window_field<unsigned>(&scratch, 524) = computed_value_40;
    window_field<unsigned>(&scratch, 528) = computed_value_41;
    window_field<unsigned>(&scratch, 532) = computed_value_42;
    window_field<unsigned>(&scratch, 536) = computed_value_43;
    const unsigned computed_value_44 = 0x4u;
    const unsigned computed_value_45 = incoming_value_0;
    const unsigned computed_value_46 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 540) = static_cast<unsigned>(computed_value_46);
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(computed_value_45), static_cast<unsigned>(computed_value_44));
    const unsigned computed_value_47 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_48 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_49 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_50 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_51 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_52 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_53 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_54 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 544) = computed_value_47;
    window_field<unsigned>(&scratch, 548) = computed_value_48;
    window_field<unsigned>(&scratch, 552) = computed_value_49;
    window_field<unsigned>(&scratch, 556) = computed_value_50;
    window_field<unsigned>(&scratch, 560) = computed_value_51;
    window_field<unsigned>(&scratch, 564) = computed_value_52;
    window_field<unsigned>(&scratch, 568) = computed_value_53;
    window_field<unsigned>(&scratch, 572) = computed_value_54;
    const unsigned computed_value_55 = 0x5u;
    const unsigned computed_value_56 = incoming_value_0;
    const unsigned computed_value_57 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 576) = static_cast<unsigned>(computed_value_57);
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(computed_value_56), static_cast<unsigned>(computed_value_55));
    const unsigned computed_value_58 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_59 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_60 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_61 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_62 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_63 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_64 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_65 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 580) = computed_value_58;
    window_field<unsigned>(&scratch, 584) = computed_value_59;
    window_field<unsigned>(&scratch, 588) = computed_value_60;
    window_field<unsigned>(&scratch, 592) = computed_value_61;
    window_field<unsigned>(&scratch, 596) = computed_value_62;
    window_field<unsigned>(&scratch, 600) = computed_value_63;
    window_field<unsigned>(&scratch, 604) = computed_value_64;
    window_field<unsigned>(&scratch, 608) = computed_value_65;
    const unsigned computed_value_66 = 0xau;
    const unsigned computed_value_67 = incoming_value_0;
    const unsigned computed_value_68 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_68, computed_value_67, computed_value_66};
    return result;
}

// CRO file offsets 0x9df34-0x9df70. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_09df34_1_fields_aggregate(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x24u);
    const unsigned computed_value_1 = incoming_value_1;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 12);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 16);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 20);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 24);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 28);
    const unsigned computed_value_10 = (computed_value_1 + 0x24u);
    const unsigned computed_value_11 = incoming_value_0;
    const unsigned computed_value_12 = (incoming_value_0 + 0x48u);
    const unsigned computed_value_13 = (incoming_value_1 + 0x48u);
    const unsigned computed_value_14 = (incoming_value_2 - 0x1u);
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 4) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 8) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 12) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 16) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 20) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 24) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 28) = computed_value_9;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 68));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 68) = static_cast<unsigned>(computed_value_15);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_12), 0);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_12), 4);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(computed_value_12), 8);
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(computed_value_12), 12);
    const float computed_value_20 = window_field<float>(reinterpret_cast<void *>(computed_value_12), 16);
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_12), 20);
    const float computed_value_22 = window_field<float>(reinterpret_cast<void *>(computed_value_12), 24);
    const float computed_value_23 = window_field<float>(reinterpret_cast<void *>(computed_value_12), 28);
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_16;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_17;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 8) = computed_value_18;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 12) = computed_value_19;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 16) = computed_value_20;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 20) = computed_value_21;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 24) = computed_value_22;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 28) = computed_value_23;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 32));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 32) = static_cast<unsigned>(computed_value_24);
    const BattleLiveReturn3_0 result = {computed_value_14, computed_value_12, computed_value_13};
    return result;
}

// CRO file offsets 0x9ed50-0x9ed68. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_09ed50_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_1 = (incoming_value_1 + (computed_value_0 << 5));
    const unsigned computed_value_2 = (computed_value_1 + 0x2b4u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
    const unsigned computed_value_4 = (computed_value_3 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68))) : (computed_value_3);
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_4};
    return result;
}

// CRO file offsets 0x9fc28-0x9fc84. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_09fc28_0_fields_registers(VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_1 + 0xa8u);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_2;
    cro_target_Battle_actorpreparealternate_0a0fd0(reinterpret_cast<SceneActorPanel *>(computed_value_3), reinterpret_cast<SceneActorAlternateButtons *>(computed_value_2), reinterpret_cast<SceneActorAlternateLayout *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = (incoming_value_3 + 0x58u);
    const unsigned computed_value_6 = incoming_value_3;
    const unsigned computed_value_7 = incoming_value_2;
    cro_target_Battle_actorprepareprimary_0a11d4(reinterpret_cast<SceneActorPanel *>(computed_value_7), reinterpret_cast<SceneActorPrimaryButtons *>(computed_value_6), reinterpret_cast<SceneActorPrimaryLayout *>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_8 = (incoming_value_0 + (incoming_value_0 << 3));
    const unsigned computed_value_9 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_10 = (incoming_value_2 + (computed_value_8 << 2));
    const unsigned computed_value_11 = (computed_value_10 + 0x118u);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 140));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 152));
    const unsigned computed_value_14 = (incoming_value_2 + (computed_value_9 << 3));
    window_field<unsigned>(&scratch, 336) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 8));
    const unsigned computed_value_16 = (computed_value_14 + 0xb0u);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_11, computed_value_16, computed_value_15};
    return result;
}

// CRO file offsets 0x9fe4c-0x9fe9c. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_09fe4c_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = 0x48u;
    cro_target_Battle_words_000628(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 69) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_1 + 0xcu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_value_2;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_0a06e0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_value_3;
    return computed_value_3;
}

// CRO file offsets 0x9fee8-0x9ff38. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_09fee8_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = 0x48u;
    cro_target_Battle_words_000628(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 69) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_1 + 0xcu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_value_2;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_0a06e4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_value_3;
    return computed_value_3;
}

// CRO file offsets 0xa1918-0xa193c. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_return_result_at_0a1918_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_panelbasector_000758(reinterpret_cast<ScenePanel *>(incoming_value_1), reinterpret_cast<ScenePanelContext *>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_0a1cbc);
    const unsigned computed_value_5 = computed_value_3;
    const unsigned computed_value_6 = (computed_value_5 + 0x80u);
    const unsigned computed_value_7 = (computed_value_4 + 0x64u);
    const unsigned computed_value_8 = 0x0u;
    const BattleLiveReturn6_0 result = {computed_value_3, computed_value_7, computed_value_4, computed_value_6, computed_value_5, computed_value_8};
    return result;
}

// CRO file offsets 0xa38f0-0xa3904. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_0a38f0_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a392c);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_2 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0xa3c10-0xa3c34. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_0a3c10_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 360));
    const unsigned computed_value_2 = (incoming_value_2 + (incoming_value_3 << 5));
    const unsigned computed_value_3 = (computed_value_0 + computed_value_2);
    const unsigned computed_value_4 = (incoming_value_4 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = (incoming_value_3 - 0x1u);
    const unsigned computed_value_6 = (incoming_value_5 + 0x1u);
    const BattleLiveReturn3_0 result = {computed_value_5, computed_value_4, computed_value_6};
    return result;
}

// CRO file offsets 0xa404c-0xa4060. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_0a404c_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a4088);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_2 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0xa4198-0xa41b0. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_0a4198_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 568));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 40));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    const unsigned computed_value_3 = (computed_value_2 > incoming_value_1) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 552))) : (computed_value_2);
    const unsigned computed_value_4 = (computed_value_2 > incoming_value_1) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), (incoming_value_1 << 2)))) : (computed_value_3);
    return computed_value_4;
}

// CRO file offsets 0xa45c8-0xa4618. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_return_result_at_0a45c8_0_fields_registers(VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = (incoming_value_0 & ~0xffu);
    const unsigned computed_value_2 = (computed_value_0 << 0x8u);
    const unsigned computed_value_3 = (computed_value_1 | computed_value_0);
    const unsigned computed_value_4 = (computed_value_2 & 0xff00u);
    const unsigned computed_value_5 = (computed_value_3 & ~0xff00u);
    const unsigned computed_value_6 = (computed_value_5 | computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    const unsigned computed_value_8 = 0x1u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8));
    const unsigned computed_value_13 = 0x38u;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_13), reinterpret_cast<void *>(computed_value_12)));
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_14, computed_value_8, computed_value_0, computed_value_6};
    return result;
}

// CRO file offsets 0xa4fbc-0xa4ffc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_0a4fbc_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_3 = incoming_value_1;
    cro_target_Battle_visibility_000690(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = incoming_value_1;
    cro_target_Battle_selectioncommit_0014a8(reinterpret_cast<ChoiceSelectionState *>(computed_value_4), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4));
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_9)));
    const unsigned computed_value_11 = computed_value_10;
    const BattleLiveReturn2_0 result = {computed_value_8, computed_value_11};
    return result;
}

// CRO file offsets 0xa5dd4-0xa5e10. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_0a5dd4_1_volatile_registers(VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_0)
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
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_10), reinterpret_cast<void *>(computed_value_8)));
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_11, computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0xa6adc-0xa6b08. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_0a6adc_0_fields_scalar(VfpWindowFrame3ac &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame3ac scratch=frame;
    window_field<unsigned>(&scratch, 732) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    cro_target_Battle_copydetailactorinit_067038(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<const BattleCopyDetailButtons *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+744)), reinterpret_cast<const BattleCopyDetailLayout *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+696)), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_4 = (incoming_value_3 + 0x1u);
    frame=scratch;
    return computed_value_4;
}

// CRO file offsets 0xa6b9c-0xa6c38. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_0a6b9c_0_fields_registers(VfpWindowFrame3ac &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame3ac scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a6d44);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    window_field<unsigned>(&scratch, 692) = computed_value_2;
    window_field<unsigned>(&scratch, 696) = computed_value_3;
    window_field<unsigned>(&scratch, 700) = computed_value_4;
    window_field<unsigned>(&scratch, 704) = computed_value_5;
    window_field<unsigned>(&scratch, 708) = computed_value_6;
    window_field<unsigned>(&scratch, 712) = computed_value_7;
    window_field<unsigned>(&scratch, 716) = computed_value_8;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 32));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 40));
    window_field<unsigned>(&scratch, 724) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 720) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned>(&scratch, 728) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 684));
    const unsigned computed_value_14 = 0xd5u;
    window_field<unsigned>(&scratch, 688) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_16 = incoming_value_1;
    window_field<unsigned>(&scratch, 692) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152));
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_14), reinterpret_cast<void *>(computed_value_13)));
    window_field<unsigned>(&scratch, 704) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 684));
    const unsigned computed_value_21 = 0xd7u;
    const unsigned computed_value_22 = incoming_value_1;
    const unsigned computed_value_23 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_19), reinterpret_cast<void *>(computed_value_22), static_cast<unsigned>(computed_value_21), reinterpret_cast<void *>(computed_value_20)));
    window_field<unsigned>(&scratch, 708) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 684));
    const unsigned computed_value_26 = 0xd9u;
    const unsigned computed_value_27 = incoming_value_1;
    const unsigned computed_value_28 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_24), reinterpret_cast<void *>(computed_value_27), static_cast<unsigned>(computed_value_26), reinterpret_cast<void *>(computed_value_25)));
    window_field<unsigned>(&scratch, 712) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 8));
    const unsigned computed_value_31 = 0x38u;
    const unsigned computed_value_32 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_31), reinterpret_cast<void *>(computed_value_30)));
    const unsigned computed_value_33 = computed_value_32;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_32, computed_value_33};
    return result;
}

// CRO file offsets 0xa6ebc-0xa6f64. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_0a6ebc_0_fields_aggregate(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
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
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 20));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_23, computed_value_22};
    return result;
}

// CRO file offsets 0xa6ebc-0xa6f64. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_0a6ebc_1_fields_aggregate(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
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
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 20));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_23, computed_value_22};
    return result;
}

// CRO file offsets 0xa7160-0xa71a0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_0a7160_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 180));
    cro_target_Battle_actoralternatevisible_066df8(reinterpret_cast<SceneActorDisplay *>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_3 = (incoming_value_2 + (incoming_value_1 << 3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 180));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 80));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 84));
    const unsigned computed_value_7 = computed_value_5;
    cro_target_Battle_copydetailactormove_0a9348(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_7), reinterpret_cast<void *>(computed_value_6));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 180));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 83));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 82));
    cro_target_Battle_copydetailactorpp_066f70(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8));
    const BattleLiveReturn3_0 result = {computed_value_11, computed_value_0, computed_value_5};
    return result;
}

// CRO file offsets 0xa7b28-0xa7b70. Return the actual live typed values.
extern "C" BattleLiveReturn3_0 battle_return_result_at_0a7b28_1_fields_aggregate(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 164));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_5 = (incoming_value_2 + (incoming_value_1 << 3));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 80));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_6)));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 82));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 84));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 164));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 83));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_11);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_10, computed_value_0, computed_value_9};
    return result;
}

// CRO file offsets 0xa7b28-0xa7b70. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_0a7b28_1_volatile_registers(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 164));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_5 = (incoming_value_2 + (incoming_value_1 << 3));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 80));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_6)));
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 82));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 84));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 164));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 83));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_11);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_10, computed_value_0, computed_value_9};
    return result;
}

// CRO file offsets 0xa9484-0xa949c. Return the actual live typed values.
extern "C" BattleLiveReturn1_5 battle_return_result_at_0a9484_1_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x58u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = (incoming_value_1 + 0x4cu);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 12);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_8 = (incoming_value_1 + 0xa4u);
    const BattleLiveReturn1_5 result = {computed_value_8, computed_value_3, computed_value_4, computed_value_5, computed_value_6, computed_value_7};
    return result;
}

// CRO file offsets 0xab860-0xab86c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_0ab860_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = (incoming_value_1 << incoming_value_2);
    const BattleLiveReturn2_0 result = {computed_value_0, computed_value_1};
    return result;
}

// CRO file offsets 0xaca48-0xaca88. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_0aca48_0_fields_aggregate(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_6 = (computed_value_0 & 0x1fu);
    const unsigned computed_value_7 = (computed_value_1 & 0x1fu);
    const unsigned computed_value_8 = (computed_value_2 & 0x1fu);
    const unsigned computed_value_9 = (computed_value_6 | (computed_value_7 << 5));
    const unsigned computed_value_10 = (computed_value_3 & 0x1fu);
    const unsigned computed_value_11 = (computed_value_9 | (computed_value_8 << 10));
    const unsigned computed_value_12 = (computed_value_4 & 0x1fu);
    const unsigned computed_value_13 = (computed_value_11 | (computed_value_10 << 15));
    const unsigned computed_value_14 = (computed_value_5 & 0x1fu);
    const unsigned computed_value_15 = (computed_value_13 | (computed_value_12 << 20));
    const BattleLiveReturn2_0 result = {computed_value_15, computed_value_14};
    return result;
}

// CRO file offsets 0xaca48-0xaca88. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_0aca48_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_6 = (computed_value_0 & 0x1fu);
    const unsigned computed_value_7 = (computed_value_1 & 0x1fu);
    const unsigned computed_value_8 = (computed_value_2 & 0x1fu);
    const unsigned computed_value_9 = (computed_value_6 | (computed_value_7 << 5));
    const unsigned computed_value_10 = (computed_value_3 & 0x1fu);
    const unsigned computed_value_11 = (computed_value_9 | (computed_value_8 << 10));
    const unsigned computed_value_12 = (computed_value_4 & 0x1fu);
    const unsigned computed_value_13 = (computed_value_11 | (computed_value_10 << 15));
    const unsigned computed_value_14 = (computed_value_5 & 0x1fu);
    const unsigned computed_value_15 = (computed_value_13 | (computed_value_12 << 20));
    const BattleLiveReturn2_0 result = {computed_value_15, computed_value_14};
    return result;
}

// CRO file offsets 0xb0414-0xb04c8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_return_result_at_0b0414_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_registermodelset_000f08(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1028) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_3 = (incoming_value_2 + 0x400u);
    const unsigned computed_value_4 = (incoming_value_2 + 0x400u);
    const unsigned computed_value_5 = (computed_value_3 + 0xfcu);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12));
    const unsigned computed_value_7 = (computed_value_4 + 0x28u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 176));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 1216));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1272));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1276));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1064));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 96));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1064));
    const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_soundenabled_06eb28(reinterpret_cast<void *>(computed_value_15)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 32) = static_cast<unsigned char>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 0));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 272));
    const unsigned computed_value_21 = reinterpret_cast<unsigned (*)(void *)>(computed_value_20)(reinterpret_cast<void *>(computed_value_18));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 34) = static_cast<unsigned char>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_23 = 0x0u;
    const unsigned computed_value_24 = 0x44u;
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 4));
    const unsigned computed_value_26 = 0x45u;
    const unsigned computed_value_27 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 88));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = static_cast<unsigned>(computed_value_29);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 35) = static_cast<unsigned char>(computed_value_23);
    const BattleLiveReturn4_0 result = {computed_value_23, computed_value_27, computed_value_24, computed_value_26};
    return result;
}

// CRO file offsets 0xb0414-0xb04c8. Return the actual live typed values.
extern "C" BattleLiveReturn4_0 battle_return_result_at_0b0414_1_fields_aggregate(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_registermodelset_000f08(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1028) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_3 = (incoming_value_2 + 0x400u);
    const unsigned computed_value_4 = (incoming_value_2 + 0x400u);
    const unsigned computed_value_5 = (computed_value_3 + 0xfcu);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12));
    const unsigned computed_value_7 = (computed_value_4 + 0x28u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 176));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 1216));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1272));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1276));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1064));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 96));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1064));
    const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_soundenabled_06eb28(reinterpret_cast<void *>(computed_value_15)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 32) = static_cast<unsigned char>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 0));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 272));
    const unsigned computed_value_21 = reinterpret_cast<unsigned (*)(void *)>(computed_value_20)(reinterpret_cast<void *>(computed_value_18));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 34) = static_cast<unsigned char>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_23 = 0x0u;
    const unsigned computed_value_24 = 0x44u;
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 4));
    const unsigned computed_value_26 = 0x45u;
    const unsigned computed_value_27 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 88));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = static_cast<unsigned>(computed_value_29);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 35) = static_cast<unsigned char>(computed_value_23);
    const BattleLiveReturn4_0 result = {computed_value_23, computed_value_27, computed_value_24, computed_value_26};
    return result;
}

// CRO file offsets 0xb2310-0xb2410. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_0b2310_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = ~0x0u;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0b2738);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_3 = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 48) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 25) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 80) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 84) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 88) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_1 + 0xa4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_0;
    const unsigned computed_value_5 = 0x1u;
    const float computed_value_6 = 0.0f;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned char>(computed_value_5);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 196) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 200) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 204) = computed_value_6;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 208) = static_cast<unsigned short>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 210) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 211) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 216) = static_cast<unsigned short>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 218) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 219) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 212) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 213) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 225) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_7 = (incoming_value_1 + 0xb4u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 229) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 3) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 1) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 2) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 8) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 12) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 16) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 20) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 24) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 28) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 32) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 36) = static_cast<unsigned>(computed_value_3);
    const BattleLiveReturn3_0 result = {computed_value_7, computed_value_3, computed_value_5};
    return result;
}

// CRO file offsets 0xb35ac-0xb35f8. Return the actual live scalar result.
extern "C" unsigned battle_return_result_at_0b35ac_1_fields_scalar(VfpWindowFrame2c &frame, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_2)
{
    VfpWindowFrame2c scratch=frame;
    const float computed_value_0 = 0.0f;
    const float computed_value_1 = 1.0f;
    window_field<float>(&scratch, 12) = computed_value_0;
    window_field<float>(&scratch, 16) = computed_value_0;
    const unsigned computed_value_2 = (incoming_value_0 + 0x148u);
    window_field<float>(&scratch, 20) = computed_value_0;
    window_field<float>(&scratch, 24) = computed_value_1;
    window_field<unsigned char>(&scratch, 28) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 29) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = incoming_value_3;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_copypowerup_0012b0(reinterpret_cast<BattleParticipantPowerUp *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<const BattleParticipantPowerUp *>(computed_value_3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    cro_target_Battle_initializeparticipant_0604e4(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_4), reinterpret_cast<BattleParticipantSetupArguments *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_6 = ((incoming_value_6 << 3) - incoming_value_6);
    frame=scratch;
    return computed_value_6;
}

// CRO file offsets 0xb3e14-0xb3e48. Return the actual live typed values.
extern "C" BattleLiveReturn2_0 battle_return_result_at_0b3e14_1_fields_aggregate(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_1 + 0x24u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4))) : (incoming_value_3);
    const unsigned computed_value_4 = (((computed_value_2 != 0x0u) ? (computed_value_3 <= incoming_value_2) : (computed_value_2 <= 0x0u))) ? ((computed_value_1 + 0x8u)) : (computed_value_1);
    const unsigned computed_value_5 = (((computed_value_2 != 0x0u) ? (computed_value_3 > incoming_value_2) : (computed_value_2 > 0x0u))) ? ((computed_value_2 + incoming_value_2)) : (computed_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2));
    const unsigned computed_value_7 = (computed_value_6 != 0x1fu) ? (0x0u) : (incoming_value_2);
    const BattleLiveReturn2_0 result = {computed_value_7, computed_value_6};
    return result;
}

// CRO file offsets 0xc61f8-0xc6258. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_return_result_at_0c61f8_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x4u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 & 0xffu);
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(computed_value_2)));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = incoming_value_1;
    const unsigned computed_value_7 = incoming_value_0;
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_7), static_cast<uint32_t>(computed_value_6)));
    const unsigned computed_value_9 = static_cast<unsigned>(cro_target_Battle_participanttypes_08bb94(reinterpret_cast<RankParticipant *>(computed_value_8)));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = computed_value_5;
    const unsigned computed_value_12 = static_cast<unsigned>(cro_target_Battle_participanttypes_08bb94(reinterpret_cast<RankParticipant *>(computed_value_11)));
    const unsigned computed_value_13 = (computed_value_10 & 0x1fu);
    const unsigned computed_value_14 = (computed_value_10 << 0x16u);
    const unsigned computed_value_15 = (computed_value_10 << 0x11u);
    const unsigned computed_value_16 = (computed_value_12 << 0x16u);
    const unsigned computed_value_17 = (computed_value_12 << 0x11u);
    const unsigned computed_value_18 = (computed_value_14 >> 0x1bu);
    const unsigned computed_value_19 = (computed_value_15 >> 0x1bu);
    const unsigned computed_value_20 = (computed_value_16 >> 0x1bu);
    const unsigned computed_value_21 = (computed_value_17 >> 0x1bu);
    const unsigned computed_value_22 = (computed_value_12 & 0x1fu);
    const BattleLiveReturn6_0 result = {computed_value_22, computed_value_13, computed_value_18, computed_value_19, computed_value_21, computed_value_20};
    return result;
}

// CRO file offsets 0xdbf6c-0xdbf8c. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_return_result_at_0dbf6c_1_volatile_aggregate(VfpWindowFramec &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 58));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 56));
    const unsigned computed_value_2 = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 0) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_6 = incoming_value_2;
    frame=scratch;
    const BattleLiveReturn5_0 result = {computed_value_6, computed_value_5, computed_value_4, computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0xdc2e8-0xdc300. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_return_result_at_0dc2e8_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_words_08ca34(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2)));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0dc45c);
    const unsigned computed_value_4 = (computed_value_2 & 0xffu);
    const unsigned computed_value_5 = 0x0u;
    const BattleLiveReturn3_0 result = {computed_value_5, computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0xddea0-0xddeb0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_return_result_at_0ddea0_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 240));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (computed_value_0 & 0x7u);
    const unsigned computed_value_3 = (computed_value_2 ^ 0x1u);
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_1, computed_value_0, computed_value_3};
    return result;
}

// CRO file offsets 0xde334-0xde344. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_return_result_at_0de334_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 519));
    const unsigned computed_value_1 = ((computed_value_0 & 0xfu) != 0u) ? (0x1u) : (incoming_value_1);
    const unsigned computed_value_2 = 0x1u;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

