#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;
struct BattleAnimationResourceRecord;
struct BattleChoiceAnimationState;
struct BattleConfirmFrame;
struct BattleItemLayoutData;
struct BattleItemLayoutView;
struct BattleMenuCarousel;
struct BattleModeDispatchState;
struct BattleModeTwoParticipant;
struct BattleMoveTargetSide;
struct BattleParty;
struct BattlePartyMember;
struct BattlePartyRosterState;
struct BattlePositionDisplay;
struct BattlePositionDisplayRecord;
struct BattleRosterUpdateEntry;
struct BattleRosterUpdateState;
struct CalcActor;
struct CalcMove;
struct CalcRankState;
struct CalcState;
struct CalcTargets;
struct CallbackContext;
struct ChoiceSelectionSource;
struct ChoiceVisibilityView;
struct EffectMove;
struct EffectParticipant;
struct EffectState;
struct EffectTargets;
struct FollowActor;
struct FollowMove;
struct FollowState;
struct FollowTargets;
struct FrameConfiguration;
struct FrameState;
struct MessageWidget;
struct ResolutionActor;
struct ResolutionState;
struct ResolutionTargets;
struct ResolveActor;
struct ResolveMove;
struct ResolveState;
struct ResolveTargets;
struct RingBuffer;
struct SceneLeaveScan;
struct SceneModeState;
struct SceneOwner;
struct ScenePositionSelection;
struct ScenePositionVector;
struct SkillStatusSource;
struct State;
struct TimedScene;
struct TrioInitializerState;
struct ValidationActor;
struct ValidationMove;
struct ValidationState;
struct ValidationTargets;
struct WidgetContext;
struct WidgetController;

extern "C" void cro_target_Battle_skillresetpanes_001548(SkillStatusSource * context);
extern "C" void * cro_target_Battle_choiceintermediatedata_001dd8(void * context);
extern "C" void cro_target_Battle_addpartymember_001e70(BattleParty * context, const BattlePartyMember * value);
extern "C" unsigned cro_target_Battle_partymemberindex_001e80(BattleParty * context, const void * value);
extern "C" void cro_target_Battle_replacepartymember_001e88(BattleParty * context, unsigned value, const BattlePartyMember * selection);
extern "C" bool cro_target_Battle_scansceneleave_006700(SceneLeaveScan * scan);
extern "C" unsigned cro_target_Battle_applyrosterupdate_015450(BattleRosterUpdateState * context, BattleModeTwoParticipant * value, BattleRosterUpdateEntry * selection);
extern "C" void cro_target_Battle_applylevelbasedmove_01ad8c(EffectState * state, void * context, const EffectMove * move, EffectParticipant * source, EffectTargets * targets);
extern "C" uint32_t cro_target_Battle_callsequenceatcbuint_01cb70(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3);
extern "C" void cro_target_Battle_applymoverandomeffect_01dd7c(ResolutionState * state, ResolutionActor * source, unsigned selection, ResolutionTargets * targets);
extern "C" void cro_target_Battle_dispatchstatusmove_01deb8(CalcState * state, const CalcMove * move, CalcActor * actor, CalcTargets * targets);
extern "C" void cro_target_Battle_applymoverankandcondition_01e494(CalcRankState * state, const CalcMove * move, CalcActor * actor, CalcTargets * targets);
extern "C" void cro_target_Battle_applyweathermove_01e9dc(CalcState * state, const CalcMove * move, CalcActor * actor);
extern "C" void cro_target_Battle_writequeuepayload_01eca0(void * context, unsigned value, unsigned selection, const unsigned * parameter);
extern "C" void cro_target_Battle_applytargethealmove_021190(FollowState * state, const FollowMove * move, FollowActor * source, FollowTargets * targets);
extern "C" void cro_target_Battle_postparticipantcommandflags_0220a4(CallbackContext * context, unsigned slot, unsigned move, const unsigned * flags);
extern "C" void cro_target_Battle_resolvemovecondition_024a04(ResolveState * state, const ResolveMove * move, ResolveActor * source, ResolveTargets * targets);
extern "C" void cro_target_Battle_filtermovevalidation_0254a0(ValidationState * state, const ValidationMove * move, ValidationActor * source, ValidationTargets *volatile targets);
extern "C" void cro_target_Battle_bindpartymember_0288f0(BattleModeTwoParticipant * context, BattlePartyMember * value);
extern "C" void cro_target_Battle_initializetimedscene_02d1ec(TimedScene * scene);
extern "C" State * cro_target_Battle_initializeentrypairatdc_02dc64(State * state, unsigned first, unsigned second, unsigned third);
extern "C" void cro_target_Battle_initializeframeresources_03055c(FrameState * state, FrameConfiguration * configuration);
extern "C" uint32_t cro_target_Battle_boundreferenceatdcuint_030d2c(uint32_t word_0);
extern "C" unsigned cro_target_Battle_pollintrophases_033538(void * scene);
extern "C" void cro_target_Battle_resetscenemode_03592c(SceneModeState * owner);
extern "C" unsigned cro_target_Battle_pollsceneselectionfb_039fb4(void * state);
extern "C" void cro_target_Battle_selectedposition_03a5cc(ScenePositionSelection * context, ScenePositionVector * value, ScenePositionVector * selection, unsigned parameter, unsigned count);
extern "C" BattleAnimationResourceRecord * cro_target_Battle_initializeanimationresource_03ebc4(BattleAnimationResourceRecord * record, void * owner, unsigned long long handles);
extern "C" void cro_target_Battle_initializepositiondisplay_03ec00(BattlePositionDisplay * display);
extern "C" BattlePositionDisplayRecord * cro_target_Battle_initializepositionrecord_03ee34(BattlePositionDisplayRecord * record, void * owner, unsigned long long handles);
extern "C" TrioInitializerState * cro_target_Battle_initializeargumenttrioatfc_042fc0(TrioInitializerState * state, unsigned first, unsigned second, unsigned third);
extern "C" void cro_target_Battle_initializechoiceanimations_042ff4(BattleChoiceAnimationState * state, unsigned mode);
extern "C" void * cro_target_Battle_construct_050448(void * context);
extern "C" uint32_t cro_target_Battle_callandreturnatbuint_0532b8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3);
extern "C" void cro_target_Battle_updatepartyside_060824(BattlePartyRosterState * context, unsigned value);
extern "C" BattleConfirmFrame * cro_target_Battle_itemconfirmctor_061080(void * context);
extern "C" void cro_target_Battle_initializeitemlayoutrecord_0610d0(void * view, void * controller, const BattleItemLayoutData * configuration, unsigned kind);
extern "C" void cro_target_Battle_activateitemlayoutselection_061160(BattleItemLayoutView * view, unsigned selected);
extern "C" BattleItemLayoutView * cro_target_Battle_initializeanimateditemlayout_0611e4(BattleItemLayoutView * view, void * controller, const BattleItemLayoutData * configuration, unsigned kind);
extern "C" void cro_target_Battle_updatechoicevisibility_0679c8(ChoiceVisibilityView * view, bool visible);
extern "C" void cro_target_Battle_eventselectionpacket_06d1cc(unsigned * context, unsigned * value, void * selection, unsigned parameter, unsigned count, void * options);
extern "C" void cro_target_Battle_initializemenucarousel_0714f0(BattleMenuCarousel * state);
extern "C" int cro_target_Battle_chooseactor_073130(void * context, unsigned value, unsigned selection, unsigned parameter);
extern "C" void * cro_target_Battle_construct_07437c(void * context, void * value);
extern "C" void cro_target_Battle_initializeformationrosters_08932c(BattleModeDispatchState * state, unsigned view_mode);
extern "C" void * cro_target_Battle_copycheckedchoicepairatac_089a8c(void * state, const void * data, unsigned size);
extern "C" unsigned cro_target_Battle_one_08f494(unsigned * context);
extern "C" unsigned cro_target_Battle_queryslot_08f6ac(void * context, unsigned value, unsigned selection);
extern "C" BattleMoveTargetSide * cro_target_Battle_getsourcegroup_0916cc(void * context, unsigned value);
extern "C" unsigned cro_target_Battle_pollwidgetarchive_09830c(MessageWidget * widget, void * manager);
extern "C" MessageWidget * cro_target_Battle_constructmessagewidget_0988f8(MessageWidget * widget, WidgetController * controller, WidgetContext * context);
extern "C" void cro_target_Battle_enableanimatedpanelatc_098c08(Byte * state);
extern "C" int cro_target_Battle_selectionvalue_09a408(ChoiceSelectionSource * context);
extern "C" void cro_target_Battle_forwardsceneargumentsataf_0af210(const SceneOwner * owner, unsigned first, unsigned second, unsigned third);
extern "C" void cro_target_Battle_releasesceneresourcesatb_0b0580(const SceneOwner * owner);
extern "C" void cro_target_Battle_marklastentryatbc_0b40c4(RingBuffer * ring);
extern "C" void cro_target_Battle_clearfieldsatdcb_0dc1b4(void * object);
extern "C" unsigned cro_target_Battle_readparticipantorder_0dde70(BattleModeTwoParticipant * context);
extern "C" unsigned * cro_target_Battle_getqueuepayload_0de754(void * context, unsigned value, unsigned selection);

// CRO callee file offset 0x1548; signature from battle_state_dispatch_armcc.
extern "C" void battle_invoke_skillresetpanes_001548(SkillStatusSource * context)
{
    cro_target_Battle_skillresetpanes_001548(context);
    __nop();
}

// CRO callee file offset 0x1dd8; signature from battle_local_records_armcc.
extern "C" void * battle_invoke_choiceintermediatedata_001dd8(void * context)
{
    void * result=cro_target_Battle_choiceintermediatedata_001dd8(context);
    __nop();
    return result;
}

// CRO callee file offset 0x1e70; signature from battle_move_queries_armcc.
extern "C" void battle_invoke_addpartymember_001e70(BattleParty * context, const BattlePartyMember * value)
{
    cro_target_Battle_addpartymember_001e70(context, value);
    __nop();
}

// CRO callee file offset 0x1e80; signature from battle_move_queries_armcc.
extern "C" unsigned battle_invoke_partymemberindex_001e80(BattleParty * context, const void * value)
{
    unsigned result=cro_target_Battle_partymemberindex_001e80(context, value);
    __nop();
    return result;
}

// CRO callee file offset 0x1e88; signature from battle_move_queries_armcc.
extern "C" void battle_invoke_replacepartymember_001e88(BattleParty * context, unsigned value, const BattlePartyMember * selection)
{
    cro_target_Battle_replacepartymember_001e88(context, value, selection);
    __nop();
}

// CRO callee file offset 0x6700; signature from battle_state_forward_armcc.
extern "C" bool battle_invoke_scansceneleave_006700(SceneLeaveScan * scan)
{
    bool result=cro_target_Battle_scansceneleave_006700(scan);
    __nop();
    return result;
}

// CRO callee file offset 0x15450; signature from battle_move_queries_armcc.
extern "C" unsigned battle_invoke_applyrosterupdate_015450(BattleRosterUpdateState * context, BattleModeTwoParticipant * value, BattleRosterUpdateEntry * selection)
{
    unsigned result=cro_target_Battle_applyrosterupdate_015450(context, value, selection);
    __nop();
    return result;
}

// CRO callee file offset 0x1ad8c; signature from battle_participant_effects_armcc.
extern "C" void battle_invoke_applylevelbasedmove_01ad8c(EffectState * state, void * context, const EffectMove * move, EffectParticipant * source, EffectTargets * targets)
{
    cro_target_Battle_applylevelbasedmove_01ad8c(state, context, move, source, targets);
    __nop();
}

// CRO callee file offset 0x1cb70; signature from battle_call_inputs_armcc.
extern "C" uint32_t battle_invoke_callsequenceatcbuint_01cb70(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result=cro_target_Battle_callsequenceatcbuint_01cb70(word_0, word_1, word_2, word_3);
    __nop();
    return result;
}

// CRO callee file offset 0x1dd7c; signature from battle_move_effect_resolution_armcc.
extern "C" void battle_invoke_applymoverandomeffect_01dd7c(ResolutionState * state, ResolutionActor * source, unsigned selection, ResolutionTargets * targets)
{
    cro_target_Battle_applymoverandomeffect_01dd7c(state, source, selection, targets);
    __nop();
}

// CRO callee file offset 0x1deb8; signature from battle_move_calculation_armcc.
extern "C" void battle_invoke_dispatchstatusmove_01deb8(CalcState * state, const CalcMove * move, CalcActor * actor, CalcTargets * targets)
{
    cro_target_Battle_dispatchstatusmove_01deb8(state, move, actor, targets);
    __nop();
}

// CRO callee file offset 0x1e494; signature from battle_move_calculation_armcc.
extern "C" void battle_invoke_applymoverankandcondition_01e494(CalcRankState * state, const CalcMove * move, CalcActor * actor, CalcTargets * targets)
{
    cro_target_Battle_applymoverankandcondition_01e494(state, move, actor, targets);
    __nop();
}

// CRO callee file offset 0x1e9dc; signature from battle_move_calculation_armcc.
extern "C" void battle_invoke_applyweathermove_01e9dc(CalcState * state, const CalcMove * move, CalcActor * actor)
{
    cro_target_Battle_applyweathermove_01e9dc(state, move, actor);
    __nop();
}

// CRO callee file offset 0x1eca0; signature from battle_move_queries_armcc.
extern "C" void battle_invoke_writequeuepayload_01eca0(void * context, unsigned value, unsigned selection, const unsigned * parameter)
{
    cro_target_Battle_writequeuepayload_01eca0(context, value, selection, parameter);
    __nop();
}

// CRO callee file offset 0x21190; signature from battle_move_followup_armcc.
extern "C" void battle_invoke_applytargethealmove_021190(FollowState * state, const FollowMove * move, FollowActor * source, FollowTargets * targets)
{
    cro_target_Battle_applytargethealmove_021190(state, move, source, targets);
    __nop();
}

// CRO callee file offset 0x220a4; signature from battle_participant_callbacks_armcc.
extern "C" void battle_invoke_postparticipantcommandflags_0220a4(CallbackContext * context, unsigned slot, unsigned move, const unsigned * flags)
{
    cro_target_Battle_postparticipantcommandflags_0220a4(context, slot, move, flags);
    __nop();
}

// CRO callee file offset 0x24a04; signature from battle_damage_resolution_armcc.
extern "C" void battle_invoke_resolvemovecondition_024a04(ResolveState * state, const ResolveMove * move, ResolveActor * source, ResolveTargets * targets)
{
    cro_target_Battle_resolvemovecondition_024a04(state, move, source, targets);
    __nop();
}

// CRO callee file offset 0x254a0; signature from battle_move_validation_armcc.
extern "C" void battle_invoke_filtermovevalidation_0254a0(ValidationState * state, const ValidationMove * move, ValidationActor * source, ValidationTargets *volatile targets)
{
    cro_target_Battle_filtermovevalidation_0254a0(state, move, source, targets);
    __nop();
}

// CRO callee file offset 0x288f0; signature from battle_move_queries_armcc.
extern "C" void battle_invoke_bindpartymember_0288f0(BattleModeTwoParticipant * context, BattlePartyMember * value)
{
    cro_target_Battle_bindpartymember_0288f0(context, value);
    __nop();
}

// CRO callee file offset 0x2d1ec; signature from battle_timed_scene_armcc.
extern "C" void battle_invoke_initializetimedscene_02d1ec(TimedScene * scene)
{
    cro_target_Battle_initializetimedscene_02d1ec(scene);
    __nop();
}

// CRO callee file offset 0x2dc64; signature from battle_indexed_records_armcc.
extern "C" State * battle_invoke_initializeentrypairatdc_02dc64(State * state, unsigned first, unsigned second, unsigned third)
{
    State * result=cro_target_Battle_initializeentrypairatdc_02dc64(state, first, second, third);
    __nop();
    return result;
}

// CRO callee file offset 0x3055c; signature from battle_scene_resource_lifecycle_armcc.
extern "C" void battle_invoke_initializeframeresources_03055c(FrameState * state, FrameConfiguration * configuration)
{
    cro_target_Battle_initializeframeresources_03055c(state, configuration);
    __nop();
}

// CRO callee file offset 0x30d2c; signature from battle_routines_armcc.
extern "C" uint32_t battle_invoke_boundreferenceatdcuint_030d2c(uint32_t word_0)
{
    uint32_t result=cro_target_Battle_boundreferenceatdcuint_030d2c(word_0);
    __nop();
    return result;
}

// CRO callee file offset 0x33538; signature from battle_scene_intro_phases_armcc.
extern "C" unsigned battle_invoke_pollintrophases_033538(void * scene)
{
    unsigned result=cro_target_Battle_pollintrophases_033538(scene);
    __nop();
    return result;
}

// CRO callee file offset 0x3592c; signature from battle_state_forward_armcc.
extern "C" void battle_invoke_resetscenemode_03592c(SceneModeState * owner)
{
    cro_target_Battle_resetscenemode_03592c(owner);
    __nop();
}

// CRO callee file offset 0x39fb4; signature from battle_scene_actor_callbacks_armcc.
extern "C" unsigned battle_invoke_pollsceneselectionfb_039fb4(void * state)
{
    unsigned result=cro_target_Battle_pollsceneselectionfb_039fb4(state);
    __nop();
    return result;
}

// CRO callee file offset 0x3a5cc; signature from battle_responder_view_armcc.
extern "C" void battle_invoke_selectedposition_03a5cc(ScenePositionSelection * context, ScenePositionVector * value, ScenePositionVector * selection, unsigned parameter, unsigned count)
{
    cro_target_Battle_selectedposition_03a5cc(context, value, selection, parameter, count);
    __nop();
}

// CRO callee file offset 0x3ebc4; signature from battle_scene_constructor_tails_armcc.
extern "C" BattleAnimationResourceRecord * battle_invoke_initializeanimationresource_03ebc4(BattleAnimationResourceRecord * record, void * owner, unsigned long long handles)
{
    BattleAnimationResourceRecord * result=cro_target_Battle_initializeanimationresource_03ebc4(record, owner, handles);
    __nop();
    return result;
}

// CRO callee file offset 0x3ec00; signature from battle_guarded_queries_armcc.
extern "C" void battle_invoke_initializepositiondisplay_03ec00(BattlePositionDisplay * display)
{
    cro_target_Battle_initializepositiondisplay_03ec00(display);
    __nop();
}

// CRO callee file offset 0x3ee34; signature from battle_scene_constructor_tails_armcc.
extern "C" BattlePositionDisplayRecord * battle_invoke_initializepositionrecord_03ee34(BattlePositionDisplayRecord * record, void * owner, unsigned long long handles)
{
    BattlePositionDisplayRecord * result=cro_target_Battle_initializepositionrecord_03ee34(record, owner, handles);
    __nop();
    return result;
}

// CRO callee file offset 0x42fc0; signature from battle_initializer_prefixes_armcc.
extern "C" TrioInitializerState * battle_invoke_initializeargumenttrioatfc_042fc0(TrioInitializerState * state, unsigned first, unsigned second, unsigned third)
{
    TrioInitializerState * result=cro_target_Battle_initializeargumenttrioatfc_042fc0(state, first, second, third);
    __nop();
    return result;
}

// CRO callee file offset 0x42ff4; signature from battle_local_records_armcc.
extern "C" void battle_invoke_initializechoiceanimations_042ff4(BattleChoiceAnimationState * state, unsigned mode)
{
    cro_target_Battle_initializechoiceanimations_042ff4(state, mode);
    __nop();
}

// CRO callee file offset 0x50448; signature from battle_controller_bootstrap_armcc.
extern "C" void * battle_invoke_construct_050448(void * context)
{
    void * result=cro_target_Battle_construct_050448(context);
    __nop();
    return result;
}

// CRO callee file offset 0x532b8; signature from battle_control_flow_armcc.
extern "C" uint32_t battle_invoke_callandreturnatbuint_0532b8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result=cro_target_Battle_callandreturnatbuint_0532b8(word_0, word_1, word_2, word_3);
    __nop();
    return result;
}

// CRO callee file offset 0x60824; signature from battle_move_queries_armcc.
extern "C" void battle_invoke_updatepartyside_060824(BattlePartyRosterState * context, unsigned value)
{
    cro_target_Battle_updatepartyside_060824(context, value);
    __nop();
}

// CRO callee file offset 0x61080; signature from battle_local_records_armcc.
extern "C" BattleConfirmFrame * battle_invoke_itemconfirmctor_061080(void * context)
{
    BattleConfirmFrame * result=cro_target_Battle_itemconfirmctor_061080(context);
    __nop();
    return result;
}

// CRO callee file offset 0x610d0; signature from battle_local_records_armcc.
extern "C" void battle_invoke_initializeitemlayoutrecord_0610d0(void * view, void * controller, const BattleItemLayoutData * configuration, unsigned kind)
{
    cro_target_Battle_initializeitemlayoutrecord_0610d0(view, controller, configuration, kind);
    __nop();
}

// CRO callee file offset 0x61160; signature from battle_local_records_armcc.
extern "C" void battle_invoke_activateitemlayoutselection_061160(BattleItemLayoutView * view, unsigned selected)
{
    cro_target_Battle_activateitemlayoutselection_061160(view, selected);
    __nop();
}

// CRO callee file offset 0x611e4; signature from battle_local_records_armcc.
extern "C" BattleItemLayoutView * battle_invoke_initializeanimateditemlayout_0611e4(BattleItemLayoutView * view, void * controller, const BattleItemLayoutData * configuration, unsigned kind)
{
    BattleItemLayoutView * result=cro_target_Battle_initializeanimateditemlayout_0611e4(view, controller, configuration, kind);
    __nop();
    return result;
}

// CRO callee file offset 0x679c8; signature from battle_responder_view_armcc.
extern "C" void battle_invoke_updatechoicevisibility_0679c8(ChoiceVisibilityView * view, bool visible)
{
    cro_target_Battle_updatechoicevisibility_0679c8(view, visible);
    __nop();
}

// CRO callee file offset 0x6d1cc; signature from battle_request_checks_armcc.
extern "C" void battle_invoke_eventselectionpacket_06d1cc(unsigned * context, unsigned * value, void * selection, unsigned parameter, unsigned count, void * options)
{
    cro_target_Battle_eventselectionpacket_06d1cc(context, value, selection, parameter, count, options);
    __nop();
}

// CRO callee file offset 0x714f0; signature from battle_state_dispatch_armcc.
extern "C" void battle_invoke_initializemenucarousel_0714f0(BattleMenuCarousel * state)
{
    cro_target_Battle_initializemenucarousel_0714f0(state);
    __nop();
}

// CRO callee file offset 0x73130; signature from battle_scene_camera_workers_armcc.
extern "C" int battle_invoke_chooseactor_073130(void * context, unsigned value, unsigned selection, unsigned parameter)
{
    int result=cro_target_Battle_chooseactor_073130(context, value, selection, parameter);
    __nop();
    return result;
}

// CRO callee file offset 0x7437c; signature from battle_message_dispatch_armcc.
extern "C" void * battle_invoke_construct_07437c(void * context, void * value)
{
    void * result=cro_target_Battle_construct_07437c(context, value);
    __nop();
    return result;
}

// CRO callee file offset 0x8932c; signature from battle_move_queries_armcc.
extern "C" void battle_invoke_initializeformationrosters_08932c(BattleModeDispatchState * state, unsigned view_mode)
{
    cro_target_Battle_initializeformationrosters_08932c(state, view_mode);
    __nop();
}

// CRO callee file offset 0x89a8c; signature from battle_local_fallthrough_armcc.
extern "C" void * battle_invoke_copycheckedchoicepairatac_089a8c(void * state, const void * data, unsigned size)
{
    void * result=cro_target_Battle_copycheckedchoicepairatac_089a8c(state, data, size);
    __nop();
    return result;
}

// CRO callee file offset 0x8f494; signature from battle_state_forward_armcc.
extern "C" unsigned battle_invoke_one_08f494(unsigned * context)
{
    unsigned result=cro_target_Battle_one_08f494(context);
    __nop();
    return result;
}

// CRO callee file offset 0x8f6ac; signature from battle_scene_actor_callbacks_armcc.
extern "C" unsigned battle_invoke_queryslot_08f6ac(void * context, unsigned value, unsigned selection)
{
    unsigned result=cro_target_Battle_queryslot_08f6ac(context, value, selection);
    __nop();
    return result;
}

// CRO callee file offset 0x916cc; signature from battle_move_queries_armcc.
extern "C" BattleMoveTargetSide * battle_invoke_getsourcegroup_0916cc(void * context, unsigned value)
{
    BattleMoveTargetSide * result=cro_target_Battle_getsourcegroup_0916cc(context, value);
    __nop();
    return result;
}

// CRO callee file offset 0x9830c; signature from battle_message_widget_armcc.
extern "C" unsigned battle_invoke_pollwidgetarchive_09830c(MessageWidget * widget, void * manager)
{
    unsigned result=cro_target_Battle_pollwidgetarchive_09830c(widget, manager);
    __nop();
    return result;
}

// CRO callee file offset 0x988f8; signature from battle_message_widget_armcc.
extern "C" MessageWidget * battle_invoke_constructmessagewidget_0988f8(MessageWidget * widget, WidgetController * controller, WidgetContext * context)
{
    MessageWidget * result=cro_target_Battle_constructmessagewidget_0988f8(widget, controller, context);
    __nop();
    return result;
}

// CRO callee file offset 0x98c08; signature from battle_widget_callbacks_armcc.
extern "C" void battle_invoke_enableanimatedpanelatc_098c08(Byte * state)
{
    cro_target_Battle_enableanimatedpanelatc_098c08(state);
    __nop();
}

// CRO callee file offset 0x9a408; signature from battle_local_records_armcc.
extern "C" int battle_invoke_selectionvalue_09a408(ChoiceSelectionSource * context)
{
    int result=cro_target_Battle_selectionvalue_09a408(context);
    __nop();
    return result;
}

// CRO callee file offset 0xaf210; signature from battle_inlined_scene_armcc.
extern "C" void battle_invoke_forwardsceneargumentsataf_0af210(const SceneOwner * owner, unsigned first, unsigned second, unsigned third)
{
    cro_target_Battle_forwardsceneargumentsataf_0af210(owner, first, second, third);
    __nop();
}

// CRO callee file offset 0xb0580; signature from battle_inlined_scene_armcc.
extern "C" void battle_invoke_releasesceneresourcesatb_0b0580(const SceneOwner * owner)
{
    cro_target_Battle_releasesceneresourcesatb_0b0580(owner);
    __nop();
}

// CRO callee file offset 0xb40c4; signature from battle_ring_buffer_armcc.
extern "C" void battle_invoke_marklastentryatbc_0b40c4(RingBuffer * ring)
{
    cro_target_Battle_marklastentryatbc_0b40c4(ring);
    __nop();
}

// CRO callee file offset 0xdc1b4; signature from battle.
extern "C" void battle_invoke_clearfieldsatdcb_0dc1b4(void * object)
{
    cro_target_Battle_clearfieldsatdcb_0dc1b4(object);
    __nop();
}

// CRO callee file offset 0xdde70; signature from battle_move_queries_armcc.
extern "C" unsigned battle_invoke_readparticipantorder_0dde70(BattleModeTwoParticipant * context)
{
    unsigned result=cro_target_Battle_readparticipantorder_0dde70(context);
    __nop();
    return result;
}

// CRO callee file offset 0xde754; signature from battle_move_queries_armcc.
extern "C" unsigned * battle_invoke_getqueuepayload_0de754(void * context, unsigned value, unsigned selection)
{
    unsigned * result=cro_target_Battle_getqueuepayload_0de754(context, value, selection);
    __nop();
    return result;
}
