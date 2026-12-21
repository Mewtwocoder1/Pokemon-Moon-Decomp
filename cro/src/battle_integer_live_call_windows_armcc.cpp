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
struct BattleModeTwoParticipant;
struct BattleParticipantPowerUp;
struct BattleParticipantStat;
struct BattleStatPanel;
struct BattleStatPanelDetailConfig;
struct BattleStatPanelStat;
struct CandidateInput;
struct CandidateResult;
struct ChoiceEligibility;
struct ChoiceInputChild;
struct ChoiceInputHeap;
struct ChoiceLoadState;
struct ChoiceOptionList;
struct DamageEventState;
struct DamageParticipant;
struct DisplaySetup;
struct EffectParticipant;
struct EffectState;
struct EffectTargets;
struct EventNotification;
struct FollowState;
struct HandoffWordSet;
struct LevelParticipant;
struct LifecycleCandidateRequest;
struct LifecycleQuery;
struct Participant;
struct QueryDamageParticipant;
struct Queue;
struct RankParticipant;
struct RenderSettings;
struct ResolutionActor;
struct ResolutionRecord;
struct ResolutionState;
struct ResolveActor;
struct ResolveMove;
struct ResolveMoveRecord;
struct ResolveState;
struct SceneActorDisplay;
struct SceneChoiceInitHeap;
struct SceneChoicePanel;
struct SceneChoiceStartRequest;
struct SceneDamageContext;
struct SceneDamageMove;
struct SceneDamageParticipant;
struct SceneList;
struct SceneNotificationRecord;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelDrawParameters;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
struct ScenePositionPanel;
struct SceneRosterPanel;
struct SceneRosterRow;
struct SceneRosterRowConfiguration;
struct SceneSelectionPanel;
struct SceneStatDisplay;
struct SceneState;
struct StageTransferParticipant;
struct StatusSimpleParam;
struct Vector;
struct WidgetContext;
extern "C" BattleModeTwoParticipant * cro_target_Battle_targetparticipant_0887e8(void *, unsigned);
extern "C" Byte * cro_target_Battle_constructbase_0010b8(Byte *);
extern "C" Byte * cro_target_Battle_initializegroup_0717e4(Byte *);
extern "C" Byte * cro_target_Battle_scenecolorctor_001a90(void *);
extern "C" Byte cro_target_Battle_checkcompatibility_0acacc(unsigned, unsigned, Byte);
extern "C" Byte cro_target_Battle_isrecordpermitted_0003a8(void *, void *);
extern "C" bool cro_target_Battle_inputallowed_028158(ChoiceLoadState *, unsigned, ChoiceOptionList *, ChoiceEligibility *);
extern "C" const unsigned char * cro_target_Battle_name_000d30(void *);
extern "C" int cro_target_Battle_resource_07addc(void *, int, int);
extern "C" int cro_target_Battle_side_06ae28(void *, int);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" int cro_target_Battle_special_090994(const void *);
extern "C" int cro_target_Battle_view_06e940(void *, void *, void *, unsigned, void *);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_09003c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_083088(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_words_082bac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_adjust_02dfd4(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_calculatenoticevalue_07d848(EffectParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_choosecameraentry_03d128(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_countarenaparticipants_081e2c(void *, unsigned);
extern "C" unsigned cro_target_Battle_getdamageoffset_08dae4(QueryDamageParticipant *);
extern "C" unsigned cro_target_Battle_getdamageslot_081ffc(QueryDamageParticipant *);
extern "C" unsigned cro_target_Battle_getdamagetotal_0df3ac(QueryDamageParticipant *);
extern "C" unsigned cro_target_Battle_gettransferstat_07f970(StageTransferParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_graphicssize_0007c8(void *, RenderSettings *);
extern "C" unsigned cro_target_Battle_initialform_000510(void *);
extern "C" unsigned cro_target_Battle_messagearchiveid_0008a8(unsigned);
extern "C" unsigned cro_target_Battle_messagebase_064f8c(unsigned);
extern "C" unsigned cro_target_Battle_notificationkind_091c28(const SceneNotificationRecord *);
extern "C" unsigned cro_target_Battle_notificationmode_091c1c(const EventNotification *);
extern "C" unsigned cro_target_Battle_one_05d79c(void *, unsigned);
extern "C" unsigned cro_target_Battle_opposite_07c660(void *, unsigned);
extern "C" unsigned cro_target_Battle_participantstatvalue_070c48(const BattleParticipantStat *);
extern "C" unsigned cro_target_Battle_participanttypes_08bb94(RankParticipant *);
extern "C" unsigned cro_target_Battle_pollqueue_0783c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_position_031138(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_random_0001c8(void *, unsigned);
extern "C" unsigned cro_target_Battle_readmaximumhp_000420(void *);
extern "C" unsigned cro_target_Battle_readmove_091068(SceneDamageParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_readpower_0012a0(void *, unsigned);
extern "C" unsigned cro_target_Battle_resolveanimation_07b390(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_rosterdetailvalue_0012a8(void *);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_selecttarget_090a10(void *, void *, Participant *, unsigned, void *);
extern "C" unsigned cro_target_Battle_slot_08ed2c(void *, unsigned);
extern "C" unsigned cro_target_Battle_slotgroup_08926c(unsigned);
extern "C" unsigned cro_target_Battle_startfastmode_001290(void *);
extern "C" unsigned cro_target_Battle_statdetaillevel_000428(void *);
extern "C" unsigned cro_target_Battle_stathelperactive_0015c0(void *);
extern "C" unsigned cro_target_Battle_subdamage_01db40(ResolveState *, ResolveActor *, ResolveActor *, unsigned, unsigned, unsigned, const ResolveMove *);
extern "C" unsigned cro_target_Battle_targetslot_090850(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_testparticipantformflag_07d61c(BattleModeTwoParticipant *);
extern "C" unsigned cro_target_Battle_three_090864(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_two_000388(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" unsigned cro_target_Battle_typeeffectiveness_07cf7c(DamageEventState *, DamageParticipant *, DamageParticipant *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_variant_07bee8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_viewindex_07b420(void *);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_construct_0125cc(void *, void *, void *, void *, void *, void *, void *, void *);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_constructintermediatedata_001dd8(void *);
extern "C" void * cro_target_Battle_constructmanager_0006f0(void *);
extern "C" void * cro_target_Battle_gamemanager_000568();
extern "C" void * cro_target_Battle_heapcreate_000270(void *, int, unsigned, int, int, const char *);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void * cro_target_Battle_lookup_08e180(void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_lookupgroup_08f260(void *, unsigned);
extern "C" void * cro_target_Battle_lookupmodelresource_001928(void *, unsigned, unsigned, unsigned);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_readcandidateposition_08d1f0(void *, unsigned);
extern "C" void * cro_target_Battle_root_081ea8(void *);
extern "C" void * cro_target_Battle_rostericon_000530(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementcomponent_001358(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_statdetailcore_07b618(void *);
extern "C" void * cro_target_Battle_statpageentry_000550(void *, unsigned);
extern "C" void * cro_target_Battle_statpagelabel_001b30(void *, unsigned);
extern "C" void * cro_target_Battle_statusworkheap_000578(unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetallocator_000278(void *);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void * cro_target_Battle_widgetelement_0004e8(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void * cro_target_Battle_widgetwindow_001350(void *);
extern "C" void cro_target_Battle_actoralternatevisible_066df8(SceneActorDisplay *, unsigned);
extern "C" void cro_target_Battle_attachactor_000800(void *, void *, int);
extern "C" void cro_target_Battle_choicedrawrecord_067818(ScenePanelDrawParameters *, SceneChoicePanel *, unsigned);
extern "C" void cro_target_Battle_collect_018db0(void *, void *, ActionRecord *, Byte *, Byte *, Byte *);
extern "C" void cro_target_Battle_commiteffort_07ba18(LevelParticipant *, void *, void *);
extern "C" void cro_target_Battle_configure_001078(void *, void *, int *);
extern "C" void cro_target_Battle_copydetailactormove_0a9348(void *, unsigned, void *);
extern "C" void cro_target_Battle_copydetailactorpp_066f70(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_copydetailbind_001c98(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copydetailnumber_001ca0(void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copypowerup_0012b0(BattleParticipantPowerUp *, const BattleParticipantPowerUp *);
extern "C" void cro_target_Battle_displaysetup_000768(void *, unsigned, DisplaySetup *);
extern "C" void cro_target_Battle_effect_086e24(void *, void *);
extern "C" void cro_target_Battle_effect_08c4b8(void *, unsigned);
extern "C" void cro_target_Battle_enqueue_078500(Queue *, void **);
extern "C" void cro_target_Battle_evaluatecandidate_097ed0(const CandidateInput *, CandidateResult *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_executemove_0830f4(EffectState *, EffectParticipant *, void *, void *, unsigned *);
extern "C" void cro_target_Battle_expireeffect_0ae600(ResolutionActor *, unsigned, ResolutionRecord *, signed char, ResolutionState *);
extern "C" void cro_target_Battle_finishpendingmove_07fc38(BattleModeTwoParticipant *, unsigned);
extern "C" void cro_target_Battle_initialize_08c068(void *, unsigned);
extern "C" void cro_target_Battle_initializebattlephase_081e64(void *);
extern "C" void cro_target_Battle_initializegraphics_0007c0(void *, void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_loadnumfont_001db8(SceneChoiceInitHeap *, SceneChoiceInitHeap *);
extern "C" void cro_target_Battle_menulabelexpand_000d88(void *, void *, const void *);
extern "C" void cro_target_Battle_one_0899d4(void *);
extern "C" void cro_target_Battle_paneldetailsinit_0a4460(void *, const BattleStatPanelDetailConfig *, const unsigned *, void *);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_panelstatupdate_0a4288(BattleStatPanelStat *, unsigned);
extern "C" void cro_target_Battle_paneltextmessage_0014c0(BattleStatPanel *, unsigned, unsigned, int);
extern "C" void cro_target_Battle_positionnumber_001c10(ScenePositionPanel *, void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_prepare_088160(void *, void *);
extern "C" void cro_target_Battle_prepare_088184(void *, void *, unsigned);
extern "C" void cro_target_Battle_preparechoicepane_04a344(ChoiceInputChild *, SceneChoiceStartRequest *);
extern "C" void cro_target_Battle_preparemove_084eac(SceneDamageContext *, unsigned, SceneDamageParticipant *, SceneDamageMove *);
extern "C" void cro_target_Battle_prepareselection_0899bc(void *, void *, unsigned);
extern "C" void cro_target_Battle_presentform_035f48(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_printstatnumber_072394(SceneStatDisplay *, void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_read_0005b0(void *, void *, int);
extern "C" void cro_target_Battle_read_000ee8(void *, Vector *, int);
extern "C" void cro_target_Battle_read_000f18(void *, void *, int);
extern "C" void cro_target_Battle_readname_0004e0(void *, void *);
extern "C" void cro_target_Battle_recordmove_08bc94(ResolveActor *, const ResolveMoveRecord *);
extern "C" void cro_target_Battle_registermodelset_000f08(void *, void *);
extern "C" void cro_target_Battle_registernumber_001400(void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_registerparallelchoice_001e10(ChoiceInputHeap *, ChoiceInputChild *);
extern "C" void cro_target_Battle_registertrainer_064f2c(unsigned, unsigned);
extern "C" void cro_target_Battle_request_000728(void *, void *);
extern "C" void cro_target_Battle_requestfallbackselection_02ad94(void *, unsigned, unsigned, unsigned char *, unsigned char *, unsigned char *, unsigned char *, unsigned char *, void *);
extern "C" void cro_target_Battle_reset_0e253c(void *, unsigned);
extern "C" void cro_target_Battle_resetcontrol_045a40(void *);
extern "C" void cro_target_Battle_resetmessage_0ab574(void *);
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
extern "C" void cro_target_Battle_resetresult_080124(unsigned *);
extern "C" void cro_target_Battle_resetselection_090750(void *, void *);
extern "C" void cro_target_Battle_resetview_070ae8(void *);
extern "C" void cro_target_Battle_resolveformation_0885e4(void *, unsigned, Byte *, Byte *);
extern "C" void cro_target_Battle_rosterrowconfig_09d3ac(SceneRosterPanel *, SceneRosterRowConfiguration *, unsigned);
extern "C" void cro_target_Battle_rosterrowinit_09cca4(SceneRosterRow *, const SceneRosterRowConfiguration *, Byte);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_sceneenqueue_067e90(SceneList *, const Byte *);
extern "C" void cro_target_Battle_sceneheapinit_0006f8(void *, void *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_select_087890(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_selectcameraactors_03cac0(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_selectionpanelattachcontrol_001ad8(SceneSelectionPanel *, void *, unsigned);
extern "C" void cro_target_Battle_selectionpanelsettext_001940(void *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_selectposition_0b4044(void *, void *, unsigned);
extern "C" void cro_target_Battle_setexp_0017d8(void *, unsigned);
extern "C" void cro_target_Battle_setmovecommand_0909f4(unsigned *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setname_000d28(void *, const char *);
extern "C" void cro_target_Battle_setselectioncapacity_09078c(void *, unsigned);
extern "C" void cro_target_Battle_setslotvalue_08f1f8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_settextbox_0004f0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_setviewattribute_000300(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setweather_08b5d0(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_start_0066e0(void *);
extern "C" void cro_target_Battle_start_00c9d4(void *);
extern "C" void cro_target_Battle_startcandidatequery_07c8fc(LifecycleQuery *, const LifecycleCandidateRequest *);
extern "C" void cro_target_Battle_startpartyselection_08cc48(void *, void *, unsigned, unsigned, void *);
extern "C" void cro_target_Battle_startqueue_078450(void *, unsigned);
extern "C" void cro_target_Battle_statdetailtext_001530(void *, void *, unsigned);
extern "C" void cro_target_Battle_statpageformat_001520(void *, void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statpagereadtext_000ea8(void *, unsigned, void *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_statussimpleparam_001628(StatusSimpleParam *, const void *);
extern "C" void cro_target_Battle_storetarget_07e6b4(EffectTargets *, EffectParticipant *, unsigned, unsigned);
extern "C" void cro_target_Battle_text_001120(HandoffWordSet *, unsigned, const void *);
extern "C" void cro_target_Battle_texture_001090(void *, int, void *);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_001468(void *, unsigned);
extern "C" void cro_target_Battle_two_0656dc(SceneState *, unsigned);
extern "C" void cro_target_Battle_two_07d678(void *, unsigned);
extern "C" void cro_target_Battle_updatequeue_078410(void *, unsigned);
extern "C" void cro_target_Battle_view_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" void cro_target_Battle_weatherchanged_07f590(FollowState *, unsigned);
extern "C" void cro_target_Battle_widgetcreatewindow_001950(void *, void *, unsigned, void *, void *, unsigned, WidgetContext *);
extern "C" void cro_target_Battle_widgetsetfield_001958(void *, WidgetContext *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_widgetshowresource_0004c0(void *, void *, unsigned);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_0039d8[];
extern "C" unsigned char cro_address_Battle_010f7c[];
extern "C" unsigned char cro_address_Battle_04f45c[];
extern "C" unsigned char cro_address_Battle_0660f4[];
extern "C" unsigned char cro_address_Battle_09a654[];
extern "C" unsigned char cro_address_Battle_09a658[];
extern "C" unsigned char cro_address_Battle_09aed0[];
extern "C" unsigned char cro_address_Battle_09b720[];
extern "C" unsigned char cro_address_Battle_09c2f4[];
extern "C" unsigned char cro_address_Battle_09c2f8[];
extern "C" unsigned char cro_address_Battle_09cc90[];
extern "C" unsigned char cro_address_Battle_09e1ec[];
extern "C" unsigned char cro_address_Battle_09f408[];
extern "C" unsigned char cro_address_Battle_0a06d8[];
extern "C" unsigned char cro_address_Battle_0a78e0[];
extern "C" unsigned char cro_address_Battle_0a78e4[];
extern "C" unsigned char cro_address_Battle_0abf6c[];
extern "C" unsigned char cro_address_Battle_0ac5cc[];
extern "C" unsigned char cro_address_Battle_0acbd8[];
extern "C" unsigned char cro_address_Battle_0b2740[];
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
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame4c { unsigned words[19]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame6c { unsigned words[27]; };
struct VfpWindowFrame78 { unsigned words[30]; };
struct VfpWindowFrame80 { unsigned words[32]; };
struct VfpWindowFrame84 { unsigned words[33]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame15c { unsigned words[87]; };
struct VfpWindowFrame2bc { unsigned words[175]; };
struct VfpWindowFrame3ac { unsigned words[235]; };

// CRO file offsets 0x21ec-0x2234. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0021ec_1_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_notificationkind_091c28(reinterpret_cast<const SceneNotificationRecord *>(incoming_value_0)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2735) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 4));
    const unsigned computed_value_3 = 0xaacu;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), incoming_value_1) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_notificationmode_091c1c(reinterpret_cast<const EventNotification *>(computed_value_4)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2734) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = (computed_value_6 + 0xcu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2736) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = incoming_value_2;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_8), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2740) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = 0x2u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2708) = static_cast<unsigned char>(computed_value_10);
}

// CRO file offsets 0x2e90-0x2ec0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_002e90_0_fields(VfpWindowFrame24 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = 0xa5u;
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_selecttarget_090a10(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<Participant *>(computed_value_1), static_cast<unsigned>(computed_value_0), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4))));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = 0xa5u;
    const unsigned computed_value_9 = computed_value_2;
    cro_target_Battle_setmovecommand_0909f4(reinterpret_cast<unsigned *>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_7));
    frame=scratch;
}

// CRO file offsets 0x3340-0x33ec. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_003340_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = 0xffu;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2804) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2805) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2806) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2719) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2721));
    const unsigned computed_value_4 = (computed_value_3 & ~0x4u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2721) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2706));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_one_05d79c(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_8 = (computed_value_7 & 0xffu);
    const unsigned computed_value_9 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2706));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_12 = (computed_value_9 + 0x54u);
    const unsigned computed_value_13 = (computed_value_0 + 0xc60u);
    const unsigned computed_value_14 = static_cast<unsigned>(cro_target_Battle_one_05d79c(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10)));
    const unsigned computed_value_15 = (computed_value_14 & 0xffu);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 2800));
    const unsigned computed_value_17 = computed_value_8;
    const unsigned computed_value_18 = computed_value_12;
    cro_target_Battle_prepareselection_0899bc(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_17));
    const unsigned computed_value_19 = computed_value_15;
    const unsigned computed_value_20 = computed_value_12;
    cro_target_Battle_setselectioncapacity_09078c(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19));
    const unsigned computed_value_21 = computed_value_12;
    const unsigned computed_value_22 = computed_value_13;
    cro_target_Battle_resetselection_090750(reinterpret_cast<void *>(computed_value_22), reinterpret_cast<void *>(computed_value_21));
    const unsigned computed_value_23 = (computed_value_0 + 0xa00u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_23), 126) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2688) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_23), 130) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2692) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_23), 134) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2696) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_23), 138) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2700) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_23), 142) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2704) = static_cast<unsigned char>(computed_value_1);
}

// CRO file offsets 0x3978-0x39d4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_003978_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 80));
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_resetcontrol_045a40(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_3 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2722) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2721));
    const unsigned computed_value_5 = (computed_value_4 & ~0x40u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2721) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 32));
    cro_target_Battle_resetmessage_0ab574(reinterpret_cast<void *>(computed_value_6));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 112));
    cro_target_Battle_resetview_070ae8(reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 38));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 48) = static_cast<unsigned short>(computed_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 44) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_9 = (computed_value_8 | 0x1u);
    const unsigned computed_value_10 = (computed_value_9 & 0xf9u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 38) = static_cast<unsigned char>(computed_value_10);
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_address_Battle_0039d8);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 16);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 20);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 52) = computed_value_12;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 56) = computed_value_13;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2708) = static_cast<unsigned char>(computed_value_3);
}

// CRO file offsets 0x4d60-0x4d88. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_004d60_0_fields(VfpWindowFrame4c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_readmove_091068(reinterpret_cast<SceneDamageParticipant *>(computed_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    const unsigned computed_value_4 = (incoming_value_0 + 0xcu);
    const unsigned computed_value_5 = computed_value_2;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    cro_target_Battle_selecttarget_090a10(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_6), reinterpret_cast<Participant *>(computed_value_7), static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_3));
    frame=scratch;
}

// CRO file offsets 0x6d74-0x6dc0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_006d74_1_fields(unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 569));
    const unsigned computed_value_3 = computed_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_slotgroup_08926c(static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_lookupgroup_08f260(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6)));
    const unsigned computed_value_9 = computed_value_2;
    const unsigned computed_value_10 = computed_value_3;
    cro_target_Battle_setslotvalue_08f1f8(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2816));
    const unsigned computed_value_12 = incoming_value_2;
    const unsigned computed_value_13 = incoming_value_3;
    cro_target_Battle_presentform_035f48(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_15 = (computed_value_14 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_15);
}

// CRO file offsets 0x9c6c-0x9cd0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_009c6c_1_volatile(VfpWindowFramec &frame, unsigned incoming_value_0)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2706));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = (computed_value_0 + 0x54u);
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = (incoming_value_0 + 0xc60u);
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_one_05d79c(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_7 = (computed_value_6 & 0xffu);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2800));
    const unsigned computed_value_9 = computed_value_4;
    const unsigned computed_value_10 = computed_value_3;
    cro_target_Battle_prepareselection_0899bc(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = computed_value_7;
    const unsigned computed_value_12 = computed_value_3;
    cro_target_Battle_setselectioncapacity_09078c(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_13 = computed_value_3;
    const unsigned computed_value_14 = computed_value_5;
    cro_target_Battle_resetselection_090750(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_13));
    const unsigned computed_value_15 = (incoming_value_0 + 0xc60u);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2816));
    const unsigned computed_value_17 = 0x1u;
    const unsigned computed_value_18 = 0x0u;
    const unsigned computed_value_19 = computed_value_3;
    cro_target_Battle_startpartyselection_08cc48(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_17), reinterpret_cast<void *>(computed_value_15));
    frame=scratch;
}

// CRO file offsets 0xb264-0xb290. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_00b264_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_notificationmode_091c1c(reinterpret_cast<const EventNotification *>(computed_value_1)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2734) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_notificationkind_091c28(reinterpret_cast<const SceneNotificationRecord *>(computed_value_3)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2735) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = (computed_value_5 + 0xcu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 2736) = static_cast<unsigned>(computed_value_6);
}

// CRO file offsets 0xee0c-0xee38. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_00ee0c_1_volatile(VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_widgetallocator_000278(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    window_field<volatile unsigned>(&scratch, 0) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 12) = incoming_value_0;
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 72);
    cro_target_Battle_construct_0125cc(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 8)), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x10ca0-0x10d10. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_010ca0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2620));
    const unsigned computed_value_5 = computed_value_3;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_targetparticipant_0887e8(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2616));
    const unsigned computed_value_9 = computed_value_3;
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_targetparticipant_0887e8(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_9)));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = computed_value_7;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    const unsigned computed_value_14 = computed_value_13;
    const unsigned computed_value_15 = computed_value_11;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0));
    const unsigned computed_value_17 = computed_value_16;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_19 = computed_value_1;
    const unsigned computed_value_20 = (computed_value_18 + 0x4u);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_18), 22));
    const unsigned computed_value_22 = computed_value_14;
    cro_target_Battle_setviewattribute_000300(reinterpret_cast<void *>(computed_value_22), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_20), 18));
    const unsigned computed_value_24 = computed_value_1;
    const unsigned computed_value_25 = computed_value_17;
    cro_target_Battle_setviewattribute_000300(reinterpret_cast<void *>(computed_value_25), static_cast<unsigned>(computed_value_24), static_cast<unsigned>(computed_value_23));
}

// CRO file offsets 0x10f40-0x10f64. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_010f40_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    cro_target_Battle_start_00c9d4(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2686));
    const unsigned computed_value_1 = (incoming_value_1 + (computed_value_0 << 2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 2704));
    cro_target_Battle_start_0066e0(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_010f7c);
    const unsigned computed_value_4 = (incoming_value_1 + 0xa00u);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 84);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 88);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_6;
}

// CRO file offsets 0x140f4-0x14120. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0140f4_1_fields(VfpWindowFrame6c &frame, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame6c scratch=frame;
    cro_target_Battle_reset_0e253c(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_0 = (incoming_value_2 >> 0x10u);
    const unsigned computed_value_1 = (incoming_value_3 << 0x10u);
    const unsigned computed_value_2 = (computed_value_0 << 0x10u);
    const unsigned computed_value_3 = (computed_value_2 | incoming_value_4);
    const unsigned computed_value_4 = (computed_value_1 & 0xff0000u);
    const unsigned computed_value_5 = (computed_value_3 & ~0xff0000u);
    const unsigned computed_value_6 = (computed_value_5 | computed_value_4);
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = incoming_value_5;
    cro_target_Battle_special_090994(reinterpret_cast<const void *>(computed_value_7));
    frame=scratch;
}

// CRO file offsets 0x15860-0x1589c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_015860_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_0)));
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = 0x6u;
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_two_000388(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4)));
    const unsigned computed_value_7 = (computed_value_6 + 0x7u);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = computed_value_3;
    const unsigned computed_value_9 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_8)));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_9);
    frame=scratch;
}

// CRO file offsets 0x159fc-0x15a4c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0159fc_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame3c scratch=frame;
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_adjust_02dfd4(static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_3 << 2)));
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = computed_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 574) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 12));
    const unsigned computed_value_7 = computed_value_3;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 25));
    const unsigned computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = 0x1u;
    const unsigned computed_value_11 = 0x45u;
    const unsigned computed_value_12 = computed_value_6;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_10));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0) = static_cast<unsigned>(computed_value_15);
    frame=scratch;
}

// CRO file offsets 0x15de8-0x15e3c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_015de8_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    window_field<volatile unsigned>(&scratch, 0) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_9;
    const unsigned computed_value_11 = (computed_value_10 + 0x23cu);
    const unsigned computed_value_12 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_14 = (computed_value_12 + 0x26cu);
    const unsigned computed_value_15 = incoming_value_1;
    const unsigned computed_value_16 = incoming_value_0;
    cro_target_Battle_collect_018db0(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<void *>(computed_value_15), reinterpret_cast<ActionRecord *>(computed_value_14), reinterpret_cast<Byte *>(computed_value_11), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 4)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3645) = static_cast<unsigned char>(incoming_value_2);
    frame=scratch;
}

// CRO file offsets 0x15f60-0x15ffc. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_015f60_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = incoming_value_2;
    cro_target_Battle_resolveformation_0885e4(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1), reinterpret_cast<Byte *>(incoming_value_3), reinterpret_cast<Byte *>(incoming_value_4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 16));
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 44));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_7 = computed_value_5;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_8 = incoming_value_5;
    const unsigned computed_value_9 = incoming_value_1;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12));
    const unsigned computed_value_11 = 0x53u;
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_5);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_13));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 12);
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_08e180(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_17)));
    const unsigned computed_value_19 = computed_value_18;
    const unsigned computed_value_20 = 0x12u;
    const unsigned computed_value_21 = computed_value_20;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_22 = computed_value_19;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(computed_value_22), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12));
    const unsigned computed_value_24 = computed_value_19;
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_24), 25));
    const unsigned computed_value_26 = computed_value_25;
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_28 = 0x1eu;
    const unsigned computed_value_29 = computed_value_23;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_29), static_cast<uint32_t>(computed_value_28), static_cast<uint32_t>(computed_value_26), static_cast<uint32_t>(computed_value_27));
    frame=scratch;
}

// CRO file offsets 0x15f60-0x15ffc. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_015f60_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = incoming_value_2;
    cro_target_Battle_resolveformation_0885e4(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1), reinterpret_cast<Byte *>(incoming_value_3), reinterpret_cast<Byte *>(incoming_value_4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 16));
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 44));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_7 = computed_value_5;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_8 = incoming_value_5;
    const unsigned computed_value_9 = incoming_value_1;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12));
    const unsigned computed_value_11 = 0x53u;
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_5);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_13));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 12);
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_08e180(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_17)));
    const unsigned computed_value_19 = computed_value_18;
    const unsigned computed_value_20 = 0x12u;
    const unsigned computed_value_21 = computed_value_20;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_22 = computed_value_19;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(computed_value_22), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12));
    const unsigned computed_value_24 = computed_value_19;
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_24), 25));
    const unsigned computed_value_26 = computed_value_25;
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_28 = 0x1eu;
    const unsigned computed_value_29 = computed_value_23;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_29), static_cast<uint32_t>(computed_value_28), static_cast<uint32_t>(computed_value_26), static_cast<uint32_t>(computed_value_27));
    frame=scratch;
}

// CRO file offsets 0x15f60-0x15ffc. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_015f60_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame3c scratch=frame;
    window_field<volatile unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = incoming_value_2;
    cro_target_Battle_resolveformation_0885e4(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1), reinterpret_cast<Byte *>(incoming_value_3), reinterpret_cast<Byte *>(incoming_value_4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 16));
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 44));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_7 = computed_value_5;
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_8 = incoming_value_5;
    const unsigned computed_value_9 = incoming_value_1;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12));
    const unsigned computed_value_11 = 0x53u;
    const unsigned computed_value_12 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 12);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_5);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_13));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 12);
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_08e180(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_17)));
    const unsigned computed_value_19 = computed_value_18;
    const unsigned computed_value_20 = 0x12u;
    const unsigned computed_value_21 = computed_value_20;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_22 = computed_value_19;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(computed_value_22), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12));
    const unsigned computed_value_24 = computed_value_19;
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_24), 25));
    const unsigned computed_value_26 = computed_value_25;
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_28 = 0x1eu;
    const unsigned computed_value_29 = computed_value_23;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_29), static_cast<uint32_t>(computed_value_28), static_cast<uint32_t>(computed_value_26), static_cast<uint32_t>(computed_value_27));
    frame=scratch;
}

// CRO file offsets 0x16054-0x160a8. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_016054_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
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
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3709) = static_cast<unsigned char>(incoming_value_3);
    frame=scratch;
}

// CRO file offsets 0x16054-0x160a8. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_016054_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3)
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
    const unsigned computed_value_10 = incoming_value_2;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_12 = 0x53u;
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 12);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_5);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_14));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3709) = static_cast<unsigned char>(incoming_value_3);
    frame=scratch;
}

// CRO file offsets 0x18ae8-0x18b78. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_018ae8_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    const unsigned computed_value_9 = computed_value_1;
    const unsigned computed_value_10 = computed_value_0;
    const unsigned computed_value_11 = 0x53u;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_8), static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_9));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_14 = computed_value_1;
    const unsigned computed_value_15 = computed_value_0;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_08e180(reinterpret_cast<void *>(computed_value_13), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_14)));
    const unsigned computed_value_17 = 0x12u;
    const unsigned computed_value_18 = computed_value_16;
    const unsigned computed_value_19 = computed_value_17;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_19));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_21 = computed_value_18;
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_21), 25));
    const unsigned computed_value_23 = computed_value_22;
    const unsigned computed_value_24 = computed_value_17;
    const unsigned computed_value_25 = 0x1eu;
    const unsigned computed_value_26 = computed_value_20;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_26), static_cast<uint32_t>(computed_value_25), static_cast<uint32_t>(computed_value_23), static_cast<uint32_t>(computed_value_24));
    const unsigned computed_value_28 = 0xffff0000u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_28);
    frame=scratch;
}

// CRO file offsets 0x18ae8-0x18b78. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_018ae8_1_volatile(VfpWindowFrame14 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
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
    const unsigned computed_value_9 = computed_value_1;
    const unsigned computed_value_10 = computed_value_0;
    const unsigned computed_value_11 = 0x53u;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_8), static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_9));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_14 = computed_value_1;
    const unsigned computed_value_15 = computed_value_0;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_08e180(reinterpret_cast<void *>(computed_value_13), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_14)));
    const unsigned computed_value_17 = 0x12u;
    const unsigned computed_value_18 = computed_value_16;
    const unsigned computed_value_19 = computed_value_17;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_19));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_21 = computed_value_18;
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_21), 25));
    const unsigned computed_value_23 = computed_value_22;
    const unsigned computed_value_24 = computed_value_17;
    const unsigned computed_value_25 = 0x1eu;
    const unsigned computed_value_26 = computed_value_20;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_26), static_cast<uint32_t>(computed_value_25), static_cast<uint32_t>(computed_value_23), static_cast<uint32_t>(computed_value_24));
    const unsigned computed_value_28 = 0xffff0000u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_28);
    frame=scratch;
}

// CRO file offsets 0x1a304-0x1a330. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_01a304_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3603));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_4 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_5 = (computed_value_0 + 0x13u);
    const unsigned computed_value_6 = (computed_value_4 + 0x60u);
    cro_target_Battle_selectposition_0b4044(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    cro_target_Battle_slot_08ed2c(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7));
}

// CRO file offsets 0x1c314-0x1c348. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_01c314_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame14 scratch=frame;
    cro_target_Battle_resetresult_080124(reinterpret_cast<unsigned *>(incoming_value_0));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = (computed_value_0 | 0x4u);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4);
    window_field<unsigned>(&scratch, 4) = computed_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = incoming_value_4;
    cro_target_Battle_executemove_0830f4(reinterpret_cast<EffectState *>(computed_value_5), reinterpret_cast<EffectParticipant *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<unsigned *>(window_field<unsigned>(&scratch, 0)));
    const unsigned computed_value_6 = incoming_value_5;
    const unsigned computed_value_7 = incoming_value_3;
    cro_target_Battle_finishpendingmove_07fc38(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_7), static_cast<unsigned>(computed_value_6));
    frame=scratch;
}

// CRO file offsets 0x1c314-0x1c348. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_01c314_1_fields(VfpWindowFrame14 &frame, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    cro_target_Battle_resetresult_080124(reinterpret_cast<unsigned *>(incoming_value_0));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = (computed_value_0 | 0x4u);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4);
    window_field<unsigned>(&scratch, 4) = computed_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = incoming_value_4;
    cro_target_Battle_executemove_0830f4(reinterpret_cast<EffectState *>(computed_value_5), reinterpret_cast<EffectParticipant *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<unsigned *>(window_field<unsigned>(&scratch, 0)));
    const unsigned computed_value_6 = incoming_value_5;
    const unsigned computed_value_7 = incoming_value_3;
    cro_target_Battle_finishpendingmove_07fc38(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_7), static_cast<unsigned>(computed_value_6));
    frame=scratch;
}

// CRO file offsets 0x1c834-0x1c864. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_01c834_0_fields(VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_0)));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<signed char>(&scratch, 24));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_4 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    cro_target_Battle_expireeffect_0ae600(reinterpret_cast<ResolutionActor *>(computed_value_3), static_cast<unsigned>(computed_value_4), reinterpret_cast<ResolutionRecord *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<signed char>(computed_value_2), reinterpret_cast<ResolutionState *>(incoming_value_2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_6 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_5);
    frame=scratch;
}

// CRO file offsets 0x1d45c-0x1d478. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_01d45c_1_volatile(VfpWindowFrame20 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_0)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_1);
    cro_target_Battle_eventbegin_08633c();
    frame=scratch;
}

// CRO file offsets 0x219e8-0x21a4c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0219e8_1_volatile(VfpWindowFrame28 &frame, unsigned incoming_value_1, unsigned incoming_value_0)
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
    const unsigned computed_value_12 = computed_value_1;
    const unsigned computed_value_13 = 0x54u;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_11));
    const unsigned computed_value_15 = computed_value_1;
    const unsigned computed_value_16 = incoming_value_1;
    cro_target_Battle_weatherchanged_07f590(reinterpret_cast<FollowState *>(computed_value_16), static_cast<unsigned>(computed_value_15));
    const unsigned computed_value_17 = (incoming_value_0 + 0x8u);
    const unsigned computed_value_18 = incoming_value_1;
    cro_target_Battle_effect_086e24(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(computed_value_17));
    frame=scratch;
}

// CRO file offsets 0x22f28-0x22f80. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_022f28_1_fields(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3)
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
    cro_target_Battle_storetarget_07e6b4(reinterpret_cast<EffectTargets *>(computed_value_14), reinterpret_cast<EffectParticipant *>(computed_value_11), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_16 = (computed_value_15 - computed_value_9);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    const unsigned computed_value_18 = (computed_value_17 - computed_value_16);
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_18);
    frame=scratch;
}

// CRO file offsets 0x23344-0x233f8. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_023344_0_fields(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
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
    frame=scratch;
}

// CRO file offsets 0x26858-0x26900. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_026858_0_fields(VfpWindowFrame28 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_3 = computed_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_5 = computed_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_three_090864(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_targetslot_090850(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_9)));
    const unsigned computed_value_11 = computed_value_10;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_12 = incoming_value_0;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned short>(&scratch, 26) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(&scratch, 28) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = incoming_value_0;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_15), 10));
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const unsigned computed_value_18 = computed_value_11;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 44));
    window_field<unsigned short>(&scratch, 28) = static_cast<unsigned short>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_target_Battle_readcandidateposition_08d1f0(reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_18)));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    cro_target_Battle_startcandidatequery_07c8fc(reinterpret_cast<LifecycleQuery *>(computed_value_23), reinterpret_cast<const LifecycleCandidateRequest *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_25 = (computed_value_24 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(computed_value_25);
    frame=scratch;
}

// CRO file offsets 0x272d4-0x2731c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0272d4_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_position_031138(static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_4 = computed_value_2;
    const unsigned computed_value_5 = computed_value_3;
    cro_target_Battle_opposite_07c660(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4));
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 2660));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = 0x4u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = 0x0u;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_11);
    frame=scratch;
}

// CRO file offsets 0x27460-0x274ac. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_027460_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_random_0001c8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_2 = 0x64u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 176) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), computed_value_1));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 180) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_readmove_091068(reinterpret_cast<SceneDamageParticipant *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_7 = (incoming_value_0 + 0x18u);
    const unsigned computed_value_8 = computed_value_5;
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    const unsigned computed_value_11 = computed_value_6;
    const unsigned computed_value_12 = static_cast<unsigned>(cro_target_Battle_selecttarget_090a10(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_9), reinterpret_cast<Participant *>(computed_value_10), static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8))));
    const unsigned computed_value_13 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 181) = static_cast<unsigned char>(computed_value_12);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 185) = static_cast<unsigned char>(computed_value_13);
    frame=scratch;
}

// CRO file offsets 0x29d2c-0x29d70. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_029d2c_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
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
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 2));
    const unsigned computed_value_13 = (computed_value_11 + 0xbcu);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    cro_target_Battle_resolveanimation_07b390(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_14), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_10));
    frame=scratch;
}

// CRO file offsets 0x2a670-0x2a708. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_02a670_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+28)), static_cast<int>(computed_value_1));
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_1;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<int>(computed_value_3));
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = incoming_value_1;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20)), static_cast<int>(computed_value_5));
    const unsigned computed_value_7 = 0x1u;
    const unsigned computed_value_8 = incoming_value_1;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), static_cast<int>(computed_value_7));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_12 = computed_value_10;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_15 = 0x0u;
    const unsigned computed_value_16 = static_cast<unsigned>(cro_target_Battle_resource_07addc(reinterpret_cast<void *>(computed_value_14), static_cast<int>(computed_value_13), static_cast<int>(computed_value_15)));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_19 = 0x0u;
    const unsigned computed_value_20 = static_cast<unsigned>(cro_target_Battle_resource_07addc(reinterpret_cast<void *>(computed_value_18), static_cast<int>(computed_value_17), static_cast<int>(computed_value_19)));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_23 = 0x0u;
    const unsigned computed_value_24 = static_cast<unsigned>(cro_target_Battle_resource_07addc(reinterpret_cast<void *>(computed_value_22), static_cast<int>(computed_value_21), static_cast<int>(computed_value_23)));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_24);
    frame=scratch;
}

// CRO file offsets 0x2aafc-0x2ab64. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_02aafc_0_fields(VfpWindowFrame54 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame54 scratch=frame;
    window_field<unsigned char>(&scratch, 46) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_1;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 12));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 569));
    const unsigned computed_value_3 = 0xfu;
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_6 = (computed_value_5 & 0xffu);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 56);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 60);
    const unsigned computed_value_9 = static_cast<unsigned>(cro_target_Battle_checkcompatibility_0acacc(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_8), static_cast<Byte>(computed_value_6)));
    window_field<unsigned char>(&scratch, 47) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    const unsigned computed_value_11 = incoming_value_2;
    const unsigned computed_value_12 = static_cast<unsigned>(cro_target_Battle_isrecordpermitted_0003a8(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_10)));
    window_field<unsigned char>(&scratch, 48) = static_cast<unsigned char>(computed_value_12);
    cro_target_Battle_evaluatecandidate_097ed0(reinterpret_cast<const CandidateInput *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<CandidateResult *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 12));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 11) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 13));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 10) = static_cast<unsigned char>(computed_value_15);
    frame=scratch;
}

// CRO file offsets 0x32330-0x3237c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_032330_0_fields(VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = 0x4u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 192));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = computed_value_1;
    cro_target_Battle_initializegraphics_0007c0(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_0));
    window_field<unsigned char>(&scratch, 52) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(&scratch, 53) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(&scratch, 54) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned char>(&scratch, 60) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(&scratch, 55) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 192));
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_graphicssize_0007c8(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<RenderSettings *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52))));
    const unsigned computed_value_8 = (computed_value_7 - 0x10000u);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_8);
    frame=scratch;
}

// CRO file offsets 0x32658-0x32688. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_032658_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 240) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    const unsigned computed_value_3 = 0x40u;
    const unsigned computed_value_4 = computed_value_2;
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 240));
    const unsigned computed_value_6 = 0x41u;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 200));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_7), static_cast<int>(computed_value_6));
}

// CRO file offsets 0x336f0-0x33758. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0336f0_0_fields(VfpWindowFrame30 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    VfpWindowFrame30 scratch=frame;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    cro_target_Battle_request_000728(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_1 = 0x88u;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    cro_target_Battle_request_000728(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_3 = 0x58u;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    cro_target_Battle_request_000728(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    window_field<unsigned>(&scratch, 0) = incoming_value_2;
    window_field<unsigned>(&scratch, 4) = incoming_value_3;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(&scratch, 16) = static_cast<unsigned char>(incoming_value_5);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(&scratch, 26) = static_cast<unsigned char>(incoming_value_6);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_2);
    frame=scratch;
}

// CRO file offsets 0x340e4-0x34130. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0340e4_1_volatile(VfpWindowFrame30 &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame30 scratch=frame;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 520));
    cro_target_Battle_enqueue_078500(reinterpret_cast<Queue *>(computed_value_0), reinterpret_cast<void **>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 480));
    const unsigned computed_value_2 = (computed_value_1 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 480) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = incoming_value_1;
    cro_target_Battle_startqueue_078450(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 480));
    const unsigned computed_value_6 = (computed_value_5 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 480) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = incoming_value_1;
    cro_target_Battle_updatequeue_078410(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = incoming_value_1;
    cro_target_Battle_pollqueue_0783c4(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_9));
    frame=scratch;
}

// CRO file offsets 0x3c1b0-0x3c1c4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_03c1b0_0_fields(VfpWindowFrame1c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_gamemanager_000568());
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_displaysetup_000768(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1), reinterpret_cast<DisplaySetup *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    window_field<unsigned char>(&scratch, 21) = static_cast<unsigned char>(incoming_value_1);
    frame=scratch;
}

// CRO file offsets 0x3ce20-0x3ce58. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_03ce20_1_volatile(VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_choosecameraentry_03d128(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = incoming_value_1;
    const unsigned computed_value_9 = incoming_value_2;
    const unsigned computed_value_10 = incoming_value_0;
    cro_target_Battle_selectcameraactors_03cac0(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_6);
    frame=scratch;
}

// CRO file offsets 0x3e670-0x3e6c4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_03e670_0_fields(VfpWindowFrame30 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 22));
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = 0x17u;
    const unsigned computed_value_4 = incoming_value_4;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_7);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_4), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_3), static_cast<int>(computed_value_1), static_cast<unsigned>(incoming_value_7), static_cast<unsigned>(incoming_value_6), static_cast<unsigned>(incoming_value_5));
    const unsigned computed_value_5 = incoming_value_8;
    const unsigned computed_value_6 = (incoming_value_5 | (incoming_value_5 << 8));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 24);
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_6), reinterpret_cast<void *>(computed_value_5)));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 24));
    const unsigned computed_value_11 = computed_value_9;
    const unsigned computed_value_12 = 0x17u;
    const unsigned computed_value_13 = incoming_value_4;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_7);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_13), reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_12), static_cast<int>(computed_value_10), static_cast<unsigned>(incoming_value_7), static_cast<unsigned>(incoming_value_6), static_cast<unsigned>(incoming_value_5));
    frame=scratch;
}

// CRO file offsets 0x3e670-0x3e6c4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_03e670_1_fields(VfpWindowFrame30 &frame, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 22));
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = 0x17u;
    const unsigned computed_value_4 = incoming_value_4;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_7);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_4), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_3), static_cast<int>(computed_value_1), static_cast<unsigned>(incoming_value_7), static_cast<unsigned>(incoming_value_6), static_cast<unsigned>(incoming_value_5));
    const unsigned computed_value_5 = incoming_value_8;
    const unsigned computed_value_6 = (incoming_value_5 | (incoming_value_5 << 8));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 24);
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_6), reinterpret_cast<void *>(computed_value_5)));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 24));
    const unsigned computed_value_11 = computed_value_9;
    const unsigned computed_value_12 = 0x17u;
    const unsigned computed_value_13 = incoming_value_4;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_7);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_13), reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_12), static_cast<int>(computed_value_10), static_cast<unsigned>(incoming_value_7), static_cast<unsigned>(incoming_value_6), static_cast<unsigned>(incoming_value_5));
    frame=scratch;
}

// CRO file offsets 0x3ea78-0x3eb50. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_03ea78_1_fields(VfpWindowFrame20 &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0xf3u;
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 20));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 8));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_8 = (computed_value_6 - computed_value_7);
    const unsigned computed_value_9 = computed_value_4;
    const unsigned computed_value_10 = 0x17u;
    const unsigned computed_value_11 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_11), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_10), static_cast<int>(computed_value_8), static_cast<unsigned>(incoming_value_4), static_cast<unsigned>(incoming_value_3), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_12 = incoming_value_0;
    const unsigned computed_value_13 = 0xfau;
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24);
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_13), reinterpret_cast<void *>(computed_value_12)));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 22));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_17), 10));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_20 = (computed_value_18 - computed_value_19);
    const unsigned computed_value_21 = computed_value_16;
    const unsigned computed_value_22 = 0x17u;
    const unsigned computed_value_23 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_23), reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_22), static_cast<int>(computed_value_20), static_cast<unsigned>(incoming_value_4), static_cast<unsigned>(incoming_value_3), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_24 = incoming_value_0;
    const unsigned computed_value_25 = (incoming_value_2 | (incoming_value_2 << 8));
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24);
    const unsigned computed_value_28 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_26), reinterpret_cast<void *>(computed_value_27), static_cast<unsigned>(computed_value_25), reinterpret_cast<void *>(computed_value_24)));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 24));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_29), 12));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_32 = (computed_value_30 - computed_value_31);
    const unsigned computed_value_33 = computed_value_28;
    const unsigned computed_value_34 = 0x17u;
    const unsigned computed_value_35 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_35), reinterpret_cast<void *>(computed_value_33), static_cast<unsigned>(computed_value_34), static_cast<int>(computed_value_32), static_cast<unsigned>(incoming_value_4), static_cast<unsigned>(incoming_value_3), static_cast<unsigned>(incoming_value_2));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_37 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_38 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_39 = 0x1u;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(computed_value_36), static_cast<unsigned>(computed_value_37), static_cast<unsigned>(computed_value_38), static_cast<bool>(computed_value_39), static_cast<bool>(incoming_value_2));
    const unsigned computed_value_40 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_40);
    frame=scratch;
}

// CRO file offsets 0x408bc-0x408d4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0408bc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 920) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_0 + 0xb4u);
    cro_target_Battle_setname_000d28(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const char *>(incoming_value_2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 920));
    const unsigned computed_value_2 = (computed_value_1 + 0xb4u);
    cro_target_Battle_name_000d30(reinterpret_cast<void *>(computed_value_2));
}

// CRO file offsets 0x42b3c-0x42b88. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_042b3c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_statdetailcore_07b618(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_readname_0004e0(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = 0xa1u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4)));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20));
    const unsigned computed_value_9 = (incoming_value_2 + (incoming_value_3 << 2));
    const unsigned computed_value_10 = computed_value_7;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 24));
    const unsigned computed_value_12 = computed_value_6;
    const unsigned computed_value_13 = computed_value_8;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_12), reinterpret_cast<void *>(computed_value_10)));
    const unsigned computed_value_15 = 0xau;
    const unsigned computed_value_16 = computed_value_5;
    cro_target_Battle_settextbox_0004f0(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<const void *>(computed_value_16), static_cast<unsigned>(computed_value_15));
}

// CRO file offsets 0x47a4c-0x47a7c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_047a4c_0_fields(VfpWindowFrame8 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = 0xe1000u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_2 = 0x4b000u;
    const unsigned computed_value_3 = (computed_value_1 + 0x8u);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    cro_target_Battle_sceneheapinit_0006f8(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8));
    const unsigned computed_value_8 = 0x10u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7));
    frame=scratch;
}

// CRO file offsets 0x4e640-0x4e730. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_04e640_0_fields(VfpWindowFrame144 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 660));
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 640));
    const unsigned computed_value_4 = incoming_value_0;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 644));
    const unsigned computed_value_6 = incoming_value_0;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_6), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_7 = 0x8u;
    const unsigned computed_value_8 = 0x100u;
    window_field<unsigned>(&scratch, 4) = computed_value_7;
    window_field<unsigned>(&scratch, 8) = computed_value_8;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 652));
    const unsigned computed_value_10 = incoming_value_0;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_10), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_11 = 0x1u;
    const unsigned computed_value_12 = 0x4u;
    window_field<unsigned>(&scratch, 4) = computed_value_11;
    window_field<unsigned>(&scratch, 8) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 648));
    const unsigned computed_value_14 = incoming_value_0;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_14), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_15 = 0x10u;
    const unsigned computed_value_16 = 0x100u;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_15);
    window_field<unsigned>(&scratch, 4) = computed_value_15;
    window_field<unsigned>(&scratch, 8) = computed_value_16;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 664));
    const unsigned computed_value_18 = incoming_value_0;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_18), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 668));
    const unsigned computed_value_20 = incoming_value_0;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(computed_value_19), reinterpret_cast<void *>(computed_value_20), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 672));
    const unsigned computed_value_22 = incoming_value_0;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(computed_value_21), reinterpret_cast<void *>(computed_value_22), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 664));
    const unsigned computed_value_24 = (incoming_value_2 + 0x8cu);
    const unsigned computed_value_25 = (incoming_value_2 + 0x16cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 108) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 668));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 108) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 672));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 108) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 616));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 12) = static_cast<unsigned>(computed_value_25);
    cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+152)));
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)));
    frame=scratch;
}

// CRO file offsets 0x4ea14-0x4ea48. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_04ea14_0_fields(VfpWindowFrame144 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 704) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 592));
    cro_target_Battle_texture_001090(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_1), reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_3 = 0x10u;
    window_field<unsigned>(&scratch, 228) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 220) = incoming_value_1;
    window_field<unsigned>(&scratch, 224) = incoming_value_2;
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 676));
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+220)));
    frame=scratch;
}

// CRO file offsets 0x4f3f0-0x4f454. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_04f3f0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructbase_0010b8(reinterpret_cast<Byte *>(incoming_value_1)));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_04f45c);
    const unsigned computed_value_3 = (computed_value_2 + 0x4cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = (computed_value_1 + 0x80u);
    const unsigned computed_value_5 = (computed_value_1 + 0x8cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_0;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(computed_value_5)));
    const unsigned computed_value_7 = (computed_value_6 + 0x40u);
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(computed_value_7)));
    const unsigned computed_value_9 = (computed_value_8 + 0x30u);
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(computed_value_9)));
    const unsigned computed_value_11 = (computed_value_10 + 0x40u);
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(computed_value_11)));
    const unsigned computed_value_13 = (computed_value_12 + 0x30u);
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(computed_value_13)));
    const unsigned computed_value_15 = (computed_value_14 + 0x40u);
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(computed_value_15)));
    const unsigned computed_value_17 = (computed_value_16 + 0x30u);
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(computed_value_17)));
    const unsigned computed_value_19 = (computed_value_18 + 0x40u);
    const unsigned computed_value_20 = reinterpret_cast<unsigned>(cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(computed_value_19)));
    const unsigned computed_value_21 = (computed_value_20 + 0xbcu);
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(computed_value_21));
}

// CRO file offsets 0x4f3f0-0x4f454. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_04f3f0_1_fields(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructbase_0010b8(reinterpret_cast<Byte *>(incoming_value_1)));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_04f45c);
    const unsigned computed_value_3 = (computed_value_2 + 0x4cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = (computed_value_1 + 0x80u);
    const unsigned computed_value_5 = (computed_value_1 + 0x8cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_0;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(computed_value_5)));
    const unsigned computed_value_7 = (computed_value_6 + 0x40u);
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(computed_value_7)));
    const unsigned computed_value_9 = (computed_value_8 + 0x30u);
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(computed_value_9)));
    const unsigned computed_value_11 = (computed_value_10 + 0x40u);
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(computed_value_11)));
    const unsigned computed_value_13 = (computed_value_12 + 0x30u);
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(computed_value_13)));
    const unsigned computed_value_15 = (computed_value_14 + 0x40u);
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(computed_value_15)));
    const unsigned computed_value_17 = (computed_value_16 + 0x30u);
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(computed_value_17)));
    const unsigned computed_value_19 = (computed_value_18 + 0x40u);
    const unsigned computed_value_20 = reinterpret_cast<unsigned>(cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(computed_value_19)));
    const unsigned computed_value_21 = (computed_value_20 + 0xbcu);
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(computed_value_21));
}

// CRO file offsets 0x4f4c8-0x4f4f8. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_04f4c8_1_fields(VfpWindowFramec &frame, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    VfpWindowFramec scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = incoming_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = 0x1000u;
    const unsigned computed_value_3 = ~0x1u;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_heapcreate_000270(reinterpret_cast<void *>(computed_value_4), static_cast<int>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<int>(computed_value_1), static_cast<int>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<const char *>(window_field<unsigned>(&scratch, 4))));
    const unsigned computed_value_6 = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 36) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_7 = 0x24u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_7), reinterpret_cast<void *>(computed_value_6));
    frame=scratch;
}

// CRO file offsets 0x54988-0x549c8. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_054988_0_fields(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_0), static_cast<int>(computed_value_1));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    const unsigned computed_value_6 = incoming_value_1;
    cro_target_Battle_side_06ae28(reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_5));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_12);
    frame=scratch;
}

// CRO file offsets 0x58abc-0x58b40. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_058abc_0_fields(VfpWindowFrame54 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)), static_cast<int>(computed_value_1));
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_1;
    cro_target_Battle_read_000ee8(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), static_cast<int>(computed_value_3));
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = incoming_value_1;
    cro_target_Battle_read_000f18(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)), static_cast<int>(computed_value_5));
    const unsigned computed_value_7 = 0x1u;
    const unsigned computed_value_8 = incoming_value_1;
    cro_target_Battle_read_000ee8(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), static_cast<int>(computed_value_7));
    const unsigned computed_value_9 = 0x1u;
    const unsigned computed_value_10 = incoming_value_1;
    cro_target_Battle_read_000f18(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20)), static_cast<int>(computed_value_9));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(&scratch, 48) = computed_value_11;
    window_field<unsigned>(&scratch, 52) = computed_value_12;
    window_field<unsigned>(&scratch, 56) = computed_value_13;
    window_field<unsigned>(&scratch, 60) = computed_value_14;
    const unsigned computed_value_15 = window_field<unsigned>(&scratch, 20);
    const unsigned computed_value_16 = window_field<unsigned>(&scratch, 24);
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 28);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 32);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_15);
    window_field<unsigned>(&scratch, 64) = computed_value_16;
    window_field<unsigned>(&scratch, 68) = computed_value_17;
    window_field<unsigned>(&scratch, 72) = computed_value_18;
    frame=scratch;
}

// CRO file offsets 0x5d478-0x5d4d4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_05d478_1_volatile(VfpWindowFramec &frame, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    cro_target_Battle_getdamageslot_081ffc(reinterpret_cast<QueryDamageParticipant *>(computed_value_1));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    cro_target_Battle_participantstatvalue_070c48(reinterpret_cast<const BattleParticipantStat *>(computed_value_4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    cro_target_Battle_getdamageoffset_08dae4(reinterpret_cast<QueryDamageParticipant *>(computed_value_7));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_getdamagetotal_0df3ac(reinterpret_cast<QueryDamageParticipant *>(computed_value_10)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_11);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(incoming_value_1);
    frame=scratch;
}

// CRO file offsets 0x5f1a4-0x5f258. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_05f1a4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x17u;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x7u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 5) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = incoming_value_1;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_4));
    const unsigned computed_value_8 = incoming_value_0;
    const unsigned computed_value_9 = incoming_value_1;
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_8)));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = incoming_value_0;
    const unsigned computed_value_13 = 0x2au;
    const unsigned computed_value_14 = incoming_value_1;
    const unsigned computed_value_15 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_14), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_12)));
    const unsigned computed_value_16 = computed_value_15;
    const unsigned computed_value_17 = 0x3u;
    const unsigned computed_value_18 = computed_value_11;
    const unsigned computed_value_19 = static_cast<unsigned>(cro_target_Battle_two_083088(static_cast<uint32_t>(computed_value_18), static_cast<uint32_t>(computed_value_17)));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0));
    const unsigned computed_value_21 = 0x3u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 4) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_22 = (computed_value_19 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 5) = static_cast<unsigned char>(computed_value_21);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 6) = static_cast<unsigned char>(computed_value_22);
    const unsigned computed_value_23 = (computed_value_20 & ~0x1000000u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = computed_value_16;
    const unsigned computed_value_25 = incoming_value_1;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_25), static_cast<uint32_t>(computed_value_24));
    const unsigned computed_value_27 = incoming_value_0;
    const unsigned computed_value_28 = 0x3u;
    const unsigned computed_value_29 = incoming_value_1;
    const unsigned computed_value_30 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_29), static_cast<uint32_t>(computed_value_28), static_cast<uint32_t>(computed_value_27)));
    const unsigned computed_value_31 = computed_value_30;
    const unsigned computed_value_32 = 0x2b2u;
    const unsigned computed_value_33 = 0x2u;
    const unsigned computed_value_34 = (computed_value_30 + 0x4u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_34), static_cast<unsigned>(computed_value_33), static_cast<unsigned>(computed_value_32));
    const unsigned computed_value_35 = incoming_value_0;
    const unsigned computed_value_36 = (computed_value_31 + 0x4u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_36), static_cast<unsigned>(computed_value_35));
}

// CRO file offsets 0x60550-0x6061c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_060550_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame14 scratch=frame;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_1 = 0x1b4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), incoming_value_1) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_2 = 0x1fu;
    const unsigned computed_value_3 = (computed_value_0 & ~0xe0u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 438) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_initialform_000510(reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_7 = (computed_value_5 & 0x1fu);
    const unsigned computed_value_8 = (computed_value_6 & ~0x1fu);
    const unsigned computed_value_9 = (computed_value_7 | computed_value_8);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_rosterdetailvalue_0012a8(reinterpret_cast<void *>(computed_value_10)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 22) = static_cast<unsigned short>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_statdetaillevel_000428(reinterpret_cast<void *>(computed_value_12)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned char>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_16 = 0x1u;
    const unsigned computed_value_17 = (computed_value_14 & 0x1fu);
    const unsigned computed_value_18 = static_cast<unsigned>(cro_target_Battle_variant_07bee8(static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_16)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 26) = static_cast<unsigned char>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_21 = 0x3u;
    const unsigned computed_value_22 = (computed_value_19 & 0x1fu);
    const unsigned computed_value_23 = static_cast<unsigned>(cro_target_Battle_variant_07bee8(static_cast<unsigned>(computed_value_20), static_cast<unsigned>(computed_value_22), static_cast<unsigned>(computed_value_21)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 27) = static_cast<unsigned char>(computed_value_23);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 464) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 467) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_25 = (incoming_value_2 + 0x4u);
    const unsigned computed_value_26 = (computed_value_24 & ~0x100u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned short>(computed_value_26);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 465) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_27 = (incoming_value_1 + 0x1b8u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 466) = static_cast<unsigned char>(computed_value_2);
    cro_target_Battle_copypowerup_0012b0(reinterpret_cast<BattleParticipantPowerUp *>(computed_value_27), reinterpret_cast<const BattleParticipantPowerUp *>(computed_value_25));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_29 = (incoming_value_1 + 0x100u);
    const unsigned computed_value_31 = (computed_value_29 + 0xf2u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_28);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_31), 0) = static_cast<unsigned short>(incoming_value_0);
    frame=scratch;
}

// CRO file offsets 0x6076c-0x60808. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_06076c_1_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x2710u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_2 = 0x12u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 66) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 64) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 242) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 582) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 76) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 72) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 586) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 573) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 68) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 244) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 758) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 571) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 29));
    const unsigned computed_value_4 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_5 = (computed_value_4 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 570) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 760) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 574) = static_cast<unsigned char>(computed_value_7);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 80) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 82) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 82) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_8 = (incoming_value_0 + 0x200u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 597) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_9 = (computed_value_8 + 0x57u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 86) = static_cast<unsigned char>(incoming_value_1);
    cro_target_Battle_resetparticipantevent_090684(reinterpret_cast<void *>(computed_value_9));
    const unsigned computed_value_10 = 0x90u;
    const unsigned computed_value_11 = (incoming_value_0 + 0x25cu);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 236) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 750) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 751) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 752) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 410) = static_cast<unsigned char>(incoming_value_1);
}

// CRO file offsets 0x65830-0x658c0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_065830_0_fields(VfpWindowFrame15c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0660f4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168));
    const unsigned computed_value_4 = 0x8u;
    const unsigned computed_value_5 = (computed_value_2 + 0x3a4u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    window_field<unsigned>(&scratch, 60) = computed_value_3;
    window_field<unsigned>(&scratch, 64) = computed_value_6;
    window_field<unsigned>(&scratch, 68) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_2 + 0x3acu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 956));
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    window_field<unsigned>(&scratch, 52) = computed_value_3;
    window_field<unsigned>(&scratch, 56) = computed_value_9;
    window_field<unsigned>(&scratch, 40) = computed_value_10;
    window_field<unsigned>(&scratch, 44) = computed_value_11;
    window_field<unsigned>(&scratch, 48) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 152));
    window_field<unsigned>(&scratch, 20) = computed_value_13;
    window_field<unsigned>(&scratch, 24) = computed_value_1;
    const unsigned computed_value_14 = 0x1u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 144));
    window_field<unsigned>(&scratch, 4) = computed_value_14;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60));
    window_field<unsigned>(&scratch, 12) = computed_value_14;
    window_field<unsigned>(&scratch, 16) = computed_value_15;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    const unsigned computed_value_17 = 0x20u;
    const unsigned computed_value_18 = 0x0u;
    const unsigned computed_value_19 = computed_value_0;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_19), reinterpret_cast<ScenePanelContext *>(computed_value_16), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_17), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_20 = computed_value_0;
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_20));
    frame=scratch;
}

// CRO file offsets 0x65d70-0x65d88. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_065d70_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    cro_target_Battle_paneltextmessage_0014c0(reinterpret_cast<BattleStatPanel *>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2), static_cast<int>(computed_value_3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const unsigned computed_value_5 = incoming_value_0;
    cro_target_Battle_panelstatupdate_0a4288(reinterpret_cast<BattleStatPanelStat *>(computed_value_5), static_cast<unsigned>(computed_value_4));
}

// CRO file offsets 0x66070-0x660e0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_066070_0_fields(VfpWindowFrame15c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 328));
    const unsigned computed_value_1 = 0xa1u;
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 176) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 328));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 340));
    const unsigned computed_value_6 = 0xdau;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_rostericon_000530(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_6), reinterpret_cast<void *>(computed_value_5)));
    window_field<unsigned>(&scratch, 192) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 328));
    const unsigned computed_value_9 = 0xa2u;
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_9)));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 328));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 340));
    const unsigned computed_value_14 = 0xdau;
    const unsigned computed_value_15 = reinterpret_cast<unsigned>(cro_target_Battle_rostericon_000530(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_14), reinterpret_cast<void *>(computed_value_13)));
    window_field<unsigned>(&scratch, 196) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 160));
    cro_target_Battle_paneldetailsinit_0a4460(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<const BattleStatPanelDetailConfig *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<const unsigned *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)), reinterpret_cast<void *>(computed_value_17));
    const unsigned computed_value_18 = 0x0u;
    const unsigned computed_value_19 = (incoming_value_2 + 0xc0u);
    cro_target_Battle_two_0656dc(reinterpret_cast<SceneState *>(computed_value_19), static_cast<unsigned>(computed_value_18));
    frame=scratch;
}

// CRO file offsets 0x6c054-0x6c0d0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_06c054_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame14 scratch=frame;
    cro_target_Battle_type_0001e0(static_cast<unsigned>(incoming_value_0));
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_1 << 1));
    const unsigned computed_value_3 = (incoming_value_2 + (computed_value_2 << 3));
    const unsigned computed_value_4 = (computed_value_3 + 0xecu);
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_testparticipantformflag_07d61c(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_5)));
    const unsigned computed_value_7 = (computed_value_6 ^ 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned char>(computed_value_7);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned short>(incoming_value_4);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 8));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 5) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 4));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = incoming_value_3;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 25));
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_14 = incoming_value_4;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 108));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = (computed_value_4 + 0x3u);
    const unsigned computed_value_18 = static_cast<unsigned>(cro_target_Battle_view_06e940(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_12), reinterpret_cast<void *>(computed_value_16)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 2) = static_cast<unsigned char>(computed_value_18);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned short>(incoming_value_5);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_20 = incoming_value_3;
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 20);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 24);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    cro_target_Battle_inputallowed_028158(reinterpret_cast<ChoiceLoadState *>(computed_value_21), static_cast<unsigned>(computed_value_22), reinterpret_cast<ChoiceOptionList *>(computed_value_20), reinterpret_cast<ChoiceEligibility *>(computed_value_23));
    frame=scratch;
}

// CRO file offsets 0x6e364-0x6e394. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_06e364_1_volatile(VfpWindowFrame10 &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = 0xbb800u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = 0x19000u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_3 = (computed_value_2 + 0x14u);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    cro_target_Battle_sceneheapinit_0006f8(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8));
    const unsigned computed_value_8 = 0x10u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7));
    frame=scratch;
}

// CRO file offsets 0x6ef88-0x6efb8. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_06ef88_0_fields(VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_statdetaillevel_000428(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = 0x3u;
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 8) = computed_value_2;
    window_field<unsigned>(&scratch, 12) = incoming_value_1;
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_5 = 0xdu;
    const unsigned computed_value_6 = incoming_value_3;
    cro_target_Battle_statpageformat_001520(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x6ffc0-0x7002c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_06ffc0_0_fields(VfpWindowFrame38 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame38 scratch=frame;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x7u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_statusworkheap_000578(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = 0x1u;
    window_field<unsigned char>(&scratch, 28) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 29) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned short>(&scratch, 4) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned char>(&scratch, 6) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = incoming_value_2;
    window_field<unsigned char>(&scratch, 7) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 9) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_1);
    cro_target_Battle_statussimpleparam_001628(reinterpret_cast<StatusSimpleParam *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<const void *>(computed_value_3));
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 180));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 192));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16));
    frame=scratch;
}

// CRO file offsets 0x6ffc0-0x7002c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_06ffc0_1_volatile(VfpWindowFrame38 &frame, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame38 scratch=frame;
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x7u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_statusworkheap_000578(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = 0x1u;
    window_field<volatile unsigned char>(&scratch, 28) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(&scratch, 29) = static_cast<unsigned char>(computed_value_2);
    window_field<volatile unsigned short>(&scratch, 4) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned char>(&scratch, 6) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = incoming_value_2;
    window_field<volatile unsigned char>(&scratch, 7) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(&scratch, 9) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_1);
    cro_target_Battle_statussimpleparam_001628(reinterpret_cast<StatusSimpleParam *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<const void *>(computed_value_3));
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 180));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 192));
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4));
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16));
    frame=scratch;
}

// CRO file offsets 0x70bc4-0x70c00. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_070bc4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 680));
    const unsigned computed_value_4 = computed_value_3;
    cro_target_Battle_text_001120(reinterpret_cast<HandoffWordSet *>(computed_value_4), static_cast<unsigned>(computed_value_2), reinterpret_cast<const void *>(computed_value_1));
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = incoming_value_3;
    const unsigned computed_value_7 = computed_value_3;
    cro_target_Battle_menulabelexpand_000d88(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const void *>(computed_value_5));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 24));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_10 = incoming_value_5;
    const unsigned computed_value_11 = incoming_value_6;
    cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_11), reinterpret_cast<void *>(computed_value_10));
}

// CRO file offsets 0x71578-0x715f4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_071578_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 88));
    const unsigned computed_value_1 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 56) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 64) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 80) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_4 = 0x64u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_7 = 0x65u;
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_7)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_10 = 0x63u;
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_10)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_13 = 0x62u;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_13)));
    const unsigned computed_value_15 = (incoming_value_0 + 0x24u);
    const unsigned computed_value_16 = 0x14u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_14;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4) = computed_value_16;
    const unsigned computed_value_17 = (incoming_value_0 + 0x2cu);
    const unsigned computed_value_18 = 0x15u;
    const unsigned computed_value_19 = 0x13u;
    const unsigned computed_value_20 = 0x12u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 0) = computed_value_18;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 4) = computed_value_19;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 8) = computed_value_20;
}

// CRO file offsets 0x7a488-0x7a4c4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_07a488_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned>(&scratch, 0) = computed_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_0;
    const unsigned computed_value_1 = 0x3u;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = incoming_value_2;
    cro_target_Battle_registernumber_001400(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3), static_cast<int>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = incoming_value_4;
    const unsigned computed_value_7 = incoming_value_2;
    cro_target_Battle_menulabelexpand_000d88(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const void *>(computed_value_5));
    const unsigned computed_value_8 = 0xau;
    const unsigned computed_value_9 = incoming_value_4;
    const unsigned computed_value_10 = incoming_value_5;
    cro_target_Battle_settextbox_0004f0(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<const void *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    frame=scratch;
}

// CRO file offsets 0x7f114-0x7f140. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_07f114_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_participanttypes_08bb94(reinterpret_cast<RankParticipant *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 & 0x1fu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = incoming_value_3;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    cro_target_Battle_typeeffectiveness_07cf7c(reinterpret_cast<DamageEventState *>(computed_value_7), reinterpret_cast<DamageParticipant *>(computed_value_6), reinterpret_cast<DamageParticipant *>(computed_value_5), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(incoming_value_4));
    frame=scratch;
}

// CRO file offsets 0x7fa78-0x7fb20. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_07fa78_0_fields(VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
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
    window_field<unsigned>(&scratch, 0) = computed_value_30;
    window_field<unsigned>(&scratch, 4) = computed_value_31;
    frame=scratch;
}

// CRO file offsets 0x7fbfc-0x7fc24. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_07fbfc_1_fields(VfpWindowFramec &frame, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0)
{
    VfpWindowFramec scratch=frame;
    cro_target_Battle_resetresult_080124(reinterpret_cast<unsigned *>(incoming_value_0));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = (computed_value_0 | 0x2u);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4);
    window_field<unsigned>(&scratch, 4) = computed_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = incoming_value_4;
    cro_target_Battle_executemove_0830f4(reinterpret_cast<EffectState *>(computed_value_5), reinterpret_cast<EffectParticipant *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<unsigned *>(window_field<unsigned>(&scratch, 0)));
    frame=scratch;
}

// CRO file offsets 0x811cc-0x81230. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0811cc_1_fields(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame34 scratch=frame;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40));
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (incoming_value_0 + 0xe10u);
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_words_082bac(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_4 = 0x1fu;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 1) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = computed_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 2) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_6 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 3) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned char>(computed_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3584));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_10 = computed_value_0;
    cro_target_Battle_requestfallbackselection_02ad94(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_10), reinterpret_cast<unsigned char *>(computed_value_9), reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44)), reinterpret_cast<unsigned char *>(incoming_value_5), reinterpret_cast<unsigned char *>(incoming_value_7), reinterpret_cast<unsigned char *>(incoming_value_6), reinterpret_cast<void *>(computed_value_7));
    frame=scratch;
}

// CRO file offsets 0x811cc-0x81230. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0811cc_1_volatile(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame34 scratch=frame;
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40));
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (incoming_value_0 + 0xe10u);
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_words_082bac(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_4 = 0x1fu;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 1) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = computed_value_3;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 2) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_6 = 0x0u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 3) = static_cast<unsigned char>(incoming_value_4);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned char>(computed_value_6);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_6);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3584));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_10 = computed_value_0;
    cro_target_Battle_requestfallbackselection_02ad94(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_10), reinterpret_cast<unsigned char *>(computed_value_9), reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44)), reinterpret_cast<unsigned char *>(incoming_value_5), reinterpret_cast<unsigned char *>(incoming_value_7), reinterpret_cast<unsigned char *>(incoming_value_6), reinterpret_cast<void *>(computed_value_7));
    frame=scratch;
}

// CRO file offsets 0x81650-0x816e0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_081650_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_1 = (incoming_value_0 << 0x19u);
    const unsigned computed_value_2 = (computed_value_0 >> 0x1du);
    const unsigned computed_value_3 = (computed_value_1 >> 0x1du);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_5 = computed_value_4;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = computed_value_2;
    const unsigned computed_value_10 = incoming_value_2;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 12));
    const unsigned computed_value_12 = 0x53u;
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_14));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 8));
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 12);
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_08e180(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_18)));
    const unsigned computed_value_20 = 0x12u;
    const unsigned computed_value_21 = computed_value_19;
    const unsigned computed_value_22 = computed_value_20;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_22));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 12));
    const unsigned computed_value_24 = computed_value_21;
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_24), 25));
    const unsigned computed_value_26 = computed_value_25;
    const unsigned computed_value_27 = computed_value_20;
    const unsigned computed_value_28 = 0x1eu;
    const unsigned computed_value_29 = computed_value_23;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_29), static_cast<uint32_t>(computed_value_28), static_cast<uint32_t>(computed_value_26), static_cast<uint32_t>(computed_value_27));
    frame=scratch;
}

// CRO file offsets 0x81650-0x816e0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_081650_1_fields(VfpWindowFrame14 &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_1 = (incoming_value_0 << 0x19u);
    const unsigned computed_value_2 = (computed_value_0 >> 0x1du);
    const unsigned computed_value_3 = (computed_value_1 >> 0x1du);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_5 = computed_value_4;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = computed_value_2;
    const unsigned computed_value_10 = incoming_value_2;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 12));
    const unsigned computed_value_12 = 0x53u;
    const unsigned computed_value_13 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_14 = window_field<unsigned>(&scratch, 12);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_14));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 8));
    const unsigned computed_value_17 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_18 = window_field<unsigned>(&scratch, 12);
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_08e180(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_18)));
    const unsigned computed_value_20 = 0x12u;
    const unsigned computed_value_21 = computed_value_19;
    const unsigned computed_value_22 = computed_value_20;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_22));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 12));
    const unsigned computed_value_24 = computed_value_21;
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_24), 25));
    const unsigned computed_value_26 = computed_value_25;
    const unsigned computed_value_27 = computed_value_20;
    const unsigned computed_value_28 = 0x1eu;
    const unsigned computed_value_29 = computed_value_23;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_29), static_cast<uint32_t>(computed_value_28), static_cast<uint32_t>(computed_value_26), static_cast<uint32_t>(computed_value_27));
    frame=scratch;
}

// CRO file offsets 0x82f68-0x82fa8. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_082f68_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_targetparticipant_0887e8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = incoming_value_1;
    const unsigned computed_value_7 = 0x47u;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_7), static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_5));
    const unsigned computed_value_12 = 0xffff0000u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_12);
    frame=scratch;
}

// CRO file offsets 0x88cc4-0x88cf4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_088cc4_1_fields(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x3d0u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x800u);
    const unsigned computed_value_2 = (computed_value_1 + 0x384u);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_5 = computed_value_2;
    cro_target_Battle_prepare_088184(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2704));
    const unsigned computed_value_7 = computed_value_5;
    cro_target_Battle_prepare_088160(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2708));
    const unsigned computed_value_9 = computed_value_5;
    cro_target_Battle_prepare_088160(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_9));
}

// CRO file offsets 0x8fcf0-0x8fde8. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_08fcf0_1_fields(VfpWindowFrame14 &frame, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_startfastmode_001290(reinterpret_cast<void *>(computed_value_2)));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_5 = 0x1u;
    cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_9 = 0x2u;
    cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_13 = 0x3u;
    const unsigned computed_value_14 = static_cast<unsigned>(cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_13)));
    const unsigned computed_value_15 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_14));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_17 = 0x4u;
    const unsigned computed_value_18 = static_cast<unsigned>(cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_17)));
    const unsigned computed_value_19 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_18));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_21 = 0x5u;
    const unsigned computed_value_22 = static_cast<unsigned>(cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_21)));
    const unsigned computed_value_23 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_22));
    const unsigned computed_value_24 = (incoming_value_2 + 0x100u);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_26 = (computed_value_24 + 0xf2u);
    const unsigned computed_value_27 = incoming_value_2;
    cro_target_Battle_commiteffort_07ba18(reinterpret_cast<LevelParticipant *>(computed_value_27), reinterpret_cast<void *>(computed_value_26), reinterpret_cast<void *>(computed_value_25));
    const unsigned computed_value_28 = (incoming_value_1 + computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    cro_target_Battle_setexp_0017d8(reinterpret_cast<void *>(computed_value_29), static_cast<unsigned>(computed_value_28));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_31 = static_cast<unsigned>(cro_target_Battle_readmaximumhp_000420(reinterpret_cast<void *>(computed_value_30)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 14) = static_cast<unsigned short>(computed_value_31);
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_33 = static_cast<unsigned>(cro_target_Battle_statdetaillevel_000428(reinterpret_cast<void *>(computed_value_32)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned char>(computed_value_33);
    const unsigned computed_value_35 = 0x1u;
    const unsigned computed_value_38 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_39 = static_cast<unsigned>(cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_38), static_cast<unsigned>(computed_value_35)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 4) = static_cast<unsigned short>(computed_value_39);
    const unsigned computed_value_40 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_41 = 0x2u;
    const unsigned computed_value_42 = static_cast<unsigned>(cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_40), static_cast<unsigned>(computed_value_41)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 6) = static_cast<unsigned short>(computed_value_42);
    const unsigned computed_value_43 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_44 = 0x3u;
    const unsigned computed_value_45 = static_cast<unsigned>(cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_43), static_cast<unsigned>(computed_value_44)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 8) = static_cast<unsigned short>(computed_value_45);
    const unsigned computed_value_46 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_47 = 0x4u;
    const unsigned computed_value_48 = static_cast<unsigned>(cro_target_Battle_readpower_0012a0(reinterpret_cast<void *>(computed_value_46), static_cast<unsigned>(computed_value_47)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 10) = static_cast<unsigned short>(computed_value_48);
    frame=scratch;
}

// CRO file offsets 0x975f0-0x97628. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0975f0_0_fields(VfpWindowFrame1c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_0), static_cast<int>(computed_value_1)));
    const unsigned computed_value_4 = (incoming_value_1 + (computed_value_3 << 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 240));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_viewindex_07b420(reinterpret_cast<void *>(computed_value_6)));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 236));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (computed_value_7 << 2)));
    const unsigned computed_value_10 = 0x0u;
    const unsigned computed_value_11 = 0x57u;
    const unsigned computed_value_12 = computed_value_8;
    cro_target_Battle_lookupmodelresource_001928(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_10));
    frame=scratch;
}

// CRO file offsets 0x98530-0x9862c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_098530_0_fields(VfpWindowFrame44 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = computed_value_2;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7)));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = 0x6cu;
    const unsigned computed_value_12 = computed_value_6;
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11)));
    const unsigned computed_value_14 = computed_value_13;
    const unsigned computed_value_15 = computed_value_13;
    const unsigned computed_value_16 = computed_value_10;
    const unsigned computed_value_17 = 0xceu;
    const unsigned computed_value_18 = computed_value_6;
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_17), reinterpret_cast<void *>(computed_value_16)));
    const unsigned computed_value_20 = computed_value_19;
    const unsigned computed_value_21 = computed_value_10;
    const unsigned computed_value_22 = 0xd0u;
    const unsigned computed_value_23 = computed_value_14;
    const unsigned computed_value_24 = computed_value_6;
    const unsigned computed_value_25 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_24), reinterpret_cast<void *>(computed_value_23), static_cast<unsigned>(computed_value_22), reinterpret_cast<void *>(computed_value_21)));
    const unsigned computed_value_26 = computed_value_25;
    const unsigned computed_value_27 = reinterpret_cast<unsigned>(cro_target_Battle_gamemanager_000568());
    const unsigned computed_value_28 = reinterpret_cast<unsigned>(cro_target_Battle_widgetallocator_000278(reinterpret_cast<void *>(computed_value_27)));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140));
    const unsigned computed_value_30 = computed_value_28;
    const unsigned computed_value_31 = computed_value_20;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_32 = 0x0u;
    const unsigned computed_value_33 = computed_value_2;
    window_field<unsigned>(&scratch, 0) = computed_value_26;
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    cro_target_Battle_widgetcreatewindow_001950(reinterpret_cast<void *>(computed_value_33), reinterpret_cast<void *>(computed_value_30), static_cast<unsigned>(computed_value_32), reinterpret_cast<void *>(computed_value_31), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<WidgetContext *>(computed_value_29));
    const unsigned computed_value_34 = computed_value_2;
    const unsigned computed_value_35 = reinterpret_cast<unsigned>(cro_target_Battle_widgetwindow_001350(reinterpret_cast<void *>(computed_value_34)));
    const unsigned computed_value_36 = (incoming_value_0 + 0x84u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_35), 232) = static_cast<unsigned>(computed_value_36);
    const unsigned computed_value_37 = incoming_value_0;
    const unsigned computed_value_38 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_37)));
    const unsigned computed_value_39 = 0xccu;
    window_field<unsigned>(&scratch, 0) = computed_value_39;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    const unsigned computed_value_40 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140));
    const unsigned computed_value_41 = 0x6cu;
    const unsigned computed_value_42 = 0x0u;
    cro_target_Battle_widgetsetfield_001958(reinterpret_cast<void *>(computed_value_38), reinterpret_cast<WidgetContext *>(computed_value_40), static_cast<unsigned>(computed_value_42), static_cast<unsigned>(computed_value_41), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_43 = incoming_value_0;
    const unsigned computed_value_44 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_43)));
    const unsigned computed_value_45 = 0x1u;
    const unsigned computed_value_46 = 0xfau;
    const unsigned computed_value_47 = 0x0u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(computed_value_44), static_cast<unsigned>(computed_value_47), static_cast<unsigned>(computed_value_46), static_cast<bool>(computed_value_45), static_cast<bool>(incoming_value_1));
    const unsigned computed_value_48 = incoming_value_0;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 295) = static_cast<unsigned char>(incoming_value_1);
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_48));
    const unsigned computed_value_51 = 0x0u;
    const unsigned computed_value_52 = incoming_value_0;
    cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_52), static_cast<unsigned>(computed_value_51));
    frame=scratch;
}

// CRO file offsets 0x99cb0-0x99cd0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_099cb0_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame14 scratch=frame;
    window_field<unsigned char>(&scratch, 0) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 104));
    cro_target_Battle_sceneenqueue_067e90(reinterpret_cast<SceneList *>(computed_value_0), reinterpret_cast<const Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    window_field<unsigned char>(&scratch, 0) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 104));
    cro_target_Battle_sceneenqueue_067e90(reinterpret_cast<SceneList *>(computed_value_1), reinterpret_cast<const Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x99cf4-0x99d34. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_099cf4_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame14 scratch=frame;
    window_field<unsigned char>(&scratch, 0) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 104));
    cro_target_Battle_sceneenqueue_067e90(reinterpret_cast<SceneList *>(computed_value_0), reinterpret_cast<const Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    window_field<unsigned char>(&scratch, 0) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 108));
    cro_target_Battle_sceneenqueue_067e90(reinterpret_cast<SceneList *>(computed_value_1), reinterpret_cast<const Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    window_field<unsigned char>(&scratch, 0) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 108));
    cro_target_Battle_sceneenqueue_067e90(reinterpret_cast<SceneList *>(computed_value_2), reinterpret_cast<const Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    window_field<unsigned char>(&scratch, 0) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 108));
    cro_target_Battle_sceneenqueue_067e90(reinterpret_cast<SceneList *>(computed_value_3), reinterpret_cast<const Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x9a594-0x9a648. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09a594_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_constructmanager_0006f0(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = (computed_value_0 + 0x24u);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_scenecolorctor_001a90(reinterpret_cast<void *>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 - 0x40u);
    const unsigned computed_value_4 = 0xa08u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 112) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_09a654);
    const unsigned computed_value_6 = 0x20u;
    const unsigned computed_value_7 = (computed_value_3 + 0x84u);
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<const void *>(computed_value_5), static_cast<int>(computed_value_4), static_cast<int>(computed_value_6)));
    const unsigned computed_value_9 = (computed_value_8 + 0x10000u);
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_address_Battle_09a658);
    const unsigned computed_value_11 = 0x2u;
    const unsigned computed_value_12 = 0x8u;
    const unsigned computed_value_13 = (computed_value_9 + 0x4100u);
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_13), reinterpret_cast<const void *>(computed_value_10), static_cast<int>(computed_value_12), static_cast<int>(computed_value_11)));
    const unsigned computed_value_15 = (computed_value_14 - 0x14000u);
    const unsigned computed_value_16 = (computed_value_15 - 0x184u);
    const unsigned computed_value_17 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 4) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 88) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 8) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 92) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 96) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 100) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 104) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 108) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 116) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 12) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 120) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 16) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 20) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = (computed_value_16 + 0x14000u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 124) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 128) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_19 = (computed_value_16 + 0x10000u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 420) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_20 = (computed_value_19 + 0x4100u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 24) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 404) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 152) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 412) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 416) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 168) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_20), 172) = static_cast<unsigned short>(computed_value_17);
}

// CRO file offsets 0x9a998-0x9a9c8. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09a998_0_fields(VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(incoming_value_1)));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = 0x80u;
    window_field<unsigned>(&scratch, 0) = computed_value_4;
    window_field<unsigned>(&scratch, 4) = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 136));
    const unsigned computed_value_6 = computed_value_3;
    const unsigned computed_value_7 = computed_value_0;
    cro_target_Battle_selectionpanelsettext_001940(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_8 = computed_value_1;
    cro_target_Battle_stathelperactive_0015c0(reinterpret_cast<void *>(computed_value_8));
    frame=scratch;
}

// CRO file offsets 0x9aa84-0x9ab80. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09aa84_0_fields(VfpWindowFrame78 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame78 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_09aed0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144));
    const unsigned computed_value_2 = (computed_value_0 + 0x6cu);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = 0x8u;
    const unsigned computed_value_7 = incoming_value_0;
    window_field<unsigned>(&scratch, 40) = computed_value_1;
    window_field<unsigned>(&scratch, 44) = computed_value_3;
    window_field<unsigned>(&scratch, 48) = computed_value_4;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 116));
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 120);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 124);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 64) = computed_value_1;
    window_field<unsigned>(&scratch, 68) = computed_value_11;
    const unsigned computed_value_12 = 0x1u;
    window_field<unsigned>(&scratch, 56) = computed_value_9;
    window_field<unsigned>(&scratch, 60) = computed_value_10;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164));
    window_field<unsigned>(&scratch, 20) = computed_value_13;
    window_field<unsigned>(&scratch, 24) = computed_value_5;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 160));
    window_field<unsigned>(&scratch, 4) = computed_value_12;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40));
    window_field<unsigned>(&scratch, 12) = computed_value_12;
    window_field<unsigned>(&scratch, 16) = computed_value_14;
    const unsigned computed_value_15 = 0x20u;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 132));
    const unsigned computed_value_17 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_7), reinterpret_cast<ScenePanelContext *>(computed_value_16), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_15), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_18 = 0x0u;
    const unsigned computed_value_19 = incoming_value_0;
    const unsigned computed_value_20 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_18)));
    const unsigned computed_value_21 = computed_value_20;
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_address_Battle_09aed0);
    const unsigned computed_value_23 = 0x68u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const void *>(computed_value_22), static_cast<unsigned>(computed_value_23));
    const unsigned computed_value_24 = incoming_value_0;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_25 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_24)));
    const unsigned computed_value_26 = 0x0u;
    const unsigned computed_value_27 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_25), static_cast<unsigned>(computed_value_26)));
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_28 = incoming_value_0;
    const unsigned computed_value_29 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_28)));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = incoming_value_0;
    window_field<unsigned>(&scratch, 92) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_31 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_30)));
    const unsigned computed_value_32 = 0x0u;
    const unsigned computed_value_33 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_31), static_cast<unsigned>(computed_value_32)));
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(computed_value_33);
    const unsigned computed_value_34 = incoming_value_0;
    const unsigned computed_value_35 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_34)));
    window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_35);
    frame=scratch;
}

// CRO file offsets 0x9b5b4-0x9b668. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09b5b4_1_volatile(VfpWindowFrame80 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame80 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_09b720);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = 0x8u;
    const unsigned computed_value_3 = (computed_value_0 + 0x44u);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    window_field<volatile unsigned>(&scratch, 120) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 124) = computed_value_5;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128));
    window_field<volatile unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 88));
    const unsigned computed_value_8 = (computed_value_0 + 0x4cu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 92));
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned>(&scratch, 36) = computed_value_10;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_11;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128));
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    const unsigned computed_value_15 = 0x1u;
    window_field<volatile unsigned>(&scratch, 20) = computed_value_14;
    window_field<volatile unsigned>(&scratch, 24) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144));
    window_field<volatile unsigned>(&scratch, 4) = computed_value_15;
    window_field<volatile unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    const unsigned computed_value_17 = 0x0u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+116));
    window_field<volatile unsigned>(&scratch, 12) = computed_value_15;
    window_field<volatile unsigned>(&scratch, 16) = computed_value_16;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140));
    const unsigned computed_value_19 = 0x20u;
    const unsigned computed_value_20 = incoming_value_0;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_20), reinterpret_cast<ScenePanelContext *>(computed_value_18), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_19), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+116)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_21 = 0x0u;
    const unsigned computed_value_22 = incoming_value_0;
    cro_target_Battle_two_001468(reinterpret_cast<void *>(computed_value_22), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_23 = 0x0u;
    const unsigned computed_value_24 = incoming_value_0;
    const unsigned computed_value_25 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_24), static_cast<unsigned>(computed_value_23)));
    const unsigned computed_value_26 = 0xdu;
    cro_target_Battle_statpageentry_000550(reinterpret_cast<void *>(computed_value_25), static_cast<unsigned>(computed_value_26));
    frame=scratch;
}

// CRO file offsets 0x9be94-0x9bf2c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09be94_0_fields(VfpWindowFrame9c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_09c2f4);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = 0x8u;
    const unsigned computed_value_6 = 0x1u;
    window_field<unsigned>(&scratch, 60) = computed_value_3;
    window_field<unsigned>(&scratch, 64) = computed_value_4;
    const unsigned computed_value_7 = (computed_value_0 + 0xcu);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 8);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 12);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 16);
    window_field<unsigned>(&scratch, 36) = computed_value_10;
    window_field<unsigned>(&scratch, 40) = computed_value_11;
    window_field<unsigned>(&scratch, 44) = computed_value_12;
    window_field<unsigned>(&scratch, 48) = computed_value_13;
    window_field<unsigned>(&scratch, 52) = computed_value_14;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 16));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    window_field<unsigned>(&scratch, 20) = computed_value_17;
    window_field<unsigned>(&scratch, 24) = computed_value_2;
    const unsigned computed_value_18 = 0x20u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_19);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56);
    window_field<unsigned>(&scratch, 4) = computed_value_6;
    const unsigned computed_value_20 = incoming_value_0;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    window_field<unsigned>(&scratch, 12) = computed_value_6;
    const unsigned computed_value_21 = 0x0u;
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_20), reinterpret_cast<ScenePanelContext *>(computed_value_22), static_cast<unsigned>(computed_value_21), static_cast<unsigned>(computed_value_18), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_23 = 0x0u;
    const unsigned computed_value_24 = incoming_value_0;
    cro_target_Battle_two_001468(reinterpret_cast<void *>(computed_value_24), static_cast<unsigned>(computed_value_23));
    frame=scratch;
}

// CRO file offsets 0x9c084-0x9c180. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09c084_0_fields(VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = 0x18u;
    const unsigned computed_value_4 = incoming_value_1;
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = 0x11u;
    const unsigned computed_value_7 = incoming_value_1;
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6)));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = 0x10u;
    const unsigned computed_value_10 = incoming_value_1;
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_9)));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_14 = 0xbu;
    const unsigned computed_value_15 = incoming_value_1;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_14), reinterpret_cast<void *>(computed_value_13)));
    const unsigned computed_value_17 = computed_value_16;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_19 = 0x5fu;
    cro_target_Battle_statdetailtext_001530(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_19));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_22 = 0xbu;
    const unsigned computed_value_23 = incoming_value_1;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_22), reinterpret_cast<void *>(computed_value_21)));
    const unsigned computed_value_25 = computed_value_24;
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_27 = 0x5eu;
    cro_target_Battle_statdetailtext_001530(reinterpret_cast<void *>(computed_value_26), reinterpret_cast<void *>(computed_value_25), static_cast<unsigned>(computed_value_27));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_30 = 0x9u;
    const unsigned computed_value_31 = incoming_value_1;
    const unsigned computed_value_32 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(computed_value_31), reinterpret_cast<void *>(computed_value_28), static_cast<unsigned>(computed_value_30), reinterpret_cast<void *>(computed_value_29)));
    const unsigned computed_value_33 = computed_value_32;
    const unsigned computed_value_34 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_35 = 0x1u;
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_34), reinterpret_cast<void *>(computed_value_33), static_cast<unsigned>(computed_value_35));
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_37 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_38 = 0x7u;
    const unsigned computed_value_39 = incoming_value_1;
    const unsigned computed_value_40 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(computed_value_39), reinterpret_cast<void *>(computed_value_36), static_cast<unsigned>(computed_value_38), reinterpret_cast<void *>(computed_value_37)));
    const unsigned computed_value_41 = computed_value_40;
    const unsigned computed_value_42 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_43 = 0x1u;
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_42), reinterpret_cast<void *>(computed_value_41), static_cast<unsigned>(computed_value_43));
    const unsigned computed_value_44 = reinterpret_cast<unsigned>(cro_address_Battle_09c2f8);
    const unsigned computed_value_45 = 0x6cu;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)), reinterpret_cast<const void *>(computed_value_44), static_cast<unsigned>(computed_value_45));
    const unsigned computed_value_46 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_46);
    frame=scratch;
}

// CRO file offsets 0x9c650-0x9c6ec. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09c650_0_fields(VfpWindowFrame84 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_09cc90);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_2 = (computed_value_0 + 0x110u);
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = 0x8u;
    window_field<unsigned>(&scratch, 60) = computed_value_1;
    window_field<unsigned>(&scratch, 64) = computed_value_4;
    window_field<unsigned>(&scratch, 68) = computed_value_5;
    const unsigned computed_value_7 = (computed_value_0 + 0x11cu);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 280));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 296));
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 44) = computed_value_10;
    window_field<unsigned>(&scratch, 48) = computed_value_11;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 152));
    window_field<unsigned>(&scratch, 20) = computed_value_12;
    window_field<unsigned>(&scratch, 24) = incoming_value_1;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 148));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_13);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60);
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<unsigned>(&scratch, 12) = incoming_value_2;
    const unsigned computed_value_14 = 0x20u;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 132));
    const unsigned computed_value_16 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_3), reinterpret_cast<ScenePanelContext *>(computed_value_15), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_14), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_17 = 0x0u;
    const unsigned computed_value_18 = incoming_value_0;
    cro_target_Battle_two_001468(reinterpret_cast<void *>(computed_value_18), static_cast<unsigned>(computed_value_17));
    const unsigned computed_value_19 = 0x0u;
    const unsigned computed_value_20 = incoming_value_0;
    cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19));
    frame=scratch;
}

// CRO file offsets 0x9c650-0x9c6ec. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09c650_1_volatile(VfpWindowFrame84 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_09cc90);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_2 = (computed_value_0 + 0x110u);
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = 0x8u;
    window_field<volatile unsigned>(&scratch, 60) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 68) = computed_value_5;
    const unsigned computed_value_7 = (computed_value_0 + 0x11cu);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 280));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 296));
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_8);
    window_field<volatile unsigned>(&scratch, 44) = computed_value_10;
    window_field<volatile unsigned>(&scratch, 48) = computed_value_11;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 152));
    window_field<volatile unsigned>(&scratch, 20) = computed_value_12;
    window_field<volatile unsigned>(&scratch, 24) = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 148));
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_13);
    window_field<volatile unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60);
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<volatile unsigned>(&scratch, 12) = incoming_value_2;
    const unsigned computed_value_14 = 0x20u;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 132));
    const unsigned computed_value_16 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_3), reinterpret_cast<ScenePanelContext *>(computed_value_15), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_14), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_17 = 0x0u;
    const unsigned computed_value_18 = incoming_value_0;
    cro_target_Battle_two_001468(reinterpret_cast<void *>(computed_value_18), static_cast<unsigned>(computed_value_17));
    const unsigned computed_value_19 = 0x0u;
    const unsigned computed_value_20 = incoming_value_0;
    cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19));
    frame=scratch;
}

// CRO file offsets 0x9c758-0x9c7c0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09c758_0_fields(VfpWindowFrame84 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame84 scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 112) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_1;
    const unsigned computed_value_1 = incoming_value_2;
    window_field<unsigned>(&scratch, 92) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_rosterrowconfig_09d3ac(reinterpret_cast<SceneRosterPanel *>(computed_value_1), reinterpret_cast<SceneRosterRowConfiguration *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_1 << 5));
    const unsigned computed_value_3 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_4 = (incoming_value_2 + (computed_value_2 << 2));
    const unsigned computed_value_5 = (computed_value_4 + 0xdcu);
    cro_target_Battle_rosterrowinit_09cca4(reinterpret_cast<SceneRosterRow *>(computed_value_5), reinterpret_cast<const SceneRosterRowConfiguration *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), static_cast<Byte>(computed_value_3));
    frame=scratch;
}

// CRO file offsets 0x9dae0-0x9db78. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09dae0_0_fields(VfpWindowFrame2bc &frame, unsigned incoming_value_0)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = 0x8u;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_09e1ec);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 568));
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = (computed_value_2 + 0x128u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    window_field<unsigned>(&scratch, 60) = computed_value_3;
    window_field<unsigned>(&scratch, 64) = computed_value_6;
    window_field<unsigned>(&scratch, 68) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_2 + 0x134u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 304));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 320));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 44) = computed_value_11;
    window_field<unsigned>(&scratch, 48) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 580));
    window_field<unsigned>(&scratch, 20) = computed_value_13;
    window_field<unsigned>(&scratch, 24) = computed_value_1;
    const unsigned computed_value_14 = 0x1u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 576));
    window_field<unsigned>(&scratch, 4) = computed_value_14;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60));
    window_field<unsigned>(&scratch, 12) = computed_value_14;
    window_field<unsigned>(&scratch, 16) = computed_value_15;
    const unsigned computed_value_16 = 0x20u;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 556));
    const unsigned computed_value_18 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(incoming_value_0), reinterpret_cast<ScenePanelContext *>(computed_value_17), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_16), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_19 = computed_value_4;
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_19));
    frame=scratch;
}

// CRO file offsets 0x9dae0-0x9db78. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09dae0_1_volatile(VfpWindowFrame2bc &frame, unsigned incoming_value_0)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = 0x8u;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_09e1ec);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 568));
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = (computed_value_2 + 0x128u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    window_field<volatile unsigned>(&scratch, 60) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 68) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_2 + 0x134u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 304));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 320));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_10);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 44) = computed_value_11;
    window_field<volatile unsigned>(&scratch, 48) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 580));
    window_field<volatile unsigned>(&scratch, 20) = computed_value_13;
    window_field<volatile unsigned>(&scratch, 24) = computed_value_1;
    const unsigned computed_value_14 = 0x1u;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 576));
    window_field<volatile unsigned>(&scratch, 4) = computed_value_14;
    window_field<volatile unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60));
    window_field<volatile unsigned>(&scratch, 12) = computed_value_14;
    window_field<volatile unsigned>(&scratch, 16) = computed_value_15;
    const unsigned computed_value_16 = 0x20u;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 556));
    const unsigned computed_value_18 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(incoming_value_0), reinterpret_cast<ScenePanelContext *>(computed_value_17), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_16), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_19 = computed_value_4;
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_19));
    frame=scratch;
}

// CRO file offsets 0x9dde8-0x9dedc. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09dde8_0_fields(VfpWindowFrame2bc &frame, unsigned incoming_value_0)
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
    frame=scratch;
}

// CRO file offsets 0x9ee98-0x9ef5c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09ee98_0_fields(VfpWindowFrame9c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_09f408);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    const unsigned computed_value_3 = 0x8u;
    const unsigned computed_value_4 = (computed_value_1 + 0xd4u);
    const unsigned computed_value_5 = incoming_value_0;
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<unsigned>(&scratch, 56) = computed_value_2;
    window_field<unsigned>(&scratch, 60) = computed_value_6;
    window_field<unsigned>(&scratch, 64) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_1 + 0xe0u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 220));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 236));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 48) = computed_value_2;
    window_field<unsigned>(&scratch, 52) = computed_value_10;
    window_field<unsigned>(&scratch, 40) = computed_value_11;
    window_field<unsigned>(&scratch, 44) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    const unsigned computed_value_14 = 0x1u;
    window_field<unsigned>(&scratch, 20) = computed_value_13;
    window_field<unsigned>(&scratch, 24) = computed_value_0;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    window_field<unsigned>(&scratch, 4) = computed_value_14;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    window_field<unsigned>(&scratch, 12) = computed_value_14;
    window_field<unsigned>(&scratch, 16) = computed_value_15;
    const unsigned computed_value_16 = 0x20u;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 136));
    const unsigned computed_value_18 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(incoming_value_0), reinterpret_cast<ScenePanelContext *>(computed_value_17), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_16), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_19 = 0x0u;
    const unsigned computed_value_20 = computed_value_5;
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19)));
    const unsigned computed_value_22 = computed_value_21;
    const unsigned computed_value_23 = computed_value_5;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_23)));
    const unsigned computed_value_26 = 0x0u;
    const unsigned computed_value_27 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_24), static_cast<unsigned>(computed_value_26)));
    window_field<unsigned>(&scratch, 152) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_28 = 0x10u;
    const unsigned computed_value_29 = computed_value_22;
    cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_29), static_cast<unsigned>(computed_value_28));
    frame=scratch;
}

// CRO file offsets 0x9ee98-0x9ef5c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09ee98_1_volatile(VfpWindowFrame9c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_09f408);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    const unsigned computed_value_3 = 0x8u;
    const unsigned computed_value_4 = (computed_value_1 + 0xd4u);
    const unsigned computed_value_5 = incoming_value_0;
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<volatile unsigned>(&scratch, 56) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 60) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_1 + 0xe0u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 220));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 236));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 48) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 52) = computed_value_10;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_11;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    const unsigned computed_value_14 = 0x1u;
    window_field<volatile unsigned>(&scratch, 20) = computed_value_13;
    window_field<volatile unsigned>(&scratch, 24) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    window_field<volatile unsigned>(&scratch, 4) = computed_value_14;
    window_field<volatile unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    window_field<volatile unsigned>(&scratch, 12) = computed_value_14;
    window_field<volatile unsigned>(&scratch, 16) = computed_value_15;
    const unsigned computed_value_16 = 0x20u;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 136));
    const unsigned computed_value_18 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(incoming_value_0), reinterpret_cast<ScenePanelContext *>(computed_value_17), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(computed_value_16), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_19 = 0x0u;
    const unsigned computed_value_20 = computed_value_5;
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19)));
    const unsigned computed_value_22 = computed_value_21;
    const unsigned computed_value_23 = computed_value_5;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_23)));
    const unsigned computed_value_26 = 0x0u;
    const unsigned computed_value_27 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_24), static_cast<unsigned>(computed_value_26)));
    window_field<volatile unsigned>(&scratch, 152) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_28 = 0x10u;
    const unsigned computed_value_29 = computed_value_22;
    cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_29), static_cast<unsigned>(computed_value_28));
    frame=scratch;
}

// CRO file offsets 0x9faf0-0x9fbf0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09faf0_0_fields(VfpWindowFrame2bc &frame, unsigned incoming_value_0)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a06d8);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = (computed_value_1 + 0x374u);
    const unsigned computed_value_5 = 0x8u;
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<unsigned>(&scratch, 56) = computed_value_2;
    window_field<unsigned>(&scratch, 60) = computed_value_6;
    window_field<unsigned>(&scratch, 64) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_1 + 0x37cu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 900));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 908));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 48) = computed_value_2;
    window_field<unsigned>(&scratch, 52) = computed_value_10;
    window_field<unsigned>(&scratch, 36) = computed_value_11;
    window_field<unsigned>(&scratch, 40) = computed_value_12;
    const unsigned computed_value_13 = 0x1u;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 136));
    window_field<unsigned>(&scratch, 20) = computed_value_14;
    window_field<unsigned>(&scratch, 24) = computed_value_3;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    const unsigned computed_value_16 = 0x20u;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_15);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56);
    window_field<unsigned>(&scratch, 4) = computed_value_13;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    window_field<unsigned>(&scratch, 12) = computed_value_13;
    const unsigned computed_value_17 = 0x0u;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 140));
    const unsigned computed_value_19 = computed_value_0;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_19), reinterpret_cast<ScenePanelContext *>(computed_value_18), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_16), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_20 = computed_value_0;
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_20)));
    const unsigned computed_value_22 = computed_value_21;
    const unsigned computed_value_23 = 0x0u;
    const unsigned computed_value_24 = computed_value_0;
    const unsigned computed_value_25 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_24), static_cast<unsigned>(computed_value_23)));
    window_field<unsigned>(&scratch, 692) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = 0x0u;
    const unsigned computed_value_27 = computed_value_22;
    const unsigned computed_value_28 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_27), static_cast<unsigned>(computed_value_26)));
    window_field<unsigned>(&scratch, 688) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(&scratch, 692));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 444) = static_cast<unsigned>(computed_value_29);
    window_field<unsigned>(&scratch, 172) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 188) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 192) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 176) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 204) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 208) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 212) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 196) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 200) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 304) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 308) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 312) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x9faf0-0x9fbf0. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_09faf0_1_volatile(VfpWindowFrame2bc &frame, unsigned incoming_value_0)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a06d8);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = (computed_value_1 + 0x374u);
    const unsigned computed_value_5 = 0x8u;
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<volatile unsigned>(&scratch, 56) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 60) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_1 + 0x37cu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 900));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 908));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 48) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 52) = computed_value_10;
    window_field<volatile unsigned>(&scratch, 36) = computed_value_11;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_12;
    const unsigned computed_value_13 = 0x1u;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 136));
    window_field<volatile unsigned>(&scratch, 20) = computed_value_14;
    window_field<volatile unsigned>(&scratch, 24) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    const unsigned computed_value_16 = 0x20u;
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_15);
    window_field<volatile unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56);
    window_field<volatile unsigned>(&scratch, 4) = computed_value_13;
    window_field<volatile unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    window_field<volatile unsigned>(&scratch, 12) = computed_value_13;
    const unsigned computed_value_17 = 0x0u;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 140));
    const unsigned computed_value_19 = computed_value_0;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_19), reinterpret_cast<ScenePanelContext *>(computed_value_18), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_16), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_20 = computed_value_0;
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_20)));
    const unsigned computed_value_22 = computed_value_21;
    const unsigned computed_value_23 = 0x0u;
    const unsigned computed_value_24 = computed_value_0;
    const unsigned computed_value_25 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_24), static_cast<unsigned>(computed_value_23)));
    window_field<volatile unsigned>(&scratch, 692) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = 0x0u;
    const unsigned computed_value_27 = computed_value_22;
    const unsigned computed_value_28 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_27), static_cast<unsigned>(computed_value_26)));
    window_field<volatile unsigned>(&scratch, 688) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(&scratch, 692));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 444) = static_cast<unsigned>(computed_value_29);
    window_field<volatile unsigned>(&scratch, 172) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 188) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 192) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 176) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 204) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 208) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 212) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 196) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 200) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 304) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 308) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 312) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0xa1d3c-0xa1dd4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0a1d3c_1_fields(VfpWindowFrame10c &frame, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 252));
    const unsigned computed_value_1 = 0x12u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = 0x9u;
    const unsigned computed_value_5 = incoming_value_0;
    cro_target_Battle_selectionpanelattachcontrol_001ad8(reinterpret_cast<SceneSelectionPanel *>(computed_value_5), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 252));
    const unsigned computed_value_7 = 0x14u;
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_7)));
    const unsigned computed_value_9 = 0x2u;
    window_field<unsigned>(&scratch, 0) = computed_value_9;
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    const unsigned computed_value_10 = computed_value_8;
    window_field<unsigned>(&scratch, 8) = incoming_value_1;
    window_field<unsigned>(&scratch, 12) = incoming_value_2;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 38));
    const unsigned computed_value_12 = 0xcu;
    const unsigned computed_value_13 = incoming_value_0;
    cro_target_Battle_positionnumber_001c10(reinterpret_cast<ScenePositionPanel *>(computed_value_13), reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_11), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 252));
    const unsigned computed_value_15 = 0x16u;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_15)));
    window_field<unsigned>(&scratch, 0) = computed_value_9;
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = incoming_value_1;
    window_field<unsigned>(&scratch, 12) = incoming_value_2;
    const unsigned computed_value_17 = computed_value_16;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 39));
    const unsigned computed_value_19 = 0xcu;
    const unsigned computed_value_20 = incoming_value_0;
    cro_target_Battle_positionnumber_001c10(reinterpret_cast<ScenePositionPanel *>(computed_value_20), reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_18), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 252));
    const unsigned computed_value_22 = 0x2u;
    const unsigned computed_value_23 = reinterpret_cast<unsigned>(cro_target_Battle_statpagelabel_001b30(reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_22)));
    const unsigned computed_value_24 = computed_value_23;
    const unsigned computed_value_25 = 0x22u;
    const unsigned computed_value_26 = incoming_value_0;
    cro_target_Battle_selectionpanelattachcontrol_001ad8(reinterpret_cast<SceneSelectionPanel *>(computed_value_26), reinterpret_cast<void *>(computed_value_24), static_cast<unsigned>(computed_value_25));
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 8);
    window_field<unsigned>(&scratch, 4) = computed_value_27;
    window_field<unsigned>(&scratch, 8) = computed_value_28;
    window_field<unsigned>(&scratch, 12) = computed_value_29;
    frame=scratch;
}

// CRO file offsets 0xa5604-0xa56ac. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0a5604_1_volatile(VfpWindowFrame48 &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xb4u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = 0x0u;
    window_field<volatile unsigned>(&scratch, 56) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 60) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_3;
    const unsigned computed_value_5 = (incoming_value_0 + 0xbcu);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    const unsigned computed_value_10 = 0x8u;
    window_field<volatile unsigned>(&scratch, 48) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 52) = computed_value_6;
    const unsigned computed_value_11 = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 36) = computed_value_7;
    window_field<volatile unsigned>(&scratch, 40) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 44) = computed_value_9;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_13 = 0x1u;
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_12);
    window_field<volatile unsigned>(&scratch, 28) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 32) = computed_value_10;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144));
    window_field<volatile unsigned>(&scratch, 4) = computed_value_13;
    window_field<volatile unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    window_field<volatile unsigned>(&scratch, 12) = computed_value_13;
    window_field<volatile unsigned>(&scratch, 16) = computed_value_14;
    const unsigned computed_value_15 = 0x20u;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 128));
    const unsigned computed_value_17 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(incoming_value_1), reinterpret_cast<ScenePanelContext *>(computed_value_16), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_15), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(window_field<unsigned>(&scratch, 28)));
    const unsigned computed_value_18 = computed_value_11;
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_18)));
    const unsigned computed_value_20 = computed_value_19;
    const unsigned computed_value_21 = 0x0u;
    cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_21));
    const unsigned computed_value_24 = 0x0u;
    const unsigned computed_value_25 = computed_value_20;
    cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_25), static_cast<unsigned>(computed_value_24));
    frame=scratch;
}

// CRO file offsets 0xa6950-0xa697c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0a6950_0_fields(VfpWindowFrame3ac &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame3ac scratch=frame;
    const unsigned computed_value_0 = 0xa8u;
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_1 << 3));
    const unsigned computed_value_3 = incoming_value_2;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<const void *>(computed_value_2), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12);
    window_field<unsigned>(&scratch, 920) = computed_value_4;
    window_field<unsigned>(&scratch, 924) = computed_value_5;
    window_field<unsigned>(&scratch, 928) = computed_value_6;
    window_field<unsigned>(&scratch, 932) = computed_value_7;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), (incoming_value_5 << 2)));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    frame=scratch;
}

// CRO file offsets 0xa6ed4-0xa6f58. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0a6ed4_1_fields(VfpWindowFrame2c &frame, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 18));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_rosterdetailvalue_0012a8(reinterpret_cast<void *>(computed_value_1)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 146) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = 0x5u;
    window_field<unsigned>(&scratch, 4) = computed_value_4;
    window_field<unsigned>(&scratch, 8) = computed_value_3;
    const unsigned computed_value_5 = 0x1u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_8 = 0x54u;
    const unsigned computed_value_9 = 0x37u;
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(incoming_value_3), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_12 = 0x52u;
    const unsigned computed_value_13 = 0x4bu;
    cro_target_Battle_copydetailbind_001c98(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = 0x55u;
    window_field<unsigned>(&scratch, 4) = computed_value_4;
    window_field<unsigned>(&scratch, 8) = computed_value_3;
    const unsigned computed_value_15 = 0x4du;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_14), static_cast<unsigned>(incoming_value_4), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_5));
    frame=scratch;
}

// CRO file offsets 0xa6ed4-0xa6f58. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0a6ed4_1_volatile(VfpWindowFrame2c &frame, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 18));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 148) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_rosterdetailvalue_0012a8(reinterpret_cast<void *>(computed_value_1)));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 146) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = 0x5u;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_3;
    const unsigned computed_value_5 = 0x1u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_8 = 0x54u;
    const unsigned computed_value_9 = 0x37u;
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(incoming_value_3), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_12 = 0x52u;
    const unsigned computed_value_13 = 0x4bu;
    cro_target_Battle_copydetailbind_001c98(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = 0x55u;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_3;
    const unsigned computed_value_15 = 0x4du;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_14), static_cast<unsigned>(incoming_value_4), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_5));
    frame=scratch;
}

// CRO file offsets 0xa7160-0xa7198. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0a7160_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
}

// CRO file offsets 0xa7788-0xa781c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0a7788_0_fields(VfpWindowFrame10c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a78e0);
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    window_field<unsigned>(&scratch, 228) = computed_value_2;
    window_field<unsigned>(&scratch, 232) = computed_value_3;
    window_field<unsigned>(&scratch, 236) = computed_value_4;
    window_field<unsigned>(&scratch, 240) = computed_value_5;
    window_field<unsigned>(&scratch, 244) = computed_value_6;
    window_field<unsigned>(&scratch, 248) = computed_value_7;
    window_field<unsigned>(&scratch, 252) = computed_value_8;
    const unsigned computed_value_9 = (computed_value_0 + 0x20u);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 40));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    window_field<unsigned>(&scratch, 264) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned>(&scratch, 256) = computed_value_11;
    window_field<unsigned>(&scratch, 260) = computed_value_12;
    const unsigned computed_value_13 = 0xd5u;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    const unsigned computed_value_15 = incoming_value_0;
    window_field<unsigned>(&scratch, 224) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 204));
    window_field<unsigned>(&scratch, 228) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_13), reinterpret_cast<void *>(computed_value_17)));
    window_field<unsigned>(&scratch, 240) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 204));
    const unsigned computed_value_22 = 0xd7u;
    const unsigned computed_value_23 = incoming_value_0;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_20), reinterpret_cast<void *>(computed_value_23), static_cast<unsigned>(computed_value_22), reinterpret_cast<void *>(computed_value_21)));
    window_field<unsigned>(&scratch, 244) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(&scratch, 204));
    const unsigned computed_value_27 = 0xd9u;
    const unsigned computed_value_28 = incoming_value_0;
    const unsigned computed_value_29 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_25), reinterpret_cast<void *>(computed_value_28), static_cast<unsigned>(computed_value_27), reinterpret_cast<void *>(computed_value_26)));
    window_field<unsigned>(&scratch, 248) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 8));
    const unsigned computed_value_32 = 0x38u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_32), reinterpret_cast<void *>(computed_value_31));
    frame=scratch;
}

// CRO file offsets 0xa7838-0xa787c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0a7838_0_fields(VfpWindowFrame10c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a78e4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    window_field<unsigned>(&scratch, 108) = computed_value_1;
    window_field<unsigned>(&scratch, 112) = computed_value_2;
    window_field<unsigned>(&scratch, 116) = computed_value_3;
    const unsigned computed_value_4 = 0x13u;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_4)));
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8));
    const unsigned computed_value_11 = 0x1cu;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_11), reinterpret_cast<void *>(computed_value_10));
    frame=scratch;
}

// CRO file offsets 0xa7b28-0xa7b64. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0a7b28_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_8);
    frame=scratch;
}

// CRO file offsets 0xabf1c-0xabf58. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0abf1c_1_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = (computed_value_1 & 0xffu);
    cro_target_Battle_registertrainer_064f2c(static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_5 = (computed_value_4 & 0xffu);
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_messagebase_064f8c(static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_address_Battle_0abf6c);
    const unsigned computed_value_8 = (computed_value_0 + (incoming_value_3 << 2));
    const unsigned computed_value_9 = (computed_value_6 + computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_9));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 24));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 12));
    cro_target_Battle_statpagereadtext_000ea8(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10), reinterpret_cast<void *>(computed_value_12));
}

// CRO file offsets 0xac580-0xac5b8. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0ac580_1_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_messagebase_064f8c(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 + (incoming_value_1 << 2));
    const unsigned computed_value_3 = (computed_value_2 + incoming_value_2);
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_3));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_7 = (computed_value_6 & 0xffu);
    cro_target_Battle_registertrainer_064f2c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_address_Battle_0ac5cc);
    const unsigned computed_value_9 = computed_value_5;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 24));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12));
    cro_target_Battle_statpagereadtext_000ea8(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_11));
}

// CRO file offsets 0xacb88-0xacbb4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0acb88_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0acbd8);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = 0x5a0u;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = computed_value_2;
    const unsigned computed_value_7 = 0x10u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_7), reinterpret_cast<void *>(computed_value_6));
}

// CRO file offsets 0xacb88-0xacbb4. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0acb88_1_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0acbd8);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = 0x5a0u;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = computed_value_2;
    const unsigned computed_value_7 = 0x10u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_7), reinterpret_cast<void *>(computed_value_6));
}

// CRO file offsets 0xaeec8-0xaef3c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0aeec8_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = computed_value_0;
    cro_target_Battle_loadnumfont_001db8(reinterpret_cast<SceneChoiceInitHeap *>(computed_value_1), reinterpret_cast<SceneChoiceInitHeap *>(computed_value_0));
    const unsigned computed_value_2 = ~0x0u;
    const unsigned computed_value_3 = 0xffu;
    const unsigned computed_value_4 = 0x10u;
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_5 = 0x4u;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 32) = computed_value_5;
    window_field<unsigned>(&scratch, 36) = incoming_value_1;
    const unsigned computed_value_6 = 0xau;
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_messagearchiveid_0008a8(static_cast<unsigned>(computed_value_6)));
    const unsigned computed_value_8 = 0x80u;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    frame=scratch;
}

// CRO file offsets 0xaeec8-0xaef3c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0aeec8_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = computed_value_0;
    cro_target_Battle_loadnumfont_001db8(reinterpret_cast<SceneChoiceInitHeap *>(computed_value_1), reinterpret_cast<SceneChoiceInitHeap *>(computed_value_0));
    const unsigned computed_value_2 = ~0x0u;
    const unsigned computed_value_3 = 0xffu;
    const unsigned computed_value_4 = 0x10u;
    window_field<volatile unsigned char>(&scratch, 12) = static_cast<unsigned char>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned char>(&scratch, 13) = static_cast<unsigned char>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_5 = 0x4u;
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 32) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 36) = incoming_value_1;
    const unsigned computed_value_6 = 0xau;
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_messagearchiveid_0008a8(static_cast<unsigned>(computed_value_6)));
    const unsigned computed_value_8 = 0x80u;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_8);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    frame=scratch;
}

// CRO file offsets 0xafa04-0xafa7c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0afa04_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_registerparallelchoice_001e10(reinterpret_cast<ChoiceInputHeap *>(computed_value_1), reinterpret_cast<ChoiceInputChild *>(computed_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1024) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_3 = (incoming_value_2 + 0x18u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 176));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 1216));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 44) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1272));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1276));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 32) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 25) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1064));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 48) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1276));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 12) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_13 = (incoming_value_2 + 0x14u);
    const unsigned computed_value_14 = (computed_value_12 + 0x14000u);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 404));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 20) = static_cast<unsigned char>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    cro_target_Battle_preparechoicepane_04a344(reinterpret_cast<ChoiceInputChild *>(computed_value_16), reinterpret_cast<SceneChoiceStartRequest *>(computed_value_13));
}

// CRO file offsets 0xb0414-0xb0484. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0b0414_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_registermodelset_000f08(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1028) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_3 = (incoming_value_2 + 0x400u);
    const unsigned computed_value_5 = (computed_value_3 + 0xfcu);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12));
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
}

// CRO file offsets 0xb243c-0xb2508. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0b243c_1_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 + 0x28u);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_4 = (computed_value_3 + 0x28u);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_6 = (computed_value_5 + 0x28u);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_6)));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_7), 40) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_7), 44) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_7), 48) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_7), 52) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 56) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_8 = 0x5u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 57) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 58) = static_cast<unsigned char>(computed_value_8);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 59) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 60) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_7), 64) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 86) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 93) = static_cast<unsigned char>(computed_value_8);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_7), 96) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 100) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 101) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_9 = (computed_value_7 - 0x7cu);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 102) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_9), 227) = static_cast<unsigned char>(computed_value_8);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_9), 228) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_9), 229) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_9), 230) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_9), 232) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 204) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_10 = (computed_value_9 + 0xd3u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_9), 208) = static_cast<unsigned short>(incoming_value_1);
    cro_target_Battle_one_0899d4(reinterpret_cast<void *>(computed_value_10));
    const unsigned computed_value_11 = incoming_value_3;
    const unsigned computed_value_12 = (computed_value_9 + 0xeau);
    cro_target_Battle_initialize_08c068(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 192) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_address_Battle_0b2740);
    const unsigned computed_value_14 = 0x2u;
    const unsigned computed_value_15 = 0xcu;
    const unsigned computed_value_16 = (computed_value_9 + 0x228u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 196) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<const void *>(computed_value_13), static_cast<int>(computed_value_15), static_cast<int>(computed_value_14)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_17), -136) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_17), -132) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_19 = 0x80u;
    const unsigned computed_value_20 = (computed_value_17 - 0x80u);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19));
}

// CRO file offsets 0xc3500-0xc35cc. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0c3500_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x6u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 & 0xffu);
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3)));
    const unsigned computed_value_6 = 0xcu;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_gettransferstat_07f970(reinterpret_cast<StageTransferParticipant *>(computed_value_5), static_cast<unsigned>(computed_value_6)));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = incoming_value_1;
    const unsigned computed_value_10 = incoming_value_0;
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_9)));
    const unsigned computed_value_12 = 0xcu;
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_gettransferstat_07f970(reinterpret_cast<StageTransferParticipant *>(computed_value_11), static_cast<unsigned>(computed_value_12)));
    const unsigned computed_value_14 = computed_value_13;
    const unsigned computed_value_15 = incoming_value_1;
    const unsigned computed_value_16 = 0x11u;
    const unsigned computed_value_17 = incoming_value_0;
    const unsigned computed_value_18 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_17), static_cast<uint32_t>(computed_value_16), static_cast<uint32_t>(computed_value_15)));
    const unsigned computed_value_19 = computed_value_18;
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_18), 15));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_19), 14) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_19), 12) = static_cast<unsigned short>(computed_value_14);
    const unsigned computed_value_21 = (computed_value_20 | 0x10u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_19), 15) = static_cast<unsigned char>(computed_value_21);
    const unsigned computed_value_22 = incoming_value_0;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_22), static_cast<uint32_t>(computed_value_19));
    const unsigned computed_value_24 = incoming_value_1;
    const unsigned computed_value_25 = 0x11u;
    const unsigned computed_value_26 = incoming_value_0;
    const unsigned computed_value_27 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_26), static_cast<uint32_t>(computed_value_25), static_cast<uint32_t>(computed_value_24)));
    const unsigned computed_value_28 = computed_value_27;
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_27), 15));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_28), 14) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_28), 12) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_30 = (computed_value_29 | 0x10u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_28), 15) = static_cast<unsigned char>(computed_value_30);
    const unsigned computed_value_31 = incoming_value_0;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_31), static_cast<uint32_t>(computed_value_28));
    const unsigned computed_value_33 = incoming_value_1;
    const unsigned computed_value_34 = 0x3u;
    const unsigned computed_value_35 = incoming_value_0;
    const unsigned computed_value_36 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_35), static_cast<uint32_t>(computed_value_34), static_cast<uint32_t>(computed_value_33)));
    const unsigned computed_value_37 = computed_value_36;
    const unsigned computed_value_38 = 0x734u;
    const unsigned computed_value_39 = 0x2u;
    const unsigned computed_value_40 = (computed_value_36 + 0x4u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_40), static_cast<unsigned>(computed_value_39), static_cast<unsigned>(computed_value_38));
    const unsigned computed_value_41 = incoming_value_1;
    const unsigned computed_value_42 = (computed_value_37 + 0x4u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_42), static_cast<unsigned>(computed_value_41));
}

// CRO file offsets 0xc4098-0xc4190. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0c4098_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x6u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 & 0xffu);
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = computed_value_2;
    const unsigned computed_value_8 = incoming_value_1;
    const unsigned computed_value_9 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_8), static_cast<uint32_t>(computed_value_7)));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = 0x9u;
    const unsigned computed_value_12 = computed_value_6;
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_gettransferstat_07f970(reinterpret_cast<StageTransferParticipant *>(computed_value_12), static_cast<unsigned>(computed_value_11)));
    const unsigned computed_value_14 = computed_value_13;
    const unsigned computed_value_15 = 0x9u;
    const unsigned computed_value_16 = computed_value_10;
    const unsigned computed_value_17 = static_cast<unsigned>(cro_target_Battle_gettransferstat_07f970(reinterpret_cast<StageTransferParticipant *>(computed_value_16), static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_18 = (computed_value_17 + computed_value_14);
    const unsigned computed_value_19 = 0xbu;
    const unsigned computed_value_20 = (computed_value_18 + (computed_value_18 >> 31));
    const unsigned computed_value_21 = (static_cast<int>(computed_value_20) >> 0x1u);
    const unsigned computed_value_22 = computed_value_6;
    const unsigned computed_value_23 = static_cast<unsigned>(cro_target_Battle_gettransferstat_07f970(reinterpret_cast<StageTransferParticipant *>(computed_value_22), static_cast<unsigned>(computed_value_19)));
    const unsigned computed_value_24 = computed_value_23;
    const unsigned computed_value_25 = 0xbu;
    const unsigned computed_value_26 = computed_value_10;
    const unsigned computed_value_27 = static_cast<unsigned>(cro_target_Battle_gettransferstat_07f970(reinterpret_cast<StageTransferParticipant *>(computed_value_26), static_cast<unsigned>(computed_value_25)));
    const unsigned computed_value_28 = (computed_value_27 + computed_value_24);
    const unsigned computed_value_29 = incoming_value_0;
    const unsigned computed_value_30 = (computed_value_28 + (computed_value_28 >> 31));
    const unsigned computed_value_31 = 0x11u;
    const unsigned computed_value_32 = (static_cast<int>(computed_value_30) >> 0x1u);
    const unsigned computed_value_33 = incoming_value_1;
    const unsigned computed_value_34 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_33), static_cast<uint32_t>(computed_value_31), static_cast<uint32_t>(computed_value_29)));
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_34), 15));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_34), 6) = static_cast<unsigned short>(computed_value_21);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_34), 14) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_36 = computed_value_34;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_34), 10) = static_cast<unsigned short>(computed_value_32);
    const unsigned computed_value_37 = (computed_value_35 | 0xau);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_36), 15) = static_cast<unsigned char>(computed_value_37);
    const unsigned computed_value_38 = incoming_value_1;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_38), static_cast<uint32_t>(computed_value_36));
    const unsigned computed_value_40 = incoming_value_0;
    const unsigned computed_value_41 = 0x11u;
    const unsigned computed_value_42 = incoming_value_1;
    const unsigned computed_value_43 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_42), static_cast<uint32_t>(computed_value_41), static_cast<uint32_t>(computed_value_40)));
    const unsigned computed_value_44 = computed_value_43;
    const unsigned computed_value_45 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_43), 15));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_44), 6) = static_cast<unsigned short>(computed_value_21);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_44), 10) = static_cast<unsigned short>(computed_value_32);
    const unsigned computed_value_46 = (computed_value_45 | 0xau);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_44), 14) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_44), 15) = static_cast<unsigned char>(computed_value_46);
    const unsigned computed_value_47 = 0x5cau;
    const unsigned computed_value_48 = 0x2u;
    const unsigned computed_value_49 = (computed_value_44 + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_49), static_cast<unsigned>(computed_value_48), static_cast<unsigned>(computed_value_47));
    const unsigned computed_value_50 = incoming_value_0;
    const unsigned computed_value_51 = (computed_value_44 + 0x10u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_51), static_cast<unsigned>(computed_value_50));
}

// CRO file offsets 0xc45a4-0xc462c. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0c45a4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x15u;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0)));
    const unsigned computed_value_4 = computed_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 7) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_participanttypes_08bb94(reinterpret_cast<RankParticipant *>(computed_value_5)));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned short>(computed_value_6);
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 488));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 6) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_9 = computed_value_4;
    const unsigned computed_value_10 = incoming_value_1;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned char>(incoming_value_3);
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_9));
    const unsigned computed_value_12 = incoming_value_0;
    const unsigned computed_value_13 = 0x3u;
    const unsigned computed_value_14 = incoming_value_1;
    const unsigned computed_value_15 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_14), static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_12)));
    const unsigned computed_value_16 = computed_value_15;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0));
    const unsigned computed_value_18 = 0x5bcu;
    const unsigned computed_value_19 = 0x2u;
    const unsigned computed_value_20 = (computed_value_17 | 0x1000000u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = (computed_value_16 + 0x4u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_18));
    const unsigned computed_value_22 = incoming_value_0;
    const unsigned computed_value_23 = (computed_value_16 + 0x4u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_23), static_cast<unsigned>(computed_value_22));
    const unsigned computed_value_24 = incoming_value_4;
    const unsigned computed_value_25 = (computed_value_16 + 0x4u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_25), static_cast<unsigned>(computed_value_24));
}

// CRO file offsets 0xc7884-0xc78fc. Preserve live field values through the original call sequence.
extern "C" void battle_integer_call_window_at_0c7884_1_volatile(VfpWindowFramec &frame, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_1)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_1)));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = 0x6u;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(computed_value_2)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), incoming_value_4));
    const unsigned computed_value_8 = 0x10u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 8) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_calculatenoticevalue_07d848(reinterpret_cast<EffectParticipant *>(computed_value_9), static_cast<unsigned>(computed_value_8)));
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 10));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 9) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_6), 6) = static_cast<unsigned short>(computed_value_11);
    const unsigned computed_value_13 = (computed_value_12 | 0x1u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned char>(incoming_value_5);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 10) = static_cast<unsigned char>(computed_value_13);
    const unsigned computed_value_14 = 0x5d2u;
    const unsigned computed_value_15 = 0x2u;
    const unsigned computed_value_16 = (computed_value_6 + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_14));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_6), 8));
    const unsigned computed_value_18 = (computed_value_6 + 0x10u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_18), static_cast<unsigned>(computed_value_17));
    const unsigned computed_value_19 = computed_value_6;
    const unsigned computed_value_20 = incoming_value_0;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_20), static_cast<uint32_t>(computed_value_19));
    frame=scratch;
}
