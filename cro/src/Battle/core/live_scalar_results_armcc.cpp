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
struct AnimationScene;
struct BattleEventMessage;
struct BattleFloatVector;
struct BattleMatrixWords;
struct BattleModeTwoParticipant;
struct BattleMoveTargetSide;
struct BattlePanelButtonInfo;
struct BattleParticipantPowerUp;
struct BattleParticipantSetupArguments;
struct BattleParticipantStat;
struct BattleParty;
struct BattleStatPanel;
struct BattleTargetListEvent;
struct BattleVoicePosition;
struct BattleWordSet;
struct ChoiceEligibility;
struct ChoiceLoadState;
struct ChoiceOptionList;
struct ChoiceSelectionState;
struct CommandState;
struct CommandStream;
struct DamageEventState;
struct DamageParticipant;
struct EffectParticipant;
struct EffectTargets;
struct EventParticipant;
struct HudArchiveRequest;
struct Light;
struct Matrix3;
struct Matrix4;
struct ModelCommandView;
struct ModelMove;
struct MotionVector;
struct MoveChoiceLayout;
struct Participant;
struct Projection;
struct PromptKeyRepeat;
struct Quaternion;
struct QueuedActionModel;
struct RankParticipant;
struct RenderSettings;
struct ResolutionActor;
struct ResolutionMove;
struct ResolutionState;
struct ResolveActor;
struct ResolveMove;
struct ResolveMoveRecord;
struct ResolveState;
struct ResolveTargets;
struct SceneActorAlternateButtons;
struct SceneActorAlternateLayout;
struct SceneActorIconRequest;
struct SceneActorPanel;
struct SceneActorPrimaryButtons;
struct SceneActorPrimaryLayout;
struct SceneBounds;
struct SceneChoicePanel;
struct SceneChoiceParticipantConfiguration;
struct SceneDamageContext;
struct SceneDamageMove;
struct SceneDamageParticipant;
struct SceneMotionTransform;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelDrawParameters;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
struct SceneSelectionEntry;
struct SceneStatDisplay;
struct Vector;
struct Vector3;
struct WidgetContext;
extern "C" BattleModeTwoParticipant * cro_target_Battle_targetparticipant_0887e8(void *, unsigned);
extern "C" Byte * cro_target_Battle_initializegroup_0717e4(Byte *);
extern "C" EventParticipant * cro_target_Battle_targetlistentry_082390(void *, unsigned);
extern "C" ScenePanel * cro_target_Battle_panelbasector_000758(ScenePanel *, ScenePanelContext *, unsigned, unsigned);
extern "C" bool cro_target_Battle_inputallowed_028158(ChoiceLoadState *, unsigned, ChoiceOptionList *, ChoiceEligibility *);
extern "C" bool cro_target_Battle_inputisrestricted_099838(ChoiceLoadState *, unsigned);
extern "C" const unsigned char * cro_target_Battle_name_000d30(void *);
extern "C" const void * cro_target_Battle_evolvemanager_0018d0();
extern "C" float cro_target_Battle_heading_000960(float, float);
extern "C" float cro_target_Battle_panoffset_039718(void *, int);
extern "C" int cro_target_Battle_actorsize_000e60(void *);
extern "C" int cro_target_Battle_getfieldactionnotice_0ddc98(void *, unsigned);
extern "C" int cro_target_Battle_noticecheck_08c274(void *, unsigned, unsigned, unsigned);
extern "C" int cro_target_Battle_parts_000b80(void *);
extern "C" int cro_target_Battle_percentdivide_000528(int, int);
extern "C" int cro_target_Battle_ready_081140(void *);
extern "C" int cro_target_Battle_ready_086dec(void *);
extern "C" int cro_target_Battle_ready_08997c();
extern "C" int cro_target_Battle_resource_0010f8(void *, int, int);
extern "C" int cro_target_Battle_resource_07b378(void *, int);
extern "C" int cro_target_Battle_side_06ae28(void *, int);
extern "C" int cro_target_Battle_side_076348(void *, int, int);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" int cro_target_Battle_soundid_06d118(void *, int, int);
extern "C" int cro_target_Battle_view_06e940(void *, void *, void *, unsigned, void *);
extern "C" uint32_t cro_target_Battle_four_07934c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_09003c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0909b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_001cc0(uint32_t);
extern "C" uint32_t cro_target_Battle_one_07ff34(uint32_t);
extern "C" uint32_t cro_target_Battle_one_08dad8(uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_checkanimation_0015b8(void *);
extern "C" unsigned cro_target_Battle_checkassets_0015b0(void *);
extern "C" unsigned cro_target_Battle_checkcamerabounds_071ab4(void *, const SceneBounds *);
extern "C" unsigned cro_target_Battle_checkscene_0015a8(void *);
extern "C" unsigned cro_target_Battle_checkviewconfiguration_073ae8(void *);
extern "C" unsigned cro_target_Battle_countarenaparticipants_081e2c(void *, unsigned);
extern "C" unsigned cro_target_Battle_getactormodelid_000c80(void *);
extern "C" unsigned cro_target_Battle_getsceneorientation_000470(unsigned);
extern "C" unsigned cro_target_Battle_graphicssize_0007c8(void *, RenderSettings *);
extern "C" unsigned cro_target_Battle_height_000b28(void *, void *);
extern "C" unsigned cro_target_Battle_initialform_000510(void *);
extern "C" unsigned cro_target_Battle_inputquery_06b6f4(ChoiceLoadState *);
extern "C" unsigned cro_target_Battle_itemfirstresult_0dfbd8(void *);
extern "C" unsigned cro_target_Battle_kind_0909e8(const unsigned *);
extern "C" unsigned cro_target_Battle_networkpartyvalid_000290(void *);
extern "C" unsigned cro_target_Battle_one_05d79c(void *, unsigned);
extern "C" unsigned cro_target_Battle_one_07fe64(unsigned);
extern "C" unsigned cro_target_Battle_opposite_07c660(void *, unsigned);
extern "C" unsigned cro_target_Battle_paneldrawoption_0019c8(void *);
extern "C" unsigned cro_target_Battle_participantstatvalue_070c48(const BattleParticipantStat *);
extern "C" unsigned cro_target_Battle_participanttypes_08bb94(RankParticipant *);
extern "C" unsigned cro_target_Battle_partycount_0916ac(void *, unsigned);
extern "C" unsigned cro_target_Battle_position_031138(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_promptisrepeat_000db8(PromptKeyRepeat *, unsigned);
extern "C" unsigned cro_target_Battle_querymodelslot_0737cc(QueuedActionModel *);
extern "C" unsigned cro_target_Battle_randomrange_082c00(unsigned);
extern "C" unsigned cro_target_Battle_randomvalue_0009b0(unsigned);
extern "C" unsigned cro_target_Battle_readopcode_0648ec(CommandStream *);
extern "C" unsigned cro_target_Battle_resolveslotgroup_089ad8(void *, unsigned);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_score_08e7cc(void *, void *);
extern "C" unsigned cro_target_Battle_selectionquantity_03a294(void *);
extern "C" unsigned cro_target_Battle_selecttarget_090a10(void *, void *, Participant *, unsigned, void *);
extern "C" unsigned cro_target_Battle_skipdamagetarget_081054(DamageEventState *, DamageParticipant *, DamageParticipant *);
extern "C" unsigned cro_target_Battle_slot_089b38(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_slot_08ed2c(void *, unsigned);
extern "C" unsigned cro_target_Battle_species_0002a0(void *);
extern "C" unsigned cro_target_Battle_statdetaillevel_000428(void *);
extern "C" unsigned cro_target_Battle_statflags_082d14(void *);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_taggroup_0013f0(const unsigned short *);
extern "C" unsigned cro_target_Battle_tagparameter_0013e8(const unsigned short *, unsigned);
extern "C" unsigned cro_target_Battle_testparticipantformflag_07d61c(BattleModeTwoParticipant *);
extern "C" unsigned cro_target_Battle_three_090864(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_two_069638(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_090a24(void *, unsigned);
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" unsigned cro_target_Battle_typeeffectiveness_07cf7c(DamageEventState *, DamageParticipant *, DamageParticipant *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_viewindex_07b420(void *);
extern "C" unsigned cro_target_Battle_width_000b20(void *, void *);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" unsigned short cro_target_Battle_priority_018d1c(void *, void *, int);
extern "C" unsigned short cro_target_Battle_slot_0dd530(void *, unsigned char, unsigned char);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_constructintermediatedata_001dd8(void *);
extern "C" void * cro_target_Battle_gamemanager_000568();
extern "C" void * cro_target_Battle_graphicscontext_0007b8(void *);
extern "C" void * cro_target_Battle_heapcreate_000270(void *, int, unsigned, int, int, const char *);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void * cro_target_Battle_lookup_0769b0(void *, int);
extern "C" void * cro_target_Battle_lookup_08e180(void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_lookupmodelresource_001928(void *, unsigned, unsigned, unsigned);
extern "C" void * cro_target_Battle_model_000998(void *);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_panelresolveelement_0019d8(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_readchoicegroup_0916f0(void *, unsigned);
extern "C" void * cro_target_Battle_root_081ea8(void *);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void * cro_target_Battle_selectionelementcomponent_001358(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_selectionresourceheap_02d044();
extern "C" void * cro_target_Battle_slot_0627b4(void *, unsigned);
extern "C" void * cro_target_Battle_statdetailportraitctor_001b68(void *, BattleStatPanel *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void * cro_target_Battle_statpageentry_000550(void *, unsigned);
extern "C" void * cro_target_Battle_statusworkheap_000578(unsigned);
extern "C" void * cro_target_Battle_three_000350(unsigned, void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetallocator_000278(void *);
extern "C" void * cro_target_Battle_widgetelement_0004e8(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void * cro_target_Battle_widgetwindow_001350(void *);
extern "C" void ** cro_target_Battle_targets_06c8f0(void *, int, int *);
extern "C" void ** cro_target_Battle_targets_06dc18(void *, int, int *);
extern "C" void cro_target_Battle_activatelayout_061160(MoveChoiceLayout *, unsigned);
extern "C" void cro_target_Battle_actorcursormax_001158(PromptKeyRepeat *, int, int);
extern "C" void cro_target_Battle_actoriconsetup_001be0(void *, const SceneActorIconRequest *, void *);
extern "C" void cro_target_Battle_actorpreparealternate_0a0fd0(SceneActorPanel *, SceneActorAlternateButtons *, SceneActorAlternateLayout *, unsigned);
extern "C" void cro_target_Battle_actorprepareprimary_0a11d4(SceneActorPanel *, SceneActorPrimaryButtons *, SceneActorPrimaryLayout *, unsigned);
extern "C" void cro_target_Battle_addlight_000d38(void *, Light *);
extern "C" void cro_target_Battle_appendsideparticipant_0627f0(BattleMoveTargetSide *, BattleModeTwoParticipant *);
extern "C" void cro_target_Battle_attach_069f40(void *, int, unsigned char *, int *);
extern "C" void cro_target_Battle_attachactor_000800(void *, void *, int);
extern "C" void cro_target_Battle_attachmenthelperinit_001b18(void *, void *);
extern "C" void cro_target_Battle_changevoiceposition_000920(Byte, const BattleVoicePosition *);
extern "C" void cro_target_Battle_choicedrawrecord_067818(ScenePanelDrawParameters *, SceneChoicePanel *, unsigned);
extern "C" void cro_target_Battle_choiceprepareslot_09e41c(SceneChoicePanel *, unsigned, const SceneChoiceParticipantConfiguration *, void *, unsigned);
extern "C" void cro_target_Battle_clearparty_001e90(BattleParty *);
extern "C" void cro_target_Battle_collect_018db0(void *, void *, ActionRecord *, Byte *, Byte *, Byte *);
extern "C" void cro_target_Battle_configure_001078(void *, void *, int *);
extern "C" void cro_target_Battle_configuregraphics_0007d0(void *, void *, RenderSettings *);
extern "C" void cro_target_Battle_copymatrix_071848(BattleMatrixWords *, const BattleMatrixWords *);
extern "C" void cro_target_Battle_copypowerup_0012b0(BattleParticipantPowerUp *, const BattleParticipantPowerUp *);
extern "C" void cro_target_Battle_copyview_000438(void *, void *);
extern "C" void cro_target_Battle_effect_08c4b8(void *, unsigned);
extern "C" void cro_target_Battle_endmessage_0ad310(void *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_impact_07e590(ResolutionState *, ResolutionActor *, ResolutionActor *, const ResolutionMove *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_increasestage_08ceec(void *, unsigned, unsigned char);
extern "C" void cro_target_Battle_initialize_08c068(void *, unsigned);
extern "C" void cro_target_Battle_initializeactorvariant_000c78(void *, void *, unsigned);
extern "C" void cro_target_Battle_initializebattlephase_081e64(void *);
extern "C" void cro_target_Battle_initializecamera_03c484(void *);
extern "C" void cro_target_Battle_initializegraphics_0007c0(void *, void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_initializeparticipant_0604e4(BattleModeTwoParticipant *, BattleParticipantSetupArguments *);
extern "C" void cro_target_Battle_listphase_001470(void *, unsigned, unsigned, unsigned, float, bool);
extern "C" void cro_target_Battle_menulabelexpand_000d88(void *, void *, const void *);
extern "C" void cro_target_Battle_movement_049d6c(void *, void *, void *, void *, Vector *, int);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_normalizeplane_071724(BattleFloatVector *, const BattleFloatVector *);
extern "C" void cro_target_Battle_one_0899d4(void *);
extern "C" void cro_target_Battle_panelfreeresolver_0019e0(void *);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_panelresolvemode_0019c0(void *, unsigned);
extern "C" void cro_target_Battle_panelresolver_0019b8(void *, void *, void *);
extern "C" void cro_target_Battle_pitch_000930(unsigned, int, float);
extern "C" void cro_target_Battle_playvoiceid_0008a0(Byte, unsigned, int);
extern "C" void cro_target_Battle_position_069e94(void *, void *, int, int, Vector *, int);
extern "C" void cro_target_Battle_positionlevel_067f74(void *, void *, ModelCommandView *, void *, unsigned, float);
extern "C" void cro_target_Battle_prepare_0b2ee4(void *, unsigned);
extern "C" void cro_target_Battle_preparecamera_03c764(void *);
extern "C" void cro_target_Battle_preparemove_084eac(SceneDamageContext *, unsigned, SceneDamageParticipant *, SceneDamageMove *);
extern "C" void cro_target_Battle_prepareview_0affb4(void *);
extern "C" void cro_target_Battle_preprocess_020c34(ResolveState *, const ResolveMove *, ResolveActor *, ResolveTargets *);
extern "C" void cro_target_Battle_prevalidation_022364(ResolveState *, const ResolveMove *, ResolveActor *, ResolveTargets *, Byte *, unsigned);
extern "C" void cro_target_Battle_printstatnumber_072394(SceneStatDisplay *, void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_projection_06d05c(Matrix4 *, int);
extern "C" void cro_target_Battle_projection_0718cc(Projection *, unsigned, float, float, float, float);
extern "C" void cro_target_Battle_rankparticipants_0093f0(CommandState *, Byte *, unsigned, Participant *, unsigned);
extern "C" void cro_target_Battle_read_0005b0(void *, void *, int);
extern "C" void cro_target_Battle_read_000ee8(void *, Vector *, int);
extern "C" void cro_target_Battle_read_0011e8(void *, void *, int, int);
extern "C" void cro_target_Battle_recordmove_08bc94(ResolveActor *, const ResolveMoveRecord *);
extern "C" void cro_target_Battle_refreshcore_07bd18(void *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_registermodelset_000f08(void *, void *);
extern "C" void cro_target_Battle_registerqueue_0007a8(void *, void *const *);
extern "C" void cro_target_Battle_registertype_000d80(BattleWordSet *, unsigned, unsigned);
extern "C" void cro_target_Battle_releaseslot_076210(AnimationScene *, unsigned);
extern "C" void cro_target_Battle_request_000580(void *, HudArchiveRequest *);
extern "C" void cro_target_Battle_resolve_073bb0(void *, ModelMove *, Vector *, Vector *, Vector *, int);
extern "C" void cro_target_Battle_rostercontrolmode_001b50(void *, unsigned);
extern "C" void cro_target_Battle_rotatevector_072b1c(Vector3 *, const Quaternion *, const Vector3 *);
extern "C" void cro_target_Battle_runsortevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_select_087890(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_selectioncommit_0014a8(ChoiceSelectionState *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_selectposition_0b4044(void *, void *, unsigned);
extern "C" void cro_target_Battle_selectsound_07372c(void *, int);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_setname_000d28(void *, const char *);
extern "C" void cro_target_Battle_setqueryargument_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_setselectionentry_08cc18(SceneSelectionEntry *, unsigned, unsigned);
extern "C" void cro_target_Battle_settextbox_0004f0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_showeventmessage_0911a8(void *, const BattleEventMessage *);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_skillcursorvisible_0014d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_speed_001398(void *, unsigned, bool);
extern "C" void cro_target_Battle_start_0ab65c(void *);
extern "C" void cro_target_Battle_statpagebutton_066118(BattlePanelButtonInfo *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statpageformat_001520(void *, void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_storetarget_07e6b4(EffectTargets *, EffectParticipant *, unsigned, unsigned);
extern "C" void cro_target_Battle_tagpart_000ba0(void *, int, int);
extern "C" void cro_target_Battle_texture_001090(void *, int, void *);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_001468(void *, unsigned);
extern "C" void cro_target_Battle_update_0010b0(void *);
extern "C" void cro_target_Battle_updaterepeat_000db0(void *, void *, int, int, int);
extern "C" void cro_target_Battle_updatetargetlistroster_081710(BattleTargetListEvent *);
extern "C" void cro_target_Battle_updatetransform_07930c(SceneMotionTransform *, const MotionVector *, const MotionVector *);
extern "C" void cro_target_Battle_value_000818(const Vector *);
extern "C" void cro_target_Battle_value_000820(const Vector *);
extern "C" void cro_target_Battle_view_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" void cro_target_Battle_view_072638(Matrix3 *, Vector *, Vector *, Vector *);
extern "C" void cro_target_Battle_viewstate_000708(void *, unsigned);
extern "C" void cro_target_Battle_volume_000928(unsigned, float);
extern "C" void cro_target_Battle_widgetcreatewindow_001950(void *, void *, unsigned, void *, void *, unsigned, WidgetContext *);
extern "C" void cro_target_Battle_widgetsetfield_001958(void *, WidgetContext *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_widgetshowresource_0004c0(void *, void *, unsigned);
extern "C" void cro_target_Battle_words_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_02dd14[];
extern "C" unsigned char cro_address_Battle_030d28[];
extern "C" unsigned char cro_address_Battle_032e28[];
extern "C" unsigned char cro_address_Battle_03a3dc[];
extern "C" unsigned char cro_address_Battle_04098c[];
extern "C" unsigned char cro_address_Battle_040990[];
extern "C" unsigned char cro_address_Battle_0489d8[];
extern "C" unsigned char cro_address_Battle_04cb20[];
extern "C" unsigned char cro_address_Battle_04f078[];
extern "C" unsigned char cro_address_Battle_0525ec[];
extern "C" unsigned char cro_address_Battle_0603c8[];
extern "C" unsigned char cro_address_Battle_06081c[];
extern "C" unsigned char cro_address_Battle_06eb08[];
extern "C" unsigned char cro_address_Battle_07276c[];
extern "C" unsigned char cro_address_Battle_099354[];
extern "C" unsigned char cro_address_Battle_099830[];
extern "C" unsigned char cro_address_Battle_09aed0[];
extern "C" unsigned char cro_address_Battle_09b0c8[];
extern "C" unsigned char cro_address_Battle_09b720[];
extern "C" unsigned char cro_address_Battle_09cc90[];
extern "C" unsigned char cro_address_Battle_09dac4[];
extern "C" unsigned char cro_address_Battle_09e1ec[];
extern "C" unsigned char cro_address_Battle_0a1cc8[];
extern "C" unsigned char cro_address_Battle_0a2664[];
extern "C" unsigned char cro_address_Battle_0a2668[];
extern "C" unsigned char cro_address_Battle_0a367c[];
extern "C" unsigned char cro_address_Battle_0a5084[];
extern "C" unsigned char cro_address_Battle_0a6d44[];
extern "C" unsigned char cro_address_Battle_0a9bd8[];
extern "C" unsigned char cro_address_Battle_0a9bdc[];
extern "C" unsigned char cro_address_Battle_0a9eb0[];
extern "C" unsigned char cro_address_Battle_0aa080[];
extern "C" unsigned char cro_address_Battle_0b2738[];
extern "C" unsigned char cro_address_Battle_0b2740[];
extern "C" unsigned char cro_address_Battle_0b3a28[];
extern "C" unsigned char cro_address_Battle_0c9200[];
extern "C" unsigned char cro_address_Battle_0cf7c0[];
extern "C" unsigned char cro_address_Battle_0db8e0[];
extern "C" unsigned char cro_address_Battle_0e2940[];
extern "C" unsigned char cro_address_Battle_0e2948[];
extern "C" unsigned char cro_address_Battle_0e294c[];
extern "C" unsigned char cro_address_Battle_0e2950[];
extern "C" unsigned char cro_address_Battle_0e2954[];
extern "C" unsigned char cro_address_Battle_0e2958[];
extern "C" unsigned char cro_address_Battle_0e295c[];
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
struct VfpWindowFrame7c { unsigned words[31]; };
struct VfpWindowFrame80 { unsigned words[32]; };
struct VfpWindowFrame84 { unsigned words[33]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFramec4 { unsigned words[49]; };
struct VfpWindowFramee8 { unsigned words[58]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame114 { unsigned words[69]; };
struct VfpWindowFrame124 { unsigned words[73]; };
struct VfpWindowFrame138 { unsigned words[78]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame14c { unsigned words[83]; };
struct VfpWindowFrame160 { unsigned words[88]; };
struct VfpWindowFrame1bc { unsigned words[111]; };
struct VfpWindowFrame1fc { unsigned words[127]; };
struct VfpWindowFrame204 { unsigned words[129]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };
struct VfpWindowFrame3ac { unsigned words[235]; };
struct VfpWindowFrame700 { unsigned words[448]; };

// CRO file offsets 0x22bc-0x22e4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0022bc_1_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2707));
    const unsigned computed_value_1 = ((incoming_value_1 << 3) - incoming_value_1);
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = (incoming_value_2 + (computed_value_1 << 2));
    const unsigned computed_value_4 = (computed_value_3 + (computed_value_0 << 3));
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3060) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_7 = (incoming_value_0 + 0x800u);
    const unsigned computed_value_8 = (computed_value_7 + 0x3f8u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4) = incoming_value_3;
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x23c8-0x23d0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0023c8_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x800u);
    const unsigned computed_value_1 = (computed_value_0 + 0x3fcu);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x2568-0x25ac. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_002568_0_fields(unsigned *scalar_results, VfpWindowFramec &frame, unsigned incoming_value_0)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_readchoicegroup_0916f0(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 24));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_6 = 0x1u;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_partycount_0916ac(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_6)));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = (computed_value_7 > computed_value_4) ? (computed_value_4) : (computed_value_8);
    const unsigned computed_value_10 = 0x0u;
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = computed_value_10;
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_11;
    scalar_results[3] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x26a8-0x26c8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0026a8_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2816));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_selectionquantity_03a294(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2800));
    const unsigned computed_value_4 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4)));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0x2e64-0x2e78. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_002e64_1_fields(VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_090a24(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? ((incoming_value_1 + 0x1u)) : (incoming_value_1);
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x4d9c-0x4dcc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_004d9c_0_fields(unsigned *scalar_results, VfpWindowFrame4c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x10u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = 0xa5u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_selecttarget_090a10(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_5), reinterpret_cast<Participant *>(computed_value_1), static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40))));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = 0xa5u;
    const unsigned computed_value_10 = computed_value_2;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x7560-0x7580. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_007560_1_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 + (computed_value_0 << 2));
    const unsigned computed_value_2 = (computed_value_1 + 0x800u);
    const unsigned computed_value_3 = (computed_value_2 + 0x308u);
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_kind_0909e8(reinterpret_cast<const unsigned *>(computed_value_4)));
    const unsigned computed_value_6 = (computed_value_5 == 0x3u) ? ((incoming_value_2 + 0xc60u)) : (computed_value_5);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_3;
}

// CRO file offsets 0x7ef4-0x7f1c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_007ef4_1_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = (computed_value_0 + 0x800u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3032));
    const unsigned computed_value_4 = (computed_value_2 + 0x394u);
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 64))) : (incoming_value_2);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_7 = (computed_value_3 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3028))) : (computed_value_5);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_4;
}

// CRO file offsets 0x98cc-0x9910. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0098cc_0_fields(unsigned *scalar_results, VfpWindowFrame44 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2726));
    const unsigned computed_value_1 = (incoming_value_1 - incoming_value_2);
    const unsigned computed_value_2 = incoming_value_3;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = (incoming_value_4 + incoming_value_2);
    const unsigned computed_value_4 = (computed_value_1 & 0xffu);
    const unsigned computed_value_5 = incoming_value_5;
    cro_target_Battle_rankparticipants_0093f0(reinterpret_cast<CommandState *>(computed_value_5), reinterpret_cast<Byte *>(computed_value_3), static_cast<unsigned>(computed_value_4), reinterpret_cast<Participant *>(computed_value_2), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_6 = (incoming_value_5 + (incoming_value_2 << 2));
    const unsigned computed_value_7 = (computed_value_6 + 0x800u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_2));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 36));
    const unsigned computed_value_10 = (computed_value_7 + 0x308u);
    cro_target_Battle_setselectionentry_08cc18(reinterpret_cast<SceneSelectionEntry *>(computed_value_10), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_11 = (incoming_value_2 + 0x1u);
    const unsigned computed_value_12 = (computed_value_11 & 0xffu);
    scalar_results[0] = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0xa8d4-0xa8e8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_00a8d4_1_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 3032));
    const unsigned computed_value_1 = (incoming_value_4 + (incoming_value_2 << 1));
    const unsigned computed_value_2 = (computed_value_1 & 0xffu);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0xb000-0xb028. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_00b000_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2816));
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_showeventmessage_0911a8(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const BattleEventMessage *>(computed_value_1));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2807) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2808) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 244));
    const unsigned computed_value_5 = 0x3u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2805) = static_cast<unsigned char>(computed_value_4);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0xc634-0xc658. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_00c634_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2706));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_0dd530(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned char>(computed_value_0), static_cast<unsigned char>(computed_value_2)));
    const unsigned computed_value_4 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_5 = (computed_value_4 + 0xb00u);
    const unsigned computed_value_6 = (incoming_value_1 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 226) = static_cast<unsigned short>(computed_value_3);
    scalar_results[0] = computed_value_6;
}

// CRO file offsets 0xd16c-0xd194. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_00d16c_1_fields(VfpWindowFrame28 &frame, unsigned incoming_value_0, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0xe98c-0xe9a0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_00e98c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0x0u;
    if (computed_value_0 != incoming_value_1) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(incoming_value_1);
    if (computed_value_0 != incoming_value_1) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0xf4d4-0xf4e4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_00f4d4_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_ready_08997c());
    const unsigned computed_value_1 = (computed_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2692))) : (computed_value_0);
    const unsigned computed_value_2 = (computed_value_0 != 0x0u) ? ((computed_value_1 | 0x1u)) : (computed_value_1);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0xf8dc-0xf8f8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_00f8dc_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (computed_value_0 + 0x800u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_1 + 0x1fcu);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = computed_value_4;
}

// CRO file offsets 0xfd84-0xfda0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_00fd84_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (computed_value_0 + 0x800u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_1 + 0x1fcu);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = computed_value_4;
}

// CRO file offsets 0x10fc4-0x10fe0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_010fc4_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = (computed_value_0 + 0x800u);
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_2 + 0x1fcu);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = computed_value_4;
}

// CRO file offsets 0x111f8-0x11210. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0111f8_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_2;
}

// CRO file offsets 0x115d4-0x115ec. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0115d4_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_1 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_2 = (computed_value_0 + 0x9cu);
    const unsigned computed_value_3 = (computed_value_1 + 0xa9u);
    const unsigned computed_value_4 = (incoming_value_0 + 0xc00u);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x11840-0x1186c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_011840_1_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2720));
    const unsigned computed_value_1 = (incoming_value_0 + 0xaa0u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2704) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 112));
    const unsigned computed_value_3 = 0x0u;
    cro_target_Battle_prepare_0b2ee4(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_3));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 2692));
    const unsigned computed_value_5 = ((computed_value_4 & 0x1u) != 0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2704))) : (computed_value_4);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x14d44-0x14e44. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_014d44_1_fields(VfpWindowFrame6c &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned *scalar_results)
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
    const unsigned computed_value_33 = incoming_value_4;
    const unsigned computed_value_34 = incoming_value_5;
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_31), 18));
    window_field<unsigned>(&scratch, 0) = computed_value_35;
    window_field<unsigned>(&scratch, 4) = computed_value_32;
    const unsigned computed_value_36 = incoming_value_1;
    const unsigned computed_value_37 = incoming_value_2;
    scalar_results[0] = computed_value_37;
    scalar_results[1] = computed_value_36;
    scalar_results[2] = computed_value_34;
    scalar_results[3] = computed_value_33;
    frame=scratch;
}

// CRO file offsets 0x154ec-0x155c0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0154ec_1_volatile(VfpWindowFrame54 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_statflags_082d14(reinterpret_cast<void *>(computed_value_2)));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = incoming_value_0;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned char>(computed_value_4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5));
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = incoming_value_0;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned char>(computed_value_7));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 6));
    const unsigned computed_value_11 = 0x2u;
    const unsigned computed_value_12 = incoming_value_0;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11), static_cast<unsigned char>(computed_value_10));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_14 = 0x3u;
    const unsigned computed_value_15 = incoming_value_0;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_14), static_cast<unsigned char>(computed_value_13));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 9));
    const unsigned computed_value_17 = 0x4u;
    const unsigned computed_value_18 = incoming_value_0;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_18), static_cast<unsigned>(computed_value_17), static_cast<unsigned char>(computed_value_16));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 7));
    const unsigned computed_value_20 = 0x5u;
    const unsigned computed_value_21 = incoming_value_0;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_20), static_cast<unsigned char>(computed_value_19));
    const unsigned computed_value_22 = incoming_value_0;
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_22), 25));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    window_field<volatile unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5));
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 6));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 9));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 7));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<volatile unsigned>(&scratch, 0) = computed_value_25;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_26;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_27;
    window_field<volatile unsigned>(&scratch, 12) = computed_value_28;
    window_field<volatile unsigned>(&scratch, 16) = computed_value_29;
    const unsigned computed_value_31 = 0x37u;
    const unsigned computed_value_32 = computed_value_30;
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    const unsigned computed_value_34 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_33), static_cast<uint32_t>(computed_value_31), static_cast<uint32_t>(computed_value_34), static_cast<uint32_t>(computed_value_32));
    const unsigned computed_value_36 = incoming_value_0;
    const unsigned computed_value_37 = static_cast<unsigned>(cro_target_Battle_statflags_082d14(reinterpret_cast<void *>(computed_value_36)));
    const unsigned computed_value_38 = computed_value_37;
    const unsigned computed_value_39 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    scalar_results[0] = computed_value_39;
    scalar_results[1] = computed_value_38;
    frame=scratch;
}

// CRO file offsets 0x156e4-0x1570c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0156e4_0_fields(unsigned *scalar_results, VfpWindowFrame54 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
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

// CRO file offsets 0x15db0-0x15de4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_015db0_0_fields(unsigned *scalar_results, VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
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
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x15db0-0x15de4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_015db0_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x15de8-0x15e58. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_015de8_0_fields(unsigned *scalar_results, VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    const unsigned computed_value_18 = 0x1u;
    const unsigned computed_value_19 = 0x0u;
    const unsigned computed_value_20 = (computed_value_17 > 0x0u) ? ((incoming_value_0 + 0x1000u)) : (computed_value_17);
    const unsigned computed_value_21 = (computed_value_17 > 0x0u) ? ((computed_value_20 + 0x60u)) : (computed_value_20);
    if (computed_value_17 > 0x0u) window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_21);
    scalar_results[0] = computed_value_19;
    scalar_results[1] = computed_value_18;
    frame=scratch;
}

// CRO file offsets 0x160d0-0x16100. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0160d0_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_updatetargetlistroster_081710(reinterpret_cast<BattleTargetListEvent *>(computed_value_0));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3626) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_2 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_3 = (computed_value_1 + 0x60u);
    const unsigned computed_value_4 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_5 = (computed_value_2 + 0x2au);
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = (computed_value_4 + 0x2bu);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x160d0-0x16100. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0160d0_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x16218-0x16228. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_016218_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_ready_081140(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0x3u) : (incoming_value_1);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x16238-0x16264. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_016238_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_5 = (computed_value_4 != 0x0u) ? (0x0u) : (incoming_value_0);
    if (computed_value_4 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = computed_value_0;
    cro_target_Battle_skipdamagetarget_081054(reinterpret_cast<DamageEventState *>(computed_value_6), reinterpret_cast<DamageParticipant *>(incoming_value_1), reinterpret_cast<DamageParticipant *>(incoming_value_2));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x16ddc-0x16e00. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_016ddc_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x1000u);
    const unsigned computed_value_2 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_3 = (computed_value_0 + 0x2au);
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_1 + 0x60u);
    const unsigned computed_value_6 = (computed_value_2 + 0x2bu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3626) = static_cast<unsigned char>(incoming_value_1);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_5;
}

// CRO file offsets 0x18a54-0x18a80. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_018a54_1_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_ready_086dec(reinterpret_cast<void *>(computed_value_2)));
    if (computed_value_3 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), incoming_value_3) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_4 = (computed_value_3 != 0x0u) ? ((incoming_value_3 + 0x1u)) : (incoming_value_3);
    const unsigned computed_value_5 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
}

// CRO file offsets 0x18a8c-0x18a98. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_018a8c_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_randomrange_082c00(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), computed_value_1));
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x18ae8-0x18b80. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_018ae8_0_fields(unsigned *scalar_results, VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    const unsigned computed_value_29 = incoming_value_2;
    const unsigned computed_value_30 = 0x470u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_32 = 0x7eu;
    scalar_results[0] = computed_value_31;
    scalar_results[1] = computed_value_32;
    scalar_results[2] = computed_value_30;
    scalar_results[3] = computed_value_29;
    frame=scratch;
}

// CRO file offsets 0x18c74-0x18cac. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_018c74_1_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x19c80-0x19cb4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_019c80_1_fields(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_targetlistentry_082390(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    const unsigned computed_value_4 = (incoming_value_0 + 0x6u);
    const unsigned computed_value_5 = (computed_value_4 & 0xffu);
    const unsigned computed_value_6 = computed_value_3;
    const unsigned computed_value_7 = computed_value_5;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = (incoming_value_0 + 0x1u);
    scalar_results[0] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x1a304-0x1a348. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_01a304_1_fields(unsigned incoming_value_0, unsigned *scalar_results)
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
    const unsigned computed_value_9 = static_cast<unsigned>(cro_target_Battle_slot_08ed2c(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7)));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8));
    const unsigned computed_value_11 = computed_value_9;
    const unsigned computed_value_12 = computed_value_10;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_12), 824));
    const unsigned computed_value_14 = computed_value_13;
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_14;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_11;
    scalar_results[5] = computed_value_10;
}

// CRO file offsets 0x1dcc8-0x1dcec. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_01dcc8_0_fields(unsigned *scalar_results, VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x4bcu;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_4 = computed_value_2;
    const unsigned computed_value_5 = computed_value_1;
    const unsigned computed_value_6 = 0x7eu;
    const unsigned computed_value_7 = computed_value_3;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x1dcc8-0x1dcec. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_01dcc8_1_fields(VfpWindowFrame14 &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x4bcu;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_4 = computed_value_2;
    const unsigned computed_value_5 = computed_value_1;
    const unsigned computed_value_6 = 0x7eu;
    const unsigned computed_value_7 = computed_value_3;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x1e1f4-0x1e21c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_01e1f4_1_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 + 0x1000u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16);
    const unsigned computed_value_7 = (incoming_value_2 + 0x1000u);
    const unsigned computed_value_8 = (computed_value_7 + 0x4cu);
    const unsigned computed_value_9 = (computed_value_0 - 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16) = computed_value_6;
    const unsigned computed_value_10 = (static_cast<int>(computed_value_9) > static_cast<int>(0x0u)) ? (0x0u) : (computed_value_9);
    const unsigned computed_value_11 = (static_cast<int>(computed_value_9) > static_cast<int>(0x0u)) ? ((computed_value_0 - 0x1u)) : (computed_value_0);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_1;
}

// CRO file offsets 0x1ec44-0x1ec90. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_01ec44_0_fields(unsigned *scalar_results, VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_targetparticipant_0887e8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = incoming_value_1;
    const unsigned computed_value_7 = 0x47u;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_7), static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_5));
    const unsigned computed_value_9 = computed_value_3;
    const unsigned computed_value_10 = 0x5eeu;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 25));
    const unsigned computed_value_12 = 0xffff0000u;
    const unsigned computed_value_13 = computed_value_11;
    const unsigned computed_value_14 = computed_value_10;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_16 = 0x7eu;
    const unsigned computed_value_17 = computed_value_15;
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_16;
    scalar_results[2] = computed_value_14;
    scalar_results[3] = computed_value_13;
    frame=scratch;
}

// CRO file offsets 0x20b30-0x20b64. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_020b30_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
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
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x212f8-0x21300. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0212f8_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 > incoming_value_1) ? (incoming_value_1) : (incoming_value_0);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x21878-0x2189c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_021878_1_fields(unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_2 = (computed_value_0 << 0x13u);
    const unsigned computed_value_3 = (computed_value_2 >> 0x1bu);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 4));
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = 0x0u;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_7;
}

// CRO file offsets 0x22af0-0x22b18. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_022af0_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    const unsigned computed_value_1 = (incoming_value_0 + 0x8u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    cro_target_Battle_noticecheck_08c274(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_5));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0x22eac-0x22eec. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_022eac_0_fields(unsigned *scalar_results, VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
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
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x2321c-0x23234. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_02321c_0_fields(unsigned *scalar_results, VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), incoming_value_1) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 12));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), incoming_value_1) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x23344-0x2340c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_023344_0_fields(unsigned *scalar_results, VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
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
    scalar_results[0] = computed_value_32;
    scalar_results[1] = computed_value_31;
    scalar_results[2] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x23344-0x2340c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_023344_1_fields(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_32;
    scalar_results[1] = computed_value_31;
    scalar_results[2] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x237c8-0x23808. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0237c8_0_fields(unsigned *scalar_results, VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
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
    const unsigned computed_value_11 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x23a80-0x23ac4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_023a80_1_fields(VfpWindowFrame5c &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_preprocess_020c34(reinterpret_cast<ResolveState *>(computed_value_2), reinterpret_cast<const ResolveMove *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), reinterpret_cast<ResolveActor *>(computed_value_1), reinterpret_cast<ResolveTargets *>(computed_value_0));
    window_field<unsigned>(&scratch, 0) = incoming_value_3;
    window_field<unsigned>(&scratch, 4) = incoming_value_4;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168));
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = incoming_value_2;
    cro_target_Battle_prevalidation_022364(reinterpret_cast<ResolveState *>(computed_value_5), reinterpret_cast<const ResolveMove *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), reinterpret_cast<ResolveActor *>(computed_value_4), reinterpret_cast<ResolveTargets *>(computed_value_3), reinterpret_cast<Byte *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168));
    scalar_results[0] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x24454-0x24490. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_024454_1_fields(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 18));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3));
    const unsigned computed_value_6 = 0x1u;
    const unsigned computed_value_7 = (incoming_value_2 & 0xffu);
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_7;
    window_field<unsigned>(&scratch, 8) = computed_value_6;
    window_field<unsigned>(&scratch, 12) = computed_value_2;
    const unsigned computed_value_8 = computed_value_5;
    const unsigned computed_value_9 = computed_value_4;
    const unsigned computed_value_10 = 0x46u;
    const unsigned computed_value_11 = computed_value_3;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_8));
    const unsigned computed_value_13 = 0x1000u;
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x24578-0x2459c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_024578_0_fields(unsigned *scalar_results, VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_3 + 0x1u);
    cro_target_Battle_endmessage_0ad310(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_3));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x27080-0x27094. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_027080_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 68));
    const unsigned computed_value_2 = (computed_value_1 == incoming_value_2) ? (static_cast<unsigned>(window_field<unsigned>(&scratch, 8))) : (computed_value_1);
    const unsigned computed_value_3 = (computed_value_1 == incoming_value_2) ? ((computed_value_2 + 0x1u)) : (computed_value_2);
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x272d4-0x2731c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0272d4_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_position_031138(static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_4 = computed_value_2;
    const unsigned computed_value_5 = computed_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_opposite_07c660(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4)));
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 2660));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = 0x4u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = 0x0u;
    const unsigned computed_value_12 = computed_value_11;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_11);
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x2820c-0x2830c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_02820c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = 0x150u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned short>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 14));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 14) = static_cast<unsigned short>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 18));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 18) = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 20));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned short>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 22));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 22) = static_cast<unsigned short>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 24));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 24) = static_cast<unsigned char>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25) = static_cast<unsigned char>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 26));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 26) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 27));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 27) = static_cast<unsigned char>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_18 = (computed_value_16 & ~0x1fu);
    const unsigned computed_value_19 = (computed_value_17 & 0x1fu);
    const unsigned computed_value_20 = (computed_value_18 | computed_value_19);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_22 = (computed_value_20 & ~0x20u);
    const unsigned computed_value_23 = (computed_value_21 & 0x20u);
    const unsigned computed_value_24 = (computed_value_22 | computed_value_23);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_26 = (computed_value_24 & ~0x40u);
    const unsigned computed_value_27 = (computed_value_25 & 0x40u);
    const unsigned computed_value_28 = (computed_value_26 | computed_value_27);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_30 = (computed_value_28 & ~0x80u);
    const unsigned computed_value_31 = (computed_value_29 & 0x80u);
    const unsigned computed_value_32 = (computed_value_30 | computed_value_31);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_32);
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_34 = (computed_value_32 & ~0x100u);
    const unsigned computed_value_35 = (computed_value_33 & 0x100u);
    const unsigned computed_value_36 = (computed_value_34 | computed_value_35);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_36);
    const unsigned computed_value_37 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_38 = (computed_value_36 & ~0xfe00u);
    const unsigned computed_value_39 = (computed_value_37 & 0xfe00u);
    const unsigned computed_value_40 = (computed_value_38 | computed_value_39);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_40);
    const unsigned computed_value_41 = (computed_value_2 + 0x20u);
    const unsigned computed_value_42 = (computed_value_0 + 0x20u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_42), reinterpret_cast<const void *>(computed_value_41), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_43 = 0x2au;
    scalar_results[0] = computed_value_43;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x2820c-0x2830c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_02820c_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = 0x150u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned short>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 14));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 14) = static_cast<unsigned short>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 16));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 18));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 18) = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 20));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned short>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 22));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 22) = static_cast<unsigned short>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 24));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 24) = static_cast<unsigned char>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25) = static_cast<unsigned char>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 26));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 26) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 27));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 27) = static_cast<unsigned char>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_18 = (computed_value_16 & ~0x1fu);
    const unsigned computed_value_19 = (computed_value_17 & 0x1fu);
    const unsigned computed_value_20 = (computed_value_18 | computed_value_19);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_22 = (computed_value_20 & ~0x20u);
    const unsigned computed_value_23 = (computed_value_21 & 0x20u);
    const unsigned computed_value_24 = (computed_value_22 | computed_value_23);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_26 = (computed_value_24 & ~0x40u);
    const unsigned computed_value_27 = (computed_value_25 & 0x40u);
    const unsigned computed_value_28 = (computed_value_26 | computed_value_27);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_30 = (computed_value_28 & ~0x80u);
    const unsigned computed_value_31 = (computed_value_29 & 0x80u);
    const unsigned computed_value_32 = (computed_value_30 | computed_value_31);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_32);
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_34 = (computed_value_32 & ~0x100u);
    const unsigned computed_value_35 = (computed_value_33 & 0x100u);
    const unsigned computed_value_36 = (computed_value_34 | computed_value_35);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_36);
    const unsigned computed_value_37 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
    const unsigned computed_value_38 = (computed_value_36 & ~0xfe00u);
    const unsigned computed_value_39 = (computed_value_37 & 0xfe00u);
    const unsigned computed_value_40 = (computed_value_38 | computed_value_39);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned short>(computed_value_40);
    const unsigned computed_value_41 = (computed_value_2 + 0x20u);
    const unsigned computed_value_42 = (computed_value_0 + 0x20u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_42), reinterpret_cast<const void *>(computed_value_41), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_43 = 0x2au;
    scalar_results[0] = computed_value_43;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x283e8-0x284e8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0283e8_0_fields(unsigned *scalar_results, float *float_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = 0x12u;
    const unsigned computed_value_3 = (incoming_value_1 + 0x1d8u);
    const unsigned computed_value_4 = (incoming_value_0 + 0x1d8u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<const void *>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 490));
    const unsigned computed_value_6 = (computed_value_1 + 0x100u);
    const unsigned computed_value_7 = (computed_value_0 + 0x100u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 490) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 238));
    const unsigned computed_value_9 = (computed_value_1 + 0x200u);
    const unsigned computed_value_10 = (computed_value_0 + 0x200u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 238) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 496));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 496) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 52));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 52) = static_cast<unsigned short>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 54));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 54) = static_cast<unsigned short>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 568));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 568) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 569));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 569) = static_cast<unsigned char>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 570));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 570) = static_cast<unsigned char>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 571));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 571) = static_cast<unsigned char>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 572));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 572) = static_cast<unsigned char>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 573));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 573) = static_cast<unsigned char>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 64));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 64) = static_cast<unsigned short>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 66));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 66) = static_cast<unsigned short>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 68));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 68) = static_cast<unsigned short>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 582));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 582) = static_cast<unsigned char>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 72));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 72) = static_cast<unsigned short>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 74));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 586) = static_cast<unsigned char>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 76));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 76) = static_cast<unsigned short>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 78));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 78) = static_cast<unsigned short>(computed_value_27);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 751));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 751) = static_cast<unsigned char>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 752));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 752) = static_cast<unsigned char>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 242));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 242) = static_cast<unsigned short>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 244));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 244) = static_cast<unsigned short>(computed_value_31);
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 758));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 758) = static_cast<unsigned char>(computed_value_32);
    const unsigned computed_value_33 = (computed_value_1 + 0x1fcu);
    const float computed_value_34 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 0);
    const float computed_value_35 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 4);
    const float computed_value_36 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 8);
    const float computed_value_37 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 12);
    const float computed_value_38 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 16);
    const float computed_value_39 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 20);
    const float computed_value_40 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 24);
    const float computed_value_41 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 28);
    const unsigned computed_value_42 = (computed_value_0 + 0x1fcu);
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 0) = computed_value_34;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 4) = computed_value_35;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 8) = computed_value_36;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 12) = computed_value_37;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 16) = computed_value_38;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 20) = computed_value_39;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 24) = computed_value_40;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 28) = computed_value_41;
    const unsigned computed_value_43 = (computed_value_1 + 0x21cu);
    const float computed_value_44 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 0);
    const float computed_value_45 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 4);
    const float computed_value_46 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 8);
    const float computed_value_47 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 12);
    const float computed_value_48 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 16);
    const float computed_value_49 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 20);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_10;
    float_results[0] = computed_value_44;
    float_results[1] = computed_value_45;
    float_results[2] = computed_value_46;
    float_results[3] = computed_value_47;
    float_results[4] = computed_value_48;
    float_results[5] = computed_value_49;
}

// CRO file offsets 0x283e8-0x284e8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0283e8_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = 0x12u;
    const unsigned computed_value_3 = (incoming_value_1 + 0x1d8u);
    const unsigned computed_value_4 = (incoming_value_0 + 0x1d8u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<const void *>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 490));
    const unsigned computed_value_6 = (computed_value_1 + 0x100u);
    const unsigned computed_value_7 = (computed_value_0 + 0x100u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 490) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 238));
    const unsigned computed_value_9 = (computed_value_1 + 0x200u);
    const unsigned computed_value_10 = (computed_value_0 + 0x200u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 238) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 496));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 496) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 52));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 52) = static_cast<unsigned short>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 54));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 54) = static_cast<unsigned short>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 568));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 568) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 569));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 569) = static_cast<unsigned char>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 570));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 570) = static_cast<unsigned char>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 571));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 571) = static_cast<unsigned char>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 572));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 572) = static_cast<unsigned char>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 573));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 573) = static_cast<unsigned char>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 64));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 64) = static_cast<unsigned short>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 66));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 66) = static_cast<unsigned short>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 68));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 68) = static_cast<unsigned short>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 582));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 582) = static_cast<unsigned char>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 72));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 72) = static_cast<unsigned short>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 74));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 586) = static_cast<unsigned char>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 76));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 76) = static_cast<unsigned short>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 78));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 78) = static_cast<unsigned short>(computed_value_27);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 751));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 751) = static_cast<unsigned char>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 752));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 752) = static_cast<unsigned char>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 242));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 242) = static_cast<unsigned short>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 244));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 244) = static_cast<unsigned short>(computed_value_31);
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 758));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 758) = static_cast<unsigned char>(computed_value_32);
    const unsigned computed_value_33 = (computed_value_1 + 0x1fcu);
    const float computed_value_34 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 0);
    const float computed_value_35 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 4);
    const float computed_value_36 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 8);
    const float computed_value_37 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 12);
    const float computed_value_38 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 16);
    const float computed_value_39 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 20);
    const float computed_value_40 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 24);
    const float computed_value_41 = window_field<float>(reinterpret_cast<void *>(computed_value_33), 28);
    const unsigned computed_value_42 = (computed_value_0 + 0x1fcu);
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 0) = computed_value_34;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 4) = computed_value_35;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 8) = computed_value_36;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 12) = computed_value_37;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 16) = computed_value_38;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 20) = computed_value_39;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 24) = computed_value_40;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 28) = computed_value_41;
    const unsigned computed_value_43 = (computed_value_1 + 0x21cu);
    const float computed_value_44 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 0);
    const float computed_value_45 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 4);
    const float computed_value_46 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 8);
    const float computed_value_47 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 12);
    const float computed_value_48 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 16);
    const float computed_value_49 = window_field<float>(reinterpret_cast<void *>(computed_value_43), 20);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_10;
    float_results[0] = computed_value_44;
    float_results[1] = computed_value_45;
    float_results[2] = computed_value_46;
    float_results[3] = computed_value_47;
    float_results[4] = computed_value_48;
    float_results[5] = computed_value_49;
}

// CRO file offsets 0x2878c-0x287ac. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_02878c_1_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 11));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = (incoming_value_0 + 0x6u);
    const unsigned computed_value_3 = (computed_value_0 & ~0xffu);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 6) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 11) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = incoming_value_2;
    if (incoming_value_1 == 0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 3) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_4;
}

// CRO file offsets 0x29368-0x293d4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_029368_0_fields(unsigned *scalar_results, float *float_results, unsigned incoming_value_0)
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
    const float computed_value_12 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_6)));
    const float computed_value_13 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_8)));
    const float computed_value_14 = computed_value_5 * computed_value_13;
    const float computed_value_15 = computed_value_14 / computed_value_9;
    const float computed_value_16 = computed_value_11 + computed_value_15;
    const float computed_value_17 = computed_value_12 + computed_value_15;
    const float computed_value_18 = window_float_from_bits(static_cast<int>(computed_value_16));
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40) = computed_value_18;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_20 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_10)));
    const unsigned computed_value_21 = computed_value_20;
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168);
    const unsigned computed_value_24 = (static_cast<int>(computed_value_22) < static_cast<int>(computed_value_23)) ? ((computed_value_22 + 0x1u)) : (computed_value_22);
    if (static_cast<int>(computed_value_22) < static_cast<int>(computed_value_23)) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164) = static_cast<unsigned>(computed_value_24);
    scalar_results[0] = computed_value_21;
    float_results[0] = computed_value_17;
}

// CRO file offsets 0x296f8-0x29780. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0296f8_0_fields(unsigned *scalar_results, VfpWindowFrame44 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    VfpWindowFrame44 scratch=frame;
    window_field<unsigned char>(&scratch, 4) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 20) = incoming_value_1;
    window_field<unsigned>(&scratch, 24) = incoming_value_2;
    const unsigned computed_value_0 = (incoming_value_3 + (incoming_value_4 << 2));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(&scratch, 36) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), (incoming_value_4 << 2)));
    const unsigned computed_value_2 = (computed_value_0 + 0x10u);
    const unsigned computed_value_3 = (computed_value_0 + 0x18u);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = 0x9u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_statusworkheap_000578(static_cast<unsigned>(computed_value_4)));
    window_field<unsigned>(&scratch, 20) = computed_value_5;
    window_field<unsigned>(&scratch, 24) = incoming_value_6;
    const unsigned computed_value_6 = 0x9u;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_statusworkheap_000578(static_cast<unsigned>(computed_value_6)));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 52));
    const unsigned computed_value_10 = reinterpret_cast<unsigned (*)(void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_7));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned char>(&scratch, 36) = static_cast<unsigned char>(incoming_value_7);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 12));
    cro_target_Battle_request_000580(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<HudArchiveRequest *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_13 = (incoming_value_4 + 0x1u);
    scalar_results[0] = computed_value_13;
    frame=scratch;
}

// CRO file offsets 0x2d6c4-0x2d704. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_02d6c4_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = (static_cast<int>(incoming_value_0) >> 0x1fu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 128) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 120) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 136) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_1 + 0xa4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_4 = (static_cast<int>(incoming_value_3) >> 0x1fu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = computed_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 176) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 116));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_2;
}

// CRO file offsets 0x2dca0-0x2dcb4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_02dca0_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_02dd14);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x30bcc-0x30c1c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_030bcc_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const unsigned computed_value_1 = 0x0u;
    cro_target_Battle_viewstate_000708(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_5 = computed_value_2;
    const unsigned computed_value_7 = computed_value_2;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 20));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 16));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 88));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8));
    const unsigned computed_value_15 = 0xb8u;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_15), reinterpret_cast<void *>(computed_value_14)));
    const unsigned computed_value_17 = (computed_value_16 == 0x0u) ? (0x0u) : (incoming_value_1);
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_17;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_10;
    scalar_results[5] = computed_value_12;
    scalar_results[6] = computed_value_13;
}

// CRO file offsets 0x30c20-0x30c3c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_030c20_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_panelbasector_000758(reinterpret_cast<ScenePanel *>(incoming_value_1), reinterpret_cast<ScenePanelContext *>(computed_value_1), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_030d28);
    const unsigned computed_value_5 = computed_value_3;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
}

// CRO file offsets 0x317e4-0x31820. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0317e4_0_fields(unsigned *scalar_results, VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_1 = (incoming_value_3 + 0x30000u);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = 0x1d0000u;
    const unsigned computed_value_4 = ~0x1u;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_heapcreate_000270(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_4), static_cast<unsigned>(computed_value_3), static_cast<int>(computed_value_2), static_cast<int>(incoming_value_1), reinterpret_cast<const char *>(incoming_value_0)));
    const unsigned computed_value_6 = (incoming_value_2 + (incoming_value_4 << 2));
    const unsigned computed_value_7 = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 48) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_8 = 0x2cu;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7)));
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x317e4-0x31820. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0317e4_1_fields(VfpWindowFrame9c &frame, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_1 = (incoming_value_3 + 0x30000u);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = 0x1d0000u;
    const unsigned computed_value_4 = ~0x1u;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_heapcreate_000270(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_4), static_cast<unsigned>(computed_value_3), static_cast<int>(computed_value_2), static_cast<int>(incoming_value_1), reinterpret_cast<const char *>(incoming_value_0)));
    const unsigned computed_value_6 = (incoming_value_2 + (incoming_value_4 << 2));
    const unsigned computed_value_7 = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 48) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_8 = 0x2cu;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7)));
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x317e4-0x31820. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0317e4_1_volatile(VfpWindowFrame9c &frame, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch=frame;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_1 = (incoming_value_3 + 0x30000u);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = 0x1d0000u;
    const unsigned computed_value_4 = ~0x1u;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_heapcreate_000270(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_4), static_cast<unsigned>(computed_value_3), static_cast<int>(computed_value_2), static_cast<int>(incoming_value_1), reinterpret_cast<const char *>(incoming_value_0)));
    const unsigned computed_value_6 = (incoming_value_2 + (incoming_value_4 << 2));
    const unsigned computed_value_7 = computed_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 48) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_8 = 0x2cu;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7)));
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x32148-0x32248. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_032148_0_fields(unsigned *scalar_results, VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_initializecamera_03c484(reinterpret_cast<void *>(incoming_value_0));
    const float computed_value_0 = 256.0f;
    const float computed_value_1 = 106.0f;
    const float computed_value_2 = 465.0f;
    window_field<float>(&scratch, 40) = computed_value_0;
    window_field<float>(&scratch, 44) = computed_value_1;
    window_field<float>(&scratch, 48) = computed_value_2;
    const float computed_value_3 = -45.0f;
    const float computed_value_4 = 70.0f;
    const float computed_value_5 = -20.0f;
    window_field<float>(&scratch, 0) = computed_value_3;
    window_field<float>(&scratch, 4) = computed_value_4;
    window_field<float>(&scratch, 8) = computed_value_5;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    cro_target_Battle_updatetransform_07930c(reinterpret_cast<SceneMotionTransform *>(computed_value_6), reinterpret_cast<const MotionVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)), reinterpret_cast<const MotionVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const float computed_value_8 = 30.0f;
    const float computed_value_9 = 16.0f;
    const float computed_value_10 = 6000.0f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 96) = computed_value_8;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 56) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 100) = computed_value_9;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 56) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 104) = computed_value_10;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 56) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 176));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 1212));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 604));
    cro_target_Battle_registerqueue_0007a8(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *const *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 176));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 1212));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 616));
    cro_target_Battle_registerqueue_0007a8(reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *const *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 160));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 176));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 1212));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 612));
    cro_target_Battle_registerqueue_0007a8(reinterpret_cast<void *>(computed_value_28), reinterpret_cast<void *const *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 176));
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 1212));
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_32), 600));
    scalar_results[0] = computed_value_33;
    frame=scratch;
}

// CRO file offsets 0x322f0-0x323c4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0322f0_0_fields(unsigned *scalar_results, VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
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
    scalar_results[0] = computed_value_34;
    frame=scratch;
}

// CRO file offsets 0x32658-0x32690. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_032658_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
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
    const unsigned computed_value_9 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_9;
}

// CRO file offsets 0x32ab4-0x32b18. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_032ab4_0_fields(unsigned *scalar_results, VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 680) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 688) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 689) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_032e28);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 696) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 690) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 697) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = (computed_value_0 + 0x90u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 691) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 698) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    window_field<unsigned>(&scratch, 124) = computed_value_2;
    window_field<unsigned>(&scratch, 128) = computed_value_3;
    window_field<unsigned>(&scratch, 132) = computed_value_4;
    cro_target_Battle_value_000818(reinterpret_cast<const Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+124)));
    const unsigned computed_value_5 = (computed_value_0 + 0x9cu);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    window_field<unsigned>(&scratch, 136) = computed_value_6;
    window_field<unsigned>(&scratch, 140) = computed_value_7;
    window_field<unsigned>(&scratch, 144) = computed_value_8;
    cro_target_Battle_value_000820(reinterpret_cast<const Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136)));
    window_field<float>(&scratch, 100) = incoming_float_0;
    window_field<float>(&scratch, 104) = incoming_float_0;
    window_field<float>(&scratch, 108) = incoming_float_0;
    const unsigned computed_value_9 = 0x0u;
    scalar_results[0] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x33058-0x3307c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_033058_0_fields(float *float_results, unsigned incoming_value_0)
{
    const float computed_value_0 = -55.0f;
    const float computed_value_1 = window_float_from_bits(incoming_value_0);
    const float computed_value_2 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_1)));
    const float computed_value_3 = 45.0f;
    const float computed_value_4 = computed_value_2 * computed_value_0;
    const float computed_value_5 = -45.0f;
    const float computed_value_6 = (computed_value_4 >= computed_value_3) ? (computed_value_3) : (computed_value_4);
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_6;
}

// CRO file offsets 0x330e8-0x330f8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0330e8_1_fields(float incoming_float_1, float incoming_float_0, float *float_results)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = (incoming_float_1 <= computed_value_0) ? (incoming_float_0) : (incoming_float_1);
    float_results[0] = computed_value_1;
}

// CRO file offsets 0x33154-0x33188. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_033154_1_fields(float incoming_float_0, float incoming_float_4, float incoming_float_1, float incoming_float_5, float incoming_float_3, float incoming_float_2, float *float_results)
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
    float_results[0] = computed_value_10;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_9;
    float_results[3] = computed_value_0;
    float_results[4] = computed_value_1;
    float_results[5] = computed_value_3;
}

// CRO file offsets 0x35880-0x358f0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_035880_0_fields(unsigned *scalar_results, VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 >> 0x1u);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = (incoming_value_2 + (incoming_value_0 << 2));
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = computed_value_0;
    cro_target_Battle_playvoiceid_0008a0(static_cast<Byte>(computed_value_4), static_cast<unsigned>(computed_value_1), static_cast<int>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 240));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12));
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_7)(reinterpret_cast<void *>(computed_value_5));
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 0);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 4);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 8);
    const unsigned computed_value_12 = computed_value_0;
    window_field<float>(&scratch, 0) = computed_value_9;
    window_field<float>(&scratch, 4) = computed_value_10;
    window_field<float>(&scratch, 8) = computed_value_11;
    cro_target_Battle_changevoiceposition_000920(static_cast<Byte>(computed_value_12), reinterpret_cast<const BattleVoicePosition *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const float computed_value_13 = 1.0f;
    const unsigned computed_value_14 = computed_value_0;
    const float computed_value_15 = computed_value_13;
    cro_target_Battle_volume_000928(static_cast<unsigned>(computed_value_14), computed_value_15);
    const float computed_value_16 = computed_value_13;
    const unsigned computed_value_17 = 0x0u;
    const unsigned computed_value_18 = computed_value_0;
    cro_target_Battle_pitch_000930(static_cast<unsigned>(computed_value_18), static_cast<int>(computed_value_17), computed_value_16);
    const unsigned computed_value_19 = (incoming_value_2 + (incoming_value_0 >> 1));
    const unsigned computed_value_20 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_19), 696) = static_cast<unsigned char>(computed_value_20);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_19), 692) = static_cast<unsigned char>(computed_value_20);
    scalar_results[0] = computed_value_19;
    scalar_results[1] = computed_value_20;
    frame=scratch;
}

// CRO file offsets 0x38d50-0x38d5c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_038d50_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 596));
    const unsigned computed_value_1 = (static_cast<int>(computed_value_0) >= static_cast<int>(incoming_value_1)) ? (0x3u) : (computed_value_0);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x3a390-0x3a3cc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03a390_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_03a3dc);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = 0x6c7u;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    if (computed_value_5 != computed_value_4) window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = incoming_value_3;
    const unsigned computed_value_7 = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 572) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_four_0909b0(static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_7), static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 216));
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_9;
}

// CRO file offsets 0x3ada8-0x3adf0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03ada8_0_fields(unsigned *scalar_results, VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFramec scratch=frame;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x60000u;
    const unsigned computed_value_2 = ~0x1u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_heapcreate_000270(reinterpret_cast<void *>(incoming_value_2), static_cast<int>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<int>(computed_value_0), static_cast<int>(incoming_value_1), reinterpret_cast<const char *>(incoming_value_0)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 92) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 180));
    cro_target_Battle_preparecamera_03c764(reinterpret_cast<void *>(computed_value_4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 216));
    cro_target_Battle_prepareview_0affb4(reinterpret_cast<void *>(computed_value_5));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 700) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_6 = incoming_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 699) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_checkviewconfiguration_073ae8(reinterpret_cast<void *>(computed_value_6)));
    const unsigned computed_value_8 = (computed_value_7 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 216))) : (computed_value_7);
    scalar_results[0] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x3b068-0x3b0e8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03b068_1_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0, float incoming_float_1, float incoming_float_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 188));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3), computed_value_1);
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = 0x2e0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 548) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 724) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), incoming_value_0) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_7 = (incoming_value_0 + 0x2e4u);
    const unsigned computed_value_8 = incoming_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 8) = incoming_float_2;
    const unsigned computed_value_9 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_8)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 732) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = incoming_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 752) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_10)));
    const unsigned computed_value_12 = (computed_value_11 + 0x300u);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 548));
    const unsigned computed_value_14 = (computed_value_12 + 0x9du);
    const unsigned computed_value_15 = incoming_value_0;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_lookup_0769b0(reinterpret_cast<void *>(computed_value_15), static_cast<int>(computed_value_13)));
    const unsigned computed_value_17 = static_cast<unsigned>(cro_target_Battle_querymodelslot_0737cc(reinterpret_cast<QueuedActionModel *>(computed_value_16)));
    const unsigned computed_value_18 = computed_value_17;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 92));
    const unsigned computed_value_21 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_20)(reinterpret_cast<void *>(computed_value_21), computed_value_18);
    scalar_results[0] = computed_value_14;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0x3bee8-0x3bef0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03bee8_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 296));
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x3c710-0x3c748. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03c710_0_fields(unsigned *scalar_results, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = 0x64u;
    const unsigned computed_value_2 = (computed_value_0 * computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_percentdivide_000528(static_cast<int>(computed_value_2), static_cast<int>(computed_value_3)));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_7 = 0x64u;
    const unsigned computed_value_8 = (computed_value_6 * computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_percentdivide_000528(static_cast<int>(computed_value_8), static_cast<int>(computed_value_9)));
    const unsigned computed_value_11 = 0x66666667u;
    const unsigned computed_value_12 = (static_cast<int>(computed_value_5) <= static_cast<int>(computed_value_10)) ? (computed_value_5) : (computed_value_10);
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x3c710-0x3c748. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03c710_1_fields(VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = 0x64u;
    const unsigned computed_value_2 = (computed_value_0 * computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_percentdivide_000528(static_cast<int>(computed_value_2), static_cast<int>(computed_value_3)));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_7 = 0x64u;
    const unsigned computed_value_8 = (computed_value_6 * computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_percentdivide_000528(static_cast<int>(computed_value_8), static_cast<int>(computed_value_9)));
    const unsigned computed_value_11 = 0x66666667u;
    const unsigned computed_value_12 = (static_cast<int>(computed_value_5) <= static_cast<int>(computed_value_10)) ? (computed_value_5) : (computed_value_10);
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x3d574-0x3d590. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03d574_1_fields(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = ((incoming_value_0 & 0x1u) != 0u) ? ((incoming_value_1 + 0x1u)) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 >> 0x1u);
    const unsigned computed_value_2 = ((computed_value_1 & 0x1u) != 0u) ? ((incoming_value_2 + 0x1u)) : (incoming_value_2);
    const unsigned computed_value_3 = (incoming_value_3 - 0x1u);
    const unsigned computed_value_4 = (computed_value_1 >> 0x1u);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_4;
}

// CRO file offsets 0x3d874-0x3d910. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03d874_0_fields(float *float_results, VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 136) = incoming_float_0;
    window_field<float>(&scratch, 140) = incoming_float_1;
    window_field<float>(&scratch, 144) = incoming_float_2;
    window_field<float>(&scratch, 148) = incoming_float_3;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)));
    window_field<float>(&scratch, 296) = incoming_float_4;
    window_field<float>(&scratch, 300) = incoming_float_4;
    window_field<float>(&scratch, 304) = incoming_float_5;
    cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+112)), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+296)));
    window_field<float>(&scratch, 308) = incoming_float_4;
    window_field<float>(&scratch, 312) = incoming_float_5;
    window_field<float>(&scratch, 316) = incoming_float_4;
    cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+224)), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+308)));
    const float computed_value_1 = window_field<float>(&scratch, 24);
    const float computed_value_2 = window_field<float>(&scratch, 28);
    const float computed_value_3 = window_field<float>(&scratch, 32);
    const float computed_value_4 = computed_value_1 * computed_value_1;
    const float computed_value_5 = window_field<float>(&scratch, 112);
    const float computed_value_6 = window_field<float>(&scratch, 120);
    const float computed_value_7 = computed_value_4 + computed_value_2 * computed_value_2;
    const float computed_value_8 = computed_value_7 + computed_value_3 * computed_value_3;
    const float computed_value_9 = sqrtf(computed_value_8);
    const float computed_value_10 = window_field<float>(&scratch, 116);
    const float computed_value_11 = computed_value_5 * computed_value_9;
    const float computed_value_12 = computed_value_10 * computed_value_9;
    const float computed_value_13 = computed_value_6 * computed_value_9;
    const float computed_value_14 = computed_value_1 - computed_value_11;
    const float computed_value_15 = computed_value_2 - computed_value_12;
    const float computed_value_16 = computed_value_3 - computed_value_13;
    window_field<float>(&scratch, 4) = computed_value_14;
    window_field<float>(&scratch, 8) = computed_value_15;
    window_field<float>(&scratch, 12) = computed_value_16;
    float_results[0] = computed_value_14;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x3d9d8-0x3dad8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03d9d8_0_fields(float *float_results, VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2)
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
    float_results[0] = computed_value_53;
    float_results[1] = computed_value_51;
    float_results[2] = computed_value_40;
    float_results[3] = computed_value_39;
    frame=scratch;
}

// CRO file offsets 0x3d9d8-0x3dad8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03d9d8_1_fields(VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_2, float incoming_float_1, float *float_results)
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
    float_results[0] = computed_value_53;
    float_results[1] = computed_value_51;
    float_results[2] = computed_value_40;
    float_results[3] = computed_value_39;
    frame=scratch;
}

// CRO file offsets 0x3dca8-0x3dda8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03dca8_0_fields(float *float_results, VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1)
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
    float_results[0] = computed_value_28;
    float_results[1] = computed_value_29;
    float_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x3e9f8-0x3eaf8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03e9f8_1_fields(VfpWindowFrame20 &frame, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(incoming_value_1), reinterpret_cast<void *>(incoming_value_2), static_cast<unsigned>(incoming_value_3), static_cast<int>(incoming_value_4), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)));
    const unsigned computed_value_0 = incoming_value_5;
    const unsigned computed_value_1 = 0xe5u;
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 20);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 24);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 44));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 16));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 4));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_8);
    const unsigned computed_value_8 = (computed_value_6 - computed_value_7);
    const unsigned computed_value_9 = computed_value_4;
    const unsigned computed_value_10 = 0x17u;
    const unsigned computed_value_11 = incoming_value_6;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_11), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_10), static_cast<int>(computed_value_8), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(incoming_value_8), static_cast<unsigned>(incoming_value_7));
    const unsigned computed_value_12 = incoming_value_5;
    const unsigned computed_value_13 = 0xecu;
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 20);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 24);
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_13), reinterpret_cast<void *>(computed_value_12)));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 44));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 18));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_17), 6));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_8);
    const unsigned computed_value_20 = (computed_value_18 - computed_value_19);
    const unsigned computed_value_21 = computed_value_16;
    const unsigned computed_value_22 = 0x17u;
    const unsigned computed_value_23 = incoming_value_6;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_23), reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_22), static_cast<int>(computed_value_20), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(incoming_value_8), static_cast<unsigned>(incoming_value_7));
    const unsigned computed_value_24 = incoming_value_5;
    const unsigned computed_value_25 = 0xf3u;
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 20);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 24);
    const unsigned computed_value_28 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_26), reinterpret_cast<void *>(computed_value_27), static_cast<unsigned>(computed_value_25), reinterpret_cast<void *>(computed_value_24)));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 44));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 20));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_29), 8));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_8);
    const unsigned computed_value_32 = (computed_value_30 - computed_value_31);
    const unsigned computed_value_33 = computed_value_28;
    const unsigned computed_value_34 = 0x17u;
    const unsigned computed_value_35 = incoming_value_6;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_35), reinterpret_cast<void *>(computed_value_33), static_cast<unsigned>(computed_value_34), static_cast<int>(computed_value_32), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(incoming_value_8), static_cast<unsigned>(incoming_value_7));
    const unsigned computed_value_36 = incoming_value_5;
    const unsigned computed_value_37 = 0xfau;
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 20);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 24);
    const unsigned computed_value_40 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_38), reinterpret_cast<void *>(computed_value_39), static_cast<unsigned>(computed_value_37), reinterpret_cast<void *>(computed_value_36)));
    const unsigned computed_value_41 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 44));
    const unsigned computed_value_42 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 22));
    const unsigned computed_value_43 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_41), 10));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_8);
    const unsigned computed_value_44 = (computed_value_42 - computed_value_43);
    const unsigned computed_value_45 = computed_value_40;
    const unsigned computed_value_46 = 0x17u;
    const unsigned computed_value_47 = incoming_value_6;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_47), reinterpret_cast<void *>(computed_value_45), static_cast<unsigned>(computed_value_46), static_cast<int>(computed_value_44), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(incoming_value_8), static_cast<unsigned>(incoming_value_7));
    const unsigned computed_value_48 = incoming_value_5;
    const unsigned computed_value_49 = (incoming_value_7 | (incoming_value_7 << 8));
    scalar_results[0] = computed_value_49;
    scalar_results[1] = computed_value_48;
    frame=scratch;
}

// CRO file offsets 0x3ef58-0x3ef64. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03ef58_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 125));
    const unsigned computed_value_1 = (computed_value_0 == 0x0u) ? (0x1u) : (computed_value_0);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x3f238-0x3f258. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03f238_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 780));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 696));
    const unsigned computed_value_2 = (computed_value_0 + 0x2u);
    const unsigned computed_value_3 = static_cast<unsigned>(static_cast<short>(computed_value_2));
    const unsigned computed_value_4 = incoming_value_1;
    cro_target_Battle_tagpart_000ba0(reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_4), static_cast<int>(computed_value_3));
    const unsigned computed_value_5 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x3f300-0x3f320. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03f300_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 780));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 736));
    const unsigned computed_value_2 = (computed_value_0 + 0x2u);
    const unsigned computed_value_3 = static_cast<unsigned>(static_cast<short>(computed_value_2));
    const unsigned computed_value_4 = incoming_value_1;
    cro_target_Battle_tagpart_000ba0(reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_4), static_cast<int>(computed_value_3));
    const unsigned computed_value_5 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x3f740-0x3f79c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03f740_0_fields(unsigned *scalar_results, VfpWindowFrame54 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7)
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
    scalar_results[0] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0x3f9bc-0x3fa14. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03f9bc_1_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 745) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x308u);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_5 = (computed_value_4 & 0xffu);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 180));
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_7)(reinterpret_cast<void *>(computed_value_3), computed_value_5);
    const unsigned computed_value_9 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 792) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = computed_value_8;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 800) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 776));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 780));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 316));
    const unsigned computed_value_15 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_14)(reinterpret_cast<void *>(computed_value_11), computed_value_12);
    const unsigned computed_value_16 = computed_value_15;
    const unsigned computed_value_17 = 0x18u;
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_17), reinterpret_cast<void *>(computed_value_16)));
    scalar_results[0] = computed_value_18;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = computed_value_1;
}

// CRO file offsets 0x3fa18-0x3fa4c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03fa18_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1608) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 776));
    const unsigned computed_value_1 = (incoming_value_1 + 0x400u);
    const unsigned computed_value_2 = (computed_value_1 + 0x248u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 28));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_4)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_7 = (incoming_value_1 + 0x300u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 776));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0));
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_2;
}

// CRO file offsets 0x3fb9c-0x3fbd8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_03fb9c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_2 + 0x308u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 316));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_2), computed_value_3);
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1608));
    const unsigned computed_value_9 = (computed_value_0 & 0xffu);
    cro_target_Battle_initializeactorvariant_000c78(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_getactormodelid_000c80(reinterpret_cast<void *>(computed_value_10)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 788) = static_cast<unsigned>(computed_value_11);
    scalar_results[0] = computed_value_11;
}

// CRO file offsets 0x4007c-0x40090. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04007c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 344));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16));
    const unsigned computed_value_3 = (static_cast<int>(computed_value_2) <= static_cast<int>(0x0u)) ? (0x0u) : (incoming_value_1);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x4014c-0x40160. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04014c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 340));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16));
    const unsigned computed_value_3 = (static_cast<int>(computed_value_2) <= static_cast<int>(0x0u)) ? (0x0u) : (incoming_value_1);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x404e4-0x40504. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0404e4_0_fields(unsigned *scalar_results, VfpWindowFrame8c &frame)
{
    VfpWindowFrame8c scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned char>(&scratch, 60) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    const unsigned computed_value_2 = 0x138u;
    window_field<unsigned char>(&scratch, 32) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x405a4-0x406a4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0405a4_1_fields(VfpWindowFrame114 &frame, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame114 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1208));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 100));
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2)));
    const float computed_value_5 = window_float_from_bits(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6)));
    const float computed_value_9 = window_float_from_bits(computed_value_8);
    const float computed_value_10 = static_cast<float>(window_float_bits(computed_value_5));
    const float computed_value_11 = 1.0f;
    const float computed_value_12 = 0.5235987901687622f;
    const float computed_value_13 = 12000.0f;
    const float computed_value_14 = computed_value_11;
    const float computed_value_15 = static_cast<float>(window_float_bits(computed_value_9));
    const unsigned computed_value_16 = 0x0u;
    const float computed_value_17 = computed_value_10 / computed_value_15;
    const float computed_value_18 = computed_value_12;
    const float computed_value_19 = computed_value_17;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(computed_value_16), computed_value_18, computed_value_19, computed_value_14, computed_value_13);
    const unsigned computed_value_20 = incoming_value_3;
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_20), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_address_Battle_04098c);
    const float computed_value_22 = computed_value_11;
    const float computed_value_23 = computed_value_17;
    const float computed_value_24 = computed_value_12;
    const float computed_value_25 = window_field<float>(reinterpret_cast<void *>(computed_value_21), 0);
    const unsigned computed_value_26 = 0x0u;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(computed_value_26), computed_value_24, computed_value_23, computed_value_22, computed_value_25);
    const unsigned computed_value_27 = (incoming_value_3 + 0x150u);
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_27), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    const unsigned computed_value_28 = reinterpret_cast<unsigned>(cro_address_Battle_040990);
    const float computed_value_29 = computed_value_11;
    const float computed_value_30 = computed_value_17;
    const float computed_value_31 = computed_value_12;
    const float computed_value_32 = window_field<float>(reinterpret_cast<void *>(computed_value_28), 0);
    const unsigned computed_value_33 = 0x0u;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(computed_value_33), computed_value_31, computed_value_30, computed_value_29, computed_value_32);
    const unsigned computed_value_34 = (incoming_value_3 + 0x270u);
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_34), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    const unsigned computed_value_35 = 0x1u;
    const float computed_value_36 = 256.0f;
    const float computed_value_37 = 106.0f;
    const float computed_value_38 = 465.0f;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 940) = static_cast<unsigned char>(computed_value_35);
    const float computed_value_39 = 0.0f;
    const unsigned computed_value_40 = (incoming_value_3 + 0x40u);
    window_field<float>(&scratch, 56) = computed_value_36;
    window_field<float>(&scratch, 60) = computed_value_37;
    window_field<float>(&scratch, 64) = computed_value_38;
    const float computed_value_41 = -45.0f;
    const float computed_value_42 = 70.0f;
    const float computed_value_43 = -20.0f;
    window_field<float>(&scratch, 68) = computed_value_41;
    window_field<float>(&scratch, 72) = computed_value_42;
    window_field<float>(&scratch, 76) = computed_value_43;
    scalar_results[0] = computed_value_40;
    float_results[0] = computed_value_39;
    float_results[1] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x407c0-0x40820. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0407c0_1_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, float incoming_float_1, float incoming_float_0, float incoming_float_2, unsigned *scalar_results)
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
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_name_000d30(reinterpret_cast<void *>(computed_value_7)));
    const unsigned computed_value_10 = incoming_value_4;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_10;
}

// CRO file offsets 0x409f8-0x40a30. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0409f8_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 920));
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<Light *>(computed_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 124));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 912));
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = (computed_value_3 + (computed_value_2 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 360) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 16));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_7)(reinterpret_cast<void *>(computed_value_3), computed_value_4);
    const unsigned computed_value_9 = (incoming_value_4 + 0x1u);
    scalar_results[0] = computed_value_9;
}

// CRO file offsets 0x42bb0-0x42c3c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_042bb0_0_fields(unsigned *scalar_results, VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_2 = 0xa6u;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_6 = 0x36u;
    const unsigned computed_value_7 = (computed_value_5 + 0x2a0u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 352));
    const unsigned computed_value_12 = computed_value_9;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_11)(reinterpret_cast<void *>(computed_value_5), computed_value_12, computed_value_6);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_15 = incoming_value_1;
    const unsigned computed_value_16 = computed_value_3;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 680));
    const unsigned computed_value_18 = computed_value_17;
    cro_target_Battle_registertype_000d80(reinterpret_cast<BattleWordSet *>(computed_value_18), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_15));
    const unsigned computed_value_19 = computed_value_9;
    const unsigned computed_value_20 = computed_value_10;
    const unsigned computed_value_21 = computed_value_17;
    cro_target_Battle_menulabelexpand_000d88(reinterpret_cast<void *>(computed_value_21), reinterpret_cast<void *>(computed_value_20), reinterpret_cast<const void *>(computed_value_19));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_25 = computed_value_2;
    const unsigned computed_value_26 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *>(computed_value_22), static_cast<unsigned>(computed_value_25), reinterpret_cast<void *>(computed_value_24)));
    const unsigned computed_value_27 = 0xau;
    const unsigned computed_value_28 = computed_value_10;
    cro_target_Battle_settextbox_0004f0(reinterpret_cast<void *>(computed_value_26), reinterpret_cast<const void *>(computed_value_28), static_cast<unsigned>(computed_value_27));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 4));
    scalar_results[0] = computed_value_30;
    frame=scratch;
}

// CRO file offsets 0x44d6c-0x44d94. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_044d6c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 25));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = incoming_value_3;
    cro_target_Battle_three_090864(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 9));
    scalar_results[0] = computed_value_7;
}

// CRO file offsets 0x46390-0x46444. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_046390_0_fields(unsigned *scalar_results, float *float_results, VfpWindowFrame34 &frame, unsigned incoming_value_0, float incoming_float_0)
{
    VfpWindowFrame34 scratch=frame;
    window_field<float>(&scratch, 0) = incoming_float_0;
    window_field<float>(&scratch, 4) = incoming_float_0;
    window_field<float>(&scratch, 8) = incoming_float_0;
    window_field<float>(&scratch, 24) = incoming_float_0;
    window_field<float>(&scratch, 28) = incoming_float_0;
    window_field<float>(&scratch, 32) = incoming_float_0;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36));
    const unsigned computed_value_2 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 116));
    const unsigned computed_value_6 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 40));
    const unsigned computed_value_10 = incoming_value_0;
    const unsigned computed_value_11 = reinterpret_cast<unsigned (*)(void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_10));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 0);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 4);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 8);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 200));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 16));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_20)(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 200));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 0));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 96));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_24)(reinterpret_cast<void *>(computed_value_22), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)));
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 200));
    window_field<float>(&scratch, 12) = computed_value_13;
    window_field<float>(&scratch, 16) = computed_value_14;
    window_field<float>(&scratch, 20) = computed_value_15;
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 0));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 48));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_28)(reinterpret_cast<void *>(computed_value_26), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204));
    scalar_results[0] = computed_value_30;
    float_results[0] = computed_value_13;
    float_results[1] = computed_value_14;
    float_results[2] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0x46ad0-0x46af4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_046ad0_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x3e8u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_randomvalue_0009b0(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160));
    const unsigned computed_value_3 = (computed_value_2 + 0x1400u);
    const unsigned computed_value_4 = (computed_value_3 + 0x18cu);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<short>(reinterpret_cast<void *>(computed_value_4), 62));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_6;
}

// CRO file offsets 0x46fb8-0x47004. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_046fb8_0_fields(unsigned *scalar_results, VfpWindowFrame30 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_13;
    scalar_results[2] = computed_value_11;
    scalar_results[3] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0x47158-0x47194. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_047158_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 204) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const unsigned computed_value_1 = 0x50u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 220));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = computed_value_2;
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), static_cast<int>(computed_value_1));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 204));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = incoming_value_3;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 224));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 440));
    const unsigned computed_value_12 = computed_value_5;
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = computed_value_7;
    scalar_results[4] = computed_value_10;
}

// CRO file offsets 0x47198-0x471ac. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_047198_0_fields(unsigned *scalar_results, float *float_results, unsigned incoming_value_0, float incoming_float_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 188));
    const float computed_value_1 = 0.25f;
    if (computed_value_0 == 0x5eu) window_field<float>(reinterpret_cast<void *>(incoming_value_0), 208) = incoming_float_0;
    if (computed_value_0 == 0x5eu) window_field<float>(reinterpret_cast<void *>(incoming_value_0), 212) = incoming_float_0;
    scalar_results[0] = computed_value_0;
    float_results[0] = computed_value_1;
}

// CRO file offsets 0x47198-0x471ac. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_047198_1_fields(unsigned incoming_value_0, float incoming_float_0, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 188));
    const float computed_value_1 = 0.25f;
    if (computed_value_0 == 0x5eu) window_field<float>(reinterpret_cast<void *>(incoming_value_0), 208) = incoming_float_0;
    if (computed_value_0 == 0x5eu) window_field<float>(reinterpret_cast<void *>(incoming_value_0), 212) = incoming_float_0;
    scalar_results[0] = computed_value_0;
    float_results[0] = computed_value_1;
}

// CRO file offsets 0x47edc-0x47ef0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_047edc_1_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_2 = (incoming_value_0 + 0x3cu);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 112));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_2;
}

// CRO file offsets 0x487fc-0x48850. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0487fc_1_fields(VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x48d88-0x48db4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_048d88_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 44));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_7 = 0x10u;
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_three_000350(static_cast<unsigned>(computed_value_7), reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = (computed_value_8 == 0u) ? (0x0u) : (incoming_value_0);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_3;
}

// CRO file offsets 0x49150-0x49180. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_049150_1_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = incoming_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_2 + 0x1u);
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? ((incoming_value_1 + 0x1u)) : (incoming_value_1);
    const unsigned computed_value_6 = (computed_value_4 & 0xffu);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0x4ba6c-0x4ba7c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04ba6c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 10));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 10));
    const unsigned computed_value_2 = (computed_value_0 == computed_value_1) ? ((incoming_value_2 + 0x1u)) : (incoming_value_2);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x4bc9c-0x4bcb0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04bc9c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = (incoming_value_2 + (computed_value_0 << 1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 4));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x4c9a4-0x4ca50. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04c9a4_0_fields(unsigned *scalar_results, float *float_results, VfpWindowFramec4 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFramec4 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 176));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_soundid_06d118(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_0), static_cast<int>(computed_value_1)));
    const unsigned computed_value_4 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_5 = computed_value_3;
    window_field<unsigned>(&scratch, 176) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 272));
    cro_target_Battle_selectsound_07372c(reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_5));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 272));
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = ~0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 156) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 28) = computed_value_9;
    window_field<unsigned>(&scratch, 32) = computed_value_10;
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned short>(&scratch, 72) = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_address_Battle_04cb20);
    const unsigned computed_value_12 = 0x4u;
    const unsigned computed_value_13 = 0xdu;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned short>(&scratch, 74) = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+76)), reinterpret_cast<const void *>(computed_value_11), static_cast<int>(computed_value_13), static_cast<int>(computed_value_12)));
    const float computed_value_15 = 1.0f;
    const unsigned computed_value_16 = (computed_value_14 - 0x4u);
    const unsigned computed_value_17 = 0x7fu;
    window_field<float>(reinterpret_cast<void *>(computed_value_16), 56) = computed_value_15;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 60) = static_cast<unsigned char>(computed_value_17);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 63) = static_cast<unsigned char>(computed_value_9);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 64) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_18 = (computed_value_16 - 0x48u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_16), 61) = static_cast<unsigned short>(computed_value_9);
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_18;
    scalar_results[2] = computed_value_9;
    float_results[0] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0x4c9a4-0x4ca50. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04c9a4_1_volatile(VfpWindowFramec4 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results, float *float_results)
{
    VfpWindowFramec4 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 176));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_soundid_06d118(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_0), static_cast<int>(computed_value_1)));
    const unsigned computed_value_4 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_5 = computed_value_3;
    window_field<volatile unsigned>(&scratch, 176) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 272));
    cro_target_Battle_selectsound_07372c(reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_5));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 272));
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = ~0x0u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 156) = static_cast<unsigned char>(computed_value_8);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 28) = computed_value_9;
    window_field<volatile unsigned>(&scratch, 32) = computed_value_10;
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_10);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_10);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_10);
    window_field<volatile unsigned short>(&scratch, 72) = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_address_Battle_04cb20);
    const unsigned computed_value_12 = 0x4u;
    const unsigned computed_value_13 = 0xdu;
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned short>(&scratch, 74) = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+76)), reinterpret_cast<const void *>(computed_value_11), static_cast<int>(computed_value_13), static_cast<int>(computed_value_12)));
    const float computed_value_15 = 1.0f;
    const unsigned computed_value_16 = (computed_value_14 - 0x4u);
    const unsigned computed_value_17 = 0x7fu;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_16), 56) = computed_value_15;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_16), 60) = static_cast<unsigned char>(computed_value_17);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_16), 63) = static_cast<unsigned char>(computed_value_9);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_16), 64) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_18 = (computed_value_16 - 0x48u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_16), 61) = static_cast<unsigned short>(computed_value_9);
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_18;
    scalar_results[2] = computed_value_9;
    float_results[0] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0x4cc28-0x4cca4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04cc28_1_fields(VfpWindowFrame20 &frame, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_1, float incoming_float_0, float incoming_float_2, float *float_results)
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
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 156) = static_cast<unsigned char>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_16 = incoming_value_0;
    const float computed_value_17 = cro_target_Battle_panoffset_039718(reinterpret_cast<void *>(computed_value_16), static_cast<int>(computed_value_15));
    const float computed_value_18 = computed_value_17;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_20 = 0x0u;
    const unsigned computed_value_21 = incoming_value_0;
    const unsigned computed_value_22 = static_cast<unsigned>(cro_target_Battle_soundid_06d118(reinterpret_cast<void *>(computed_value_21), static_cast<int>(computed_value_19), static_cast<int>(computed_value_20)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 292));
    const unsigned computed_value_25 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *)>(computed_value_24)(reinterpret_cast<void *>(computed_value_25));
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_18;
    float_results[2] = computed_value_10;
    float_results[3] = computed_value_11;
    float_results[4] = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0x4cc28-0x4cca4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04cc28_1_volatile(VfpWindowFrame20 &frame, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_1, float incoming_float_0, float incoming_float_2, float *float_results)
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
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_18;
    float_results[2] = computed_value_10;
    float_results[3] = computed_value_11;
    float_results[4] = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0x4d104-0x4d134. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04d104_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 308));
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 100));
    const unsigned computed_value_9 = 0x6cu;
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_7)));
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = computed_value_5;
}

// CRO file offsets 0x4df24-0x4dff4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04df24_0_fields(unsigned *scalar_results, VfpWindowFramee8 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFramee8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 224) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 232) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    const unsigned computed_value_10 = (incoming_value_0 + 0x16cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 364) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 368) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 372) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 376) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 380) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 384) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 388) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 392) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 32) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 36) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 144));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 40) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 148));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 44) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 152));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 412) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 156));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 416) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 160));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 420) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 164));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 424) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    scalar_results[0] = computed_value_26;
    frame=scratch;
}

// CRO file offsets 0x4e740-0x4e840. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04e740_0_fields(unsigned *scalar_results, float *float_results, VfpWindowFrame144 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame144 scratch=frame;
    cro_target_Battle_width_000b20(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_4 = (incoming_value_4 + 0x1dcu);
    const float computed_value_5 = -200.0f;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32))));
    const float computed_value_8 = 0.0f;
    const float computed_value_9 = 0.0024999999441206455f;
    const float computed_value_10 = 0.004166666883975267f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_8;
    const float computed_value_11 = -(computed_value_8 * computed_value_9);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 8) = computed_value_8;
    const float computed_value_12 = -(computed_value_8 * computed_value_10);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 16) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 24) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 32) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 36) = computed_value_8;
    const float computed_value_13 = 0.004999999888241291f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 48) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 52) = computed_value_8;
    const float computed_value_14 = 0.008333333767950535f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 12) = computed_value_11;
    const float computed_value_15 = 0.0020833334419876337f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 20) = computed_value_14;
    const float computed_value_16 = 0.06666667014360428f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 28) = computed_value_12;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 40) = computed_value_15;
    const float computed_value_17 = 1.0f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 44) = computed_value_16;
    const unsigned computed_value_18 = (computed_value_7 + 0x38u);
    const unsigned computed_value_19 = incoming_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 0) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 4) = computed_value_17;
    cro_target_Battle_projection_06d05c(reinterpret_cast<Matrix4 *>(computed_value_7), static_cast<int>(computed_value_19));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 32) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 36) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 40) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 44) = static_cast<unsigned>(computed_value_31);
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    scalar_results[0] = computed_value_32;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_17;
    frame=scratch;
}

// CRO file offsets 0x4e740-0x4e840. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04e740_1_fields(VfpWindowFrame144 &frame, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame144 scratch=frame;
    cro_target_Battle_width_000b20(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_4 = (incoming_value_4 + 0x1dcu);
    const float computed_value_5 = -200.0f;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32))));
    const float computed_value_8 = 0.0f;
    const float computed_value_9 = 0.0024999999441206455f;
    const float computed_value_10 = 0.004166666883975267f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_8;
    const float computed_value_11 = -(computed_value_8 * computed_value_9);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 8) = computed_value_8;
    const float computed_value_12 = -(computed_value_8 * computed_value_10);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 16) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 24) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 32) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 36) = computed_value_8;
    const float computed_value_13 = 0.004999999888241291f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 48) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 52) = computed_value_8;
    const float computed_value_14 = 0.008333333767950535f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 12) = computed_value_11;
    const float computed_value_15 = 0.0020833334419876337f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 20) = computed_value_14;
    const float computed_value_16 = 0.06666667014360428f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 28) = computed_value_12;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 40) = computed_value_15;
    const float computed_value_17 = 1.0f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 44) = computed_value_16;
    const unsigned computed_value_18 = (computed_value_7 + 0x38u);
    const unsigned computed_value_19 = incoming_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 0) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 4) = computed_value_17;
    cro_target_Battle_projection_06d05c(reinterpret_cast<Matrix4 *>(computed_value_7), static_cast<int>(computed_value_19));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 32) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 36) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 40) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 44) = static_cast<unsigned>(computed_value_31);
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    scalar_results[0] = computed_value_32;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_17;
    frame=scratch;
}

// CRO file offsets 0x4ea14-0x4eb14. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04ea14_1_fields(VfpWindowFrame144 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_2, float incoming_float_0, unsigned *scalar_results)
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
    cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+152)));
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+272)));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_8)));
    const float computed_value_11 = window_float_from_bits(computed_value_10);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_12)));
    const float computed_value_15 = window_float_from_bits(computed_value_14);
    const float computed_value_16 = static_cast<float>(window_float_bits(computed_value_11));
    const unsigned computed_value_17 = (incoming_value_0 + 0xfcu);
    const unsigned computed_value_18 = 0x0u;
    const float computed_value_19 = static_cast<float>(window_float_bits(computed_value_15));
    const float computed_value_20 = computed_value_16 / computed_value_19;
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56))));
    const unsigned computed_value_22 = computed_value_21;
    const float computed_value_23 = 10.666666984558105f;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+144)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+148)), computed_value_23);
    const float computed_value_24 = window_field<float>(&scratch, 148);
    const float computed_value_25 = window_field<float>(&scratch, 144);
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 4) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 8) = incoming_float_0;
    const float computed_value_26 = computed_value_24 / computed_value_25;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 12) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 16) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 24) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 28) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 32) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 36) = incoming_float_0;
    const float computed_value_27 = -1.0f;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 48) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 52) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 56) = computed_value_27;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 60) = incoming_float_0;
    const float computed_value_28 = 1.0009775161743164f;
    const unsigned computed_value_29 = computed_value_18;
    const unsigned computed_value_30 = computed_value_22;
    const float computed_value_31 = computed_value_26 / computed_value_20;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 0) = computed_value_31;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 20) = computed_value_26;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 40) = computed_value_28;
    window_field<float>(reinterpret_cast<void *>(computed_value_22), 44) = computed_value_28;
    cro_target_Battle_projection_06d05c(reinterpret_cast<Matrix4 *>(computed_value_30), static_cast<int>(computed_value_29));
    scalar_results[0] = computed_value_17;
    frame=scratch;
}

// CRO file offsets 0x4eb14-0x4ec14. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04eb14_0_fields(unsigned *scalar_results, VfpWindowFrame144 &frame, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    const unsigned computed_value_1 = (incoming_value_0 + 0x13cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 300) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 304) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 308) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 312) = static_cast<unsigned>(computed_value_16);
    window_field<float>(&scratch, 232) = incoming_float_0;
    window_field<float>(&scratch, 236) = incoming_float_0;
    window_field<float>(&scratch, 240) = incoming_float_0;
    window_field<float>(&scratch, 244) = incoming_float_0;
    window_field<float>(&scratch, 248) = incoming_float_0;
    window_field<float>(&scratch, 252) = incoming_float_1;
    window_field<float>(&scratch, 256) = incoming_float_0;
    window_field<float>(&scratch, 260) = incoming_float_2;
    window_field<float>(&scratch, 264) = incoming_float_0;
    cro_target_Battle_view_072638(reinterpret_cast<Matrix3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+232)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+244)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_26 = (incoming_value_0 + 0xfcu);
    scalar_results[0] = computed_value_25;
    scalar_results[1] = computed_value_26;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x4ed18-0x4ee18. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04ed18_0_fields(unsigned *scalar_results, float *float_results, VfpWindowFrame144 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame144 scratch=frame;
    cro_target_Battle_update_0010b0(reinterpret_cast<void *>(incoming_value_0));
    const float computed_value_0 = 1.0f;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const float computed_value_2 = 0.0f;
    const unsigned computed_value_4 = 0x3u;
    const unsigned computed_value_5 = 0x10u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const void *>(computed_value_1), static_cast<int>(computed_value_5), static_cast<int>(computed_value_4)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 16) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 20) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 24) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 28) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 32) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 36) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 40) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 44) = static_cast<unsigned>(computed_value_18);
    const float computed_value_19 = window_field<float>(&scratch, 0);
    const float computed_value_20 = window_field<float>(&scratch, 16);
    const float computed_value_21 = window_field<float>(&scratch, 32);
    const float computed_value_22 = computed_value_19 * computed_value_19;
    const float computed_value_23 = window_field<float>(&scratch, 4);
    const float computed_value_24 = window_field<float>(&scratch, 20);
    const float computed_value_25 = window_field<float>(&scratch, 36);
    const float computed_value_26 = window_field<float>(&scratch, 8);
    const float computed_value_27 = window_field<float>(&scratch, 24);
    const float computed_value_28 = window_field<float>(&scratch, 40);
    const unsigned computed_value_29 = 0xbf7fff58u;
    const float computed_value_30 = computed_value_22 + computed_value_20 * computed_value_20;
    const float computed_value_31 = computed_value_30 + computed_value_21 * computed_value_21;
    const float computed_value_32 = sqrtf(computed_value_31);
    const float computed_value_33 = computed_value_0 / computed_value_32;
    const float computed_value_34 = computed_value_19 * computed_value_33;
    const float computed_value_35 = computed_value_20 * computed_value_33;
    const float computed_value_36 = computed_value_21 * computed_value_33;
    const float computed_value_37 = computed_value_23 * computed_value_23;
    window_field<float>(&scratch, 0) = computed_value_34;
    const float computed_value_38 = -computed_value_36;
    const float computed_value_39 = computed_value_37 + computed_value_24 * computed_value_24;
    const float computed_value_41 = computed_value_39 + computed_value_25 * computed_value_25;
    const float computed_value_42 = sqrtf(computed_value_41);
    const float computed_value_43 = computed_value_0 / computed_value_42;
    const float computed_value_44 = computed_value_23 * computed_value_43;
    const float computed_value_45 = computed_value_25 * computed_value_43;
    const float computed_value_46 = computed_value_26 * computed_value_26;
    const float computed_value_47 = computed_value_24 * computed_value_43;
    scalar_results[0] = computed_value_29;
    float_results[0] = computed_value_44;
    float_results[1] = computed_value_46;
    float_results[2] = computed_value_47;
    float_results[3] = computed_value_36;
    float_results[4] = computed_value_45;
    float_results[5] = computed_value_28;
    float_results[6] = computed_value_27;
    float_results[7] = computed_value_35;
    float_results[8] = computed_value_26;
    float_results[9] = computed_value_2;
    float_results[10] = computed_value_38;
    float_results[11] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x4ed18-0x4ee18. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04ed18_1_fields(VfpWindowFrame144 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame144 scratch=frame;
    cro_target_Battle_update_0010b0(reinterpret_cast<void *>(incoming_value_0));
    const float computed_value_0 = 1.0f;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const float computed_value_2 = 0.0f;
    const unsigned computed_value_4 = 0x3u;
    const unsigned computed_value_5 = 0x10u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const void *>(computed_value_1), static_cast<int>(computed_value_5), static_cast<int>(computed_value_4)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 16) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 20) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 24) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 28) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 32) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 36) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 40) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 44) = static_cast<unsigned>(computed_value_18);
    const float computed_value_19 = window_field<float>(&scratch, 0);
    const float computed_value_20 = window_field<float>(&scratch, 16);
    const float computed_value_21 = window_field<float>(&scratch, 32);
    const float computed_value_22 = computed_value_19 * computed_value_19;
    const float computed_value_23 = window_field<float>(&scratch, 4);
    const float computed_value_24 = window_field<float>(&scratch, 20);
    const float computed_value_25 = window_field<float>(&scratch, 36);
    const float computed_value_26 = window_field<float>(&scratch, 8);
    const float computed_value_27 = window_field<float>(&scratch, 24);
    const float computed_value_28 = window_field<float>(&scratch, 40);
    const unsigned computed_value_29 = 0xbf7fff58u;
    const float computed_value_30 = computed_value_22 + computed_value_20 * computed_value_20;
    const float computed_value_31 = computed_value_30 + computed_value_21 * computed_value_21;
    const float computed_value_32 = sqrtf(computed_value_31);
    const float computed_value_33 = computed_value_0 / computed_value_32;
    const float computed_value_34 = computed_value_19 * computed_value_33;
    const float computed_value_35 = computed_value_20 * computed_value_33;
    const float computed_value_36 = computed_value_21 * computed_value_33;
    const float computed_value_37 = computed_value_23 * computed_value_23;
    window_field<float>(&scratch, 0) = computed_value_34;
    const float computed_value_38 = -computed_value_36;
    const float computed_value_39 = computed_value_37 + computed_value_24 * computed_value_24;
    const float computed_value_41 = computed_value_39 + computed_value_25 * computed_value_25;
    const float computed_value_42 = sqrtf(computed_value_41);
    const float computed_value_43 = computed_value_0 / computed_value_42;
    const float computed_value_44 = computed_value_23 * computed_value_43;
    const float computed_value_45 = computed_value_25 * computed_value_43;
    const float computed_value_46 = computed_value_26 * computed_value_26;
    const float computed_value_47 = computed_value_24 * computed_value_43;
    scalar_results[0] = computed_value_29;
    float_results[0] = computed_value_44;
    float_results[1] = computed_value_46;
    float_results[2] = computed_value_47;
    float_results[3] = computed_value_36;
    float_results[4] = computed_value_45;
    float_results[5] = computed_value_28;
    float_results[6] = computed_value_27;
    float_results[7] = computed_value_35;
    float_results[8] = computed_value_26;
    float_results[9] = computed_value_2;
    float_results[10] = computed_value_38;
    float_results[11] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x4eecc-0x4efcc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04eecc_0_fields(unsigned *scalar_results, VfpWindowFrame144 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = 40.7436637878418f;
    const float computed_value_1 = 0.02454369328916073f;
    const float computed_value_2 = -(computed_value_0 * incoming_float_0);
    const float computed_value_3 = computed_value_2 * computed_value_1;
    const float computed_value_4 = computed_value_3 * computed_value_0;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), computed_value_4);
    const float computed_value_5 = incoming_float_1;
    const float computed_value_6 = incoming_float_1;
    const float computed_value_7 = window_field<float>(&scratch, 4);
    const float computed_value_8 = incoming_float_1;
    const float computed_value_9 = incoming_float_2 - computed_value_7;
    const float computed_value_10 = computed_value_5 * computed_value_5;
    const float computed_value_11 = computed_value_7;
    const float computed_value_12 = computed_value_10 + incoming_float_3 * incoming_float_3;
    const float computed_value_13 = computed_value_12 + computed_value_6 * computed_value_6;
    const float computed_value_14 = sqrtf(computed_value_13);
    const float computed_value_15 = incoming_float_2 / computed_value_14;
    const float computed_value_16 = computed_value_7;
    const float computed_value_17 = computed_value_5 * computed_value_15;
    const float computed_value_18 = incoming_float_3 * computed_value_15;
    const float computed_value_19 = computed_value_6 * computed_value_15;
    const float computed_value_20 = window_field<float>(&scratch, 0);
    const float computed_value_21 = incoming_float_1;
    const float computed_value_22 = computed_value_9 * computed_value_17;
    const float computed_value_23 = computed_value_9 * computed_value_18;
    const float computed_value_24 = computed_value_17 * computed_value_17;
    const float computed_value_25 = computed_value_18 * computed_value_18;
    const float computed_value_26 = computed_value_22 * computed_value_18;
    const float computed_value_27 = computed_value_23 * computed_value_19;
    const float computed_value_28 = computed_value_22 * computed_value_19;
    const float computed_value_29 = computed_value_19 * computed_value_19;
    const float computed_value_30 = computed_value_11 + computed_value_9 * computed_value_24;
    const float computed_value_31 = computed_value_16 + computed_value_9 * computed_value_25;
    const float computed_value_32 = computed_value_26;
    const float computed_value_33 = computed_value_27;
    const float computed_value_34 = computed_value_28;
    const float computed_value_35 = computed_value_27 + computed_value_20 * computed_value_17;
    const float computed_value_36 = computed_value_7 + computed_value_9 * computed_value_29;
    const float computed_value_37 = computed_value_26 + computed_value_20 * computed_value_19;
    const float computed_value_38 = computed_value_32 - computed_value_20 * computed_value_19;
    const float computed_value_39 = computed_value_33 - computed_value_20 * computed_value_17;
    const float computed_value_40 = computed_value_34 + computed_value_20 * computed_value_18;
    const float computed_value_41 = computed_value_28 - computed_value_20 * computed_value_18;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)));
    const unsigned computed_value_43 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_44 = 0x3u;
    const unsigned computed_value_45 = 0x10u;
    const unsigned computed_value_46 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_43), static_cast<int>(computed_value_45), static_cast<int>(computed_value_44)));
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 0) = computed_value_30;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 4) = computed_value_38;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 8) = computed_value_40;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 12) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 16) = computed_value_37;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 20) = computed_value_31;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 24) = computed_value_39;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 28) = computed_value_21;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 32) = computed_value_41;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 36) = computed_value_35;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 40) = computed_value_36;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 44) = incoming_float_1;
    scalar_results[0] = computed_value_46;
    frame=scratch;
}

// CRO file offsets 0x4eecc-0x4efcc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04eecc_1_fields(VfpWindowFrame144 &frame, float incoming_float_1, float incoming_float_3, float incoming_float_0, float incoming_float_2, unsigned *scalar_results)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = 40.7436637878418f;
    const float computed_value_1 = 0.02454369328916073f;
    const float computed_value_2 = -(computed_value_0 * incoming_float_0);
    const float computed_value_3 = computed_value_2 * computed_value_1;
    const float computed_value_4 = computed_value_3 * computed_value_0;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), computed_value_4);
    const float computed_value_5 = incoming_float_1;
    const float computed_value_6 = incoming_float_1;
    const float computed_value_7 = window_field<float>(&scratch, 4);
    const float computed_value_8 = incoming_float_1;
    const float computed_value_9 = incoming_float_2 - computed_value_7;
    const float computed_value_10 = computed_value_5 * computed_value_5;
    const float computed_value_11 = computed_value_7;
    const float computed_value_12 = computed_value_10 + incoming_float_3 * incoming_float_3;
    const float computed_value_13 = computed_value_12 + computed_value_6 * computed_value_6;
    const float computed_value_14 = sqrtf(computed_value_13);
    const float computed_value_15 = incoming_float_2 / computed_value_14;
    const float computed_value_16 = computed_value_7;
    const float computed_value_17 = computed_value_5 * computed_value_15;
    const float computed_value_18 = incoming_float_3 * computed_value_15;
    const float computed_value_19 = computed_value_6 * computed_value_15;
    const float computed_value_20 = window_field<float>(&scratch, 0);
    const float computed_value_21 = incoming_float_1;
    const float computed_value_22 = computed_value_9 * computed_value_17;
    const float computed_value_23 = computed_value_9 * computed_value_18;
    const float computed_value_24 = computed_value_17 * computed_value_17;
    const float computed_value_25 = computed_value_18 * computed_value_18;
    const float computed_value_26 = computed_value_22 * computed_value_18;
    const float computed_value_27 = computed_value_23 * computed_value_19;
    const float computed_value_28 = computed_value_22 * computed_value_19;
    const float computed_value_29 = computed_value_19 * computed_value_19;
    const float computed_value_30 = computed_value_11 + computed_value_9 * computed_value_24;
    const float computed_value_31 = computed_value_16 + computed_value_9 * computed_value_25;
    const float computed_value_32 = computed_value_26;
    const float computed_value_33 = computed_value_27;
    const float computed_value_34 = computed_value_28;
    const float computed_value_35 = computed_value_27 + computed_value_20 * computed_value_17;
    const float computed_value_36 = computed_value_7 + computed_value_9 * computed_value_29;
    const float computed_value_37 = computed_value_26 + computed_value_20 * computed_value_19;
    const float computed_value_38 = computed_value_32 - computed_value_20 * computed_value_19;
    const float computed_value_39 = computed_value_33 - computed_value_20 * computed_value_17;
    const float computed_value_40 = computed_value_34 + computed_value_20 * computed_value_18;
    const float computed_value_41 = computed_value_28 - computed_value_20 * computed_value_18;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)));
    const unsigned computed_value_43 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_44 = 0x3u;
    const unsigned computed_value_45 = 0x10u;
    const unsigned computed_value_46 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_43), static_cast<int>(computed_value_45), static_cast<int>(computed_value_44)));
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 0) = computed_value_30;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 4) = computed_value_38;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 8) = computed_value_40;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 12) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 16) = computed_value_37;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 20) = computed_value_31;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 24) = computed_value_39;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 28) = computed_value_21;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 32) = computed_value_41;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 36) = computed_value_35;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 40) = computed_value_36;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 44) = incoming_float_1;
    scalar_results[0] = computed_value_46;
    frame=scratch;
}

// CRO file offsets 0x4efcc-0x4f034. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_04efcc_1_fields(VfpWindowFrame144 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    window_field<unsigned>(&scratch, 92) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 724));
    scalar_results[0] = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0x50d84-0x50dcc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_050d84_0_fields(unsigned *scalar_results, float *float_results, VfpWindowFrame44 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const float computed_value_2 = 0.0f;
    const unsigned computed_value_3 = (computed_value_0 - computed_value_1);
    window_field<float>(&scratch, 32) = computed_value_2;
    window_field<float>(&scratch, 36) = computed_value_2;
    window_field<float>(&scratch, 40) = computed_value_2;
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = incoming_value_1;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), static_cast<int>(computed_value_4));
    const unsigned computed_value_6 = 0x1u;
    const unsigned computed_value_7 = incoming_value_1;
    cro_target_Battle_read_000ee8(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32)), static_cast<int>(computed_value_6));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_9 = (computed_value_8 == 0x0u) ? (0x0u) : (incoming_value_1);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_3;
    float_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x5249c-0x524d0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05249c_1_fields(VfpWindowFrame138 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame138 scratch=frame;
    const unsigned computed_value_0 = 0x3u;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 276);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = 0x6cu;
    cro_target_Battle_words_000628(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+192)), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0525ec);
    const unsigned computed_value_4 = 0xc0u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const void *>(computed_value_3), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_5 = 0x19u;
    const unsigned computed_value_6 = 0x0u;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    float_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x5382c-0x53850. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05382c_1_fields(VfpWindowFrame48 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, unsigned *scalar_results)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = (computed_value_0 + 0x6u);
    window_field<float>(&scratch, 16) = incoming_float_0;
    window_field<float>(&scratch, 20) = incoming_float_1;
    window_field<float>(&scratch, 24) = incoming_float_2;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 292));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_4)(reinterpret_cast<void *>(computed_value_2));
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x53e04-0x53e74. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_053e04_0_fields(unsigned *scalar_results, VfpWindowFrame204 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame204 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_read_000ee8(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+420)), static_cast<int>(incoming_value_1));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+392)), static_cast<int>(computed_value_1));
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_0;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+380)), static_cast<int>(computed_value_3));
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = incoming_value_0;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+464)), static_cast<int>(computed_value_5));
    const unsigned computed_value_7 = 0x1u;
    const unsigned computed_value_8 = incoming_value_0;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+460)), static_cast<int>(computed_value_7));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 504));
    const unsigned computed_value_10 = 0x5u;
    const unsigned computed_value_12 = (computed_value_9 != 0x0u) ? ((computed_value_9 - 0x1u)) : (computed_value_9);
    if (computed_value_9 == 0x0u) window_field<unsigned>(&scratch, 504) = static_cast<unsigned>(computed_value_10);
    if (computed_value_9 != 0x0u) window_field<unsigned>(&scratch, 504) = static_cast<unsigned>(computed_value_12);
    scalar_results[0] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x54678-0x54764. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_054678_1_fields(VfpWindowFrame94 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, float incoming_float_0, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_0), static_cast<int>(computed_value_1)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = (incoming_value_1 + (computed_value_4 << 2));
    const unsigned computed_value_6 = 0x64u;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 240));
    window_field<float>(&scratch, 96) = incoming_float_0;
    window_field<float>(&scratch, 100) = incoming_float_0;
    window_field<float>(&scratch, 104) = incoming_float_0;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(&scratch, 92) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(&scratch, 108) = computed_value_6;
    window_field<unsigned>(&scratch, 112) = incoming_value_2;
    window_field<unsigned>(&scratch, 116) = incoming_value_3;
    const unsigned computed_value_12 = incoming_value_1;
    window_field<unsigned char>(&scratch, 128) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned char>(&scratch, 88) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_side_06ae28(reinterpret_cast<void *>(computed_value_12), static_cast<int>(computed_value_4)));
    window_field<unsigned char>(&scratch, 89) = static_cast<unsigned char>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_16);
    window_field<float>(&scratch, 24) = incoming_float_0;
    window_field<float>(&scratch, 28) = incoming_float_0;
    window_field<float>(&scratch, 32) = incoming_float_0;
    window_field<float>(&scratch, 36) = incoming_float_0;
    window_field<float>(&scratch, 40) = incoming_float_0;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 48) = incoming_float_0;
    window_field<float>(&scratch, 52) = incoming_float_0;
    window_field<float>(&scratch, 56) = incoming_float_0;
    const unsigned computed_value_17 = incoming_value_1;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_resolve_073bb0(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<ModelMove *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)), reinterpret_cast<Vector *>(incoming_value_4), static_cast<int>(incoming_value_2));
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24);
    window_field<unsigned>(&scratch, 4) = incoming_value_5;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    const unsigned computed_value_20 = computed_value_7;
    const unsigned computed_value_21 = incoming_value_1;
    cro_target_Battle_movement_049d6c(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(computed_value_19), reinterpret_cast<void *>(computed_value_21), reinterpret_cast<void *>(computed_value_20), reinterpret_cast<Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_22 = (incoming_value_0 + 0x1u);
    scalar_results[0] = computed_value_22;
    frame=scratch;
}

// CRO file offsets 0x54988-0x549d0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_054988_1_fields(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x54e94-0x54f04. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_054e94_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = (incoming_value_0 + 0x104u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_3 = (computed_value_2 + 0xf4u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 272) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 176));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 1216));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 280) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1272));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 260) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1276));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 264) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1064));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 276) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 284) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 32) = static_cast<unsigned short>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1064));
    const unsigned computed_value_12 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_slot_0627b4(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_12)));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4));
    const unsigned computed_value_15 = (incoming_value_0 + 0x104u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 36) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1040));
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_15;
}

// CRO file offsets 0x55390-0x5539c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_055390_1_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28))) : (incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_0 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 365))) : (incoming_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0x562b4-0x562e0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0562b4_0_fields(unsigned *scalar_results, VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 164));
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_4), computed_value_2);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 672));
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = 0x2u;
    const unsigned computed_value_9 = 0xcu;
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x562ec-0x56318. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0562ec_0_fields(unsigned *scalar_results, VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 164));
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_4), computed_value_2);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 672));
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = 0x2u;
    const unsigned computed_value_9 = 0xbu;
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x56a34-0x56a64. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_056a34_0_fields(unsigned *scalar_results, VfpWindowFrame4c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame4c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 220));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0x40u;
    const unsigned computed_value_3 = computed_value_0;
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 236));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_6 = 0x57u;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_resource_0010f8(reinterpret_cast<void *>(computed_value_4), static_cast<int>(computed_value_6), static_cast<int>(computed_value_5)));
    const unsigned computed_value_8 = computed_value_7;
    scalar_results[0] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x57948-0x579d0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_057948_1_fields(VfpWindowFrame1c &frame, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_3 = (computed_value_1 - computed_value_2);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = incoming_value_2;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), static_cast<int>(computed_value_5));
    const unsigned computed_value_7 = 0x1u;
    const unsigned computed_value_8 = incoming_value_2;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), static_cast<int>(computed_value_7));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_10 = computed_value_0;
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_resource_07b378(reinterpret_cast<void *>(computed_value_10), static_cast<int>(computed_value_9)));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 324));
    const unsigned computed_value_14 = computed_value_0;
    const unsigned computed_value_15 = reinterpret_cast<unsigned (*)(void *)>(computed_value_13)(reinterpret_cast<void *>(computed_value_14));
    const unsigned computed_value_16 = computed_value_15;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_17 = 0x4u;
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_17), reinterpret_cast<void *>(computed_value_16)));
    const unsigned computed_value_19 = computed_value_18;
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 220));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 340));
    const unsigned computed_value_22 = 0x0u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 16));
    const unsigned computed_value_24 = (static_cast<int>(computed_value_23) > static_cast<int>(0x0u)) ? (0x0u) : (incoming_value_3);
    scalar_results[0] = computed_value_22;
    scalar_results[1] = computed_value_21;
    scalar_results[2] = computed_value_19;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = computed_value_4;
    scalar_results[5] = computed_value_24;
    frame=scratch;
}

// CRO file offsets 0x586c4-0x586f0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0586c4_1_fields(VfpWindowFrame7c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    VfpWindowFrame7c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(&scratch, 24));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(&scratch, 28));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_1 << 2)));
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<signed char>(&scratch, 112));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_6 = computed_value_3;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 172));
    const unsigned computed_value_8 = computed_value_2;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x59168-0x5921c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_059168_0_fields(unsigned *scalar_results, VfpWindowFrame94 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    const unsigned computed_value_2 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_3 = (computed_value_0 + 0x94u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 340) = static_cast<unsigned>(computed_value_1);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 360) = incoming_float_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    const unsigned computed_value_5 = (computed_value_0 + 0x180u);
    const unsigned computed_value_6 = (computed_value_0 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 364) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 368) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 344) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 372) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 376) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 380) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 200) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 204) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 208) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 408) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 412) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 416) = static_cast<unsigned>(computed_value_23);
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x59434-0x59468. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_059434_1_fields(VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_2 = (incoming_value_1 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 556) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 560) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 564) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 568) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 572) = static_cast<unsigned>(computed_value_5);
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x594f0-0x594fc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0594f0_0_fields(unsigned *scalar_results, float *float_results, VfpWindowFrame28 &frame)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(&scratch, 8));
    const float computed_value_1 = window_field<float>(&scratch, 12);
    const float computed_value_2 = window_field<float>(&scratch, 24);
    scalar_results[0] = computed_value_0;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x5a0dc-0x5a180. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05a0dc_1_fields(VfpWindowFrame34 &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    const float computed_value_2 = 0.0f;
    const unsigned computed_value_3 = incoming_value_2;
    window_field<float>(&scratch, 16) = computed_value_2;
    window_field<float>(&scratch, 20) = computed_value_2;
    window_field<float>(&scratch, 24) = computed_value_2;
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
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_16);
    cro_target_Battle_attach_069f40(reinterpret_cast<void *>(computed_value_19), static_cast<int>(computed_value_18), reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_16);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 12));
    const unsigned computed_value_23 = computed_value_17;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 176));
    const unsigned computed_value_25 = computed_value_11;
    scalar_results[0] = computed_value_25;
    scalar_results[1] = computed_value_23;
    scalar_results[2] = computed_value_22;
    scalar_results[3] = computed_value_21;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = computed_value_11;
    scalar_results[6] = computed_value_17;
    scalar_results[7] = computed_value_24;
    frame=scratch;
}

// CRO file offsets 0x5b83c-0x5b864. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05b83c_1_volatile(VfpWindowFrame84 &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(&scratch, 72));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(&scratch, 68));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<signed char>(&scratch, 112));
    window_field<volatile unsigned>(&scratch, 0) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 172));
    const unsigned computed_value_7 = computed_value_2;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x5b8ec-0x5b914. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05b8ec_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 780));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_model_000998(reinterpret_cast<void *>(computed_value_1)));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_parts_000b80(reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_4 = (computed_value_3 - 0x0u);
    const unsigned computed_value_5 = (static_cast<int>(computed_value_3) > static_cast<int>(0x0u)) ? ((computed_value_0 + 0x2u)) : (computed_value_3);
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = (static_cast<int>(computed_value_3) > static_cast<int>(0x0u)) ? (static_cast<unsigned>(static_cast<short>(computed_value_5))) : (computed_value_0);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_7;
}

// CRO file offsets 0x5bf80-0x5bfc0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05bf80_1_fields(VfpWindowFrame1c &frame, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_2 = (computed_value_0 - computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 324));
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *)>(computed_value_4)(reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = incoming_value_3;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), static_cast<int>(computed_value_8));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_11 = 0x1u;
    const unsigned computed_value_12 = (computed_value_10 != 0x1u) ? (0x0u) : (incoming_value_3);
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_11;
    scalar_results[3] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x5c9a8-0x5c9d0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05c9a8_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_priority_018d1c(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_3), static_cast<int>(computed_value_4)));
    const unsigned computed_value_7 = (incoming_value_3 + (incoming_value_1 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned short>(computed_value_6);
    scalar_results[0] = computed_value_7;
}

// CRO file offsets 0x5ccf8-0x5cdf8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05ccf8_0_fields(unsigned *scalar_results, float *float_results, VfpWindowFrame48 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_2 = (computed_value_0 - computed_value_1);
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_1;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)), static_cast<int>(computed_value_3));
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = incoming_value_1;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)), static_cast<int>(computed_value_5));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = incoming_value_2;
    const unsigned computed_value_10 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_9), static_cast<int>(computed_value_7), static_cast<int>(computed_value_8)));
    const float computed_value_11 = 0.0f;
    const unsigned computed_value_12 = computed_value_10;
    window_field<float>(&scratch, 52) = computed_value_11;
    window_field<float>(&scratch, 56) = computed_value_11;
    window_field<float>(&scratch, 60) = computed_value_11;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 60));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 64));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 68));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 72));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 76));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 80));
    const unsigned computed_value_21 = 0x0u;
    const unsigned computed_value_22 = computed_value_21;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_20);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52);
    window_field<unsigned>(&scratch, 4) = computed_value_21;
    const unsigned computed_value_23 = incoming_value_2;
    cro_target_Battle_position_069e94(reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<int>(computed_value_12), static_cast<int>(computed_value_22), reinterpret_cast<Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)));
    const float computed_value_24 = window_field<float>(&scratch, 28);
    const float computed_value_25 = window_field<float>(&scratch, 16);
    const float computed_value_26 = window_field<float>(&scratch, 36);
    const float computed_value_27 = window_field<float>(&scratch, 24);
    const float computed_value_28 = computed_value_24 - computed_value_25;
    const float computed_value_29 = computed_value_26 - computed_value_27;
    const float computed_value_30 = cro_target_Battle_heading_000960(computed_value_28, computed_value_29);
    const float computed_value_31 = 1.40625f;
    const float computed_value_32 = window_field<float>(&scratch, 56);
    const unsigned computed_value_33 = 0x43340000u;
    const float computed_value_34 = computed_value_30 * computed_value_31;
    const float computed_value_35 = 360.0f;
    const float computed_value_36 = computed_value_34 - computed_value_32;
    const unsigned computed_value_37 = window_float_bits(computed_value_36);
    const float computed_value_38 = (static_cast<int>(computed_value_37) > static_cast<int>(computed_value_33)) ? (computed_value_36 - computed_value_35) : (computed_value_36);
    const unsigned computed_value_39 = 0xc3340000u;
    const unsigned computed_value_40 = window_float_bits(computed_value_38);
    const unsigned computed_value_41 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const float computed_value_42 = (computed_value_40 > computed_value_39) ? (computed_value_38 + computed_value_35) : (computed_value_38);
    const unsigned computed_value_43 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_41), 324));
    scalar_results[0] = computed_value_43;
    scalar_results[1] = computed_value_2;
    float_results[0] = computed_value_42;
    frame=scratch;
}

// CRO file offsets 0x5d300-0x5d318. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05d300_0_fields(unsigned *scalar_results, VfpWindowFrame1fc &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame1fc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 348));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 408));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16));
    const unsigned computed_value_4 = (static_cast<int>(computed_value_3) > static_cast<int>(0x0u)) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4))) : (incoming_value_1);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x5d448-0x5d454. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05d448_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 76));
    const unsigned computed_value_2 = incoming_value_0;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x5eaec-0x5eb04. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05eaec_1_fields(VfpWindowFrame8 &frame, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 6));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = computed_value_0;
    cro_target_Battle_two_069638(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x5f400-0x5f438. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_05f400_1_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = (incoming_value_0 == 0x1u) ? (0x62u) : (incoming_value_3);
    const unsigned computed_value_4 = (incoming_value_0 != 0x1u) ? (0x63u) : (computed_value_3);
    const unsigned computed_value_5 = 0x4u;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_7 = (computed_value_6 & 0xffu);
    const unsigned computed_value_8 = computed_value_0;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4));
    const unsigned computed_value_10 = computed_value_7;
    cro_target_Battle_resolveslotgroup_089ad8(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_10));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0x6025c-0x60268. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06025c_0_fields(unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0603c8);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x60284-0x602dc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_060284_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, float incoming_float_0)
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
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_1;
}

// CRO file offsets 0x605f0-0x6061c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0605f0_1_fields(VfpWindowFrame14 &frame, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 465) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0x1b8u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 466) = static_cast<unsigned char>(incoming_value_2);
    cro_target_Battle_copypowerup_0012b0(reinterpret_cast<BattleParticipantPowerUp *>(computed_value_0), reinterpret_cast<const BattleParticipantPowerUp *>(incoming_value_3));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_2 = (incoming_value_1 + 0x100u);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_06081c);
    const unsigned computed_value_4 = (computed_value_2 + 0xf2u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = 0x0u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned short>(incoming_value_0);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x61c08-0x61c14. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_061c08_1_fields(VfpWindowFrame14c &frame, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame14c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 276));
    const unsigned computed_value_1 = incoming_value_0;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x61c20-0x61c2c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_061c20_1_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (static_cast<int>(incoming_value_0) > static_cast<int>(0x0u)) ? ((incoming_value_0 - 0x1u)) : (incoming_value_0);
    if (static_cast<int>(incoming_value_0) > static_cast<int>(0x0u)) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned short>(incoming_value_1);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x61cf8-0x61d30. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_061cf8_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 308));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_speed_001398(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_0), static_cast<bool>(computed_value_1));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_widgetwindow_001350(reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = 0x1u;
    const unsigned computed_value_8 = (computed_value_5 == 0u) ? (incoming_value_2) : (computed_value_5);
    if (computed_value_5 != 0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 296) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_7;
}

// CRO file offsets 0x6221c-0x62298. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06221c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_1 = (computed_value_0 + 0x400u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1272));
    const unsigned computed_value_3 = (computed_value_1 + 0xf4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 176));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 1216));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 1064));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_15 = (computed_value_14 + 0x258u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 1064));
    const unsigned computed_value_18 = static_cast<unsigned>(cro_target_Battle_itemfirstresult_0dfbd8(reinterpret_cast<void *>(computed_value_17)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_19);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    scalar_results[0] = computed_value_20;
}

// CRO file offsets 0x625a0-0x625bc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0625a0_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 66));
    const unsigned computed_value_1 = 0xf000u;
    const unsigned computed_value_2 = (incoming_value_0 + (computed_value_0 << 3));
    const unsigned computed_value_3 = (computed_value_2 + 0x10u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 4));
    const unsigned computed_value_5 = (computed_value_4 == 0x0u) ? (0x0u) : (incoming_value_1);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_1;
}

// CRO file offsets 0x64ae0-0x64b14. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_064ae0_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_tagparameter_0013e8(reinterpret_cast<const unsigned short *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = incoming_value_0;
    cro_target_Battle_taggroup_0013f0(reinterpret_cast<const unsigned short *>(computed_value_4));
    const unsigned computed_value_6 = computed_value_3;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), computed_value_6));
    const unsigned computed_value_9 = (computed_value_8 <= computed_value_6) ? ((computed_value_3 - computed_value_8)) : (computed_value_6);
    const unsigned computed_value_10 = incoming_value_0;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_3;
}

// CRO file offsets 0x65754-0x6578c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_065754_0_fields(unsigned *scalar_results, VfpWindowFrame8 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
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
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x65754-0x6578c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_065754_1_fields(VfpWindowFrame8 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x65c94-0x65cd4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_065c94_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 188));
    const unsigned computed_value_2 = (computed_value_0 + (incoming_value_0 << 3));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = (computed_value_1 + (computed_value_2 << 2));
    const unsigned computed_value_5 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_3;
    const unsigned computed_value_6 = (incoming_value_2 + (incoming_value_0 << 5));
    const unsigned computed_value_7 = (computed_value_4 + 0x14u);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 4);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 8);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 12);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 16);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 20);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 24);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 28);
    const unsigned computed_value_16 = computed_value_3;
    const unsigned computed_value_17 = incoming_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 8) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 12) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 16) = computed_value_12;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 20) = computed_value_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 24) = computed_value_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 28) = computed_value_15;
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_17)));
    const unsigned computed_value_19 = computed_value_18;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_19;
    scalar_results[3] = computed_value_16;
}

// CRO file offsets 0x6736c-0x67424. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06736c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x6782c-0x67888. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06782c_0_fields(unsigned *scalar_results, float *float_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    scalar_results[0] = computed_value_26;
    scalar_results[1] = computed_value_25;
    float_results[0] = computed_value_17;
    float_results[1] = computed_value_18;
    float_results[2] = computed_value_19;
    float_results[3] = computed_value_20;
    float_results[4] = computed_value_21;
    float_results[5] = computed_value_22;
}

// CRO file offsets 0x68858-0x6888c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_068858_1_volatile(VfpWindowFrame700 &frame, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1668));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_participantstatvalue_070c48(reinterpret_cast<const BattleParticipantStat *>(computed_value_0)));
    window_field<volatile unsigned>(&scratch, 1660) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1668));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1660));
    const unsigned computed_value_5 = 0x2u;
    const unsigned computed_value_6 = (computed_value_4 - computed_value_3);
    window_field<volatile unsigned>(&scratch, 1664) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1444));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 76));
    const unsigned computed_value_10 = incoming_value_0;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x688b0-0x688e4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0688b0_1_volatile(VfpWindowFrame700 &frame, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1656));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_participantstatvalue_070c48(reinterpret_cast<const BattleParticipantStat *>(computed_value_0)));
    window_field<volatile unsigned>(&scratch, 1640) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1656));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1640));
    const unsigned computed_value_5 = 0x8u;
    const unsigned computed_value_6 = (computed_value_4 - computed_value_3);
    window_field<volatile unsigned>(&scratch, 1652) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1444));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 76));
    const unsigned computed_value_10 = incoming_value_0;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x68aac-0x68ae0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_068aac_1_volatile(VfpWindowFrame700 &frame, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1544));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_participantstatvalue_070c48(reinterpret_cast<const BattleParticipantStat *>(computed_value_0)));
    window_field<volatile unsigned>(&scratch, 1528) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1544));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1528));
    const unsigned computed_value_5 = 0xdu;
    const unsigned computed_value_6 = (computed_value_4 - computed_value_3);
    window_field<volatile unsigned>(&scratch, 1540) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1444));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 76));
    const unsigned computed_value_10 = incoming_value_0;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x694c4-0x694d4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0694c4_1_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (((incoming_value_0 == 0x1u) || (incoming_value_0 == 0x2u))) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12))) : (incoming_value_1);
    if (((incoming_value_0 == 0x1u) || (incoming_value_0 == 0x2u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned char>(computed_value_0);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x697d0-0x697f8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0697d0_1_fields(VfpWindowFrame24 &frame, unsigned incoming_value_0, float incoming_float_2, float incoming_float_0, float incoming_float_1, float *float_results)
{
    VfpWindowFrame24 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 12);
    const float computed_value_1 = computed_value_0 + incoming_float_0;
    window_field<float>(&scratch, 12) = computed_value_1;
    const float computed_value_2 = window_field<float>(&scratch, 16);
    const float computed_value_3 = computed_value_2 + incoming_float_1;
    window_field<float>(&scratch, 16) = computed_value_3;
    const float computed_value_4 = window_field<float>(&scratch, 20);
    const float computed_value_5 = computed_value_4 + incoming_float_2;
    window_field<float>(&scratch, 20) = computed_value_5;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x697d0-0x697f8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0697d0_1_volatile(VfpWindowFrame24 &frame, unsigned incoming_value_0, float incoming_float_2, float incoming_float_0, float incoming_float_1, float *float_results)
{
    VfpWindowFrame24 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 12);
    const float computed_value_1 = computed_value_0 + incoming_float_0;
    window_field<volatile float>(&scratch, 12) = computed_value_1;
    const float computed_value_2 = window_field<float>(&scratch, 16);
    const float computed_value_3 = computed_value_2 + incoming_float_1;
    window_field<volatile float>(&scratch, 16) = computed_value_3;
    const float computed_value_4 = window_field<float>(&scratch, 20);
    const float computed_value_5 = computed_value_4 + incoming_float_2;
    window_field<volatile float>(&scratch, 20) = computed_value_5;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x6b0a4-0x6b0f8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06b0a4_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xc0u);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 212));
    const float computed_value_5 = -computed_value_1;
    const unsigned computed_value_6 = (computed_value_4 + 0x1cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 4) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 8) = computed_value_3;
    const float computed_value_7 = -computed_value_2;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 68));
    const float computed_value_9 = -computed_value_3;
    const unsigned computed_value_10 = (computed_value_8 & 0xefu);
    const unsigned computed_value_11 = (computed_value_10 | 0x10u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 68) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 216));
    const unsigned computed_value_13 = (computed_value_12 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 28) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_9;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_12), 68));
    const unsigned computed_value_15 = (computed_value_14 & 0xefu);
    const unsigned computed_value_16 = (computed_value_15 | 0x10u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_12), 68) = static_cast<unsigned char>(computed_value_16);
    const unsigned computed_value_17 = 0x14u;
    scalar_results[0] = computed_value_17;
}

// CRO file offsets 0x6b754-0x6b790. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06b754_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_checkscene_0015a8(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92));
    const unsigned computed_value_4 = (computed_value_2 == 0x0u) ? (0x0u) : (computed_value_1);
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_checkassets_0015b0(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_6 = (computed_value_5 == 0x0u) ? (0x0u) : (computed_value_4);
    const unsigned computed_value_7 = (incoming_value_0 + 0x40u);
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_checkanimation_0015b8(reinterpret_cast<void *>(computed_value_7)));
    const unsigned computed_value_9 = (computed_value_8 == 0x0u) ? (0x0u) : (computed_value_6);
    const unsigned computed_value_10 = 0x2u;
    const unsigned computed_value_11 = 0x0u;
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_10;
}

// CRO file offsets 0x6bad0-0x6baf4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06bad0_0_fields(unsigned *scalar_results, VfpWindowFrame38 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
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
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = computed_value_7;
    scalar_results[6] = computed_value_2;
    scalar_results[7] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x6bf54-0x6c030. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06bf54_0_fields(unsigned *scalar_results, VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x18u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 208) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 200) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 96));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_7 = (computed_value_6 + 0x40u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 212) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 112));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 272));
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *)>(computed_value_11)(reinterpret_cast<void *>(computed_value_9));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 224) = static_cast<unsigned char>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20));
    const unsigned computed_value_15 = static_cast<unsigned>(cro_target_Battle_soundenabled_06eb28(reinterpret_cast<void *>(computed_value_14)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 232) = static_cast<unsigned char>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 28));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 226) = static_cast<unsigned char>(computed_value_17);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 225) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 20);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 24);
    const unsigned computed_value_20 = static_cast<unsigned>(cro_target_Battle_inputisrestricted_099838(reinterpret_cast<ChoiceLoadState *>(computed_value_18), static_cast<unsigned>(computed_value_19)));
    const unsigned computed_value_21 = (computed_value_20 != 0x0u) ? (0x2u) : (computed_value_20);
    if (computed_value_20 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 225) = static_cast<unsigned char>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 192) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20));
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 88));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 196) = static_cast<unsigned>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 112));
    const unsigned computed_value_29 = static_cast<unsigned>(cro_target_Battle_inputquery_06b6f4(reinterpret_cast<ChoiceLoadState *>(computed_value_27)));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 0));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 108));
    const unsigned computed_value_32 = computed_value_29;
    const unsigned computed_value_33 = computed_value_28;
    const unsigned computed_value_34 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_31)(reinterpret_cast<void *>(computed_value_33), computed_value_32);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_34);
    const unsigned computed_value_35 = incoming_value_2;
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_35), 568));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_36);
    const unsigned computed_value_37 = (computed_value_36 - 0x0u);
    const unsigned computed_value_38 = 0x0u;
    window_field<unsigned char>(&scratch, 4) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    scalar_results[0] = computed_value_38;
    scalar_results[1] = computed_value_37;
    frame=scratch;
}

// CRO file offsets 0x6bf54-0x6c030. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06bf54_1_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x18u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 208) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 200) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 96));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_7 = (computed_value_6 + 0x40u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 212) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 112));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 272));
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *)>(computed_value_11)(reinterpret_cast<void *>(computed_value_9));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 224) = static_cast<unsigned char>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20));
    const unsigned computed_value_15 = static_cast<unsigned>(cro_target_Battle_soundenabled_06eb28(reinterpret_cast<void *>(computed_value_14)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 232) = static_cast<unsigned char>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 28));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 226) = static_cast<unsigned char>(computed_value_17);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 225) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 20);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 24);
    const unsigned computed_value_20 = static_cast<unsigned>(cro_target_Battle_inputisrestricted_099838(reinterpret_cast<ChoiceLoadState *>(computed_value_18), static_cast<unsigned>(computed_value_19)));
    const unsigned computed_value_21 = (computed_value_20 != 0x0u) ? (0x2u) : (computed_value_20);
    if (computed_value_20 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 225) = static_cast<unsigned char>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 192) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20));
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 88));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 196) = static_cast<unsigned>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 112));
    const unsigned computed_value_29 = static_cast<unsigned>(cro_target_Battle_inputquery_06b6f4(reinterpret_cast<ChoiceLoadState *>(computed_value_27)));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 0));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 108));
    const unsigned computed_value_32 = computed_value_29;
    const unsigned computed_value_33 = computed_value_28;
    const unsigned computed_value_34 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_31)(reinterpret_cast<void *>(computed_value_33), computed_value_32);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_34);
    const unsigned computed_value_35 = incoming_value_2;
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_35), 568));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_36);
    const unsigned computed_value_37 = (computed_value_36 - 0x0u);
    const unsigned computed_value_38 = 0x0u;
    window_field<unsigned char>(&scratch, 4) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    scalar_results[0] = computed_value_38;
    scalar_results[1] = computed_value_37;
    frame=scratch;
}

// CRO file offsets 0x6bf54-0x6c030. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06bf54_1_volatile(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x18u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 208) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 204) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 200) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 96));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_7 = (computed_value_6 + 0x40u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 212) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 112));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 272));
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *)>(computed_value_11)(reinterpret_cast<void *>(computed_value_9));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 224) = static_cast<unsigned char>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20));
    const unsigned computed_value_15 = static_cast<unsigned>(cro_target_Battle_soundenabled_06eb28(reinterpret_cast<void *>(computed_value_14)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 232) = static_cast<unsigned char>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_16), 28));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 226) = static_cast<unsigned char>(computed_value_17);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 225) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 20);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 24);
    const unsigned computed_value_20 = static_cast<unsigned>(cro_target_Battle_inputisrestricted_099838(reinterpret_cast<ChoiceLoadState *>(computed_value_18), static_cast<unsigned>(computed_value_19)));
    const unsigned computed_value_21 = (computed_value_20 != 0x0u) ? (0x2u) : (computed_value_20);
    if (computed_value_20 != 0x0u) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 225) = static_cast<unsigned char>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 192) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20));
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 88));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 196) = static_cast<unsigned>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 112));
    const unsigned computed_value_29 = static_cast<unsigned>(cro_target_Battle_inputquery_06b6f4(reinterpret_cast<ChoiceLoadState *>(computed_value_27)));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_28), 0));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 108));
    const unsigned computed_value_32 = computed_value_29;
    const unsigned computed_value_33 = computed_value_28;
    const unsigned computed_value_34 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_31)(reinterpret_cast<void *>(computed_value_33), computed_value_32);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_34);
    const unsigned computed_value_35 = incoming_value_2;
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_35), 568));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_36);
    const unsigned computed_value_37 = (computed_value_36 - 0x0u);
    const unsigned computed_value_38 = 0x0u;
    window_field<volatile unsigned char>(&scratch, 4) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    scalar_results[0] = computed_value_38;
    scalar_results[1] = computed_value_37;
    frame=scratch;
}

// CRO file offsets 0x6c054-0x6c0d8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06c054_1_volatile(VfpWindowFrame14 &frame, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(incoming_value_0)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_1 << 1));
    const unsigned computed_value_3 = (incoming_value_2 + (computed_value_2 << 3));
    const unsigned computed_value_4 = (computed_value_3 + 0xecu);
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_testparticipantformflag_07d61c(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_5)));
    const unsigned computed_value_7 = (computed_value_6 ^ 0x1u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned char>(computed_value_7);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned short>(incoming_value_4);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 8));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 5) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 4));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = incoming_value_3;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 25));
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_14 = incoming_value_4;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 108));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = (computed_value_4 + 0x3u);
    const unsigned computed_value_18 = static_cast<unsigned>(cro_target_Battle_view_06e940(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_12), reinterpret_cast<void *>(computed_value_16)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 2) = static_cast<unsigned char>(computed_value_18);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned short>(incoming_value_5);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_20 = incoming_value_3;
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 20);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 24);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    cro_target_Battle_inputallowed_028158(reinterpret_cast<ChoiceLoadState *>(computed_value_21), static_cast<unsigned>(computed_value_22), reinterpret_cast<ChoiceOptionList *>(computed_value_20), reinterpret_cast<ChoiceEligibility *>(computed_value_23));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x6e978-0x6e9cc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06e978_1_fields(VfpWindowFrame4c &frame, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_06eb08);
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 436));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 440));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 444));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 448));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 452));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 456));
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 460));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 464));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4));
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x6ef60-0x6efdc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06ef60_1_volatile(VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_16;
    frame=scratch;
}

// CRO file offsets 0x6f3f0-0x6f454. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_06f3f0_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x84u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = ~0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_1;
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = incoming_value_0;
    cro_target_Battle_two_001468(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = 0x3u;
    const unsigned computed_value_6 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132) = incoming_value_1;
    cro_target_Battle_skillcursorvisible_0014d0(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 144) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_7 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 176) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = computed_value_7;
}

// CRO file offsets 0x7065c-0x70690. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_07065c_1_fields(VfpWindowFrame30 &frame, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x70b0c-0x70b38. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_070b0c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x4u);
    const unsigned computed_value_2 = (computed_value_1 + 0x8u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 10));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 6));
    const unsigned computed_value_8 = (computed_value_3 & 0xffu);
    const unsigned computed_value_9 = (computed_value_6 & 0xffu);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_9;
    scalar_results[5] = computed_value_2;
}

// CRO file offsets 0x71ac4-0x71bc4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_071ac4_1_fields(VfpWindowFrame18 &frame, unsigned incoming_value_1, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = 0.5f;
    const float computed_value_2 = computed_value_0 * computed_value_1;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_4 = computed_value_3 + incoming_float_2;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_6 = computed_value_4 * computed_value_1;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_8 = (incoming_value_0 + 0x10u);
    const float computed_value_9 = computed_value_7 + computed_value_5;
    const float computed_value_10 = computed_value_9 * computed_value_1;
    window_field<float>(&scratch, 0) = computed_value_2;
    window_field<float>(&scratch, 4) = computed_value_6;
    window_field<float>(&scratch, 8) = computed_value_10;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 0);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 4);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 8);
    const unsigned computed_value_14 = (incoming_value_1 + 0x40u);
    const unsigned computed_value_15 = (computed_value_14 + 0x20u);
    const float computed_value_16 = computed_value_11 - computed_value_2;
    const float computed_value_17 = computed_value_13 - computed_value_10;
    const float computed_value_18 = computed_value_12 - computed_value_6;
    window_field<float>(&scratch, 12) = computed_value_16;
    window_field<float>(&scratch, 16) = computed_value_18;
    window_field<float>(&scratch, 20) = computed_value_17;
    const float computed_value_26 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 72);
    const float computed_value_44 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 64);
    const float computed_value_46 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 76);
    const float computed_value_47 = computed_value_46 + computed_value_44 * computed_value_2;
    const float computed_value_48 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 68);
    const float computed_value_49 = computed_value_48 * computed_value_6;
    const float computed_value_50 = computed_value_49 + computed_value_26 * computed_value_10;
    const float computed_value_52 = computed_value_47 + computed_value_50;
    const float computed_value_58 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 0);
    const float computed_value_60 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 12);
    const float computed_value_61 = computed_value_60 + computed_value_58 * computed_value_2;
    const float computed_value_62 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 4);
    scalar_results[0] = computed_value_15;
    float_results[0] = computed_value_16;
    float_results[1] = computed_value_18;
    float_results[2] = computed_value_17;
    float_results[3] = computed_value_62;
    float_results[4] = computed_value_6;
    float_results[5] = computed_value_10;
    float_results[6] = computed_value_61;
    float_results[7] = computed_value_52;
    frame=scratch;
}

// CRO file offsets 0x71ac4-0x71bc4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_071ac4_1_volatile(VfpWindowFrame18 &frame, unsigned incoming_value_1, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = 0.5f;
    const float computed_value_2 = computed_value_0 * computed_value_1;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_4 = computed_value_3 + incoming_float_2;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_6 = computed_value_4 * computed_value_1;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_8 = (incoming_value_0 + 0x10u);
    const float computed_value_9 = computed_value_7 + computed_value_5;
    const float computed_value_10 = computed_value_9 * computed_value_1;
    window_field<volatile float>(&scratch, 0) = computed_value_2;
    window_field<volatile float>(&scratch, 4) = computed_value_6;
    window_field<volatile float>(&scratch, 8) = computed_value_10;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 0);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 4);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 8);
    const unsigned computed_value_14 = (incoming_value_1 + 0x40u);
    const unsigned computed_value_15 = (computed_value_14 + 0x20u);
    const float computed_value_16 = computed_value_11 - computed_value_2;
    const float computed_value_17 = computed_value_13 - computed_value_10;
    const float computed_value_18 = computed_value_12 - computed_value_6;
    window_field<volatile float>(&scratch, 12) = computed_value_16;
    window_field<volatile float>(&scratch, 16) = computed_value_18;
    window_field<volatile float>(&scratch, 20) = computed_value_17;
    const float computed_value_26 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 72);
    const float computed_value_44 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 64);
    const float computed_value_46 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 76);
    const float computed_value_47 = computed_value_46 + computed_value_44 * computed_value_2;
    const float computed_value_48 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 68);
    const float computed_value_49 = computed_value_48 * computed_value_6;
    const float computed_value_50 = computed_value_49 + computed_value_26 * computed_value_10;
    const float computed_value_52 = computed_value_47 + computed_value_50;
    const float computed_value_58 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 0);
    const float computed_value_60 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 12);
    const float computed_value_61 = computed_value_60 + computed_value_58 * computed_value_2;
    const float computed_value_62 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 4);
    scalar_results[0] = computed_value_15;
    float_results[0] = computed_value_16;
    float_results[1] = computed_value_18;
    float_results[2] = computed_value_17;
    float_results[3] = computed_value_62;
    float_results[4] = computed_value_6;
    float_results[5] = computed_value_10;
    float_results[6] = computed_value_61;
    float_results[7] = computed_value_52;
    frame=scratch;
}

// CRO file offsets 0x71e40-0x71f40. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_071e40_0_fields(float *float_results, VfpWindowFrame1bc &frame, unsigned incoming_value_0)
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
    float_results[0] = computed_value_42;
    float_results[1] = computed_value_37;
    float_results[2] = computed_value_39;
    float_results[3] = computed_value_41;
    float_results[4] = computed_value_40;
    float_results[5] = computed_value_38;
    frame=scratch;
}

// CRO file offsets 0x721a4-0x72234. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0721a4_0_fields(unsigned *scalar_results, VfpWindowFrame1bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame1bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    const unsigned computed_value_1 = (incoming_value_0 + 0x30u);
    const unsigned computed_value_2 = (incoming_value_1 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    const unsigned computed_value_4 = (incoming_value_0 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 144));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 148));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 152));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 156));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 160));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 164));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 168));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 172));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 176));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 180));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned>(computed_value_18);
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x721a4-0x72234. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0721a4_1_fields(VfpWindowFrame1bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    VfpWindowFrame1bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    const unsigned computed_value_1 = (incoming_value_0 + 0x30u);
    const unsigned computed_value_2 = (incoming_value_1 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    const unsigned computed_value_4 = (incoming_value_0 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 144));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 148));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 152));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 156));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 160));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 164));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 168));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 172));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 176));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 180));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned>(computed_value_18);
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x721a4-0x72234. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0721a4_1_volatile(VfpWindowFrame1bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    VfpWindowFrame1bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    const unsigned computed_value_1 = (incoming_value_0 + 0x30u);
    const unsigned computed_value_2 = (incoming_value_1 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    const unsigned computed_value_4 = (incoming_value_0 + 0x20u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 144));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 148));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 152));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 156));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 160));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 164));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 168));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 172));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 176));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 180));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned>(computed_value_18);
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x72644-0x72744. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_072644_0_fields(unsigned *scalar_results, float *float_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_4 = computed_value_0 - computed_value_1;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_7 = computed_value_2 - computed_value_3;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_9 = computed_value_5 - computed_value_6;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_12 = 0x3u;
    const unsigned computed_value_13 = 0x10u;
    const float computed_value_14 = computed_value_4 * computed_value_4;
    const float computed_value_15 = computed_value_14 + computed_value_9 * computed_value_9;
    const float computed_value_16 = computed_value_15 + computed_value_7 * computed_value_7;
    const float computed_value_17 = sqrtf(computed_value_16);
    const float computed_value_18 = incoming_float_0 / computed_value_17;
    const float computed_value_19 = computed_value_9 * computed_value_18;
    const float computed_value_20 = computed_value_4 * computed_value_18;
    const float computed_value_21 = computed_value_7 * computed_value_18;
    const float computed_value_22 = computed_value_19 * computed_value_8;
    const float computed_value_23 = computed_value_20 * computed_value_10;
    const float computed_value_24 = computed_value_21 * computed_value_11;
    const float computed_value_25 = -computed_value_20;
    const float computed_value_26 = -computed_value_19;
    const float computed_value_27 = -computed_value_21;
    const float computed_value_28 = computed_value_22 - computed_value_10 * computed_value_21;
    const float computed_value_29 = computed_value_23 - computed_value_11 * computed_value_19;
    const float computed_value_30 = computed_value_24 - computed_value_8 * computed_value_20;
    const float computed_value_31 = computed_value_28 * computed_value_28;
    const float computed_value_32 = computed_value_31 + computed_value_30 * computed_value_30;
    const float computed_value_33 = computed_value_32 + computed_value_29 * computed_value_29;
    const float computed_value_34 = sqrtf(computed_value_33);
    const float computed_value_35 = incoming_float_0 / computed_value_34;
    const float computed_value_36 = computed_value_28 * computed_value_35;
    const float computed_value_37 = computed_value_29 * computed_value_35;
    const float computed_value_38 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_39 = computed_value_30 * computed_value_35;
    const float computed_value_40 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_41 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_42 = computed_value_38 * computed_value_36;
    const float computed_value_43 = computed_value_37 * computed_value_20;
    const float computed_value_44 = computed_value_36 * computed_value_19;
    const float computed_value_45 = computed_value_39 * computed_value_21;
    const float computed_value_46 = computed_value_42 + computed_value_40 * computed_value_39;
    const float computed_value_47 = computed_value_43 - computed_value_21 * computed_value_36;
    const float computed_value_48 = computed_value_44 - computed_value_20 * computed_value_39;
    const float computed_value_49 = computed_value_45 - computed_value_19 * computed_value_37;
    const float computed_value_50 = computed_value_46 + computed_value_41 * computed_value_37;
    const float computed_value_51 = -computed_value_50;
    const float computed_value_52 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_53 = computed_value_52 * computed_value_49;
    const float computed_value_54 = computed_value_53 + computed_value_40 * computed_value_47;
    const float computed_value_55 = computed_value_54 + computed_value_41 * computed_value_48;
    const float computed_value_56 = -computed_value_55;
    const float computed_value_57 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_58 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_59 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_60 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_61 = computed_value_57 * computed_value_20;
    const float computed_value_62 = computed_value_61 + computed_value_58 * computed_value_19;
    const float computed_value_63 = computed_value_62 + computed_value_59 * computed_value_21;
    const unsigned computed_value_64 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_3), reinterpret_cast<const void *>(computed_value_60), static_cast<int>(computed_value_13), static_cast<int>(computed_value_12)));
    window_field<float>(reinterpret_cast<void *>(computed_value_64), 12) = computed_value_51;
    scalar_results[0] = computed_value_64;
    float_results[0] = computed_value_36;
    float_results[1] = computed_value_39;
    float_results[2] = computed_value_37;
    float_results[3] = computed_value_49;
    float_results[4] = computed_value_47;
    float_results[5] = computed_value_48;
    float_results[6] = computed_value_63;
    float_results[7] = computed_value_25;
    float_results[8] = computed_value_26;
    float_results[9] = computed_value_27;
    float_results[10] = computed_value_56;
}

// CRO file offsets 0x72644-0x72744. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_072644_1_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, float incoming_float_0, unsigned *scalar_results, float *float_results)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_4 = computed_value_0 - computed_value_1;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_7 = computed_value_2 - computed_value_3;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_9 = computed_value_5 - computed_value_6;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_12 = 0x3u;
    const unsigned computed_value_13 = 0x10u;
    const float computed_value_14 = computed_value_4 * computed_value_4;
    const float computed_value_15 = computed_value_14 + computed_value_9 * computed_value_9;
    const float computed_value_16 = computed_value_15 + computed_value_7 * computed_value_7;
    const float computed_value_17 = sqrtf(computed_value_16);
    const float computed_value_18 = incoming_float_0 / computed_value_17;
    const float computed_value_19 = computed_value_9 * computed_value_18;
    const float computed_value_20 = computed_value_4 * computed_value_18;
    const float computed_value_21 = computed_value_7 * computed_value_18;
    const float computed_value_22 = computed_value_19 * computed_value_8;
    const float computed_value_23 = computed_value_20 * computed_value_10;
    const float computed_value_24 = computed_value_21 * computed_value_11;
    const float computed_value_25 = -computed_value_20;
    const float computed_value_26 = -computed_value_19;
    const float computed_value_27 = -computed_value_21;
    const float computed_value_28 = computed_value_22 - computed_value_10 * computed_value_21;
    const float computed_value_29 = computed_value_23 - computed_value_11 * computed_value_19;
    const float computed_value_30 = computed_value_24 - computed_value_8 * computed_value_20;
    const float computed_value_31 = computed_value_28 * computed_value_28;
    const float computed_value_32 = computed_value_31 + computed_value_30 * computed_value_30;
    const float computed_value_33 = computed_value_32 + computed_value_29 * computed_value_29;
    const float computed_value_34 = sqrtf(computed_value_33);
    const float computed_value_35 = incoming_float_0 / computed_value_34;
    const float computed_value_36 = computed_value_28 * computed_value_35;
    const float computed_value_37 = computed_value_29 * computed_value_35;
    const float computed_value_38 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_39 = computed_value_30 * computed_value_35;
    const float computed_value_40 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_41 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_42 = computed_value_38 * computed_value_36;
    const float computed_value_43 = computed_value_37 * computed_value_20;
    const float computed_value_44 = computed_value_36 * computed_value_19;
    const float computed_value_45 = computed_value_39 * computed_value_21;
    const float computed_value_46 = computed_value_42 + computed_value_40 * computed_value_39;
    const float computed_value_47 = computed_value_43 - computed_value_21 * computed_value_36;
    const float computed_value_48 = computed_value_44 - computed_value_20 * computed_value_39;
    const float computed_value_49 = computed_value_45 - computed_value_19 * computed_value_37;
    const float computed_value_50 = computed_value_46 + computed_value_41 * computed_value_37;
    const float computed_value_51 = -computed_value_50;
    const float computed_value_52 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_53 = computed_value_52 * computed_value_49;
    const float computed_value_54 = computed_value_53 + computed_value_40 * computed_value_47;
    const float computed_value_55 = computed_value_54 + computed_value_41 * computed_value_48;
    const float computed_value_56 = -computed_value_55;
    const float computed_value_57 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_58 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_59 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_60 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_61 = computed_value_57 * computed_value_20;
    const float computed_value_62 = computed_value_61 + computed_value_58 * computed_value_19;
    const float computed_value_63 = computed_value_62 + computed_value_59 * computed_value_21;
    const unsigned computed_value_64 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_3), reinterpret_cast<const void *>(computed_value_60), static_cast<int>(computed_value_13), static_cast<int>(computed_value_12)));
    window_field<float>(reinterpret_cast<void *>(computed_value_64), 12) = computed_value_51;
    scalar_results[0] = computed_value_64;
    float_results[0] = computed_value_36;
    float_results[1] = computed_value_39;
    float_results[2] = computed_value_37;
    float_results[3] = computed_value_49;
    float_results[4] = computed_value_47;
    float_results[5] = computed_value_48;
    float_results[6] = computed_value_63;
    float_results[7] = computed_value_25;
    float_results[8] = computed_value_26;
    float_results[9] = computed_value_27;
    float_results[10] = computed_value_56;
}

// CRO file offsets 0x73c8c-0x73ca4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_073c8c_0_fields(float *float_results, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_side_076348(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_1), static_cast<int>(computed_value_0)));
    const float computed_value_4 = (computed_value_3 != 0x0u) ? (-incoming_float_0) : (incoming_float_0);
    float_results[0] = computed_value_4;
}

// CRO file offsets 0x73d10-0x73d28. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_073d10_0_fields(float *float_results, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_side_076348(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_1), static_cast<int>(computed_value_0)));
    const float computed_value_4 = (computed_value_3 != 0x0u) ? (-incoming_float_0) : (incoming_float_0);
    float_results[0] = computed_value_4;
}

// CRO file offsets 0x749b0-0x749e0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0749b0_1_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 592) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 612));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 360));
    const unsigned computed_value_5 = computed_value_1;
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_4)(reinterpret_cast<void *>(computed_value_5), computed_value_3);
    const unsigned computed_value_7 = (computed_value_1 + 0x200u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 102));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_7;
    scalar_results[4] = computed_value_0;
}

// CRO file offsets 0x749b0-0x749e0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0749b0_1_volatile(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 592) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 612));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 360));
    const unsigned computed_value_5 = computed_value_1;
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_4)(reinterpret_cast<void *>(computed_value_5), computed_value_3);
    const unsigned computed_value_7 = (computed_value_1 + 0x200u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 102));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_7;
    scalar_results[4] = computed_value_0;
}

// CRO file offsets 0x77358-0x77378. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_077358_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 464));
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x78328-0x78350. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_078328_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_3 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 516));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4));
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_1;
}

// CRO file offsets 0x786a8-0x786d0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0786a8_1_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 364));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 296));
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_7 = (computed_value_6 > 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4))) : (incoming_value_3);
    const unsigned computed_value_8 = (computed_value_6 > 0x0u) ? (0x1u) : (incoming_value_1);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = computed_value_1;
    scalar_results[6] = computed_value_2;
    scalar_results[7] = computed_value_6;
    scalar_results[8] = computed_value_7;
}

// CRO file offsets 0x789c4-0x78a08. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0789c4_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_12;
    scalar_results[3] = computed_value_13;
    scalar_results[4] = computed_value_14;
    scalar_results[5] = computed_value_9;
    scalar_results[6] = computed_value_15;
}

// CRO file offsets 0x78ba4-0x78bc0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_078ba4_0_fields(unsigned *scalar_results, float *float_results, VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0xb4u;
    if ((incoming_value_0 & 0x1u) == 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_0);
    if ((incoming_value_0 & 0x1u) != 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    const float computed_value_1 = 1.0f;
    window_field<float>(&scratch, 0) = incoming_float_0;
    scalar_results[0] = computed_value_0;
    float_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x78ba4-0x78bc0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_078ba4_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, float incoming_float_0, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0xb4u;
    if ((incoming_value_0 & 0x1u) == 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_0);
    if ((incoming_value_0 & 0x1u) != 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    const float computed_value_1 = 1.0f;
    window_field<float>(&scratch, 0) = incoming_float_0;
    scalar_results[0] = computed_value_0;
    float_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x7af3c-0x7b014. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_07af3c_0_fields(unsigned *scalar_results, VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 364));
    const unsigned computed_value_3 = computed_value_2;
    cro_target_Battle_releaseslot_076210(reinterpret_cast<AnimationScene *>(incoming_value_1), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = 0xffu;
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = 0x10u;
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = ~0x0u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_8 = 0x57u;
    const unsigned computed_value_9 = 0x80u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_11 = computed_value_2;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 328));
    const unsigned computed_value_13 = computed_value_1;
    const unsigned computed_value_14 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_12)(reinterpret_cast<void *>(computed_value_13), computed_value_11);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 324));
    const unsigned computed_value_17 = computed_value_1;
    const unsigned computed_value_18 = reinterpret_cast<unsigned (*)(void *)>(computed_value_16)(reinterpret_cast<void *>(computed_value_17));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 0));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 52));
    const unsigned computed_value_21 = reinterpret_cast<unsigned (*)(void *)>(computed_value_20)(reinterpret_cast<void *>(computed_value_18));
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 324));
    const unsigned computed_value_24 = computed_value_1;
    const unsigned computed_value_25 = reinterpret_cast<unsigned (*)(void *)>(computed_value_23)(reinterpret_cast<void *>(computed_value_24));
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 0));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 52));
    const unsigned computed_value_28 = reinterpret_cast<unsigned (*)(void *)>(computed_value_27)(reinterpret_cast<void *>(computed_value_25));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_28);
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x7af3c-0x7b014. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_07af3c_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 364));
    const unsigned computed_value_3 = computed_value_2;
    cro_target_Battle_releaseslot_076210(reinterpret_cast<AnimationScene *>(incoming_value_1), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = 0xffu;
    window_field<volatile unsigned char>(&scratch, 12) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = 0x10u;
    window_field<volatile unsigned char>(&scratch, 13) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = ~0x0u;
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_8 = 0x57u;
    const unsigned computed_value_9 = 0x80u;
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned char>(&scratch, 44) = static_cast<unsigned char>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_4);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_8);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_11 = computed_value_2;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 328));
    const unsigned computed_value_13 = computed_value_1;
    const unsigned computed_value_14 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_12)(reinterpret_cast<void *>(computed_value_13), computed_value_11);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 324));
    const unsigned computed_value_17 = computed_value_1;
    const unsigned computed_value_18 = reinterpret_cast<unsigned (*)(void *)>(computed_value_16)(reinterpret_cast<void *>(computed_value_17));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 0));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 52));
    const unsigned computed_value_21 = reinterpret_cast<unsigned (*)(void *)>(computed_value_20)(reinterpret_cast<void *>(computed_value_18));
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 324));
    const unsigned computed_value_24 = computed_value_1;
    const unsigned computed_value_25 = reinterpret_cast<unsigned (*)(void *)>(computed_value_23)(reinterpret_cast<void *>(computed_value_24));
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 0));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 52));
    const unsigned computed_value_28 = reinterpret_cast<unsigned (*)(void *)>(computed_value_27)(reinterpret_cast<void *>(computed_value_25));
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_28);
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x7c160-0x7c16c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_07c160_0_fields(unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x17eu;
    const unsigned computed_value_1 = (computed_value_0 + 0x16cu);
    const unsigned computed_value_2 = (computed_value_0 + 0x150u);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x7d8b4-0x7d8c8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_07d8b4_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 760));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = (computed_value_0 + 0x100u);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_0;
}

// CRO file offsets 0x7e6d8-0x7e6e4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_07e6d8_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (0x0u) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 != 0x0u) ? (0x2u) : (incoming_value_2);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x7ea64-0x7ea7c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_07ea64_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_0));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = (computed_value_0 << 0x16u);
    const unsigned computed_value_4 = (computed_value_0 & 0xfu);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_1;
}

// CRO file offsets 0x7f114-0x7f150. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_07f114_1_volatile(VfpWindowFrame14 &frame, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x7fa78-0x7fb34. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_07fa78_1_volatile(VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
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
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_22), 0) = static_cast<unsigned>(computed_value_21);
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
    window_field<volatile unsigned>(&scratch, 0) = computed_value_30;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_31;
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0));
    const unsigned computed_value_34 = incoming_value_1;
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_33), 5));
    const unsigned computed_value_36 = (incoming_value_1 + 0x1c00u);
    const unsigned computed_value_37 = (computed_value_36 + 0xc4u);
    scalar_results[0] = computed_value_37;
    scalar_results[1] = computed_value_34;
    scalar_results[2] = computed_value_32;
    scalar_results[3] = computed_value_35;
    scalar_results[4] = computed_value_24;
    scalar_results[5] = computed_value_29;
    scalar_results[6] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x81178-0x811b8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_081178_0_fields(unsigned *scalar_results, VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = 0x1fu;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 1) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 3588));
    const unsigned computed_value_4 = computed_value_1;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x8131c-0x81344. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08131c_0_fields(unsigned *scalar_results, VfpWindowFrame8 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_1 = (computed_value_0 + 0x1d4u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_3 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_4 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_5 = (computed_value_3 + 0x1f8u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_8 = (computed_value_4 + 0x1b4u);
    const unsigned computed_value_9 = computed_value_5;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x857c0-0x857d8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0857c0_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_score_08e7cc(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_1)));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = (computed_value_2 >= 0xffu) ? (0x19u) : (computed_value_3);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_4;
}

// CRO file offsets 0x857dc-0x857e4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0857dc_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 >= 0xc8u) ? (0x14u) : (incoming_value_1);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x857e8-0x857f0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0857e8_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 >= 0x96u) ? (0xfu) : (incoming_value_1);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x857f4-0x857fc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0857f4_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 >= 0x64u) ? (0xau) : (incoming_value_1);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x8730c-0x873f4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08730c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = ((incoming_value_1 << 5) - incoming_value_1);
    const unsigned computed_value_2 = (computed_value_0 + 0x1000u);
    const unsigned computed_value_3 = (computed_value_0 + (computed_value_1 << 4));
    const unsigned computed_value_4 = (computed_value_3 + 0x1000u);
    const unsigned computed_value_5 = (computed_value_4 + 0xb4u);
    const unsigned computed_value_6 = (computed_value_2 + 0x90u);
    const unsigned computed_value_7 = (computed_value_5 + 0x30u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_0 + 0x1000u);
    const unsigned computed_value_9 = (computed_value_5 + 0x60u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 152) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = (computed_value_5 + 0x90u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 156) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = (computed_value_5 + 0xc0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 160) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = (computed_value_5 + 0xf0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 164) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = (computed_value_5 + 0x120u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 168) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = (computed_value_5 + 0x150u);
    const unsigned computed_value_15 = (computed_value_0 + 0x1800u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3516) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_16 = (computed_value_15 + 0x298u);
    const unsigned computed_value_17 = (computed_value_0 + 0x1800u);
    const unsigned computed_value_18 = (computed_value_5 + 0x15cu);
    const unsigned computed_value_19 = (computed_value_17 + 0x29cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_20 = (computed_value_5 + 0x174u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 0) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = (computed_value_5 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3520) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = (computed_value_5 + 0x1ccu);
    const unsigned computed_value_23 = (computed_value_0 + 0xc00u);
    const unsigned computed_value_24 = (computed_value_5 + 0x100u);
    const unsigned computed_value_25 = (computed_value_5 + 0x100u);
    const unsigned computed_value_26 = (computed_value_5 + 0x1acu);
    const unsigned computed_value_27 = (computed_value_23 + 0x1c4u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 176) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_28 = (computed_value_24 + 0x92u);
    const unsigned computed_value_29 = (computed_value_25 + 0x9fu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 172) = static_cast<unsigned>(computed_value_26);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 0) = computed_value_28;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 4) = computed_value_29;
    const unsigned computed_value_30 = (computed_value_5 + 0x100u);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 492));
    const unsigned computed_value_32 = (computed_value_30 + 0xedu);
    const unsigned computed_value_33 = 0x20u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3643) = static_cast<unsigned char>(computed_value_31);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 3656) = static_cast<unsigned>(computed_value_32);
    const unsigned computed_value_34 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 494));
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3653));
    const unsigned computed_value_37 = (computed_value_33 & (computed_value_34 << 5));
    const unsigned computed_value_38 = (computed_value_35 & ~0x20u);
    const unsigned computed_value_39 = (computed_value_37 | computed_value_38);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3653) = static_cast<unsigned char>(computed_value_39);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = computed_value_16;
    scalar_results[4] = computed_value_19;
}

// CRO file offsets 0x88658-0x88688. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_088658_1_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2660));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 101));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_slot_089b38(static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_6 = (computed_value_5 == computed_value_4) ? ((incoming_value_3 + 0x1u)) : (computed_value_4);
    const unsigned computed_value_7 = (computed_value_5 == computed_value_4) ? ((computed_value_6 & 0xffu)) : (incoming_value_3);
    const unsigned computed_value_8 = (incoming_value_1 - 0x1u);
    const unsigned computed_value_9 = (computed_value_8 & 0xffu);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_7;
}

// CRO file offsets 0x886b4-0x886dc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0886b4_1_fields(unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_copyview_000438(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 2584));
    const unsigned computed_value_2 = incoming_value_3;
    cro_target_Battle_copyview_000438(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_networkpartyvalid_000290(reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_6 = (computed_value_5 - 0x0u);
    const unsigned computed_value_7 = 0x0u;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_3;
}

// CRO file offsets 0x89488-0x894c8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_089488_0_fields(unsigned *scalar_results, VfpWindowFrame80 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame80 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_1 << 3));
    const unsigned computed_value_2 = 0x8cu;
    const unsigned computed_value_3 = (computed_value_2 + (computed_value_1 << 4));
    const unsigned computed_value_4 = (computed_value_0 + computed_value_3);
    const unsigned computed_value_5 = (incoming_value_1 + (incoming_value_1 << 1));
    const unsigned computed_value_6 = (computed_value_5 + (incoming_value_1 << 3));
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = (incoming_value_0 + (computed_value_6 << 2));
    const unsigned computed_value_9 = incoming_value_2;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 2752));
    const unsigned computed_value_11 = (computed_value_10 != 0x0u) ? (computed_value_10) : (computed_value_7);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = incoming_value_1;
    const unsigned computed_value_13 = incoming_value_3;
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x89488-0x894c8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_089488_1_fields(VfpWindowFrame80 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    VfpWindowFrame80 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_1 << 3));
    const unsigned computed_value_2 = 0x8cu;
    const unsigned computed_value_3 = (computed_value_2 + (computed_value_1 << 4));
    const unsigned computed_value_4 = (computed_value_0 + computed_value_3);
    const unsigned computed_value_5 = (incoming_value_1 + (incoming_value_1 << 1));
    const unsigned computed_value_6 = (computed_value_5 + (incoming_value_1 << 3));
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = (incoming_value_0 + (computed_value_6 << 2));
    const unsigned computed_value_9 = incoming_value_2;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 2752));
    const unsigned computed_value_11 = (computed_value_10 != 0x0u) ? (computed_value_10) : (computed_value_7);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = incoming_value_1;
    const unsigned computed_value_13 = incoming_value_3;
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x8a37c-0x8a38c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08a37c_0_fields(unsigned *scalar_results, VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), incoming_value_0));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_2 + 0x1u);
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x8a7bc-0x8a7d8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08a7bc_1_fields(VfpWindowFrame18 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_readopcode_0648ec(reinterpret_cast<CommandStream *>(incoming_value_0)));
    const unsigned computed_value_4 = (computed_value_3 & 0xffu);
    const unsigned computed_value_5 = (incoming_value_1 + 0x8u);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x8b334-0x8b348. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08b334_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 372));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0x0u) : (incoming_value_2);
    const unsigned computed_value_3 = (computed_value_1 > 0x0u) ? ((incoming_value_0 + (incoming_value_1 << 4))) : (incoming_value_3);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_0;
}

// CRO file offsets 0x8b6e8-0x8b6fc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08b6e8_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 152));
    const unsigned computed_value_2 = (computed_value_1 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 152) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0x8cc78-0x8ccc0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08cc78_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2706));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_one_05d79c(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_5 = (computed_value_4 & 0xffu);
    const unsigned computed_value_8 = computed_value_5;
    const unsigned computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 2800));
    const unsigned computed_value_12 = 0x0u;
    const unsigned computed_value_13 = 0x1u;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 24));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = computed_value_10;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_16;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_15;
    scalar_results[4] = computed_value_13;
    scalar_results[5] = computed_value_12;
    scalar_results[6] = computed_value_1;
}

// CRO file offsets 0x8cfb0-0x8cfbc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08cfb0_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_1 = (computed_value_0 + 0xfcu);
    const unsigned computed_value_2 = (computed_value_1 & 0xffu);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x8d710-0x8d774. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08d710_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = (incoming_value_1 != 0x0u) ? ((computed_value_0 + 0x400u)) : (incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_1 != 0x0u) ? ((computed_value_1 + 0xb8u)) : (computed_value_1);
    const unsigned computed_value_3 = (incoming_value_1 == 0x0u) ? ((computed_value_0 + 0x400u)) : (computed_value_2);
    const unsigned computed_value_4 = (incoming_value_1 == 0x0u) ? ((computed_value_3 + 0xf4u)) : (computed_value_3);
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_species_0002a0(reinterpret_cast<void *>(computed_value_6)));
    const unsigned computed_value_8 = (incoming_value_3 & 0xffu);
    const unsigned computed_value_9 = (computed_value_8 + (computed_value_8 << 2));
    const unsigned computed_value_10 = (computed_value_4 + (computed_value_9 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_10), 0) = static_cast<unsigned short>(computed_value_7);
    const unsigned computed_value_11 = incoming_value_2;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_initialform_000510(reinterpret_cast<void *>(computed_value_12)));
    const unsigned computed_value_14 = (incoming_value_3 & 0xffu);
    const unsigned computed_value_15 = (computed_value_14 + (computed_value_14 << 2));
    const unsigned computed_value_16 = (computed_value_4 + (computed_value_15 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_16), 2) = static_cast<unsigned short>(computed_value_13);
    scalar_results[0] = computed_value_4;
}

// CRO file offsets 0x8dc9c-0x8dcb8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08dc9c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_2 = (computed_value_0 & 0x1fu);
    const unsigned computed_value_3 = (computed_value_1 + (computed_value_2 << 2));
    const unsigned computed_value_4 = (computed_value_3 < incoming_value_2) ? ((incoming_value_3 + 0x1u)) : (incoming_value_3);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
}

// CRO file offsets 0x8df1c-0x8df44. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08df1c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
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
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x8e060-0x8e09c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08e060_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = 0x0u;
    cro_target_Battle_refreshcore_07bd18(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_4 = (computed_value_0 + 0x200u);
    const unsigned computed_value_5 = (computed_value_4 + 0x1u);
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = (computed_value_0 + 0x200u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 82) = static_cast<unsigned short>(computed_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 597) = static_cast<unsigned char>(computed_value_6);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 80) = static_cast<unsigned short>(computed_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 594) = static_cast<unsigned char>(computed_value_6);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 242) = static_cast<unsigned short>(computed_value_6);
    const unsigned computed_value_8 = computed_value_6;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0x8e3d4-0x8e3f8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08e3d4_0_fields(unsigned *scalar_results, VfpWindowFrame30 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame30 scratch=frame;
    window_field<unsigned char>(&scratch, 14) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_evolvemanager_0018d0());
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_4 = (incoming_value_2 + (incoming_value_3 << 2));
    const unsigned computed_value_5 = computed_value_3;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x8e3d4-0x8e3f8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08e3d4_1_fields(VfpWindowFrame30 &frame, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<unsigned char>(&scratch, 14) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_evolvemanager_0018d0());
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_4 = (incoming_value_2 + (incoming_value_3 << 2));
    const unsigned computed_value_5 = computed_value_3;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x8e5e4-0x8e604. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08e5e4_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_one_07fe64(static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? (incoming_value_2) : (incoming_value_3);
    const unsigned computed_value_6 = (computed_value_3 != 0x0u) ? (0x1u) : (incoming_value_4);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = computed_value_4;
}

// CRO file offsets 0x8e6ac-0x8e6d0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08e6ac_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + (computed_value_0 << 1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 516));
    const unsigned computed_value_3 = (computed_value_2 >= incoming_value_2) ? ((computed_value_2 - incoming_value_2)) : (computed_value_2);
    const unsigned computed_value_4 = (computed_value_2 < incoming_value_2) ? (0x0u) : (computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 516) = static_cast<unsigned char>(computed_value_4);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x8ecbc-0x8ecd8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08ecbc_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_1 & 0x1u);
    const unsigned computed_value_1 = ((incoming_value_0 & 0x1u) != 0u) ? ((computed_value_0 ^ 0x1u)) : (incoming_value_2);
    const unsigned computed_value_2 = ((incoming_value_0 & 0x1u) != 0u) ? ((computed_value_1 + incoming_value_0)) : (computed_value_0);
    const unsigned computed_value_3 = ((incoming_value_0 & 0x1u) != 0u) ? ((computed_value_2 - 0x1u)) : (computed_value_2);
    const unsigned computed_value_4 = ((incoming_value_0 & 0x1u) == 0u) ? ((computed_value_3 + incoming_value_0)) : (computed_value_3);
    const unsigned computed_value_5 = (computed_value_4 & 0xffu);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x8f314-0x8f33c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_08f314_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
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
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x91c5c-0x91c78. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_091c5c_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_1 = ((incoming_value_1 << 4) - incoming_value_1);
    const unsigned computed_value_2 = (computed_value_1 + (incoming_value_1 << 5));
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x92404-0x9243c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_092404_1_fields(VfpWindowFrame20 &frame, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0, float incoming_float_2, float incoming_float_3, float incoming_float_1, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_2 = (computed_value_0 + 0x94u);
    const unsigned computed_value_3 = (computed_value_0 + 0xe0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = static_cast<unsigned>(incoming_value_3);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 72) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_5 = (computed_value_2 + 0x5cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8) = static_cast<unsigned>(computed_value_6);
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 4) = incoming_float_3;
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x924e4-0x92508. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0924e4_0_fields(unsigned *scalar_results, VfpWindowFrame38 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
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
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x924e4-0x92508. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0924e4_1_fields(VfpWindowFrame38 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x927b0-0x927dc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0927b0_1_fields(VfpWindowFrame7c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    VfpWindowFrame7c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(&scratch, 24));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(&scratch, 28));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_1 << 2)));
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<signed char>(&scratch, 112));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_6 = computed_value_3;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 172));
    const unsigned computed_value_8 = computed_value_2;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x94e18-0x94e40. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_094e18_1_volatile(VfpWindowFrame10 &frame, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned *scalar_results)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 224));
    const float computed_value_2 = window_field<float>(&scratch, 8);
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = incoming_value_4;
    cro_target_Battle_positionlevel_067f74(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<ModelCommandView *>(computed_value_3), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_2), computed_value_2);
    const unsigned computed_value_6 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x95054-0x9505c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_095054_1_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x97370-0x973ec. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_097370_0_fields(unsigned *scalar_results, float *float_results, VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_3 = (computed_value_1 - computed_value_0);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 324));
    const unsigned computed_value_6 = incoming_value_1;
    const unsigned computed_value_7 = reinterpret_cast<unsigned (*)(void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_6));
    window_field<unsigned>(&scratch, 88) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = incoming_value_2;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+100)), static_cast<int>(computed_value_8));
    const unsigned computed_value_10 = 0x1u;
    const unsigned computed_value_11 = 0x20u;
    const unsigned computed_value_12 = incoming_value_2;
    cro_target_Battle_read_0011e8(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+104)), static_cast<int>(computed_value_11), static_cast<int>(computed_value_10));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 344));
    const unsigned computed_value_14 = computed_value_2;
    const unsigned computed_value_15 = reinterpret_cast<unsigned>(cro_target_Battle_targets_06c8f0(reinterpret_cast<void *>(computed_value_13), static_cast<int>(computed_value_14), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36))));
    const unsigned computed_value_16 = computed_value_15;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 340));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_targets_06dc18(reinterpret_cast<void *>(computed_value_17), static_cast<int>(computed_value_18), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36))));
    const unsigned computed_value_20 = computed_value_19;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    const unsigned computed_value_22 = 0x0u;
    const float computed_value_23 = (static_cast<int>(computed_value_21) > static_cast<int>(0x0u)) ? (0.0f) : (incoming_float_0);
    scalar_results[0] = computed_value_22;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_16;
    scalar_results[3] = computed_value_20;
    float_results[0] = computed_value_23;
    frame=scratch;
}

// CRO file offsets 0x97438-0x97468. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_097438_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (computed_value_0 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_3 = (incoming_value_2 + 0x10u);
    const unsigned computed_value_4 = (incoming_value_2 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_1;
}

// CRO file offsets 0x975f0-0x97634. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0975f0_0_fields(unsigned *scalar_results, VfpWindowFrame1c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_lookupmodelresource_001928(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_10)));
    const unsigned computed_value_14 = computed_value_13;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0x97f48-0x97fb8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_097f48_0_fields(float *float_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_2 = 10.0f;
    const float computed_value_3 = 2.0f;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_5 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_1));
    const unsigned computed_value_6 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_0));
    const float computed_value_7 = window_float_from_bits(computed_value_5);
    const float computed_value_8 = window_float_from_bits(computed_value_6);
    const float computed_value_9 = computed_value_2;
    const float computed_value_10 = static_cast<float>(window_float_bits(computed_value_7));
    const float computed_value_11 = static_cast<float>(window_float_bits(computed_value_8));
    const float computed_value_12 = computed_value_11 + computed_value_10;
    const float computed_value_13 = computed_value_2 + computed_value_11 * computed_value_3;
    const float computed_value_14 = computed_value_12 + computed_value_9;
    const float computed_value_15 = static_cast<float>(window_float_bits(computed_value_4));
    const float computed_value_16 = computed_value_13 * computed_value_13;
    const float computed_value_17 = sqrtf(computed_value_13);
    const float computed_value_18 = computed_value_16 * computed_value_17;
    const float computed_value_19 = computed_value_14 * computed_value_14;
    const float computed_value_20 = sqrtf(computed_value_14);
    const float computed_value_21 = computed_value_19 * computed_value_20;
    const float computed_value_22 = 1.0f;
    const float computed_value_23 = computed_value_18 / computed_value_21;
    const float computed_value_24 = computed_value_22 + computed_value_15 * computed_value_23;
    const float computed_value_25 = window_float_from_bits(static_cast<unsigned>(computed_value_24));
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_25;
    float_results[0] = computed_value_25;
}

// CRO file offsets 0x98530-0x98630. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_098530_1_fields(VfpWindowFrame44 &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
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
    const unsigned computed_value_49 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_48)));
    const unsigned computed_value_50 = computed_value_49;
    const unsigned computed_value_51 = 0x0u;
    const unsigned computed_value_52 = incoming_value_0;
    const unsigned computed_value_53 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_52), static_cast<unsigned>(computed_value_51)));
    const unsigned computed_value_54 = 0x6cu;
    scalar_results[0] = computed_value_53;
    scalar_results[1] = computed_value_54;
    scalar_results[2] = computed_value_50;
    frame=scratch;
}

// CRO file offsets 0x992f8-0x99304. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0992f8_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_099354);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164));
    const unsigned computed_value_2 = incoming_value_0;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x9967c-0x996a8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09967c_0_fields(unsigned *scalar_results, VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_099830);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 108) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    const unsigned computed_value_2 = (computed_value_0 + 0x8u);
    const unsigned computed_value_3 = 0x20u;
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_1)));
    const unsigned computed_value_8 = 0xffu;
    const unsigned computed_value_9 = 0x80u;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = computed_value_8;
    scalar_results[5] = computed_value_9;
    scalar_results[6] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x996dc-0x996f8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0996dc_0_fields(unsigned *scalar_results, VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = 0x14198u;
    const unsigned computed_value_1 = 0x2u;
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), incoming_value_1) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    window_field<unsigned>(&scratch, 8) = computed_value_3;
    window_field<unsigned>(&scratch, 12) = computed_value_4;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x9aa84-0x9ab80. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09aa84_0_fields(unsigned *scalar_results, VfpWindowFrame78 &frame, unsigned incoming_value_0)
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
    const unsigned computed_value_36 = 0xffffu;
    const unsigned computed_value_37 = 0x0u;
    window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_35);
    scalar_results[0] = computed_value_37;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_36;
    frame=scratch;
}

// CRO file offsets 0x9b040-0x9b060. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09b040_1_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_09b0c8);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const unsigned computed_value_4 = (computed_value_2 + 0x68u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 128) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_1;
}

// CRO file offsets 0x9b5b4-0x9b670. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09b5b4_1_fields(VfpWindowFrame80 &frame, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame80 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_09b720);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = 0x8u;
    const unsigned computed_value_3 = (computed_value_0 + 0x44u);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    window_field<unsigned>(&scratch, 120) = computed_value_4;
    window_field<unsigned>(&scratch, 124) = computed_value_5;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128));
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 88));
    const unsigned computed_value_8 = (computed_value_0 + 0x4cu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 92));
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 36) = computed_value_10;
    window_field<unsigned>(&scratch, 40) = computed_value_11;
    window_field<unsigned>(&scratch, 44) = computed_value_12;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148));
    const unsigned computed_value_15 = 0x1u;
    window_field<unsigned>(&scratch, 20) = computed_value_14;
    window_field<unsigned>(&scratch, 24) = computed_value_1;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144));
    window_field<unsigned>(&scratch, 4) = computed_value_15;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36);
    const unsigned computed_value_17 = 0x0u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+116));
    window_field<unsigned>(&scratch, 12) = computed_value_15;
    window_field<unsigned>(&scratch, 16) = computed_value_16;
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
    const unsigned computed_value_27 = reinterpret_cast<unsigned>(cro_target_Battle_statpageentry_000550(reinterpret_cast<void *>(computed_value_25), static_cast<unsigned>(computed_value_26)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164) = static_cast<unsigned>(computed_value_27);
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x9c650-0x9c6f0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09c650_0_fields(unsigned *scalar_results, VfpWindowFrame84 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19)));
    const unsigned computed_value_22 = computed_value_21;
    scalar_results[0] = computed_value_22;
    frame=scratch;
}

// CRO file offsets 0x9c650-0x9c6f0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09c650_1_fields(VfpWindowFrame84 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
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
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19)));
    const unsigned computed_value_22 = computed_value_21;
    scalar_results[0] = computed_value_22;
    frame=scratch;
}

// CRO file offsets 0x9c650-0x9c6f0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09c650_1_volatile(VfpWindowFrame84 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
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
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19)));
    const unsigned computed_value_22 = computed_value_21;
    scalar_results[0] = computed_value_22;
    frame=scratch;
}

// CRO file offsets 0x9cab8-0x9cb4c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09cab8_1_fields(VfpWindowFrame84 &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame84 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1068) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0xffffu;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = 0x108u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = 0x10fu;
    const unsigned computed_value_3 = (incoming_value_1 + 0x80u);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_4 = 0x10cu;
    const unsigned computed_value_5 = (computed_value_2 - 0x1u);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 60) = computed_value_2;
    window_field<unsigned>(&scratch, 64) = computed_value_4;
    window_field<unsigned>(&scratch, 68) = computed_value_5;
    const unsigned computed_value_6 = 0x7u;
    window_field<unsigned>(&scratch, 48) = incoming_value_2;
    window_field<unsigned>(&scratch, 52) = computed_value_6;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_8 = (incoming_value_1 + 0x400u);
    const unsigned computed_value_9 = (computed_value_8 + 0x2cu);
    window_field<unsigned>(&scratch, 20) = computed_value_7;
    window_field<unsigned>(&scratch, 24) = incoming_value_1;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    cro_target_Battle_attachmenthelperinit_001b18(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20)));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_12 = 0xfu;
    cro_target_Battle_rostercontrolmode_001b50(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8));
    const unsigned computed_value_15 = 0x10u;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_15), reinterpret_cast<void *>(computed_value_14)));
    const unsigned computed_value_17 = computed_value_16;
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_17;
    frame=scratch;
}

// CRO file offsets 0x9d938-0x9d988. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09d938_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_09dac4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x9dae0-0x9db7c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09dae0_1_volatile(VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned *scalar_results)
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
    const unsigned computed_value_20 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_19)));
    const unsigned computed_value_21 = computed_value_20;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_21;
    frame=scratch;
}

// CRO file offsets 0x9dc98-0x9dcb8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09dc98_0_fields(unsigned *scalar_results, VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 692));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 652));
    const unsigned computed_value_2 = 0x6u;
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    const unsigned computed_value_5 = (incoming_value_1 + (incoming_value_2 << 3));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 660) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x9dd58-0x9dd90. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09dd58_0_fields(unsigned *scalar_results, VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 636));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 652));
    const unsigned computed_value_2 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = incoming_value_0;
    cro_target_Battle_choiceprepareslot_09e41c(reinterpret_cast<SceneChoicePanel *>(computed_value_3), static_cast<unsigned>(computed_value_2), reinterpret_cast<const SceneChoiceParticipantConfiguration *>(incoming_value_2), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_4 = (incoming_value_0 + (incoming_value_3 << 5));
    const unsigned computed_value_5 = (computed_value_4 + 0x2b4u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 784));
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = (computed_value_6 == 0x1u) ? (0x1u) : (computed_value_8);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x9dee8-0x9df34. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09dee8_0_fields(unsigned *scalar_results, VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<unsigned>(&scratch, 612) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_choicedrawrecord_067818(reinterpret_cast<ScenePanelDrawParameters *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+656)), reinterpret_cast<SceneChoicePanel *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 656);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 660);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 664);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 668);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 672);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 676);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 680);
    const unsigned computed_value_8 = window_field<unsigned>(&scratch, 684);
    window_field<unsigned>(&scratch, 616) = computed_value_1;
    window_field<unsigned>(&scratch, 620) = computed_value_2;
    window_field<unsigned>(&scratch, 624) = computed_value_3;
    window_field<unsigned>(&scratch, 628) = computed_value_4;
    window_field<unsigned>(&scratch, 632) = computed_value_5;
    window_field<unsigned>(&scratch, 636) = computed_value_6;
    window_field<unsigned>(&scratch, 640) = computed_value_7;
    window_field<unsigned>(&scratch, 644) = computed_value_8;
    const unsigned computed_value_9 = 0x7u;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    window_field<unsigned>(&scratch, 648) = static_cast<unsigned>(computed_value_10);
    const float computed_value_11 = window_field<float>(&scratch, 400);
    const float computed_value_12 = window_field<float>(&scratch, 404);
    const float computed_value_13 = window_field<float>(&scratch, 408);
    const float computed_value_14 = window_field<float>(&scratch, 412);
    const float computed_value_15 = window_field<float>(&scratch, 416);
    const float computed_value_16 = window_field<float>(&scratch, 420);
    const float computed_value_17 = window_field<float>(&scratch, 424);
    const float computed_value_18 = window_field<float>(&scratch, 428);
    window_field<float>(&scratch, 4) = computed_value_11;
    window_field<float>(&scratch, 8) = computed_value_12;
    window_field<float>(&scratch, 12) = computed_value_13;
    window_field<float>(&scratch, 16) = computed_value_14;
    window_field<float>(&scratch, 20) = computed_value_15;
    window_field<float>(&scratch, 24) = computed_value_16;
    window_field<float>(&scratch, 28) = computed_value_17;
    window_field<float>(&scratch, 32) = computed_value_18;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 432));
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = 0x3u;
    scalar_results[0] = computed_value_20;
    scalar_results[1] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x9e0e0-0x9e124. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09e0e0_0_fields(unsigned *scalar_results, VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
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
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_5)));
    scalar_results[0] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x9e248-0x9e290. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09e248_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(incoming_value_1)));
    const unsigned computed_value_3 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 1084) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 1088) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = computed_value_3;
    const unsigned computed_value_6 = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 1092) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5)));
    const unsigned computed_value_8 = computed_value_7;
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = computed_value_4;
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_9)));
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = 0x1u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_12;
    scalar_results[3] = computed_value_13;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = computed_value_8;
    scalar_results[6] = computed_value_4;
}

// CRO file offsets 0x9fc28-0x9fc84. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09fc28_0_fields(unsigned *scalar_results, VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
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
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_16;
    scalar_results[2] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0x9fc28-0x9fc84. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_09fc28_1_fields(VfpWindowFrame2bc &frame, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_16;
    scalar_results[2] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0xa00ac-0xa01ac. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a00ac_0_fields(unsigned *scalar_results, VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 316));
    const unsigned computed_value_1 = (computed_value_0 + 0x24u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 68));
    window_field<unsigned>(&scratch, 360) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 352));
    const unsigned computed_value_12 = (computed_value_11 + 0x24u);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 8);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 12);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 16);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 20);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 24);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 28);
    window_field<unsigned>(&scratch, 364) = computed_value_13;
    window_field<unsigned>(&scratch, 368) = computed_value_14;
    window_field<unsigned>(&scratch, 372) = computed_value_15;
    window_field<unsigned>(&scratch, 376) = computed_value_16;
    window_field<unsigned>(&scratch, 380) = computed_value_17;
    window_field<unsigned>(&scratch, 384) = computed_value_18;
    window_field<unsigned>(&scratch, 388) = computed_value_19;
    window_field<unsigned>(&scratch, 392) = computed_value_20;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 68));
    window_field<unsigned>(&scratch, 396) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 388));
    const unsigned computed_value_23 = (computed_value_22 + 0x24u);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 0);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 4);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 8);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 12);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 16);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 20);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 24);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 28);
    window_field<unsigned>(&scratch, 400) = computed_value_24;
    window_field<unsigned>(&scratch, 404) = computed_value_25;
    window_field<unsigned>(&scratch, 408) = computed_value_26;
    window_field<unsigned>(&scratch, 412) = computed_value_27;
    window_field<unsigned>(&scratch, 416) = computed_value_28;
    window_field<unsigned>(&scratch, 420) = computed_value_29;
    window_field<unsigned>(&scratch, 424) = computed_value_30;
    window_field<unsigned>(&scratch, 428) = computed_value_31;
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 68));
    window_field<unsigned>(&scratch, 432) = static_cast<unsigned>(computed_value_32);
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 280));
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 0);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 4);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 8);
    const unsigned computed_value_37 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 12);
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 16);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 20);
    const unsigned computed_value_40 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 24);
    const unsigned computed_value_41 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 28);
    window_field<unsigned>(&scratch, 436) = computed_value_34;
    window_field<unsigned>(&scratch, 440) = computed_value_35;
    window_field<unsigned>(&scratch, 444) = computed_value_36;
    window_field<unsigned>(&scratch, 448) = computed_value_37;
    window_field<unsigned>(&scratch, 452) = computed_value_38;
    window_field<unsigned>(&scratch, 456) = computed_value_39;
    window_field<unsigned>(&scratch, 460) = computed_value_40;
    window_field<unsigned>(&scratch, 464) = computed_value_41;
    const unsigned computed_value_42 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_33), 32));
    window_field<unsigned>(&scratch, 468) = static_cast<unsigned>(computed_value_42);
    const unsigned computed_value_43 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 316));
    const unsigned computed_value_44 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 0);
    const unsigned computed_value_45 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 4);
    const unsigned computed_value_46 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 8);
    const unsigned computed_value_47 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 12);
    const unsigned computed_value_48 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 16);
    const unsigned computed_value_49 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 20);
    const unsigned computed_value_50 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 24);
    const unsigned computed_value_51 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 28);
    window_field<unsigned>(&scratch, 472) = computed_value_44;
    window_field<unsigned>(&scratch, 476) = computed_value_45;
    window_field<unsigned>(&scratch, 480) = computed_value_46;
    window_field<unsigned>(&scratch, 484) = computed_value_47;
    window_field<unsigned>(&scratch, 488) = computed_value_48;
    window_field<unsigned>(&scratch, 492) = computed_value_49;
    window_field<unsigned>(&scratch, 496) = computed_value_50;
    window_field<unsigned>(&scratch, 500) = computed_value_51;
    const unsigned computed_value_52 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_43), 32));
    window_field<unsigned>(&scratch, 504) = static_cast<unsigned>(computed_value_52);
    const unsigned computed_value_53 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 352));
    const unsigned computed_value_54 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 0);
    const unsigned computed_value_55 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 4);
    const unsigned computed_value_56 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 8);
    const unsigned computed_value_57 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 12);
    const unsigned computed_value_58 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 16);
    const unsigned computed_value_59 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 20);
    const unsigned computed_value_60 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 24);
    const unsigned computed_value_61 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 28);
    window_field<unsigned>(&scratch, 508) = computed_value_54;
    window_field<unsigned>(&scratch, 512) = computed_value_55;
    window_field<unsigned>(&scratch, 516) = computed_value_56;
    window_field<unsigned>(&scratch, 520) = computed_value_57;
    window_field<unsigned>(&scratch, 524) = computed_value_58;
    window_field<unsigned>(&scratch, 528) = computed_value_59;
    window_field<unsigned>(&scratch, 532) = computed_value_60;
    window_field<unsigned>(&scratch, 536) = computed_value_61;
    const unsigned computed_value_62 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 32));
    window_field<unsigned>(&scratch, 540) = static_cast<unsigned>(computed_value_62);
    const unsigned computed_value_63 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 388));
    const unsigned computed_value_64 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_63), 0);
    const unsigned computed_value_65 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_63), 4);
    const unsigned computed_value_66 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_63), 8);
    const unsigned computed_value_67 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_63), 12);
    const unsigned computed_value_68 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_63), 16);
    const unsigned computed_value_69 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_63), 20);
    const unsigned computed_value_70 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_63), 24);
    const unsigned computed_value_71 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_63), 28);
    window_field<unsigned>(&scratch, 544) = computed_value_64;
    window_field<unsigned>(&scratch, 548) = computed_value_65;
    window_field<unsigned>(&scratch, 552) = computed_value_66;
    window_field<unsigned>(&scratch, 556) = computed_value_67;
    window_field<unsigned>(&scratch, 560) = computed_value_68;
    window_field<unsigned>(&scratch, 564) = computed_value_69;
    window_field<unsigned>(&scratch, 568) = computed_value_70;
    window_field<unsigned>(&scratch, 572) = computed_value_71;
    const unsigned computed_value_72 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_63), 32));
    window_field<unsigned>(&scratch, 576) = static_cast<unsigned>(computed_value_72);
    const unsigned computed_value_73 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 424));
    const unsigned computed_value_74 = (computed_value_73 + 0x4u);
    const unsigned computed_value_75 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_74), 0);
    const unsigned computed_value_76 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_74), 4);
    const unsigned computed_value_77 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_74), 8);
    const unsigned computed_value_78 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_74), 12);
    const unsigned computed_value_79 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_74), 16);
    const unsigned computed_value_80 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_74), 20);
    const unsigned computed_value_81 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_74), 24);
    const unsigned computed_value_82 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_74), 28);
    window_field<unsigned>(&scratch, 580) = computed_value_75;
    window_field<unsigned>(&scratch, 584) = computed_value_76;
    window_field<unsigned>(&scratch, 588) = computed_value_77;
    window_field<unsigned>(&scratch, 592) = computed_value_78;
    window_field<unsigned>(&scratch, 596) = computed_value_79;
    window_field<unsigned>(&scratch, 600) = computed_value_80;
    window_field<unsigned>(&scratch, 604) = computed_value_81;
    window_field<unsigned>(&scratch, 608) = computed_value_82;
    const unsigned computed_value_83 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_73), 36));
    window_field<unsigned>(&scratch, 612) = static_cast<unsigned>(computed_value_83);
    const unsigned computed_value_84 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 428));
    const unsigned computed_value_85 = (computed_value_84 + 0x4u);
    const unsigned computed_value_86 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_85), 0);
    const unsigned computed_value_87 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_85), 4);
    const unsigned computed_value_88 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_85), 8);
    const unsigned computed_value_89 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_85), 12);
    const unsigned computed_value_90 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_85), 16);
    const unsigned computed_value_91 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_85), 20);
    const unsigned computed_value_92 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_85), 24);
    const unsigned computed_value_93 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_85), 28);
    window_field<unsigned>(&scratch, 616) = computed_value_86;
    window_field<unsigned>(&scratch, 620) = computed_value_87;
    window_field<unsigned>(&scratch, 624) = computed_value_88;
    window_field<unsigned>(&scratch, 628) = computed_value_89;
    window_field<unsigned>(&scratch, 632) = computed_value_90;
    window_field<unsigned>(&scratch, 636) = computed_value_91;
    window_field<unsigned>(&scratch, 640) = computed_value_92;
    window_field<unsigned>(&scratch, 644) = computed_value_93;
    const unsigned computed_value_94 = 0xe0u;
    const unsigned computed_value_95 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_84), 36));
    window_field<unsigned>(&scratch, 648) = static_cast<unsigned>(computed_value_95);
    const unsigned computed_value_96 = static_cast<unsigned>(window_field<unsigned>(&scratch, 692));
    const unsigned computed_value_97 = reinterpret_cast<unsigned>(cro_target_Battle_statpageentry_000550(reinterpret_cast<void *>(computed_value_96), static_cast<unsigned>(computed_value_94)));
    window_field<unsigned>(&scratch, 656) = static_cast<unsigned>(computed_value_97);
    const unsigned computed_value_98 = static_cast<unsigned>(window_field<unsigned>(&scratch, 692));
    const unsigned computed_value_99 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    scalar_results[0] = computed_value_98;
    scalar_results[1] = computed_value_99;
    frame=scratch;
}

// CRO file offsets 0xa05dc-0xa067c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a05dc_1_fields(VfpWindowFrame2bc &frame, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 436) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 444));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 688));
    cro_target_Battle_panelresolver_0019b8(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_2 = 0xe9u;
    cro_target_Battle_panelresolvemode_0019c0(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_3 = 0x10eu;
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = (computed_value_3 | static_cast<unsigned>(static_cast<int>(computed_value_3) >> 8));
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 68) = computed_value_3;
    window_field<unsigned>(&scratch, 72) = computed_value_4;
    window_field<unsigned>(&scratch, 48) = incoming_value_3;
    window_field<unsigned>(&scratch, 52) = incoming_value_2;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_paneldrawoption_0019c8(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0))));
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = 0x108u;
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_panelresolveelement_0019d8(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), static_cast<unsigned>(computed_value_6)));
    const unsigned computed_value_8 = 0x1u;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 140));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 436));
    cro_target_Battle_actoriconsetup_001be0(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<const SceneActorIconRequest *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)), reinterpret_cast<void *>(computed_value_10));
    cro_target_Battle_panelfreeresolver_0019e0(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 452) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 168));
    const unsigned computed_value_13 = 0x0u;
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0xa0ef4-0xa0f10. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a0ef4_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = (incoming_value_0 + (computed_value_0 << 3));
    const unsigned computed_value_3 = (incoming_value_1 + (computed_value_2 << 2));
    const unsigned computed_value_4 = (computed_value_3 + 0x118u);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 312));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_4;
}

// CRO file offsets 0xa1a50-0xa1afc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a1a50_0_fields(unsigned *scalar_results, VfpWindowFrame10c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = 0x36u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = (incoming_value_1 + 0x84u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 188) = static_cast<unsigned char>(incoming_value_2);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0a1cc8);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156));
    const unsigned computed_value_5 = (computed_value_3 + 0x58u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = incoming_value_1;
    const unsigned computed_value_9 = 0x8u;
    window_field<unsigned>(&scratch, 60) = computed_value_4;
    window_field<unsigned>(&scratch, 64) = computed_value_6;
    window_field<unsigned>(&scratch, 68) = computed_value_7;
    const unsigned computed_value_10 = (computed_value_3 + 0x60u);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 104));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 112));
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(&scratch, 52) = computed_value_4;
    window_field<unsigned>(&scratch, 56) = computed_value_12;
    window_field<unsigned>(&scratch, 40) = computed_value_13;
    window_field<unsigned>(&scratch, 44) = computed_value_14;
    const unsigned computed_value_15 = 0x1u;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 136));
    window_field<unsigned>(&scratch, 20) = computed_value_16;
    window_field<unsigned>(&scratch, 24) = incoming_value_2;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 132));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_17);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60);
    window_field<unsigned>(&scratch, 4) = computed_value_15;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<unsigned>(&scratch, 12) = computed_value_15;
    const unsigned computed_value_18 = 0x20u;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 144));
    const unsigned computed_value_20 = 0x0u;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_8), reinterpret_cast<ScenePanelContext *>(computed_value_19), static_cast<unsigned>(computed_value_20), static_cast<unsigned>(computed_value_18), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_21 = incoming_value_1;
    const unsigned computed_value_22 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_21)));
    const unsigned computed_value_23 = computed_value_22;
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_23;
    frame=scratch;
}

// CRO file offsets 0xa20b4-0xa2160. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a20b4_0_fields(unsigned *scalar_results, VfpWindowFrame284 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a2664);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = (computed_value_1 + 0x3c0u);
    const unsigned computed_value_5 = 0x8u;
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_8 = 0x1u;
    window_field<unsigned>(&scratch, 60) = computed_value_2;
    window_field<unsigned>(&scratch, 64) = computed_value_6;
    window_field<unsigned>(&scratch, 68) = computed_value_7;
    const unsigned computed_value_9 = (computed_value_1 + 0x3c8u);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 976));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 984));
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned>(&scratch, 52) = computed_value_2;
    window_field<unsigned>(&scratch, 56) = computed_value_11;
    window_field<unsigned>(&scratch, 40) = computed_value_12;
    window_field<unsigned>(&scratch, 44) = computed_value_13;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 152));
    window_field<unsigned>(&scratch, 20) = computed_value_14;
    window_field<unsigned>(&scratch, 24) = computed_value_3;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 148));
    const unsigned computed_value_16 = 0x20u;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_15);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60);
    window_field<unsigned>(&scratch, 4) = computed_value_8;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<unsigned>(&scratch, 12) = computed_value_8;
    const unsigned computed_value_17 = 0x0u;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    const unsigned computed_value_19 = computed_value_0;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_19), reinterpret_cast<ScenePanelContext *>(computed_value_18), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_16), reinterpret_cast<const ScenePanelTextDefaults *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_20 = computed_value_0;
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_20)));
    window_field<unsigned>(&scratch, 628) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = 0x0u;
    const unsigned computed_value_23 = computed_value_0;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_23), static_cast<unsigned>(computed_value_22)));
    window_field<unsigned>(&scratch, 624) = static_cast<unsigned>(computed_value_24);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0xa21cc-0xa2268. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a21cc_1_fields(VfpWindowFrame284 &frame, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a2664);
    const unsigned computed_value_1 = 0x260u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_2 = (incoming_value_0 + 0xa8u);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 24);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 28);
    window_field<unsigned>(&scratch, 16) = computed_value_3;
    window_field<unsigned>(&scratch, 20) = computed_value_4;
    window_field<unsigned>(&scratch, 24) = computed_value_5;
    window_field<unsigned>(&scratch, 28) = computed_value_6;
    window_field<unsigned>(&scratch, 32) = computed_value_7;
    window_field<unsigned>(&scratch, 36) = computed_value_8;
    window_field<unsigned>(&scratch, 40) = computed_value_9;
    window_field<unsigned>(&scratch, 44) = computed_value_10;
    const unsigned computed_value_11 = (incoming_value_0 + 0xc8u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 12);
    window_field<unsigned>(&scratch, 48) = computed_value_12;
    window_field<unsigned>(&scratch, 52) = computed_value_13;
    window_field<unsigned>(&scratch, 56) = computed_value_14;
    window_field<unsigned>(&scratch, 60) = computed_value_15;
    const unsigned computed_value_16 = (incoming_value_0 + 0xd8u);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 4);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 8);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 12);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 16);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 20);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 24);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 28);
    window_field<unsigned>(&scratch, 168) = computed_value_17;
    window_field<unsigned>(&scratch, 172) = computed_value_18;
    window_field<unsigned>(&scratch, 176) = computed_value_19;
    window_field<unsigned>(&scratch, 180) = computed_value_20;
    window_field<unsigned>(&scratch, 184) = computed_value_21;
    window_field<unsigned>(&scratch, 188) = computed_value_22;
    window_field<unsigned>(&scratch, 192) = computed_value_23;
    window_field<unsigned>(&scratch, 196) = computed_value_24;
    const unsigned computed_value_25 = (incoming_value_0 + 0xf8u);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 0);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 4);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 8);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 12);
    window_field<unsigned>(&scratch, 200) = computed_value_26;
    window_field<unsigned>(&scratch, 204) = computed_value_27;
    window_field<unsigned>(&scratch, 208) = computed_value_28;
    window_field<unsigned>(&scratch, 212) = computed_value_29;
    const unsigned computed_value_30 = (incoming_value_0 + 0x108u);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 0);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 4);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 8);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 12);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 16);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 20);
    const unsigned computed_value_37 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 24);
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 28);
    window_field<unsigned>(&scratch, 320) = computed_value_31;
    window_field<unsigned>(&scratch, 324) = computed_value_32;
    window_field<unsigned>(&scratch, 328) = computed_value_33;
    window_field<unsigned>(&scratch, 332) = computed_value_34;
    window_field<unsigned>(&scratch, 336) = computed_value_35;
    window_field<unsigned>(&scratch, 340) = computed_value_36;
    window_field<unsigned>(&scratch, 344) = computed_value_37;
    window_field<unsigned>(&scratch, 348) = computed_value_38;
    const unsigned computed_value_39 = (incoming_value_0 + 0x128u);
    const unsigned computed_value_40 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_39), 0);
    const unsigned computed_value_41 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_39), 4);
    const unsigned computed_value_42 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_39), 8);
    const unsigned computed_value_43 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_39), 12);
    window_field<unsigned>(&scratch, 352) = computed_value_40;
    window_field<unsigned>(&scratch, 356) = computed_value_41;
    window_field<unsigned>(&scratch, 360) = computed_value_42;
    window_field<unsigned>(&scratch, 364) = computed_value_43;
    const unsigned computed_value_44 = (incoming_value_0 + 0x138u);
    const unsigned computed_value_45 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_44), 0);
    const unsigned computed_value_46 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_44), 4);
    const unsigned computed_value_47 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_44), 8);
    const unsigned computed_value_48 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_44), 12);
    const unsigned computed_value_49 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_44), 16);
    const unsigned computed_value_50 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_44), 20);
    const unsigned computed_value_51 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_44), 24);
    const unsigned computed_value_52 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_44), 28);
    window_field<unsigned>(&scratch, 472) = computed_value_45;
    window_field<unsigned>(&scratch, 476) = computed_value_46;
    window_field<unsigned>(&scratch, 480) = computed_value_47;
    window_field<unsigned>(&scratch, 484) = computed_value_48;
    window_field<unsigned>(&scratch, 488) = computed_value_49;
    window_field<unsigned>(&scratch, 492) = computed_value_50;
    window_field<unsigned>(&scratch, 496) = computed_value_51;
    window_field<unsigned>(&scratch, 500) = computed_value_52;
    const unsigned computed_value_53 = (incoming_value_0 + 0x158u);
    const unsigned computed_value_54 = 0x0u;
    const unsigned computed_value_55 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 0);
    const unsigned computed_value_56 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 4);
    const unsigned computed_value_57 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 8);
    const unsigned computed_value_58 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_53), 12);
    const unsigned computed_value_59 = reinterpret_cast<unsigned>(cro_address_Battle_0a2668);
    window_field<unsigned>(&scratch, 504) = computed_value_55;
    window_field<unsigned>(&scratch, 508) = computed_value_56;
    window_field<unsigned>(&scratch, 512) = computed_value_57;
    window_field<unsigned>(&scratch, 516) = computed_value_58;
    scalar_results[0] = computed_value_54;
    scalar_results[1] = computed_value_59;
    frame=scratch;
}

// CRO file offsets 0xa34b0-0xa35b0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a34b0_0_fields(unsigned *scalar_results, float *float_results, VfpWindowFrame124 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame124 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a367c);
    const unsigned computed_value_1 = 0xfcu;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = 0xaeu;
    const unsigned computed_value_5 = incoming_value_0;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = 0x4u;
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = incoming_value_3;
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_10 = 0x5u;
    const float computed_value_11 = window_field<float>(&scratch, 256);
    const float computed_value_12 = window_field<float>(&scratch, 260);
    const float computed_value_13 = window_field<float>(&scratch, 264);
    const float computed_value_14 = window_field<float>(&scratch, 268);
    const float computed_value_15 = window_field<float>(&scratch, 272);
    const float computed_value_16 = window_field<float>(&scratch, 276);
    const float computed_value_17 = window_field<float>(&scratch, 280);
    const float computed_value_18 = window_field<float>(&scratch, 284);
    const unsigned computed_value_19 = 0x1u;
    const unsigned computed_value_20 = incoming_value_3;
    window_field<float>(&scratch, 40) = computed_value_11;
    window_field<float>(&scratch, 44) = computed_value_12;
    window_field<float>(&scratch, 48) = computed_value_13;
    window_field<float>(&scratch, 52) = computed_value_14;
    window_field<float>(&scratch, 56) = computed_value_15;
    window_field<float>(&scratch, 60) = computed_value_16;
    window_field<float>(&scratch, 64) = computed_value_17;
    window_field<float>(&scratch, 68) = computed_value_18;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_21);
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_22 = 0x6u;
    const float computed_value_23 = window_field<float>(&scratch, 256);
    const float computed_value_24 = window_field<float>(&scratch, 260);
    const float computed_value_25 = window_field<float>(&scratch, 264);
    const float computed_value_26 = window_field<float>(&scratch, 268);
    const float computed_value_27 = window_field<float>(&scratch, 272);
    const float computed_value_28 = window_field<float>(&scratch, 276);
    const float computed_value_29 = window_field<float>(&scratch, 280);
    const float computed_value_30 = window_field<float>(&scratch, 284);
    const unsigned computed_value_31 = 0x2u;
    const unsigned computed_value_32 = incoming_value_3;
    window_field<float>(&scratch, 76) = computed_value_23;
    window_field<float>(&scratch, 80) = computed_value_24;
    window_field<float>(&scratch, 84) = computed_value_25;
    window_field<float>(&scratch, 88) = computed_value_26;
    window_field<float>(&scratch, 92) = computed_value_27;
    window_field<float>(&scratch, 96) = computed_value_28;
    window_field<float>(&scratch, 100) = computed_value_29;
    window_field<float>(&scratch, 104) = computed_value_30;
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_33);
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(computed_value_32), static_cast<unsigned>(computed_value_31), static_cast<unsigned>(computed_value_22));
    const unsigned computed_value_34 = 0x7u;
    const float computed_value_35 = window_field<float>(&scratch, 256);
    const float computed_value_36 = window_field<float>(&scratch, 260);
    const float computed_value_37 = window_field<float>(&scratch, 264);
    const float computed_value_38 = window_field<float>(&scratch, 268);
    const float computed_value_39 = window_field<float>(&scratch, 272);
    const float computed_value_40 = window_field<float>(&scratch, 276);
    const float computed_value_41 = window_field<float>(&scratch, 280);
    const float computed_value_42 = window_field<float>(&scratch, 284);
    const unsigned computed_value_43 = 0x3u;
    const unsigned computed_value_44 = incoming_value_3;
    window_field<float>(&scratch, 112) = computed_value_35;
    window_field<float>(&scratch, 116) = computed_value_36;
    window_field<float>(&scratch, 120) = computed_value_37;
    window_field<float>(&scratch, 124) = computed_value_38;
    window_field<float>(&scratch, 128) = computed_value_39;
    window_field<float>(&scratch, 132) = computed_value_40;
    window_field<float>(&scratch, 136) = computed_value_41;
    window_field<float>(&scratch, 140) = computed_value_42;
    const unsigned computed_value_45 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_45);
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(computed_value_44), static_cast<unsigned>(computed_value_43), static_cast<unsigned>(computed_value_34));
    const unsigned computed_value_46 = 0x8u;
    const float computed_value_47 = window_field<float>(&scratch, 256);
    const float computed_value_48 = window_field<float>(&scratch, 260);
    const float computed_value_49 = window_field<float>(&scratch, 264);
    const float computed_value_50 = window_field<float>(&scratch, 268);
    const float computed_value_51 = window_field<float>(&scratch, 272);
    const float computed_value_52 = window_field<float>(&scratch, 276);
    const float computed_value_53 = window_field<float>(&scratch, 280);
    const float computed_value_54 = window_field<float>(&scratch, 284);
    const unsigned computed_value_55 = 0x4u;
    const unsigned computed_value_56 = incoming_value_3;
    window_field<float>(&scratch, 148) = computed_value_47;
    window_field<float>(&scratch, 152) = computed_value_48;
    window_field<float>(&scratch, 156) = computed_value_49;
    window_field<float>(&scratch, 160) = computed_value_50;
    window_field<float>(&scratch, 164) = computed_value_51;
    window_field<float>(&scratch, 168) = computed_value_52;
    window_field<float>(&scratch, 172) = computed_value_53;
    window_field<float>(&scratch, 176) = computed_value_54;
    const unsigned computed_value_57 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_57);
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(computed_value_56), static_cast<unsigned>(computed_value_55), static_cast<unsigned>(computed_value_46));
    const unsigned computed_value_58 = 0x9u;
    const float computed_value_59 = window_field<float>(&scratch, 256);
    const float computed_value_60 = window_field<float>(&scratch, 260);
    const float computed_value_61 = window_field<float>(&scratch, 264);
    const float computed_value_62 = window_field<float>(&scratch, 268);
    const float computed_value_63 = window_field<float>(&scratch, 272);
    const float computed_value_64 = window_field<float>(&scratch, 276);
    const float computed_value_65 = window_field<float>(&scratch, 280);
    const float computed_value_66 = window_field<float>(&scratch, 284);
    scalar_results[0] = computed_value_58;
    float_results[0] = computed_value_59;
    float_results[1] = computed_value_60;
    float_results[2] = computed_value_61;
    float_results[3] = computed_value_62;
    float_results[4] = computed_value_63;
    float_results[5] = computed_value_64;
    float_results[6] = computed_value_65;
    float_results[7] = computed_value_66;
    frame=scratch;
}

// CRO file offsets 0xa34b0-0xa35b0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a34b0_1_fields(VfpWindowFrame124 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame124 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a367c);
    const unsigned computed_value_1 = 0xfcu;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = 0xaeu;
    const unsigned computed_value_5 = incoming_value_0;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = 0x4u;
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = incoming_value_3;
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_10 = 0x5u;
    const float computed_value_11 = window_field<float>(&scratch, 256);
    const float computed_value_12 = window_field<float>(&scratch, 260);
    const float computed_value_13 = window_field<float>(&scratch, 264);
    const float computed_value_14 = window_field<float>(&scratch, 268);
    const float computed_value_15 = window_field<float>(&scratch, 272);
    const float computed_value_16 = window_field<float>(&scratch, 276);
    const float computed_value_17 = window_field<float>(&scratch, 280);
    const float computed_value_18 = window_field<float>(&scratch, 284);
    const unsigned computed_value_19 = 0x1u;
    const unsigned computed_value_20 = incoming_value_3;
    window_field<float>(&scratch, 40) = computed_value_11;
    window_field<float>(&scratch, 44) = computed_value_12;
    window_field<float>(&scratch, 48) = computed_value_13;
    window_field<float>(&scratch, 52) = computed_value_14;
    window_field<float>(&scratch, 56) = computed_value_15;
    window_field<float>(&scratch, 60) = computed_value_16;
    window_field<float>(&scratch, 64) = computed_value_17;
    window_field<float>(&scratch, 68) = computed_value_18;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_21);
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_22 = 0x6u;
    const float computed_value_23 = window_field<float>(&scratch, 256);
    const float computed_value_24 = window_field<float>(&scratch, 260);
    const float computed_value_25 = window_field<float>(&scratch, 264);
    const float computed_value_26 = window_field<float>(&scratch, 268);
    const float computed_value_27 = window_field<float>(&scratch, 272);
    const float computed_value_28 = window_field<float>(&scratch, 276);
    const float computed_value_29 = window_field<float>(&scratch, 280);
    const float computed_value_30 = window_field<float>(&scratch, 284);
    const unsigned computed_value_31 = 0x2u;
    const unsigned computed_value_32 = incoming_value_3;
    window_field<float>(&scratch, 76) = computed_value_23;
    window_field<float>(&scratch, 80) = computed_value_24;
    window_field<float>(&scratch, 84) = computed_value_25;
    window_field<float>(&scratch, 88) = computed_value_26;
    window_field<float>(&scratch, 92) = computed_value_27;
    window_field<float>(&scratch, 96) = computed_value_28;
    window_field<float>(&scratch, 100) = computed_value_29;
    window_field<float>(&scratch, 104) = computed_value_30;
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_33);
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(computed_value_32), static_cast<unsigned>(computed_value_31), static_cast<unsigned>(computed_value_22));
    const unsigned computed_value_34 = 0x7u;
    const float computed_value_35 = window_field<float>(&scratch, 256);
    const float computed_value_36 = window_field<float>(&scratch, 260);
    const float computed_value_37 = window_field<float>(&scratch, 264);
    const float computed_value_38 = window_field<float>(&scratch, 268);
    const float computed_value_39 = window_field<float>(&scratch, 272);
    const float computed_value_40 = window_field<float>(&scratch, 276);
    const float computed_value_41 = window_field<float>(&scratch, 280);
    const float computed_value_42 = window_field<float>(&scratch, 284);
    const unsigned computed_value_43 = 0x3u;
    const unsigned computed_value_44 = incoming_value_3;
    window_field<float>(&scratch, 112) = computed_value_35;
    window_field<float>(&scratch, 116) = computed_value_36;
    window_field<float>(&scratch, 120) = computed_value_37;
    window_field<float>(&scratch, 124) = computed_value_38;
    window_field<float>(&scratch, 128) = computed_value_39;
    window_field<float>(&scratch, 132) = computed_value_40;
    window_field<float>(&scratch, 136) = computed_value_41;
    window_field<float>(&scratch, 140) = computed_value_42;
    const unsigned computed_value_45 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_45);
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(computed_value_44), static_cast<unsigned>(computed_value_43), static_cast<unsigned>(computed_value_34));
    const unsigned computed_value_46 = 0x8u;
    const float computed_value_47 = window_field<float>(&scratch, 256);
    const float computed_value_48 = window_field<float>(&scratch, 260);
    const float computed_value_49 = window_field<float>(&scratch, 264);
    const float computed_value_50 = window_field<float>(&scratch, 268);
    const float computed_value_51 = window_field<float>(&scratch, 272);
    const float computed_value_52 = window_field<float>(&scratch, 276);
    const float computed_value_53 = window_field<float>(&scratch, 280);
    const float computed_value_54 = window_field<float>(&scratch, 284);
    const unsigned computed_value_55 = 0x4u;
    const unsigned computed_value_56 = incoming_value_3;
    window_field<float>(&scratch, 148) = computed_value_47;
    window_field<float>(&scratch, 152) = computed_value_48;
    window_field<float>(&scratch, 156) = computed_value_49;
    window_field<float>(&scratch, 160) = computed_value_50;
    window_field<float>(&scratch, 164) = computed_value_51;
    window_field<float>(&scratch, 168) = computed_value_52;
    window_field<float>(&scratch, 172) = computed_value_53;
    window_field<float>(&scratch, 176) = computed_value_54;
    const unsigned computed_value_57 = static_cast<unsigned>(window_field<unsigned>(&scratch, 288));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_57);
    cro_target_Battle_statpagebutton_066118(reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+256)), reinterpret_cast<void *>(computed_value_56), static_cast<unsigned>(computed_value_55), static_cast<unsigned>(computed_value_46));
    const unsigned computed_value_58 = 0x9u;
    const float computed_value_59 = window_field<float>(&scratch, 256);
    const float computed_value_60 = window_field<float>(&scratch, 260);
    const float computed_value_61 = window_field<float>(&scratch, 264);
    const float computed_value_62 = window_field<float>(&scratch, 268);
    const float computed_value_63 = window_field<float>(&scratch, 272);
    const float computed_value_64 = window_field<float>(&scratch, 276);
    const float computed_value_65 = window_field<float>(&scratch, 280);
    const float computed_value_66 = window_field<float>(&scratch, 284);
    scalar_results[0] = computed_value_58;
    float_results[0] = computed_value_59;
    float_results[1] = computed_value_60;
    float_results[2] = computed_value_61;
    float_results[3] = computed_value_62;
    float_results[4] = computed_value_63;
    float_results[5] = computed_value_64;
    float_results[6] = computed_value_65;
    float_results[7] = computed_value_66;
    frame=scratch;
}

// CRO file offsets 0xa3c10-0xa3c34. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a3c10_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 360));
    const unsigned computed_value_2 = (incoming_value_2 + (incoming_value_3 << 5));
    const unsigned computed_value_3 = (computed_value_0 + computed_value_2);
    const unsigned computed_value_4 = (incoming_value_4 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = (incoming_value_3 - 0x1u);
    const unsigned computed_value_6 = (incoming_value_5 + 0x1u);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_6;
}

// CRO file offsets 0xa3c10-0xa3c34. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a3c10_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 360));
    const unsigned computed_value_2 = (incoming_value_2 + (incoming_value_3 << 5));
    const unsigned computed_value_3 = (computed_value_0 + computed_value_2);
    const unsigned computed_value_4 = (incoming_value_4 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = (incoming_value_3 - 0x1u);
    const unsigned computed_value_6 = (incoming_value_5 + 0x1u);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_6;
}

// CRO file offsets 0xa3d4c-0xa3d84. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a3d4c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x150u);
    const unsigned computed_value_1 = 0x83u;
    const unsigned computed_value_2 = 0x81u;
    const unsigned computed_value_3 = 0x84u;
    const unsigned computed_value_4 = 0x82u;
    const unsigned computed_value_5 = 0x80u;
    const unsigned computed_value_6 = 0x7fu;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = computed_value_4;
    const unsigned computed_value_7 = 0x1u;
    const unsigned computed_value_8 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 368) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4));
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_8;
}

// CRO file offsets 0xa41b4-0xa41d0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a41b4_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = computed_value_0;
    cro_target_Battle_words_000188(static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 552));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0xa4308-0xa433c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a4308_1_fields(VfpWindowFrame18 &frame, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = incoming_value_1;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<bool>(computed_value_2), static_cast<bool>(window_field<unsigned>(&scratch, 0)));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48));
    const unsigned computed_value_6 = 0x1u;
    const unsigned computed_value_7 = incoming_value_1;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_5), static_cast<bool>(computed_value_6), static_cast<bool>(incoming_value_2));
    const unsigned computed_value_8 = (0x6u - incoming_value_3);
    scalar_results[0] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0xa461c-0xa4638. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a461c_0_fields(unsigned *scalar_results, VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame24 scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = incoming_value_2;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_statdetailportraitctor_001b68(reinterpret_cast<void *>(incoming_value_3), reinterpret_cast<BattleStatPanel *>(computed_value_0), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(incoming_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8))));
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xa4d58-0xa4dc0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a4d58_1_fields(VfpWindowFrame1c &frame, unsigned incoming_value_0, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = computed_value_0;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_4 = 0x0u;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_2), static_cast<bool>(computed_value_1), static_cast<bool>(computed_value_0));
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = incoming_value_0;
    cro_target_Battle_selectioncommit_0014a8(reinterpret_cast<ChoiceSelectionState *>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = 0x1u;
    const unsigned computed_value_11 = 0x2u;
    const unsigned computed_value_12 = incoming_value_0;
    cro_target_Battle_selectioncommit_0014a8(reinterpret_cast<ChoiceSelectionState *>(computed_value_12), static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_address_Battle_0a5084);
    const unsigned computed_value_14 = 0xffffu;
    const unsigned computed_value_15 = 0x0u;
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_20 = computed_value_15;
    window_field<unsigned>(&scratch, 8) = computed_value_16;
    window_field<unsigned>(&scratch, 12) = computed_value_17;
    window_field<unsigned>(&scratch, 16) = computed_value_18;
    window_field<unsigned>(&scratch, 20) = computed_value_19;
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_20;
    scalar_results[2] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0xa5e50-0xa5eac. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a5e50_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    const unsigned computed_value_1 = (incoming_value_1 + 0x8u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28);
    const unsigned computed_value_13 = (incoming_value_0 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16) = computed_value_9;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20) = computed_value_10;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24) = computed_value_11;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28) = computed_value_12;
    const unsigned computed_value_14 = (incoming_value_1 + 0x28u);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0) = computed_value_15;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4) = computed_value_16;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8) = computed_value_17;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12) = computed_value_18;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 16) = computed_value_19;
    const unsigned computed_value_20 = (incoming_value_1 + 0x50u);
    const unsigned computed_value_21 = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 0) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 4) = incoming_value_3;
    const unsigned computed_value_22 = incoming_value_4;
    const unsigned computed_value_23 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_22), static_cast<unsigned>(computed_value_21)));
    const unsigned computed_value_24 = computed_value_23;
    scalar_results[0] = computed_value_24;
}

// CRO file offsets 0xa5e50-0xa5eac. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a5e50_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    const unsigned computed_value_1 = (incoming_value_1 + 0x8u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28);
    const unsigned computed_value_13 = (incoming_value_0 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16) = computed_value_9;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20) = computed_value_10;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24) = computed_value_11;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28) = computed_value_12;
    const unsigned computed_value_14 = (incoming_value_1 + 0x28u);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0) = computed_value_15;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4) = computed_value_16;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 8) = computed_value_17;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12) = computed_value_18;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 16) = computed_value_19;
    const unsigned computed_value_20 = (incoming_value_1 + 0x50u);
    const unsigned computed_value_21 = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 0) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 4) = incoming_value_3;
    const unsigned computed_value_22 = incoming_value_4;
    const unsigned computed_value_23 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_22), static_cast<unsigned>(computed_value_21)));
    const unsigned computed_value_24 = computed_value_23;
    scalar_results[0] = computed_value_24;
}

// CRO file offsets 0xa6b9c-0xa6c38. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a6b9c_0_fields(unsigned *scalar_results, VfpWindowFrame3ac &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    scalar_results[0] = computed_value_32;
    scalar_results[1] = computed_value_33;
    frame=scratch;
}

// CRO file offsets 0xa7b28-0xa7b70. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a7b28_0_fields(unsigned *scalar_results, VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0xa9814-0xa98d0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a9814_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 164) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 168) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 172) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 176) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 180) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 184) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = ~0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 188) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 192) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 214) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 218) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 222) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 226) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 196) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 204) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 208) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 200) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 202) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 201) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 203) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 212) = static_cast<unsigned short>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 76) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 80) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = (computed_value_2 >> 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 32) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 40) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 44) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 48) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 52) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 56) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 60) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 64) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 68) = static_cast<unsigned>(computed_value_5);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_6;
}

// CRO file offsets 0xa9948-0xa9960. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a9948_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bd8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_one_001cc0(static_cast<uint32_t>(incoming_value_0)));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0xa9994-0xa9a3c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a9994_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 19) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 14) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 21) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 22) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = ~0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 17) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bdc);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bd8);
    const unsigned computed_value_4 = 0x4u;
    const unsigned computed_value_5 = (computed_value_2 - 0x68u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 23) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 12) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 13) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 14) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_6 = (computed_value_3 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 2) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_7 = (computed_value_3 + 0x1000u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 5) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_8 = (computed_value_6 + 0x2a8u);
    const unsigned computed_value_9 = (computed_value_3 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 8) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_10 = (computed_value_3 + 0x334u);
    const unsigned computed_value_11 = (computed_value_7 + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 11) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_12 = (computed_value_9 + 0x2acu);
    const unsigned computed_value_13 = (computed_value_3 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 0) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_14 = 0x28u;
    const unsigned computed_value_15 = (computed_value_13 + 0x234u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 0) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_16 = 0x61cu;
    const unsigned computed_value_17 = (computed_value_10 + 0x1780u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_15), 112) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_15), 114) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_18 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 0) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = computed_value_18;
    scalar_results[1] = computed_value_14;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_16;
}

// CRO file offsets 0xa9dc4-0xa9dd4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a9dc4_0_fields(unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a9eb0);
    const unsigned computed_value_1 = 0x1u;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0xa9f4c-0xa9f60. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0a9f4c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0aa080);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0xaa1e8-0xaa228. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0aa1e8_1_fields(unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x5e1u;
    const unsigned computed_value_1 = (incoming_value_0 * computed_value_0);
    const unsigned computed_value_2 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_3 = (incoming_value_1 + (computed_value_1 << 2));
    const unsigned computed_value_4 = (computed_value_3 + 0x1800u);
    const unsigned computed_value_5 = (computed_value_4 + 0x2b8u);
    const unsigned computed_value_6 = (computed_value_5 + 0x1400u);
    const unsigned computed_value_7 = (computed_value_5 + 0x1400u);
    const unsigned computed_value_8 = (computed_value_6 + 0x374u);
    const unsigned computed_value_9 = (computed_value_7 + 0x378u);
    const unsigned computed_value_10 = (computed_value_5 + 0x1400u);
    const unsigned computed_value_11 = (computed_value_10 + 0x37cu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 0) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 0) = static_cast<unsigned char>(incoming_value_4);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0xab434-0xab45c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0ab434_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = (computed_value_0 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), computed_value_0));
    const unsigned computed_value_5 = (computed_value_3 & 0x1fu);
    const unsigned computed_value_7 = (computed_value_3 >> 0x5u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_5;
}

// CRO file offsets 0xaca48-0xaca88. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0aca48_1_fields(unsigned incoming_value_0, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_14;
}

// CRO file offsets 0xb0414-0xb04c8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0b0414_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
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
    scalar_results[0] = computed_value_23;
    scalar_results[1] = computed_value_27;
    scalar_results[2] = computed_value_24;
    scalar_results[3] = computed_value_26;
}

// CRO file offsets 0xb2310-0xb2410. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0b2310_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_5;
}

// CRO file offsets 0xb243c-0xb2508. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0b243c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 + 0x28u);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_4 = (computed_value_3 + 0x28u);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_6 = (computed_value_5 + 0x28u);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_6)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 40) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 44) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 48) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 52) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 56) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_8 = 0x5u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 57) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 58) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 59) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 60) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 64) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 86) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 93) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 96) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 100) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 101) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_9 = (computed_value_7 - 0x7cu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 102) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 227) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 228) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 229) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 230) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 232) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 204) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_10 = (computed_value_9 + 0xd3u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_9), 208) = static_cast<unsigned short>(incoming_value_1);
    cro_target_Battle_one_0899d4(reinterpret_cast<void *>(computed_value_10));
    const unsigned computed_value_11 = incoming_value_3;
    const unsigned computed_value_12 = (computed_value_9 + 0xeau);
    cro_target_Battle_initialize_08c068(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 192) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_address_Battle_0b2740);
    const unsigned computed_value_14 = 0x2u;
    const unsigned computed_value_15 = 0xcu;
    const unsigned computed_value_16 = (computed_value_9 + 0x228u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 196) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<const void *>(computed_value_13), static_cast<int>(computed_value_15), static_cast<int>(computed_value_14)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_17), -136) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_18 = (computed_value_17 - 0x88u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), -132) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_19 = 0x80u;
    const unsigned computed_value_20 = (computed_value_17 - 0x80u);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_19));
    scalar_results[0] = computed_value_18;
}

// CRO file offsets 0xb3580-0xb35a8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0b3580_1_fields(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = (incoming_value_2 != 0u) ? (incoming_value_3) : (computed_value_4);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xb3580-0xb35a8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0b3580_1_volatile(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 132) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = (incoming_value_2 != 0u) ? (incoming_value_3) : (computed_value_4);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xb35ac-0xb35f8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0b35ac_0_fields(unsigned *scalar_results, VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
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
    scalar_results[0] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0xb35ac-0xb35f8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0b35ac_1_fields(VfpWindowFrame2c &frame, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_2, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0xb395c-0xb3988. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0b395c_0_fields(unsigned *scalar_results, VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + (computed_value_0 << 2));
    const unsigned computed_value_2 = (computed_value_1 + 0x4u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_networkpartyvalid_000290(reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_0b3a28);
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    cro_target_Battle_clearparty_001e90(reinterpret_cast<BattleParty *>(computed_value_7));
    const unsigned computed_value_8 = 0x0u;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0xb3a78-0xb3a88. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0b3a78_0_fields(float *float_results, VfpWindowFrame54 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x148u);
    const float computed_value_1 = 0.0f;
    const float computed_value_2 = 1.0f;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0xb3b18-0xb3b6c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0b3b18_0_fields(unsigned *scalar_results, VfpWindowFrame54 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame54 scratch=frame;
    window_field<float>(&scratch, 40) = incoming_float_0;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 48) = incoming_float_0;
    window_field<float>(&scratch, 52) = incoming_float_1;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned char>(&scratch, 56) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 57) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_1);
    cro_target_Battle_copypowerup_0012b0(reinterpret_cast<BattleParticipantPowerUp *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32)), reinterpret_cast<const BattleParticipantPowerUp *>(computed_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    cro_target_Battle_initializeparticipant_0604e4(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_2), reinterpret_cast<BattleParticipantSetupArguments *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+28)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 132));
    const unsigned computed_value_4 = (incoming_value_5 + 0x4u);
    cro_target_Battle_appendsideparticipant_0627f0(reinterpret_cast<BattleMoveTargetSide *>(computed_value_4), reinterpret_cast<BattleModeTwoParticipant *>(computed_value_3));
    const unsigned computed_value_6 = (incoming_value_6 + 0x1u);
    scalar_results[0] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0xbf43c-0xbf454. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0bf43c_0_fields(unsigned *scalar_results, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x5u;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 - 0x0u);
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_2 > 0x0u) ? (0x1u) : (incoming_value_0);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_5;
}

// CRO file offsets 0xc25e8-0xc26e8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0c25e8_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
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
    const unsigned computed_value_11 = 0xdu;
    const unsigned computed_value_12 = computed_value_6;
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_11)));
    const unsigned computed_value_14 = computed_value_13;
    const unsigned computed_value_15 = 0xdu;
    const unsigned computed_value_16 = computed_value_10;
    const unsigned computed_value_17 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_18 = computed_value_17;
    const unsigned computed_value_19 = (computed_value_14 + computed_value_18);
    const unsigned computed_value_20 = incoming_value_0;
    const unsigned computed_value_21 = (computed_value_19 >> 0x1u);
    const unsigned computed_value_22 = 0x7u;
    const unsigned computed_value_23 = incoming_value_1;
    const unsigned computed_value_24 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_23), static_cast<uint32_t>(computed_value_22), static_cast<uint32_t>(computed_value_20)));
    const unsigned computed_value_25 = computed_value_24;
    const unsigned computed_value_26 = 0x2u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_25), 4) = static_cast<unsigned char>(computed_value_26);
    const unsigned computed_value_27 = (computed_value_25 + 0xcu);
    const unsigned computed_value_28 = (computed_value_21 - computed_value_14);
    const unsigned computed_value_29 = (computed_value_21 - computed_value_18);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 0) = computed_value_28;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 4) = computed_value_29;
    const unsigned computed_value_30 = 0x1u;
    const unsigned computed_value_31 = 0x10u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_25), 6) = static_cast<unsigned char>(computed_value_30);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_25), 28) = static_cast<unsigned char>(computed_value_31);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_25), 7) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_32 = incoming_value_1;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_25), 8) = static_cast<unsigned char>(computed_value_2);
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_32), static_cast<uint32_t>(computed_value_25));
    const unsigned computed_value_34 = incoming_value_0;
    const unsigned computed_value_35 = 0x3u;
    const unsigned computed_value_36 = incoming_value_1;
    const unsigned computed_value_37 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_36), static_cast<uint32_t>(computed_value_35), static_cast<uint32_t>(computed_value_34)));
    const unsigned computed_value_38 = computed_value_37;
    const unsigned computed_value_39 = 0x7cu;
    const unsigned computed_value_40 = 0x1u;
    const unsigned computed_value_41 = (computed_value_37 + 0x4u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_41), static_cast<unsigned>(computed_value_40), static_cast<unsigned>(computed_value_39));
    const unsigned computed_value_42 = computed_value_38;
    const unsigned computed_value_43 = incoming_value_1;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_43), static_cast<uint32_t>(computed_value_42));
    const unsigned computed_value_45 = incoming_value_0;
    const unsigned computed_value_46 = 0x25u;
    const unsigned computed_value_47 = incoming_value_1;
    const unsigned computed_value_48 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_47), static_cast<uint32_t>(computed_value_46), static_cast<uint32_t>(computed_value_45)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_48), 4) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_49 = computed_value_48;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_48), 5) = static_cast<unsigned char>(computed_value_30);
    const unsigned computed_value_50 = incoming_value_1;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_50), static_cast<uint32_t>(computed_value_49));
    const unsigned computed_value_52 = incoming_value_0;
    const unsigned computed_value_53 = 0x25u;
    const unsigned computed_value_54 = incoming_value_1;
    scalar_results[0] = computed_value_54;
    scalar_results[1] = computed_value_53;
    scalar_results[2] = computed_value_52;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_30;
}

// CRO file offsets 0xc363c-0xc3664. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0c363c_0_fields(unsigned *scalar_results, float *float_results, VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const float computed_value_2 = window_field<float>(&scratch, 0);
    const float computed_value_3 = window_field<float>(&scratch, 4);
    const unsigned computed_value_4 = 0x12u;
    const unsigned computed_value_5 = 0x74cu;
    const unsigned computed_value_6 = 0x2u;
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = 0x3u;
    cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_8));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = computed_value_6;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xc4680-0xc46c4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0c4680_1_fields(unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x15u;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0)));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_4 = computed_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 6) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_5 = (incoming_value_4 + 0x6u);
    const unsigned computed_value_6 = (computed_value_5 & 0xffu);
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_6)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 7) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = computed_value_4;
    const unsigned computed_value_9 = incoming_value_1;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 9) = static_cast<unsigned char>(incoming_value_5);
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_8));
    const unsigned computed_value_11 = (incoming_value_4 + 0x1u);
    scalar_results[0] = computed_value_11;
}

// CRO file offsets 0xc56f8-0xc571c. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0c56f8_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = 0xbu;
    const unsigned computed_value_3 = 0x5u;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_5 = (computed_value_4 - 0x0u);
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = (computed_value_4 > 0x0u) ? (0x1u) : (incoming_value_2);
    const unsigned computed_value_8 = (computed_value_4 > 0x0u) ? (0x2u) : (incoming_value_3);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = computed_value_7;
    scalar_results[6] = computed_value_8;
}

// CRO file offsets 0xc71a0-0xc71ac. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0c71a0_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 == 0x75u) ? (0xcu) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 == 0x75u) ? (0x2u) : (incoming_value_2);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0xc917c-0xc91a0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0c917c_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0)));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_one_08dad8(static_cast<uint32_t>(computed_value_2)));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_0c9200);
    const unsigned computed_value_5 = computed_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_7 = (computed_value_6 != computed_value_5) ? (0x1u) : (computed_value_6);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
}

// CRO file offsets 0xcdba8-0xcdca8. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0cdba8_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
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
    const unsigned computed_value_49 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_48), static_cast<uint32_t>(computed_value_47), static_cast<uint32_t>(computed_value_46)));
    const unsigned computed_value_50 = computed_value_49;
    const unsigned computed_value_51 = 0x738u;
    const unsigned computed_value_52 = 0x2u;
    const unsigned computed_value_53 = (computed_value_49 + 0x4u);
    scalar_results[0] = computed_value_53;
    scalar_results[1] = computed_value_52;
    scalar_results[2] = computed_value_51;
    scalar_results[3] = computed_value_50;
    scalar_results[4] = computed_value_2;
}

// CRO file offsets 0xce6ac-0xce6d4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0ce6ac_1_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_4 = (computed_value_3 - 0x6u);
    const unsigned computed_value_5 = (static_cast<int>(computed_value_4) > static_cast<int>(0x0u)) ? (0x1u) : (incoming_value_2);
    const unsigned computed_value_6 = (incoming_value_0 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), (computed_value_0 << 2)) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0xcf748-0xcf754. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0cf748_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0cf7c0);
    const unsigned computed_value_2 = incoming_value_1;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0xd05d4-0xd05f0. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0d05d4_0_fields(unsigned *scalar_results, VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    const unsigned computed_value_2 = (incoming_value_0 + (incoming_value_1 << 2));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_4 = (computed_value_3 & 0xffu);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 2) = static_cast<unsigned short>(incoming_value_2);
    scalar_results[0] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xd71b0-0xd71cc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0d71b0_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = 0x118u;
    const unsigned computed_value_4 = 0x68u;
    cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_4));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_1;
}

// CRO file offsets 0xd71d0-0xd71ec. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0d71d0_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x21u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_1));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_getfieldactionnotice_0ddc98(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_5 = (static_cast<int>(computed_value_4) >= static_cast<int>(0x0u)) ? (static_cast<unsigned>(static_cast<unsigned short>(computed_value_4))) : (incoming_value_1);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0xd9ab0-0xd9adc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0d9ab0_1_fields(unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_5)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 12));
    const unsigned computed_value_8 = (computed_value_7 - 0x100u);
    const unsigned computed_value_10 = (computed_value_8 == 0xa5u) ? (0x1u) : (incoming_value_4);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_10;
}

// CRO file offsets 0xd9d78-0xd9d90. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0d9d78_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_testparticipantformflag_07d61c(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0))) : (computed_value_1);
    const unsigned computed_value_3 = (((computed_value_1 == 0x0u) && (computed_value_2 == 0x0u))) ? (0x1u) : (incoming_value_0);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0xd9e18-0xd9e30. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0d9e18_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_testparticipantformflag_07d61c(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0))) : (computed_value_1);
    const unsigned computed_value_3 = (((computed_value_1 == 0x0u) && (computed_value_2 == 0x0u))) ? (0x1u) : (incoming_value_0);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0xda218-0xda230. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0da218_1_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_testparticipantformflag_07d61c(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0))) : (computed_value_1);
    const unsigned computed_value_3 = (((computed_value_1 == 0x0u) && (computed_value_2 == 0x0u))) ? (0x1u) : (incoming_value_0);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0xdb728-0xdb7bc. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0db728_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0db8e0);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (incoming_value_2 + 0x3au);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_7 = (incoming_value_2 + 0x8u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 32) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 36) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 44) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 52) = static_cast<unsigned short>(computed_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 54) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 55) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 56) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 57) = static_cast<unsigned char>(computed_value_4);
    cro_target_Battle_four_07934c(static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_7), static_cast<uint32_t>(incoming_value_3));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_9 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 72) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 76) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_selectionresourceheap_02d044());
    const unsigned computed_value_11 = computed_value_10;
    const unsigned computed_value_12 = 0x7u;
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_statusworkheap_000578(static_cast<unsigned>(computed_value_12)));
    const unsigned computed_value_14 = computed_value_13;
    const unsigned computed_value_15 = computed_value_1;
    const unsigned computed_value_16 = 0x1cu;
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_16), reinterpret_cast<void *>(computed_value_15)));
    scalar_results[0] = computed_value_17;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_14;
    scalar_results[4] = computed_value_11;
}

// CRO file offsets 0xde350-0xde380. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0de350_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = ((incoming_value_0 << 3) - incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0x2u);
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 519));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 533));
    const unsigned computed_value_5 = ((computed_value_3 & 0xfu) != 0u) ? ((incoming_value_2 + 0x1u)) : (incoming_value_2);
    const unsigned computed_value_6 = ((computed_value_3 & 0xfu) != 0u) ? ((computed_value_5 & 0xffu)) : (computed_value_5);
    const unsigned computed_value_7 = ((computed_value_4 & 0xfu) != 0u) ? ((incoming_value_3 + 0x1u)) : (incoming_value_3);
    const unsigned computed_value_8 = ((computed_value_4 & 0xfu) != 0u) ? ((computed_value_7 & 0xffu)) : (computed_value_7);
    const unsigned computed_value_9 = (incoming_value_4 - 0x1u);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_8;
}

// CRO file offsets 0xe0558-0xe0568. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0e0558_0_fields(unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 84));
    if (computed_value_0 == incoming_value_1) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), incoming_value_4) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = (computed_value_0 == incoming_value_1) ? ((incoming_value_4 + 0x1u)) : (incoming_value_4);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0xe1e28-0xe1e78. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0e1e28_1_fields(VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 276));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = (computed_value_0 - 0x1u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 188));
    const unsigned computed_value_5 = computed_value_1;
    const unsigned computed_value_6 = computed_value_3;
    cro_target_Battle_actorcursormax_001158(reinterpret_cast<PromptKeyRepeat *>(computed_value_4), static_cast<int>(computed_value_6), static_cast<int>(computed_value_2));
    const unsigned computed_value_7 = 0x0u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 188));
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = computed_value_1;
    const unsigned computed_value_11 = incoming_value_2;
    cro_target_Battle_updaterepeat_000db0(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_11), static_cast<int>(computed_value_10), static_cast<int>(computed_value_9), static_cast<int>(computed_value_7));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 188));
    const unsigned computed_value_13 = 0x4u;
    cro_target_Battle_promptisrepeat_000db8(reinterpret_cast<PromptKeyRepeat *>(computed_value_12), static_cast<unsigned>(computed_value_13));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xe226c-0xe2278. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0e226c_1_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28))) : (incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_0 == 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 365))) : (incoming_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0xe25a4-0xe26a4. Preserve the original typed scalar expressions and actual live results.
extern "C" void battle_live_result_at_0e25a4_1_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0e2940);
    const float computed_value_1 = 0.6981317400932312f;
    const unsigned computed_value_2 = 0x0u;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 9) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 10) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 11) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned short>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 14) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 15) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 17) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 18) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 19) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 21) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 22) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 23) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0x300u;
    const unsigned computed_value_4 = (computed_value_0 + 0x20u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned>(computed_value_2);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3));
    const unsigned computed_value_5 = (computed_value_0 + 0x0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 800) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_6 = (computed_value_0 + 0x334u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 804) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 808) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_7 = (computed_value_6 + 0x1400u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 812) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_8 = (computed_value_7 + 0x374u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 816) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_9 = (computed_value_6 + 0x1400u);
    const unsigned computed_value_10 = (computed_value_9 + 0x37cu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 0) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_11 = 0x4u;
    const unsigned computed_value_12 = (computed_value_6 + 0x1400u);
    const unsigned computed_value_13 = (computed_value_12 + 0x378u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 0) = static_cast<unsigned char>(computed_value_11);
    const unsigned computed_value_14 = 0x28u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = (computed_value_6 + 0x1700u);
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_address_Battle_0e2948);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_15), 112) = static_cast<unsigned short>(computed_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_15), 114) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_address_Battle_0e294c);
    const unsigned computed_value_18 = computed_value_11;
    const unsigned computed_value_19 = (computed_value_11 + 0x1780u);
    cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<const void *>(computed_value_16), static_cast<int>(computed_value_19), static_cast<int>(computed_value_18));
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_address_Battle_0e2950);
    const unsigned computed_value_22 = (computed_value_21 + 0x4u);
    const unsigned computed_value_23 = (computed_value_22 - 0xfcu);
    const unsigned computed_value_24 = (computed_value_23 + 0x0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 200) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 204) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 208) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 212) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 216) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 220) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 224) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 228) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_21;
    scalar_results[1] = computed_value_23;
    scalar_results[2] = computed_value_22;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_11;
    scalar_results[5] = computed_value_24;
}

