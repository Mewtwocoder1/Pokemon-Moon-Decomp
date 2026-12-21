#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct BattleModeTwoParticipant;
struct BattleMoveTargetSide;
struct ChoiceInputChild;
struct ChoiceInputHeap;
struct ChoiceSetupModel;
struct EffectParticipant;
struct SceneActorAlternateButtons;
struct SceneActorAlternateLayout;
struct SceneActorDisplay;
struct SceneActorPanel;
struct SceneActorPrimaryButtons;
struct SceneActorPrimaryLayout;
struct SceneChoiceStartRequest;
struct ScenePanel;
struct ScenePanelContext;
struct StageTransferParticipant;
struct TimedScene;
extern "C" ScenePanel * cro_target_Battle_panelbasector_000758(ScenePanel * context, ScenePanelContext * value, unsigned selection, unsigned parameter);
extern "C" int cro_target_Battle_stage_06d57c(void * context);
extern "C" uint32_t cro_target_Battle_four_001898(uint32_t context, uint32_t value, uint32_t selection, uint32_t parameter);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t context, uint32_t value, uint32_t selection);
extern "C" uint32_t cro_target_Battle_two_001e08(uint32_t context, uint32_t value);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t context, uint32_t value);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t context, uint32_t value);
extern "C" unsigned cro_target_Battle_attachmentanimationdone_0004d0(void * context, unsigned value, unsigned selection);
extern "C" unsigned cro_target_Battle_calculatenoticevalue_07d848(EffectParticipant * context, unsigned value);
extern "C" unsigned cro_target_Battle_checkviewproperty_0914b8(unsigned context, unsigned value);
extern "C" unsigned cro_target_Battle_countformationslots_05d79c(void * context, unsigned value);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned context);
extern "C" unsigned cro_target_Battle_messagearchive_0008a8(unsigned context);
extern "C" void * cro_target_Battle_carousellayout_000650(void * context, unsigned value);
extern "C" void * cro_target_Battle_carouselpart_000658(void * context, unsigned value);
extern "C" void * cro_target_Battle_choiceelementresource_000500(void * context, void * value, unsigned selection, void * parameter);
extern "C" void * cro_target_Battle_choiceintermediatedata_001dd8(void * context);
extern "C" void * cro_target_Battle_constructarray_000238(void * context, const void * value, int selection, int parameter);
extern "C" void * cro_target_Battle_entry_06e914(void * context, unsigned value);
extern "C" void * cro_target_Battle_getsummary_068328(ChoiceSetupModel * context, void * value, unsigned selection);
extern "C" void * cro_target_Battle_navigationtextentry_001b30(void * context, unsigned value);
extern "C" void * cro_target_Battle_one_000d90(void * context);
extern "C" void * cro_target_Battle_openasset_001368(void * context);
extern "C" void * cro_target_Battle_resource_000f20(void * context, int value, int selection, int parameter);
extern "C" void * cro_target_Battle_rosterlayoutinput_001b60(void * context);
extern "C" void * cro_target_Battle_scenehelperinit_001868(void * context, void * value, unsigned selection, void * parameter, unsigned count);
extern "C" void * cro_target_Battle_selectionelementcomponent_001358(void * context, void * value, unsigned selection, void * parameter);
extern "C" void * cro_target_Battle_selectionpanelhelperctor_0019f8(void * context, ScenePanelContext * value, void * selection);
extern "C" void cro_target_Battle_actoralternatevisible_066df8(SceneActorDisplay * context, unsigned value);
extern "C" void cro_target_Battle_actorpreparealternate_0a0fd0(SceneActorPanel * context, SceneActorAlternateButtons * value, SceneActorAlternateLayout * selection, unsigned parameter);
extern "C" void cro_target_Battle_actorprepareprimary_0a11d4(SceneActorPanel * context, SceneActorPrimaryButtons * value, SceneActorPrimaryLayout * selection, unsigned parameter);
extern "C" void cro_target_Battle_appendparticipant_07d678(void * context, unsigned value);
extern "C" void cro_target_Battle_appendsideparticipant_0627f0(BattleMoveTargetSide * context, BattleModeTwoParticipant * value);
extern "C" void cro_target_Battle_choicedetailbind_001580(void * context, void * value, unsigned selection);
extern "C" void cro_target_Battle_clearpayload_001678(void * context, unsigned value);
extern "C" void cro_target_Battle_cleartransferredrecords_07bc58(StageTransferParticipant * context, unsigned value);
extern "C" void cro_target_Battle_clearviewstorage_000628(void * context, unsigned value);
extern "C" void cro_target_Battle_copycommandstream_0001b0(void * context, const void * value, unsigned selection);
extern "C" void cro_target_Battle_copydetailactormove_0a9348(void * context, unsigned value, void * selection);
extern "C" void cro_target_Battle_copyviewstorage_000490(void * context, const void * value, unsigned selection);
extern "C" void cro_target_Battle_five_0004c8(void * context, unsigned value, unsigned selection, bool parameter, bool count);
extern "C" void cro_target_Battle_four_000188(unsigned context, unsigned value, unsigned selection, unsigned parameter);
extern "C" void cro_target_Battle_gate_000ea8(void * context, unsigned value, void * selection);
extern "C" void cro_target_Battle_initializetimedscene_02d1ec(TimedScene * scene);
extern "C" void cro_target_Battle_packetmarker_054d68(unsigned * context);
extern "C" void cro_target_Battle_pool_0006f8(void * context, void * value, void * selection, unsigned parameter, unsigned count);
extern "C" void cro_target_Battle_positionprepare_001c08(void * context, unsigned value, void * selection, unsigned parameter, unsigned count);
extern "C" void cro_target_Battle_preparechoicepane_04a344(ChoiceInputChild * context, SceneChoiceStartRequest * value);
extern "C" void cro_target_Battle_prepareselection_0899bc(void * context, void * value, unsigned selection);
extern "C" void cro_target_Battle_promptfilloptions_076000(unsigned * context, unsigned value);
extern "C" void cro_target_Battle_read_0005b0(void * context, void * value, int selection);
extern "C" void cro_target_Battle_registerparallelchoice_001e10(ChoiceInputHeap * context, ChoiceInputChild * value);
extern "C" void cro_target_Battle_rosterattachcursor_067a84(void * context, unsigned value);
extern "C" void cro_target_Battle_rosterformatitem_001ba0(void * context, unsigned value, unsigned selection, unsigned parameter);
extern "C" void cro_target_Battle_selectionhelperconfigure_001af8(void * context, void * value, void * selection, void * parameter, unsigned count, unsigned options);
extern "C" void cro_target_Battle_setcameraresources_0731c0(void * context, void * value, void * selection, unsigned parameter);
extern "C" void cro_target_Battle_setmove_0001a0(void * context, Byte value, unsigned selection);
extern "C" void cro_target_Battle_setpp_000498(void * context, Byte value, Byte selection);
extern "C" void cro_target_Battle_setppup_0017e8(void * context, Byte value, Byte selection);
extern "C" void cro_target_Battle_three_07d70c(void * context, unsigned value, unsigned selection);
extern "C" unsigned char cro_address_Battle_09c560;
extern "C" unsigned char cro_address_Battle_0a15e0;
extern "C" unsigned char cro_address_Battle_0a15e4;
extern "C" unsigned char cro_address_Battle_0a332c;
extern "C" unsigned char cro_address_Battle_0a3330;
extern "C" unsigned char cro_address_Battle_0a9bd8;
extern "C" unsigned char cro_address_Battle_0a9bf4;
extern "C" unsigned char cro_address_Battle_0abe10;
extern "C" unsigned char cro_address_Battle_0b2740;

// Original call and field operations at CRO file offsets 0x8e8cc–0x8e928.
extern "C" unsigned battle_call_field_sequence_at_08e8cc_original_order(unsigned argument, unsigned object_address, unsigned incoming_value)
{
    *reinterpret_cast<unsigned short *>(object_address + 0x16u) = static_cast<unsigned short>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x18u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x19u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x1au) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x1bu) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address + 0x1cu));
    const unsigned forwarded_value = (field_value >> 16);
    const unsigned forwarded_value_2 = (forwarded_value << 16);
    *reinterpret_cast<unsigned short *>(object_address + 0x1cu) = static_cast<unsigned short>(forwarded_value_2);
    const unsigned computed_value = (object_address + 0x20u);
    cro_target_Battle_clearviewstorage_000628(reinterpret_cast<void *>(computed_value), static_cast<unsigned>(argument));
    const unsigned forwarded_value_3 = 0x2au;
    const unsigned computed_value_2 = (object_address + 0x170u);
    cro_target_Battle_clearviewstorage_000628(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(forwarded_value_3));
    const unsigned computed_value_3 = (object_address + 0x0u);
    *reinterpret_cast<unsigned char *>(object_address + 0x19au) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned *>(computed_value_3 + 0x19bu) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(computed_value_3 + 0x19fu) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(computed_value_3 + 0x1a3u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(computed_value_3 + 0x1a7u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(computed_value_3 + 0x1abu) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(computed_value_3 + 0x1afu) = static_cast<unsigned>(incoming_value);
    return computed_value_3;
}

// Original call and field operations at CRO file offsets 0x8dfb0–0x8dfec.
extern "C" unsigned battle_call_field_sequence_at_08dfb0_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned forwarded_value = 0x3u;
    const unsigned forwarded_value_2 = incoming_value;
    *reinterpret_cast<unsigned short *>(object_address + 0xf2u) = static_cast<unsigned short>(incoming_value_2);
    cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1eau) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1ebu) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1ecu) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1edu) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value = (incoming_value + 0x200u);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1eeu) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = (computed_value + 0x1u);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1efu) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1f0u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned short *>(computed_value_2 + 0x52u) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x255u) = static_cast<unsigned char>(incoming_value_2);
    return computed_value_2;
}

// Original call and field operations at CRO file offsets 0xb24d4–0xb2508.
extern "C" void battle_call_field_sequence_at_0b24d4_original_order(unsigned object_address, unsigned incoming_value)
{
    *reinterpret_cast<unsigned *>(object_address + 0xc0u) = static_cast<unsigned>(incoming_value);
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_0b2740);
    const unsigned forwarded_value = 0x2u;
    const unsigned forwarded_value_2 = 0xcu;
    const unsigned computed_value = (object_address + 0x228u);
    *reinterpret_cast<unsigned *>(object_address + 0xc4u) = static_cast<unsigned>(incoming_value);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value), reinterpret_cast<const void *>(literal_value), static_cast<int>(forwarded_value_2), static_cast<int>(forwarded_value)));
    *reinterpret_cast<unsigned char *>(call_result - 0x88u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned *>(call_result - 0x84u) = static_cast<unsigned>(incoming_value);
    const unsigned forwarded_value_3 = 0x80u;
    const unsigned computed_value_3 = (call_result - 0x80u);
    cro_target_Battle_clearviewstorage_000628(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(forwarded_value_3));
    __nop();
}

// Original call and field operations at CRO file offsets 0xa32fc–0xa3328.
extern "C" unsigned battle_call_field_sequence_at_0a32fc_original_order(unsigned incoming_value_3, unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x16cu) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x16du) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned *>(object_address + 0x170u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x174u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x178u) = static_cast<unsigned>(incoming_value);
    const unsigned forwarded_value = 0xe8u;
    const unsigned forwarded_value_2 = incoming_value_3;
    const unsigned computed_value = (object_address + 0x84u);
    *reinterpret_cast<unsigned *>(object_address + 0x17cu) = static_cast<unsigned>(incoming_value);
    cro_target_Battle_copyviewstorage_000490(reinterpret_cast<void *>(computed_value), reinterpret_cast<const void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_3 = object_address;
    return forwarded_value_3;
}

// Original call and field operations at CRO file offsets 0xa15ac–0xa15dc.
extern "C" unsigned battle_call_field_sequence_at_0a15ac_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3)
{
    *reinterpret_cast<unsigned *>(object_address + 0x1b4u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x1b0u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x110u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x1b8u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(object_address + 0x111u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned *>(object_address + 0x114u) = static_cast<unsigned>(incoming_value);
    const unsigned forwarded_value = 0x8cu;
    const unsigned forwarded_value_2 = incoming_value_3;
    const unsigned computed_value = (object_address + 0x84u);
    *reinterpret_cast<unsigned char *>(object_address + 0x1c4u) = static_cast<unsigned char>(incoming_value_2);
    cro_target_Battle_copyviewstorage_000490(reinterpret_cast<void *>(computed_value), reinterpret_cast<const void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_3 = object_address;
    return forwarded_value_3;
}

// Original call and field operations at CRO file offsets 0x874a0–0x874f0.
extern "C" unsigned battle_call_field_sequence_at_0874a0_original_order(unsigned object_address, unsigned argument, unsigned object_address_2, unsigned object_address_3, unsigned object_address_4, unsigned incoming_value, unsigned incoming_value_2)
{
    *reinterpret_cast<unsigned *>(object_address + 0x0u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x4u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x8u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0xcu) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xdc8u));
    *reinterpret_cast<unsigned *>(field_value + 0x0u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(field_value + 0x4u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(field_value + 0x8u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned char *>(field_value + 0xcu) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0xacu));
    cro_target_Battle_clearpayload_001678(reinterpret_cast<void *>(field_value_2), static_cast<unsigned>(argument));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0xb0u));
    const unsigned forwarded_value = 0x20u;
    cro_target_Battle_clearpayload_001678(reinterpret_cast<void *>(field_value_3), static_cast<unsigned>(forwarded_value));
    *reinterpret_cast<unsigned char *>(object_address_2 + 0xe3bu) = static_cast<unsigned char>(incoming_value_2);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xe48u));
    *reinterpret_cast<unsigned char *>(field_value_4 + 0x0u) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0xe45u));
    const unsigned computed_value = (field_value_5 | 0x20u);
    *reinterpret_cast<unsigned char *>(object_address_4 + 0x0u) = static_cast<unsigned char>(computed_value);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0x8e0c8–0x8e110.
extern "C" unsigned battle_call_field_sequence_at_08e0c8_original_order(unsigned incoming_value_2, unsigned incoming_value)
{
    const unsigned computed_value = (incoming_value + 0x200u);
    const unsigned forwarded_value = 0x12u;
    *reinterpret_cast<unsigned short *>(computed_value + 0x4cu) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned short *>(computed_value + 0x48u) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x24au) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x23du) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned short *>(computed_value + 0x44u) = static_cast<unsigned short>(incoming_value_2);
    const unsigned forwarded_value_2 = 0x3u;
    const unsigned forwarded_value_3 = incoming_value;
    cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2));
    const unsigned forwarded_value_4 = 0x6u;
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1eau) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1ebu) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1ecu) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1edu) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1eeu) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1efu) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1f0u) = static_cast<unsigned char>(forwarded_value_4);
    return forwarded_value_4;
}

// Original call and field operations at CRO file offsets 0x8e0c8–0x8e110.
extern "C" unsigned battle_call_field_sequence_at_08e0c8_use_order(unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned computed_value = (incoming_value + 0x200u);
    const unsigned forwarded_value = 0x12u;
    *reinterpret_cast<unsigned short *>(computed_value + 0x4cu) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned short *>(computed_value + 0x48u) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x24au) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x23du) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned short *>(computed_value + 0x44u) = static_cast<unsigned short>(incoming_value_2);
    const unsigned forwarded_value_2 = 0x3u;
    const unsigned forwarded_value_3 = incoming_value;
    cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2));
    const unsigned forwarded_value_4 = 0x6u;
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1eau) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1ebu) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1ecu) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1edu) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1eeu) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1efu) = static_cast<unsigned char>(forwarded_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x1f0u) = static_cast<unsigned char>(forwarded_value_4);
    return forwarded_value_4;
}

// Original call and field operations at CRO file offsets 0xb244c–0xb2484.
extern "C" unsigned battle_call_field_sequence_at_0b244c_original_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value = (incoming_value + 0x28u);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_choiceintermediatedata_001dd8(reinterpret_cast<void *>(computed_value)));
    const unsigned computed_value_2 = (call_result + 0x28u);
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_choiceintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_2)));
    *reinterpret_cast<unsigned *>(call_result_2 + 0x28u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(call_result_2 + 0x2cu) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(call_result_2 + 0x30u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(call_result_2 + 0x34u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(call_result_2 + 0x38u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned forwarded_value = 0x5u;
    *reinterpret_cast<unsigned char *>(call_result_2 + 0x39u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(call_result_2 + 0x3au) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(call_result_2 + 0x3bu) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(call_result_2 + 0x3cu) = static_cast<unsigned char>(incoming_value_2);
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0xafa04–0xafa40.
extern "C" unsigned battle_call_field_sequence_at_0afa04_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned object_address)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_registerparallelchoice_001e10(reinterpret_cast<ChoiceInputHeap *>(forwarded_value_2), reinterpret_cast<ChoiceInputChild *>(forwarded_value));
    *reinterpret_cast<unsigned *>(incoming_value + 0x14u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(object_address + 0x400u) = static_cast<unsigned>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned computed_value = (object_address + 0x18u);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0xcu));
    *reinterpret_cast<unsigned *>(object_address + 0x28u) = static_cast<unsigned>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_3 + 0xb0u));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_4 + 0x4c0u));
    *reinterpret_cast<unsigned *>(object_address + 0x2cu) = static_cast<unsigned>(field_value_5);
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4f8u));
    *reinterpret_cast<unsigned *>(object_address + 0x1cu) = static_cast<unsigned>(field_value_6);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0xb14f4–0xb1534.
extern "C" unsigned battle_call_field_sequence_at_0b14f4_original_order(unsigned object_address, unsigned object_address_2, unsigned stacked_value_0)
{
    const unsigned forwarded_value = 0x0u;
    *reinterpret_cast<unsigned *>(object_address + 0x544u) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(object_address + 0x548u) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(object_address + 0x54cu) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(object_address + 0x550u) = static_cast<unsigned>(forwarded_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4ccu));
    (void)(reinterpret_cast<unsigned>(cro_target_Battle_one_000d90(reinterpret_cast<void *>(field_value))));
    const unsigned loaded_value = stacked_value_0;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    (void)(reinterpret_cast<unsigned>(cro_target_Battle_carousellayout_000650(reinterpret_cast<void *>(field_value_2), static_cast<unsigned>(loaded_value))));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0x8a3e4–0x8a41c.
extern "C" unsigned battle_call_field_sequence_at_08a3e4_original_order(unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned computed_value = (incoming_value_2 + 0xc00u);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value_2 + 0xa92u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0x0u));
    const unsigned computed_value_2 = (computed_value + 0x54u);
    (void)(static_cast<unsigned>(cro_target_Battle_countformationslots_05d79c(reinterpret_cast<void *>(field_value_2), static_cast<unsigned>(field_value))));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0xaf0u));
    const unsigned forwarded_value_2 = forwarded_value;
    const unsigned forwarded_value_3 = computed_value_2;
    cro_target_Battle_prepareselection_0899bc(reinterpret_cast<void *>(forwarded_value_3), reinterpret_cast<void *>(field_value_3), static_cast<unsigned>(forwarded_value_2));
    const unsigned forwarded_value_5 = computed_value_2;
    return forwarded_value_5;
}

// Original call and field operations at CRO file offsets 0xa7160–0xa7194.
extern "C" unsigned battle_call_field_sequence_at_0a7160_original_order(unsigned incoming_value_2, unsigned incoming_value, unsigned incoming_value_3)
{
    const unsigned computed_value = (incoming_value_2 + (incoming_value << 2));
    const unsigned forwarded_value = 0x1u;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value + 0xb4u));
    cro_target_Battle_actoralternatevisible_066df8(reinterpret_cast<SceneActorDisplay *>(field_value), static_cast<unsigned>(forwarded_value));
    const unsigned computed_value_2 = (incoming_value_3 + (incoming_value << 3));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value + 0xb4u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value_2 + 0x50u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value_2 + 0x54u));
    const unsigned forwarded_value_2 = field_value_3;
    cro_target_Battle_copydetailactormove_0a9348(reinterpret_cast<void *>(field_value_2), static_cast<unsigned>(forwarded_value_2), reinterpret_cast<void *>(field_value_4));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value + 0xb4u));
    return field_value_5;
}

// Original call and field operations at CRO file offsets 0x9fc28–0x9fc6c.
extern "C" unsigned battle_call_field_sequence_at_09fc28_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned computed_value = (incoming_value_2 + 0xa8u);
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = incoming_value_3;
    cro_target_Battle_actorpreparealternate_0a0fd0(reinterpret_cast<SceneActorPanel *>(forwarded_value_3), reinterpret_cast<SceneActorAlternateButtons *>(forwarded_value_2), reinterpret_cast<SceneActorAlternateLayout *>(computed_value), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_4 = incoming_value;
    const unsigned computed_value_2 = (incoming_value_4 + 0x58u);
    const unsigned forwarded_value_5 = incoming_value_4;
    const unsigned forwarded_value_6 = incoming_value_3;
    cro_target_Battle_actorprepareprimary_0a11d4(reinterpret_cast<SceneActorPanel *>(forwarded_value_6), reinterpret_cast<SceneActorPrimaryButtons *>(forwarded_value_5), reinterpret_cast<SceneActorPrimaryLayout *>(computed_value_2), static_cast<unsigned>(forwarded_value_4));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_3 + 0x8cu));
    return field_value;
}

// Original call and field operations at CRO file offsets 0xa6410–0xa6438.
extern "C" unsigned battle_call_field_sequence_at_0a6410_original_order(unsigned object_address, unsigned incoming_value_2, unsigned incoming_value)
{
    *reinterpret_cast<unsigned char *>(object_address + 0xa0u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xf0u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xf4u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xf8u) = static_cast<unsigned>(incoming_value);
    const unsigned forwarded_value = 0x1du;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned computed_value = (object_address + 0x80u);
    *reinterpret_cast<unsigned *>(object_address + 0xa4u) = static_cast<unsigned>(incoming_value);
    cro_target_Battle_copyviewstorage_000490(reinterpret_cast<void *>(computed_value), reinterpret_cast<const void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_3 = object_address;
    return forwarded_value_3;
}

// Original call and field operations at CRO file offsets 0xa6410–0xa6438.
extern "C" unsigned battle_call_field_sequence_at_0a6410_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    *reinterpret_cast<unsigned char *>(object_address + 0xa0u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xf0u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xf4u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xf8u) = static_cast<unsigned>(incoming_value);
    const unsigned forwarded_value = 0x1du;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned computed_value = (object_address + 0x80u);
    *reinterpret_cast<unsigned *>(object_address + 0xa4u) = static_cast<unsigned>(incoming_value);
    cro_target_Battle_copyviewstorage_000490(reinterpret_cast<void *>(computed_value), reinterpret_cast<const void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_3 = object_address;
    return forwarded_value_3;
}

// Original call and field operations at CRO file offsets 0xab8f8–0xab924.
extern "C" void battle_call_field_sequence_at_0ab8f8_original_order(unsigned object_address, unsigned incoming_value_2, unsigned incoming_value, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x0u));
    const unsigned computed_value = (object_address + 0x6u);
    const unsigned computed_value_2 = (incoming_value_2 | (incoming_value << 5));
    const unsigned computed_value_3 = (object_address + 0x7u);
    *reinterpret_cast<unsigned char *>(field_value + computed_value) = static_cast<unsigned char>(computed_value_2);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x0u));
    const unsigned forwarded_value = (incoming_value_2 << 2);
    const unsigned forwarded_value_2 = incoming_value_3;
    const unsigned computed_value_4 = (field_value_2 + computed_value_3);
    cro_target_Battle_copycommandstream_0001b0(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<const void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    *reinterpret_cast<unsigned char *>(object_address + 0x0u) = static_cast<unsigned char>(incoming_value_4);
    __nop();
}

// Original call and field operations at CRO file offsets 0xb28a0–0xb28c8.
extern "C" unsigned battle_call_field_sequence_at_0b28a0_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned forwarded_value = 0x100000u;
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned forwarded_value_3 = 0xa000u;
    const unsigned forwarded_value_4 = incoming_value_2;
    const unsigned computed_value = (incoming_value_3 + 0x4d0u);
    cro_target_Battle_pool_0006f8(reinterpret_cast<void *>(computed_value), reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3), static_cast<unsigned>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_3 + 0x4u));
    return field_value;
}

// Original call and field operations at CRO file offsets 0x9af1c–0x9af4c.
extern "C" unsigned battle_call_field_sequence_at_09af1c_original_order(unsigned object_address, unsigned incoming_value_3, unsigned incoming_value_2, unsigned object_address_2, unsigned incoming_value)
{
    *reinterpret_cast<unsigned *>(object_address + 0x8u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xcu) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x10u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x1cu) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x20u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x28u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x24u) = static_cast<unsigned>(incoming_value_2);
    const unsigned inverted_value = ~(0x0u);
    const unsigned forwarded_value = incoming_value_3;
    const unsigned forwarded_value_2 = inverted_value;
    cro_target_Battle_promptfilloptions_076000(reinterpret_cast<unsigned *>(forwarded_value), static_cast<unsigned>(forwarded_value_2));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    return field_value;
}

// Original call and field operations at CRO file offsets 0xb1b28–0xb1b48.
extern "C" unsigned battle_call_field_sequence_at_0b1b28_original_order(unsigned object_address, unsigned object_address_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4ccu));
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_one_000d90(reinterpret_cast<void *>(field_value)));
    *reinterpret_cast<unsigned *>(object_address + 0x594u) = static_cast<unsigned>(call_result);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    const unsigned forwarded_value = 0x0u;
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_carousellayout_000650(reinterpret_cast<void *>(field_value_2), static_cast<unsigned>(forwarded_value)));
    *reinterpret_cast<unsigned *>(object_address + 0x598u) = static_cast<unsigned>(call_result_2);
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0xa2858–0xa2884.
extern "C" unsigned battle_call_field_sequence_at_0a2858_original_order(unsigned argument, unsigned object_address, unsigned incoming_value, unsigned stacked_value_8, unsigned stacked_value_c, unsigned stacked_value_48)
{
    const unsigned forwarded_value = 0x1u;
    const unsigned loaded_value = stacked_value_c;
    const unsigned forwarded_value_2 = forwarded_value;
    const unsigned forwarded_value_3 = incoming_value;
    cro_target_Battle_five_0004c8(reinterpret_cast<void *>(loaded_value), static_cast<unsigned>(forwarded_value_3), static_cast<unsigned>(argument), static_cast<bool>(forwarded_value_2), static_cast<bool>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xd0u));
    const unsigned loaded_value_2 = stacked_value_8;
    const unsigned loaded_value_3 = stacked_value_48;
    const unsigned forwarded_value_4 = 0xcu;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_choiceelementresource_000500(reinterpret_cast<void *>(loaded_value_2), reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value_4), reinterpret_cast<void *>(loaded_value_3)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x95e10–0x95e3c.
extern "C" unsigned battle_call_field_sequence_at_095e10_original_order(unsigned incoming_value_2, unsigned incoming_value)
{
    const unsigned forwarded_value = 0x1u;
    const unsigned computed_value = (incoming_value + 0x14u);
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(computed_value), static_cast<int>(forwarded_value));
    const unsigned forwarded_value_3 = 0x1u;
    const unsigned computed_value_2 = (incoming_value + 0x18u);
    const unsigned forwarded_value_4 = incoming_value_2;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(forwarded_value_4), reinterpret_cast<void *>(computed_value_2), static_cast<int>(forwarded_value_3));
    const unsigned forwarded_value_6 = incoming_value_2;
    return forwarded_value_6;
}

// Original call and field operations at CRO file offsets 0xa8bb4–0xa8bd4.
extern "C" unsigned battle_call_field_sequence_at_0a8bb4_original_order(unsigned object_address_2, unsigned object_address, unsigned incoming_value, unsigned incoming_value_2, unsigned stacked_value_a8)
{
    const unsigned literal_value = 0x50006u;
    *reinterpret_cast<unsigned char *>(object_address + 0x0u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value = 0x128u;
    *reinterpret_cast<unsigned *>(object_address + 0xcu) = static_cast<unsigned>(literal_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x14u));
    const unsigned loaded_value = stacked_value_a8;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value), reinterpret_cast<void *>(loaded_value)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0xa8bb4–0xa8bd4.
extern "C" unsigned battle_call_field_sequence_at_0a8bb4_use_order(unsigned object_address, unsigned incoming_value, unsigned object_address_2, unsigned stacked_value_a8, unsigned incoming_value_2)
{
    const unsigned literal_value = 0x50006u;
    *reinterpret_cast<unsigned char *>(object_address + 0x0u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value = 0x128u;
    *reinterpret_cast<unsigned *>(object_address + 0xcu) = static_cast<unsigned>(literal_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x14u));
    const unsigned loaded_value = stacked_value_a8;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value), reinterpret_cast<void *>(loaded_value)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0xa31e4–0xa3228.
extern "C" unsigned battle_call_field_sequence_at_0a31e4_original_order(unsigned argument, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x0u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x14u));
    const unsigned forwarded_value_2 = field_value_2;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panelbasector_000758(reinterpret_cast<ScenePanel *>(argument), reinterpret_cast<ScenePanelContext *>(field_value), static_cast<unsigned>(field_value_2), static_cast<unsigned>(forwarded_value_2)));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_0a332c);
    const unsigned forwarded_value_3 = 0x4u;
    const unsigned computed_value = (literal_value + 0x6cu);
    *reinterpret_cast<unsigned *>(call_result + 0x0u) = static_cast<unsigned>(literal_value);
    *reinterpret_cast<unsigned *>(call_result + 0x80u) = static_cast<unsigned>(computed_value);
    const unsigned literal_value_2 = reinterpret_cast<unsigned>(&cro_address_Battle_0a3330);
    const unsigned forwarded_value_4 = 0x30u;
    const unsigned computed_value_2 = (call_result + 0xa8u);
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(literal_value_2), static_cast<int>(forwarded_value_4), static_cast<int>(forwarded_value_3)));
    const unsigned computed_value_3 = (call_result_2 - 0x24u);
    const unsigned forwarded_value_5 = 0x0u;
    *reinterpret_cast<unsigned char *>(computed_value_3 + 0xcu) = static_cast<unsigned char>(forwarded_value_5);
    return computed_value_3;
}

// Original call and field operations at CRO file offsets 0xa31e4–0xa3228.
extern "C" unsigned battle_call_field_sequence_at_0a31e4_use_order(unsigned incoming_value, unsigned argument)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x0u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x14u));
    const unsigned forwarded_value_2 = field_value_2;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panelbasector_000758(reinterpret_cast<ScenePanel *>(argument), reinterpret_cast<ScenePanelContext *>(field_value), static_cast<unsigned>(field_value_2), static_cast<unsigned>(forwarded_value_2)));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_0a332c);
    const unsigned forwarded_value_3 = 0x4u;
    const unsigned computed_value = (literal_value + 0x6cu);
    *reinterpret_cast<unsigned *>(call_result + 0x0u) = static_cast<unsigned>(literal_value);
    *reinterpret_cast<unsigned *>(call_result + 0x80u) = static_cast<unsigned>(computed_value);
    const unsigned literal_value_2 = reinterpret_cast<unsigned>(&cro_address_Battle_0a3330);
    const unsigned forwarded_value_4 = 0x30u;
    const unsigned computed_value_2 = (call_result + 0xa8u);
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(literal_value_2), static_cast<int>(forwarded_value_4), static_cast<int>(forwarded_value_3)));
    const unsigned computed_value_3 = (call_result_2 - 0x24u);
    const unsigned forwarded_value_5 = 0x0u;
    *reinterpret_cast<unsigned char *>(computed_value_3 + 0xcu) = static_cast<unsigned char>(forwarded_value_5);
    return computed_value_3;
}

// Original call and field operations at CRO file offsets 0x9c4a0–0x9c4e4.
extern "C" unsigned battle_call_field_sequence_at_09c4a0_original_order(unsigned argument, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x0u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x14u));
    const unsigned forwarded_value_2 = field_value_2;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panelbasector_000758(reinterpret_cast<ScenePanel *>(argument), reinterpret_cast<ScenePanelContext *>(field_value), static_cast<unsigned>(field_value_2), static_cast<unsigned>(forwarded_value_2)));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_09c560);
    const unsigned computed_value = (literal_value + 0x68u);
    *reinterpret_cast<unsigned *>(call_result + 0x80u) = static_cast<unsigned>(computed_value);
    const unsigned forwarded_value_4 = 0x0u;
    *reinterpret_cast<unsigned *>(call_result + 0x94u) = static_cast<unsigned>(forwarded_value_4);
    *reinterpret_cast<unsigned *>(call_result + 0x0u) = static_cast<unsigned>(literal_value);
    *reinterpret_cast<unsigned *>(call_result + 0x98u) = static_cast<unsigned>(forwarded_value_4);
    *reinterpret_cast<unsigned *>(call_result + 0x9cu) = static_cast<unsigned>(forwarded_value_4);
    *reinterpret_cast<unsigned *>(call_result + 0xa0u) = static_cast<unsigned>(forwarded_value_4);
    *reinterpret_cast<unsigned *>(call_result + 0xa4u) = static_cast<unsigned>(forwarded_value_4);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x9c4a0–0x9c4e4.
extern "C" unsigned battle_call_field_sequence_at_09c4a0_use_order(unsigned incoming_value, unsigned argument)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x0u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x14u));
    const unsigned forwarded_value_2 = field_value_2;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panelbasector_000758(reinterpret_cast<ScenePanel *>(argument), reinterpret_cast<ScenePanelContext *>(field_value), static_cast<unsigned>(field_value_2), static_cast<unsigned>(forwarded_value_2)));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_09c560);
    const unsigned computed_value = (literal_value + 0x68u);
    *reinterpret_cast<unsigned *>(call_result + 0x80u) = static_cast<unsigned>(computed_value);
    const unsigned forwarded_value_4 = 0x0u;
    *reinterpret_cast<unsigned *>(call_result + 0x94u) = static_cast<unsigned>(forwarded_value_4);
    *reinterpret_cast<unsigned *>(call_result + 0x0u) = static_cast<unsigned>(literal_value);
    *reinterpret_cast<unsigned *>(call_result + 0x98u) = static_cast<unsigned>(forwarded_value_4);
    *reinterpret_cast<unsigned *>(call_result + 0x9cu) = static_cast<unsigned>(forwarded_value_4);
    *reinterpret_cast<unsigned *>(call_result + 0xa0u) = static_cast<unsigned>(forwarded_value_4);
    *reinterpret_cast<unsigned *>(call_result + 0xa4u) = static_cast<unsigned>(forwarded_value_4);
    return call_result;
}

// Original call and field operations at CRO file offsets 0xa9b1c–0xa9b30.
extern "C" unsigned battle_call_field_sequence_at_0a9b1c_original_order(unsigned incoming_value, unsigned argument, unsigned argument_2, unsigned incoming_value_2)
{
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_0a9bf4);
    *reinterpret_cast<unsigned *>(literal_value + 0x0u) = static_cast<unsigned>(incoming_value);
    const unsigned literal_value_2 = reinterpret_cast<unsigned>(&cro_address_Battle_0a9bd8);
    *reinterpret_cast<unsigned *>(literal_value_2 + 0x320u) = static_cast<unsigned>(incoming_value_2);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_four_001898(static_cast<uint32_t>(literal_value_2), static_cast<uint32_t>(literal_value), static_cast<uint32_t>(argument), static_cast<uint32_t>(argument_2)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0xa7a90–0xa7ac0.
extern "C" unsigned battle_call_field_sequence_at_0a7a90_original_order(unsigned incoming_value, unsigned incoming_value_2, unsigned object_address)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0x1u;
    const unsigned forwarded_value_3 = 0x0u;
    const unsigned forwarded_value_4 = incoming_value_2;
    cro_target_Battle_rosterformatitem_001ba0(reinterpret_cast<void *>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3), static_cast<unsigned>(forwarded_value), static_cast<unsigned>(forwarded_value_2));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xa0u));
    const unsigned forwarded_value_5 = 0x5u;
    const unsigned forwarded_value_6 = incoming_value_2;
    cro_target_Battle_choicedetailbind_001580(reinterpret_cast<void *>(forwarded_value_6), reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value_5));
    const unsigned forwarded_value_8 = incoming_value_2;
    return forwarded_value_8;
}

// Original call and field operations at CRO file offsets 0x8feb8–0x8fedc.
extern "C" unsigned battle_call_field_sequence_at_08feb8_original_order(unsigned argument, unsigned argument_2, unsigned incoming_value_2, unsigned object_address, unsigned incoming_value)
{
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_setmove_0001a0(reinterpret_cast<void *>(forwarded_value), static_cast<Byte>(argument), static_cast<unsigned>(argument_2));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x200u));
    const unsigned computed_value = (incoming_value_2 & 0xffu);
    const unsigned forwarded_value_2 = incoming_value;
    cro_target_Battle_setppup_0017e8(reinterpret_cast<void *>(forwarded_value_2), static_cast<Byte>(computed_value), static_cast<Byte>(field_value));
    const unsigned forwarded_value_3 = incoming_value;
    return forwarded_value_3;
}

// Original call and field operations at CRO file offsets 0x8feb8–0x8fedc.
extern "C" unsigned battle_call_field_sequence_at_08feb8_use_order(unsigned incoming_value, unsigned argument, unsigned argument_2, unsigned object_address, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_setmove_0001a0(reinterpret_cast<void *>(forwarded_value), static_cast<Byte>(argument), static_cast<unsigned>(argument_2));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x200u));
    const unsigned computed_value = (incoming_value_2 & 0xffu);
    const unsigned forwarded_value_2 = incoming_value;
    cro_target_Battle_setppup_0017e8(reinterpret_cast<void *>(forwarded_value_2), static_cast<Byte>(computed_value), static_cast<Byte>(field_value));
    const unsigned forwarded_value_3 = incoming_value;
    return forwarded_value_3;
}

// Original call and field operations at CRO file offsets 0x8fec0–0x8fee4.
extern "C" void battle_call_field_sequence_at_08fec0_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x200u));
    const unsigned computed_value = (incoming_value & 0xffu);
    const unsigned forwarded_value = incoming_value_2;
    cro_target_Battle_setppup_0017e8(reinterpret_cast<void *>(forwarded_value), static_cast<Byte>(computed_value), static_cast<Byte>(field_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x1feu));
    const unsigned computed_value_2 = (incoming_value & 0xffu);
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_setpp_000498(reinterpret_cast<void *>(forwarded_value_2), static_cast<Byte>(computed_value_2), static_cast<Byte>(field_value_2));
    __nop();
}

// Original call and field operations at CRO file offsets 0xb1cf8–0xb1d08.
extern "C" unsigned battle_call_field_sequence_at_0b1cf8_use_order(unsigned object_address, unsigned incoming_value)
{
    *reinterpret_cast<unsigned *>(object_address + 0x560u) = static_cast<unsigned>(incoming_value);
    cro_target_Battle_initializetimedscene_02d1ec(reinterpret_cast<TimedScene *>(incoming_value));
    const unsigned forwarded_value = 0x1u;
    *reinterpret_cast<unsigned char *>(object_address + 0x42du) = static_cast<unsigned char>(forwarded_value);
    return forwarded_value;
}

// Original call and field operations at CRO file offsets 0xbfb94–0xbfbb8.
extern "C" unsigned battle_call_field_sequence_at_0bfb94_original_order(unsigned object_address, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address + 0x12u));
    const unsigned forwarded_value = 0x82u;
    *reinterpret_cast<unsigned short *>(object_address + 0x10u) = static_cast<unsigned short>(forwarded_value);
    const unsigned masked_value = (field_value & ~(0x7fu));
    const unsigned computed_value = (masked_value | 0x1u);
    *reinterpret_cast<unsigned short *>(object_address + 0x12u) = static_cast<unsigned short>(computed_value);
    const unsigned forwarded_value_2 = object_address;
    const unsigned forwarded_value_3 = incoming_value;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0xbf124–0xbf160.
extern "C" unsigned battle_call_field_sequence_at_0bf124_use_order(unsigned stacked_value_10, unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned object_address)
{
    const unsigned loaded_value = stacked_value_10;
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0xau;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(loaded_value), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    *reinterpret_cast<unsigned char *>(call_result + 0x4u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned forwarded_value_3 = call_result;
    *reinterpret_cast<unsigned char *>(call_result + 0x11u) = static_cast<unsigned char>(incoming_value_3);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x1u));
    const unsigned forwarded_value_4 = 0x3b0u;
    const unsigned forwarded_value_5 = 0x2u;
    *reinterpret_cast<unsigned char *>(forwarded_value_3 + 0x5u) = static_cast<unsigned char>(field_value);
    const unsigned computed_value = (forwarded_value_3 + 0x14u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value), static_cast<unsigned>(forwarded_value_5), static_cast<unsigned>(forwarded_value_4));
    const unsigned computed_value_2 = (forwarded_value_3 + 0x14u);
    return computed_value_2;
}

// Original call and field operations at CRO file offsets 0xbdc90–0xbdcd0.
extern "C" unsigned battle_call_field_sequence_at_0bdc90_original_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0x7u;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value)));
    const unsigned forwarded_value_4 = call_result;
    *reinterpret_cast<unsigned char *>(call_result + 0x7u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value_5 = 0x2u;
    const unsigned forwarded_value_6 = incoming_value_3;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_calculatenoticevalue_07d848(reinterpret_cast<EffectParticipant *>(forwarded_value_6), static_cast<unsigned>(forwarded_value_5)));
    const unsigned computed_value = (0x0u - call_result_2);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(forwarded_value_4 + 0x0u));
    *reinterpret_cast<unsigned *>(forwarded_value_4 + 0xcu) = static_cast<unsigned>(computed_value);
    const unsigned forwarded_value_7 = 0xfu;
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x4u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(forwarded_value_4 + 0x1cu) = static_cast<unsigned char>(forwarded_value_7);
    const unsigned computed_value_2 = (field_value | 0x1000000u);
    return computed_value_2;
}

// Original call and field operations at CRO file offsets 0xbbec0–0xbbf00.
extern "C" unsigned battle_call_field_sequence_at_0bbec0_use_order(unsigned object_address, unsigned incoming_value, unsigned stacked_value_0, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned forwarded_value = 0x22u;
    *reinterpret_cast<unsigned short *>(object_address + 0x6u) = static_cast<unsigned short>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(forwarded_value);
    const unsigned loaded_value = stacked_value_0;
    const unsigned literal_value = 0x478u;
    const unsigned forwarded_value_2 = 0x2u;
    const unsigned forwarded_value_3 = (loaded_value << 24);
    const unsigned forwarded_value_4 = (forwarded_value_3 >> 27);
    *reinterpret_cast<unsigned char *>(object_address + 0x9u) = static_cast<unsigned char>(forwarded_value_4);
    const unsigned computed_value = (object_address + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(literal_value));
    const unsigned forwarded_value_5 = incoming_value_2;
    const unsigned computed_value_2 = (object_address + 0x10u);
    cro_target_Battle_appendparticipant_07d678(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(forwarded_value_5));
    const unsigned forwarded_value_7 = incoming_value_3;
    return forwarded_value_7;
}

// Original call and field operations at CRO file offsets 0xb5f5c–0xb5f8c.
extern "C" unsigned battle_call_field_sequence_at_0b5f5c_original_order(unsigned incoming_value, unsigned incoming_value_3, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0x3u;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_eventread_085a08(static_cast<unsigned>(forwarded_value_2)));
    const unsigned computed_value = (call_result & 0xffu);
    const unsigned forwarded_value_3 = incoming_value_2;
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x8u) = static_cast<unsigned char>(computed_value);
    (void)(static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(computed_value))));
    const unsigned forwarded_value_5 = incoming_value_3;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(forwarded_value_5 + 0x38u));
    return field_value;
}

// Original call and field operations at CRO file offsets 0xa5864–0xa5884.
extern "C" unsigned battle_call_field_sequence_at_0a5864_original_order(unsigned argument, unsigned incoming_value, unsigned object_address)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xecu));
    const unsigned forwarded_value = 0x1u;
    const unsigned forwarded_value_2 = 0x0u;
    cro_target_Battle_five_0004c8(reinterpret_cast<void *>(argument), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(field_value), static_cast<bool>(forwarded_value), static_cast<bool>(incoming_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xa4u));
    const unsigned computed_value = (field_value_2 + 0x1u);
    *reinterpret_cast<unsigned *>(object_address + 0xa4u) = static_cast<unsigned>(computed_value);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0x9dc5c–0x9dc78.
extern "C" unsigned battle_call_field_sequence_at_09dc5c_original_order(unsigned incoming_value_3, unsigned incoming_value, unsigned incoming_value_2, unsigned stacked_value_2b4)
{
    const unsigned computed_value = (incoming_value_2 + (incoming_value << 3));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value + 0x4u));
    const unsigned computed_value_2 = (field_value + (field_value << 3));
    const unsigned computed_value_3 = (incoming_value_3 + (computed_value_2 << 2));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value_3 + 0xbcu));
    const unsigned loaded_value = stacked_value_2b4;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_carouselpart_000658(reinterpret_cast<void *>(loaded_value), static_cast<unsigned>(field_value_2)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x992b8–0x992dc.
extern "C" void battle_call_field_sequence_at_0992b8_use_order(unsigned incoming_value_2, unsigned object_address, unsigned incoming_value_3, unsigned incoming_value_4, unsigned object_address_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + (incoming_value_3 << 2)));
    const unsigned forwarded_value = 0x1u;
    const unsigned forwarded_value_2 = 0x0u;
    const unsigned forwarded_value_3 = incoming_value_4;
    cro_target_Battle_five_0004c8(reinterpret_cast<void *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(field_value), static_cast<bool>(forwarded_value), static_cast<bool>(incoming_value_2));
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x94u) = static_cast<unsigned char>(incoming_value_3);
    __nop();
}

// Original call and field operations at CRO file offsets 0x89dec–0x89e08.
extern "C" unsigned battle_call_field_sequence_at_089dec_original_order(unsigned object_address)
{
    const unsigned forwarded_value = 0x0u;
    const unsigned forwarded_value_2 = forwarded_value;
    const unsigned forwarded_value_3 = forwarded_value;
    const unsigned forwarded_value_4 = forwarded_value;
    cro_target_Battle_four_000188(static_cast<unsigned>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_5 = 0x1u;
    *reinterpret_cast<unsigned char *>(object_address + 0xa7cu) = static_cast<unsigned char>(forwarded_value_5);
    return forwarded_value_5;
}

// Original call and field operations at CRO file offsets 0xb612c–0xb6168.
extern "C" unsigned battle_call_field_sequence_at_0b612c_original_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned forwarded_value = incoming_value;
    *reinterpret_cast<unsigned char *>(incoming_value + 0x6u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned forwarded_value_2 = incoming_value_3;
    const unsigned forwarded_value_3 = 0x3u;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(forwarded_value_2 + 0x38u));
    const unsigned forwarded_value_4 = forwarded_value_3;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_checkviewproperty_0914b8(static_cast<unsigned>(field_value), static_cast<unsigned>(forwarded_value_4)));
    const unsigned forwarded_value_5 = call_result;
    const unsigned forwarded_value_6 = incoming_value_4;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_calculatenoticevalue_07d848(reinterpret_cast<EffectParticipant *>(forwarded_value_6), static_cast<unsigned>(forwarded_value_5)));
    *reinterpret_cast<unsigned short *>(forwarded_value + 0x4u) = static_cast<unsigned short>(call_result_2);
    const unsigned computed_value = (forwarded_value + 0x8u);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0xabc14–0xabc38.
extern "C" unsigned battle_call_field_sequence_at_0abc14_original_order(unsigned incoming_value_3)
{
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_0abe10);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(literal_value + 0x18u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(literal_value + 0xcu));
    cro_target_Battle_gate_000ea8(reinterpret_cast<void *>(field_value), static_cast<unsigned>(incoming_value_3), reinterpret_cast<void *>(field_value_2));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(literal_value + 0xcu));
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_openasset_001368(reinterpret_cast<void *>(field_value_3)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0xa1c4c–0xa1c70.
extern "C" unsigned battle_call_field_sequence_at_0a1c4c_original_order(unsigned object_address, unsigned incoming_value, unsigned stacked_value_fc)
{
    const unsigned loaded_value = stacked_value_fc;
    const unsigned forwarded_value = 0x1du;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_navigationtextentry_001b30(reinterpret_cast<void *>(loaded_value), static_cast<unsigned>(forwarded_value)));
    const unsigned forwarded_value_2 = call_result;
    const unsigned forwarded_value_3 = 0x3u;
    const unsigned forwarded_value_4 = incoming_value;
    cro_target_Battle_choicedetailbind_001580(reinterpret_cast<void *>(forwarded_value_4), reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value_3));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address + 0xa2u));
    return field_value;
}

// Original call and field operations at CRO file offsets 0xa5894–0xa58a0.
extern "C" unsigned battle_call_field_sequence_at_0a5894_use_order(unsigned object_address, unsigned argument)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xecu));
    const unsigned forwarded_value = 0x0u;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_attachmentanimationdone_0004d0(reinterpret_cast<void *>(argument), static_cast<unsigned>(forwarded_value), static_cast<unsigned>(field_value)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0xa1450–0xa148c.
extern "C" unsigned battle_call_field_sequence_at_0a1450_original_order(unsigned argument, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x8u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x14u));
    const unsigned forwarded_value_2 = field_value_2;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panelbasector_000758(reinterpret_cast<ScenePanel *>(argument), reinterpret_cast<ScenePanelContext *>(field_value), static_cast<unsigned>(field_value_2), static_cast<unsigned>(forwarded_value_2)));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_0a15e0);
    const unsigned forwarded_value_3 = 0x4u;
    const unsigned computed_value = (literal_value + 0x68u);
    *reinterpret_cast<unsigned *>(call_result + 0x0u) = static_cast<unsigned>(literal_value);
    *reinterpret_cast<unsigned *>(call_result + 0x80u) = static_cast<unsigned>(computed_value);
    const unsigned literal_value_2 = reinterpret_cast<unsigned>(&cro_address_Battle_0a15e4);
    const unsigned forwarded_value_4 = 0x18u;
    const unsigned computed_value_2 = (call_result + 0xb0u);
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(literal_value_2), static_cast<int>(forwarded_value_4), static_cast<int>(forwarded_value_3)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0xa1450–0xa148c.
extern "C" unsigned battle_call_field_sequence_at_0a1450_use_order(unsigned incoming_value, unsigned argument)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x8u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x14u));
    const unsigned forwarded_value_2 = field_value_2;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panelbasector_000758(reinterpret_cast<ScenePanel *>(argument), reinterpret_cast<ScenePanelContext *>(field_value), static_cast<unsigned>(field_value_2), static_cast<unsigned>(forwarded_value_2)));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_0a15e0);
    const unsigned forwarded_value_3 = 0x4u;
    const unsigned computed_value = (literal_value + 0x68u);
    *reinterpret_cast<unsigned *>(call_result + 0x0u) = static_cast<unsigned>(literal_value);
    *reinterpret_cast<unsigned *>(call_result + 0x80u) = static_cast<unsigned>(computed_value);
    const unsigned literal_value_2 = reinterpret_cast<unsigned>(&cro_address_Battle_0a15e4);
    const unsigned forwarded_value_4 = 0x18u;
    const unsigned computed_value_2 = (call_result + 0xb0u);
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(literal_value_2), static_cast<int>(forwarded_value_4), static_cast<int>(forwarded_value_3)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0x97a8c–0x97ad4.
extern "C" unsigned battle_call_field_sequence_at_097a8c_use_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2, unsigned object_address_2, unsigned stacked_value_40, unsigned stacked_value_44)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + (incoming_value_2 << 2)));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xecu));
    const unsigned forwarded_value_2 = 0x0u;
    const unsigned forwarded_value_3 = 0x57u;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_resource_000f20(reinterpret_cast<void *>(field_value_2), static_cast<int>(forwarded_value_3), static_cast<int>(field_value), static_cast<int>(forwarded_value_2)));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xb4u));
    const unsigned forwarded_value_4 = call_result;
    const unsigned forwarded_value_5 = 0x0u;
    const unsigned forwarded_value_6 = forwarded_value;
    const unsigned forwarded_value_7 = field_value_3;
    cro_target_Battle_setcameraresources_0731c0(reinterpret_cast<void *>(forwarded_value_7), reinterpret_cast<void *>(forwarded_value_6), reinterpret_cast<void *>(forwarded_value_4), static_cast<unsigned>(forwarded_value_5));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xb4u));
    const unsigned loaded_value = stacked_value_40;
    *reinterpret_cast<unsigned *>(field_value_4 + 0x74u) = static_cast<unsigned>(loaded_value);
    const unsigned loaded_value_2 = stacked_value_44;
    *reinterpret_cast<unsigned *>(field_value_4 + 0x78u) = static_cast<unsigned>(loaded_value_2);
    return field_value_4;
}

// Original call and field operations at CRO file offsets 0x96578–0x965c0.
extern "C" unsigned battle_call_field_sequence_at_096578_use_order(unsigned incoming_value, unsigned object_address, unsigned stacked_value_10, unsigned stacked_value_4, unsigned stacked_value_8)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xecu));
    const unsigned loaded_value = stacked_value_10;
    const unsigned forwarded_value_2 = 0x0u;
    const unsigned forwarded_value_3 = 0x57u;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_resource_000f20(reinterpret_cast<void *>(field_value), static_cast<int>(forwarded_value_3), static_cast<int>(loaded_value), static_cast<int>(forwarded_value_2)));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xb4u));
    const unsigned forwarded_value_4 = call_result;
    const unsigned forwarded_value_5 = 0x0u;
    const unsigned forwarded_value_6 = forwarded_value;
    const unsigned forwarded_value_7 = field_value_2;
    cro_target_Battle_setcameraresources_0731c0(reinterpret_cast<void *>(forwarded_value_7), reinterpret_cast<void *>(forwarded_value_6), reinterpret_cast<void *>(forwarded_value_4), static_cast<unsigned>(forwarded_value_5));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xb4u));
    const unsigned loaded_value_2 = stacked_value_4;
    *reinterpret_cast<unsigned *>(field_value_3 + 0x74u) = static_cast<unsigned>(loaded_value_2);
    const unsigned loaded_value_3 = stacked_value_8;
    *reinterpret_cast<unsigned *>(field_value_3 + 0x78u) = static_cast<unsigned>(loaded_value_3);
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0xaba40–0xaba64.
extern "C" unsigned battle_call_field_sequence_at_0aba40_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned forwarded_value = 0xau;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_messagearchive_0008a8(static_cast<unsigned>(forwarded_value)));
    const unsigned computed_value = (incoming_value_2 + (incoming_value << 1));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value + 0x0u));
    const unsigned forwarded_value_2 = call_result;
    const unsigned forwarded_value_3 = incoming_value_4;
    const unsigned forwarded_value_4 = incoming_value_5;
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_scenehelperinit_001868(reinterpret_cast<void *>(forwarded_value_4), reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(field_value), reinterpret_cast<void *>(forwarded_value_3), static_cast<unsigned>(incoming_value_3)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0x96fc4–0x97004.
extern "C" unsigned battle_call_field_sequence_at_096fc4_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2, unsigned object_address_3, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5)
{
    const unsigned computed_value = (incoming_value + (incoming_value << 1));
    const unsigned forwarded_value = incoming_value_2;
    const unsigned computed_value_2 = (incoming_value_3 + (computed_value << 2));
    const unsigned computed_value_3 = (computed_value_2 + 0x1cu);
    const unsigned forwarded_value_2 = incoming_value_4;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_entry_06e914(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value)));
    *reinterpret_cast<unsigned *>(computed_value_3 + 0x4u) = static_cast<unsigned>(call_result);
    *reinterpret_cast<unsigned *>(computed_value_3 + 0x0u) = static_cast<unsigned>(incoming_value_5);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value_3 + 0x4u));
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x1cu));
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_getsummary_068328(reinterpret_cast<ChoiceSetupModel *>(field_value_3), reinterpret_cast<void *>(field_value_2), static_cast<unsigned>(forwarded_value_3)));
    *reinterpret_cast<unsigned *>(computed_value_3 + 0x8u) = static_cast<unsigned>(call_result_2);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x0u));
    return field_value_5;
}

// Original call and field operations at CRO file offsets 0x9f148–0x9f154.
extern "C" unsigned battle_call_field_sequence_at_09f148_use_order(unsigned object_address, unsigned argument)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x88u));
    const unsigned computed_value = (object_address + 0x98u);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_selectionpanelhelperctor_0019f8(reinterpret_cast<void *>(argument), reinterpret_cast<ScenePanelContext *>(field_value), reinterpret_cast<void *>(computed_value)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x9bf90–0x9bf9c.
extern "C" unsigned battle_call_field_sequence_at_09bf90_use_order(unsigned object_address, unsigned argument)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x94u));
    const unsigned computed_value = (object_address + 0xa4u);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_selectionpanelhelperctor_0019f8(reinterpret_cast<void *>(argument), reinterpret_cast<ScenePanelContext *>(field_value), reinterpret_cast<void *>(computed_value)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x96590–0x965c8.
extern "C" unsigned battle_call_field_sequence_at_096590_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2, unsigned stacked_value_4, unsigned stacked_value_8, unsigned stacked_value_c)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xb4u));
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0x0u;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned forwarded_value_4 = field_value;
    cro_target_Battle_setcameraresources_0731c0(reinterpret_cast<void *>(forwarded_value_4), reinterpret_cast<void *>(forwarded_value_3), reinterpret_cast<void *>(forwarded_value), static_cast<unsigned>(forwarded_value_2));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xb4u));
    const unsigned loaded_value = stacked_value_4;
    *reinterpret_cast<unsigned *>(field_value_2 + 0x74u) = static_cast<unsigned>(loaded_value);
    const unsigned loaded_value_2 = stacked_value_8;
    *reinterpret_cast<unsigned *>(field_value_2 + 0x78u) = static_cast<unsigned>(loaded_value_2);
    const unsigned loaded_value_3 = stacked_value_c;
    *reinterpret_cast<unsigned *>(field_value_2 + 0x7cu) = static_cast<unsigned>(loaded_value_3);
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0xa1c34–0xa1c64.
extern "C" unsigned battle_call_field_sequence_at_0a1c34_use_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2, unsigned stacked_value_fc)
{
    const unsigned forwarded_value = 0x0u;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xa4u));
    const unsigned forwarded_value_2 = forwarded_value;
    const unsigned forwarded_value_3 = incoming_value_2;
    cro_target_Battle_positionprepare_001c08(reinterpret_cast<void *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2), reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value), static_cast<unsigned>(incoming_value));
    const unsigned loaded_value = stacked_value_fc;
    const unsigned forwarded_value_4 = 0x1du;
    (void)(reinterpret_cast<unsigned>(cro_target_Battle_navigationtextentry_001b30(reinterpret_cast<void *>(loaded_value), static_cast<unsigned>(forwarded_value_4))));
    const unsigned forwarded_value_7 = incoming_value_2;
    return forwarded_value_7;
}

// Original call and field operations at CRO file offsets 0xb1b4c–0xb1b70.
extern "C" unsigned battle_call_field_sequence_at_0b1b4c_original_order(unsigned argument, unsigned object_address, unsigned stacked_value_84)
{
    const unsigned forwarded_value = 0x1u;
    (void)(static_cast<unsigned>(cro_target_Battle_two_001e08(static_cast<uint32_t>(argument), static_cast<uint32_t>(forwarded_value))));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x40cu));
    (void)(static_cast<unsigned>(cro_target_Battle_stage_06d57c(reinterpret_cast<void *>(field_value))));
    const unsigned loaded_value = stacked_value_84;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(loaded_value + 0x0u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0xb3b54–0xb3b68.
extern "C" unsigned battle_call_field_sequence_at_0b3b54_original_order(unsigned object_address, unsigned incoming_value, unsigned stacked_value_4)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x84u));
    const unsigned computed_value = (incoming_value + 0x4u);
    cro_target_Battle_appendsideparticipant_0627f0(reinterpret_cast<BattleMoveTargetSide *>(computed_value), reinterpret_cast<BattleModeTwoParticipant *>(field_value));
    const unsigned loaded_value = stacked_value_4;
    return loaded_value;
}

// Original call and field operations at CRO file offsets 0x9f170–0x9f1a8.
extern "C" unsigned battle_call_field_sequence_at_09f170_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned object_address, unsigned incoming_value_4)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_rosterlayoutinput_001b60(reinterpret_cast<void *>(forwarded_value_2)));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xe4u));
    const unsigned forwarded_value_3 = call_result;
    const unsigned forwarded_value_4 = incoming_value_4;
    const unsigned forwarded_value_5 = forwarded_value;
    const unsigned forwarded_value_6 = field_value;
    cro_target_Battle_selectionhelperconfigure_001af8(reinterpret_cast<void *>(forwarded_value_6), reinterpret_cast<void *>(forwarded_value_3), reinterpret_cast<void *>(forwarded_value_5), reinterpret_cast<void *>(forwarded_value_4), static_cast<unsigned>(incoming_value_3), static_cast<unsigned>(incoming_value_3));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xe4u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0xafa50–0xafa7c.
extern "C" void battle_call_field_sequence_at_0afa50_use_order(unsigned object_address, unsigned object_address_2, unsigned object_address_3, unsigned object_address_4)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x428u));
    *reinterpret_cast<unsigned *>(object_address + 0x30u) = static_cast<unsigned>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4fcu));
    *reinterpret_cast<unsigned *>(object_address_2 + 0xcu) = static_cast<unsigned>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x0u));
    const unsigned computed_value = (object_address + 0x14u);
    const unsigned computed_value_2 = (field_value_3 + 0x14000u);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value_2 + 0x194u));
    *reinterpret_cast<unsigned char *>(object_address + 0x14u) = static_cast<unsigned char>(field_value_4);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_4 + 0x0u));
    cro_target_Battle_preparechoicepane_04a344(reinterpret_cast<ChoiceInputChild *>(field_value_5), reinterpret_cast<SceneChoiceStartRequest *>(computed_value));
    __nop();
}

// Original call and field operations at CRO file offsets 0xab4c0–0xab4e0.
extern "C" unsigned battle_call_field_sequence_at_0ab4c0_original_order(unsigned incoming_value, unsigned object_address, unsigned stacked_value_c)
{
    const unsigned computed_value = (incoming_value + 0x18u);
    const unsigned forwarded_value = computed_value;
    cro_target_Battle_packetmarker_054d68(reinterpret_cast<unsigned *>(forwarded_value));
    const unsigned forwarded_value_2 = 0x1u;
    *reinterpret_cast<unsigned char *>(object_address + 0x0u) = static_cast<unsigned char>(forwarded_value_2);
    const unsigned loaded_value = stacked_value_c;
    const unsigned forwarded_value_3 = 0x0u;
    *reinterpret_cast<unsigned char *>(loaded_value + 0x0u) = static_cast<unsigned char>(forwarded_value_3);
    return loaded_value;
}

// Original call and field operations at CRO file offsets 0x9d25c–0x9d274.
extern "C" void battle_call_field_sequence_at_09d25c_original_order(unsigned object_address, unsigned argument, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x44u));
    const unsigned computed_value = (field_value & 0xefu);
    const unsigned computed_value_2 = (computed_value | 0x10u);
    *reinterpret_cast<unsigned char *>(object_address + 0x44u) = static_cast<unsigned char>(computed_value_2);
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_rosterattachcursor_067a84(reinterpret_cast<void *>(forwarded_value), static_cast<unsigned>(argument));
    __nop();
}
