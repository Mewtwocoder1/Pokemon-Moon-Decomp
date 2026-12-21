#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct ActionRecord;
struct ActorModelParameters;
struct BattleEventMessage;
struct BattleQueuedMoveState;
struct DamageEventState;
struct DamageParticipant;
struct DispatchActor;
struct EventNotification;
struct SceneDamageContext;
struct SceneDamageMove;
struct SceneDamageParticipant;
struct SceneModeArguments;
struct SceneVector;
struct TargetEventContext;
extern "C" int cro_target_Battle_readbattleround_088934(void * context);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t context, uint32_t value, uint32_t selection, uint32_t parameter);
extern "C" uint32_t cro_target_Battle_four_09003c(uint32_t context, uint32_t value, uint32_t selection, uint32_t parameter);
extern "C" unsigned cro_target_Battle_adjust_02dfd4(unsigned context, unsigned value);
extern "C" unsigned cro_target_Battle_animationrandom_0009b0(unsigned context);
extern "C" unsigned cro_target_Battle_choiceparticipantstat_0903c4(void * context, unsigned value);
extern "C" unsigned cro_target_Battle_count_0888b4(void * context);
extern "C" unsigned cro_target_Battle_countformationslots_05d79c(void * context, unsigned value);
extern "C" unsigned cro_target_Battle_getactormodelid_000c80(void * context);
extern "C" unsigned cro_target_Battle_getcoremovemaxpp_0004b0(const void * context, unsigned value);
extern "C" unsigned cro_target_Battle_getcoremoveppups_0004b8(const void * context, unsigned value);
extern "C" unsigned cro_target_Battle_getdamagegroup_08a280(void * context, unsigned value);
extern "C" unsigned cro_target_Battle_getnextbattlestate_016c14(TargetEventContext * context, unsigned value);
extern "C" unsigned cro_target_Battle_getrecordedslot_085fd0(void * context, unsigned value);
extern "C" unsigned cro_target_Battle_getreportid_07f938(void * context, unsigned value);
extern "C" unsigned cro_target_Battle_movetexttype_0001e0(unsigned context);
extern "C" unsigned cro_target_Battle_notificationmode_091c1c(const EventNotification * context);
extern "C" unsigned cro_target_Battle_readmove_091068(SceneDamageParticipant * context, unsigned value);
extern "C" unsigned cro_target_Battle_resolvecandidateindex_090850(void * context, unsigned value, unsigned selection);
extern "C" unsigned cro_target_Battle_score_01cbbc(void * context, unsigned value);
extern "C" unsigned cro_target_Battle_slotpriority_07c298(unsigned context);
extern "C" unsigned cro_target_Battle_startbattleturn_08158c(TargetEventContext * context, unsigned value);
extern "C" void * cro_target_Battle_allocate_000210(unsigned context, void * value);
extern "C" void * cro_target_Battle_carousellayout_000650(void * context, unsigned value);
extern "C" void * cro_target_Battle_carouselpart_000658(void * context, unsigned value);
extern "C" void * cro_target_Battle_constructactorresource_000860(void * context, void * value, unsigned selection, unsigned parameter);
extern "C" void * cro_target_Battle_entry_08e194(void * context, unsigned value);
extern "C" void * cro_target_Battle_getcameracontext_071d24(void * context);
extern "C" void * cro_target_Battle_getpartyview_07c28c(void * context, unsigned value);
extern "C" void cro_target_Battle_append_07935c(Byte * context, Byte * value, unsigned selection, unsigned parameter);
extern "C" void cro_target_Battle_appendeventmessage_091228(BattleEventMessage * context, unsigned value);
extern "C" void cro_target_Battle_apply_087890(void * context, unsigned value, unsigned selection, unsigned parameter);
extern "C" void cro_target_Battle_applystage_07d9b4(DamageEventState * context, DamageParticipant * value, unsigned selection, int parameter, unsigned count, unsigned options, unsigned output);
extern "C" void cro_target_Battle_attach_000800(void * context, void * value, int selection);
extern "C" void cro_target_Battle_beginviewmode_000970(void * context);
extern "C" void cro_target_Battle_clearselectionpending_0872e8(unsigned char * context);
extern "C" void cro_target_Battle_cleartargeteffect_084424(void * context);
extern "C" void cro_target_Battle_copyauxiliaryrecord_0e2528(void * context, const void * value);
extern "C" void cro_target_Battle_copyviewstorage_000490(void * context, const void * value, unsigned selection);
extern "C" void cro_target_Battle_effect_085fbc(void * context);
extern "C" void cro_target_Battle_effect_086e24(void * context, void * value);
extern "C" void cro_target_Battle_effect_08c4b8(void * context, unsigned value);
extern "C" void cro_target_Battle_effect_08c4fc(DispatchActor * context, unsigned value);
extern "C" void cro_target_Battle_effect_08d06c(void * context, void * value);
extern "C" void cro_target_Battle_eventarg_08626c(unsigned context, unsigned value);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_fillslotstate_08c068(void * context, unsigned value);
extern "C" void cro_target_Battle_free_000288(void * context);
extern "C" void cro_target_Battle_getviewactorposition_072eb0(SceneVector * context, void * value, unsigned selection, unsigned parameter);
extern "C" void cro_target_Battle_increasestage_08ceec(void * context, unsigned value, unsigned char selection);
extern "C" void cro_target_Battle_initialize_000248(void * context);
extern "C" void cro_target_Battle_initialize_00204c(void * context);
extern "C" void cro_target_Battle_initialize_079348(void * context);
extern "C" void cro_target_Battle_initializeactorvariant_000c78(void * context, void * value, unsigned selection);
extern "C" void cro_target_Battle_initializebattlephase_081e64(void * context);
extern "C" void cro_target_Battle_initializeparticipantbuffer_000250(void * context, void * value);
extern "C" void cro_target_Battle_prepare_02cfa8(void * context);
extern "C" void cro_target_Battle_preparemove_084eac(SceneDamageContext * context, unsigned value, SceneDamageParticipant * selection, SceneDamageMove * parameter);
extern "C" void cro_target_Battle_prepareselection_0899bc(void * context, void * value, unsigned selection);
extern "C" void cro_target_Battle_release_0880c8(void * context);
extern "C" void cro_target_Battle_reset_084380(void * context);
extern "C" void cro_target_Battle_reset_0e253c(void * context, unsigned value);
extern "C" void cro_target_Battle_resetselection_090750(void * context, void * value);
extern "C" void cro_target_Battle_setqueuedmovedepth_087308(BattleQueuedMoveState * context, unsigned value, unsigned selection);
extern "C" void cro_target_Battle_setviewarguments_000480(void * context, const SceneModeArguments * value);
extern "C" void cro_target_Battle_setviewattribute_000300(void * context, unsigned value, unsigned selection);
extern "C" void cro_target_Battle_setviewmode_000940(void * context, unsigned value);
extern "C" void cro_target_Battle_sort_015a74(void * context, ActionRecord * value, unsigned selection, unsigned parameter);
extern "C" void cro_target_Battle_sound_07b6e0(void * context, unsigned value, unsigned selection, int parameter);
extern "C" void cro_target_Battle_update_08ce08(void * context, void * value, unsigned selection);
extern "C" void cro_target_Battle_updateactormodel_000b68(void * context, void * value, void * selection, ActorModelParameters * parameter, unsigned count);
extern "C" void cro_target_Battle_updatepartyview_0b391c(void * context, unsigned value, unsigned selection, void * parameter);

// Original call and field operations at CRO file offsets 0x129d8–0x12a24.
extern "C" unsigned battle_call_field_sequence_at_0129d8_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    *reinterpret_cast<unsigned *>(object_address + 0x348u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x34cu) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x350u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x354u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x358u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x35cu) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x360u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x364u) = static_cast<unsigned>(incoming_value);
    const unsigned computed_value = (incoming_value_2 + 0x1000u);
    const unsigned computed_value_2 = (computed_value + 0xfe0u);
    cro_target_Battle_initialize_00204c(reinterpret_cast<void *>(computed_value_2));
    const unsigned literal_value = 0x1a64u;
    const unsigned forwarded_value = incoming_value_2;
    const unsigned forwarded_value_2 = 0x1u;
    *reinterpret_cast<unsigned *>(literal_value + incoming_value_2) = static_cast<unsigned>(incoming_value);
    const unsigned forwarded_value_3 = 0x0u;
    cro_target_Battle_setqueuedmovedepth_087308(reinterpret_cast<BattleQueuedMoveState *>(forwarded_value), static_cast<unsigned>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2));
    const unsigned computed_value_3 = (incoming_value_2 + 0xc00u);
    const unsigned computed_value_4 = (computed_value_3 + 0x1ccu);
    return computed_value_4;
}

// Original call and field operations at CRO file offsets 0x22eac–0x22ee8.
extern "C" unsigned battle_call_field_sequence_at_022eac_original_order(unsigned argument, unsigned argument_2, unsigned object_address_3, unsigned object_address, unsigned incoming_value, unsigned object_address_2, unsigned stacked_value_8, unsigned stacked_value_c, unsigned stacked_value_10)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x8u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0xau));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(field_value), static_cast<uint32_t>(field_value_2), static_cast<uint32_t>(argument), static_cast<uint32_t>(argument_2)));
    *reinterpret_cast<unsigned *>(object_address_3 + (incoming_value << 2)) = static_cast<unsigned>(call_result);
    const unsigned loaded_value = stacked_value_10;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address_2 + 0x8u));
    const unsigned computed_value = (loaded_value + (incoming_value << 1));
    *reinterpret_cast<unsigned short *>(computed_value + 0x0u) = static_cast<unsigned short>(field_value_3);
    const unsigned loaded_value_2 = stacked_value_c;
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0xbu));
    *reinterpret_cast<unsigned char *>(loaded_value_2 + incoming_value) = static_cast<unsigned char>(field_value_4);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0xdu));
    const unsigned loaded_value_3 = stacked_value_8;
    const unsigned computed_value_2 = (field_value_5 & 0x1u);
    *reinterpret_cast<unsigned char *>(loaded_value_3 + incoming_value) = static_cast<unsigned char>(computed_value_2);
    return loaded_value_3;
}

// Original call and field operations at CRO file offsets 0x22eac–0x22ee8.
extern "C" unsigned battle_call_field_sequence_at_022eac_use_order(unsigned object_address, unsigned object_address_2, unsigned argument, unsigned argument_2, unsigned object_address_3, unsigned incoming_value, unsigned stacked_value_10, unsigned stacked_value_c, unsigned stacked_value_8)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x8u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0xau));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(field_value), static_cast<uint32_t>(field_value_2), static_cast<uint32_t>(argument), static_cast<uint32_t>(argument_2)));
    *reinterpret_cast<unsigned *>(object_address_3 + (incoming_value << 2)) = static_cast<unsigned>(call_result);
    const unsigned loaded_value = stacked_value_10;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address_2 + 0x8u));
    const unsigned computed_value = (loaded_value + (incoming_value << 1));
    *reinterpret_cast<unsigned short *>(computed_value + 0x0u) = static_cast<unsigned short>(field_value_3);
    const unsigned loaded_value_2 = stacked_value_c;
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0xbu));
    *reinterpret_cast<unsigned char *>(loaded_value_2 + incoming_value) = static_cast<unsigned char>(field_value_4);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0xdu));
    const unsigned loaded_value_3 = stacked_value_8;
    const unsigned computed_value_2 = (field_value_5 & 0x1u);
    *reinterpret_cast<unsigned char *>(loaded_value_3 + incoming_value) = static_cast<unsigned char>(computed_value_2);
    return loaded_value_3;
}

// Original call and field operations at CRO file offsets 0x231d4–0x23204.
extern "C" unsigned battle_call_field_sequence_at_0231d4_use_order(unsigned object_address, unsigned object_address_2, unsigned argument, unsigned argument_2, unsigned object_address_3, unsigned incoming_value, unsigned stacked_value_14, unsigned stacked_value_10)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x8u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0xau));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(field_value), static_cast<uint32_t>(field_value_2), static_cast<uint32_t>(argument), static_cast<uint32_t>(argument_2)));
    *reinterpret_cast<unsigned *>(object_address_3 + (incoming_value << 2)) = static_cast<unsigned>(call_result);
    const unsigned loaded_value = stacked_value_14;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address_2 + 0x8u));
    const unsigned computed_value = (loaded_value + (incoming_value << 1));
    *reinterpret_cast<unsigned short *>(computed_value + 0x0u) = static_cast<unsigned short>(field_value_3);
    const unsigned loaded_value_2 = stacked_value_10;
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0xbu));
    *reinterpret_cast<unsigned char *>(loaded_value_2 + incoming_value) = static_cast<unsigned char>(field_value_4);
    return loaded_value_2;
}

// Original call and field operations at CRO file offsets 0xc5b4–0xc610.
extern "C" unsigned battle_call_field_sequence_at_00c5b4_original_order(unsigned object_address_3, unsigned object_address_2, unsigned object_address, unsigned incoming_value_3, unsigned incoming_value, unsigned incoming_value_2, unsigned stacked_value_80)
{
    *reinterpret_cast<unsigned short *>(object_address + 0xeau) = static_cast<unsigned short>(incoming_value);
    *reinterpret_cast<unsigned short *>(object_address + 0xecu) = static_cast<unsigned short>(incoming_value);
    *reinterpret_cast<unsigned short *>(object_address + 0xeeu) = static_cast<unsigned short>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0xa98u) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0xaa1u));
    const unsigned masked_value = (field_value & ~(0x73u));
    *reinterpret_cast<unsigned char *>(object_address_3 + 0x0u) = static_cast<unsigned char>(masked_value);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0xaa2u) = static_cast<unsigned char>(incoming_value);
    const unsigned computed_value = (object_address_2 + 0x80u);
    *reinterpret_cast<unsigned *>(object_address_2 + 0xa78u) = static_cast<unsigned>(incoming_value);
    cro_target_Battle_initialize_000248(reinterpret_cast<void *>(computed_value));
    const unsigned computed_value_2 = (object_address_2 + 0x800u);
    const unsigned forwarded_value = incoming_value_2;
    const unsigned computed_value_3 = (computed_value_2 + 0x248u);
    cro_target_Battle_initializeparticipantbuffer_000250(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(forwarded_value));
    const unsigned forwarded_value_2 = incoming_value_3;
    const unsigned computed_value_4 = (forwarded_value_2 + 0x148u);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x4cu) = static_cast<unsigned>(computed_value_4);
    const unsigned loaded_value = stacked_value_80;
    *reinterpret_cast<unsigned char *>(object_address_2 + 0xa96u) = static_cast<unsigned char>(loaded_value);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x25u) = static_cast<unsigned char>(incoming_value);
    return loaded_value;
}

// Original call and field operations at CRO file offsets 0xf1b0–0xf1e8.
extern "C" unsigned battle_call_field_sequence_at_00f1b0_original_order(unsigned object_address)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    cro_target_Battle_prepare_02cfa8(reinterpret_cast<void *>(field_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned forwarded_value = 0x6u;
    *reinterpret_cast<unsigned char *>(field_value_2 + 0x3cdu) = static_cast<unsigned char>(forwarded_value);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(field_value_3 + 0x1u));
    *reinterpret_cast<unsigned char *>(object_address + 0xa64u) = static_cast<unsigned char>(field_value_4);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_3 + 0x2ccu));
    *reinterpret_cast<unsigned *>(object_address + 0xa2cu) = static_cast<unsigned>(field_value_5);
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0x283e8–0x28430.
extern "C" unsigned battle_call_field_sequence_at_0283e8_original_order(unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = 0x12u;
    const unsigned computed_value = (incoming_value_2 + 0x1d8u);
    const unsigned computed_value_2 = (incoming_value + 0x1d8u);
    cro_target_Battle_copyviewstorage_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(computed_value), static_cast<unsigned>(forwarded_value_3));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(forwarded_value_2 + 0x1eau));
    const unsigned computed_value_3 = (forwarded_value_2 + 0x100u);
    const unsigned computed_value_4 = (forwarded_value + 0x100u);
    *reinterpret_cast<unsigned *>(forwarded_value + 0x1eau) = static_cast<unsigned>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value_3 + 0xeeu));
    const unsigned computed_value_5 = (forwarded_value_2 + 0x200u);
    const unsigned computed_value_6 = (forwarded_value + 0x200u);
    *reinterpret_cast<unsigned short *>(computed_value_4 + 0xeeu) = static_cast<unsigned short>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_2 + 0x1f0u));
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x1f0u) = static_cast<unsigned char>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value_5 + 0x34u));
    *reinterpret_cast<unsigned short *>(computed_value_6 + 0x34u) = static_cast<unsigned short>(field_value_4);
    return field_value_4;
}

// Original call and field operations at CRO file offsets 0x39b18–0x39b6c.
extern "C" unsigned battle_call_field_sequence_at_039b18_original_order(unsigned incoming_value, unsigned incoming_value_2, unsigned object_address, unsigned object_address_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_3)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x265u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned short *>(object_address_2 + 0x66u) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(object_address + 0x268u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(object_address + 0x269u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(object_address + 0x26au) = static_cast<unsigned char>(incoming_value_5);
    const unsigned forwarded_value = 0x0u;
    *reinterpret_cast<unsigned char *>(object_address + 0x26bu) = static_cast<unsigned char>(incoming_value_6);
    const unsigned computed_value = (object_address + 0x218u);
    const unsigned forwarded_value_2 = 0xffu;
    *reinterpret_cast<unsigned char *>(object_address + 0x26cu) = static_cast<unsigned char>(forwarded_value);
    cro_target_Battle_fillslotstate_08c068(reinterpret_cast<void *>(computed_value), static_cast<unsigned>(forwarded_value_2));
    *reinterpret_cast<unsigned char *>(object_address + 0x2d5u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address + 0x2d6u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned *>(object_address + 0x2d8u) = static_cast<unsigned>(forwarded_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address_2 + 0x66u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_movetexttype_0001e0(static_cast<unsigned>(field_value)));
    *reinterpret_cast<unsigned *>(object_address + 0x2dcu) = static_cast<unsigned>(call_result);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x33b0–0x33ec.
extern "C" unsigned battle_call_field_sequence_at_0033b0_original_order(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_resetselection_090750(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(forwarded_value));
    const unsigned computed_value = (incoming_value_3 + 0xa00u);
    *reinterpret_cast<unsigned short *>(computed_value + 0x7eu) = static_cast<unsigned short>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value_3 + 0xa80u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned short *>(computed_value + 0x82u) = static_cast<unsigned short>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value_3 + 0xa84u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned short *>(computed_value + 0x86u) = static_cast<unsigned short>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value_3 + 0xa88u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned short *>(computed_value + 0x8au) = static_cast<unsigned short>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value_3 + 0xa8cu) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned short *>(computed_value + 0x8eu) = static_cast<unsigned short>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value_3 + 0xa90u) = static_cast<unsigned char>(incoming_value_4);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0x33b0–0x33ec.
extern "C" unsigned battle_call_field_sequence_at_0033b0_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_resetselection_090750(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(forwarded_value));
    const unsigned computed_value = (incoming_value_3 + 0xa00u);
    *reinterpret_cast<unsigned short *>(computed_value + 0x7eu) = static_cast<unsigned short>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value_3 + 0xa80u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned short *>(computed_value + 0x82u) = static_cast<unsigned short>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value_3 + 0xa84u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned short *>(computed_value + 0x86u) = static_cast<unsigned short>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value_3 + 0xa88u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned short *>(computed_value + 0x8au) = static_cast<unsigned short>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value_3 + 0xa8cu) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned short *>(computed_value + 0x8eu) = static_cast<unsigned short>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value_3 + 0xa90u) = static_cast<unsigned char>(incoming_value_4);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0x28508–0x28554.
extern "C" unsigned battle_call_field_sequence_at_028508_original_order(unsigned object_address, unsigned incoming_value, unsigned object_address_2, unsigned object_address_3, unsigned object_address_4)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address + 0x52u));
    const unsigned computed_value = (incoming_value + 0x200u);
    const unsigned computed_value_2 = (computed_value + 0x1u);
    *reinterpret_cast<unsigned short *>(computed_value_2 + 0x52u) = static_cast<unsigned short>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x255u));
    const unsigned computed_value_3 = (object_address_2 + 0x200u);
    const unsigned computed_value_4 = (incoming_value + 0x200u);
    const unsigned computed_value_5 = (computed_value_3 + 0x57u);
    const unsigned computed_value_6 = (computed_value_4 + 0x57u);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x255u) = static_cast<unsigned char>(field_value_2);
    cro_target_Battle_copyauxiliaryrecord_0e2528(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const void *>(computed_value_5));
    const unsigned forwarded_value = 0x90u;
    const unsigned computed_value_7 = (object_address_2 + 0x25cu);
    const unsigned computed_value_8 = (incoming_value + 0x25cu);
    cro_target_Battle_copyviewstorage_000490(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<const void *>(computed_value_7), static_cast<unsigned>(forwarded_value));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address_3 + 0xecu));
    *reinterpret_cast<unsigned short *>(object_address_4 + 0xecu) = static_cast<unsigned short>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_3 + 0xeeu));
    *reinterpret_cast<unsigned char *>(object_address_4 + 0xeeu) = static_cast<unsigned char>(field_value_4);
    return field_value_4;
}

// Original call and field operations at CRO file offsets 0x159f4–0x15a30.
extern "C" unsigned battle_call_field_sequence_at_0159f4_use_order(unsigned incoming_value, unsigned object_address, unsigned object_address_2, unsigned incoming_value_2)
{
    const unsigned computed_value = (incoming_value & 0xffu);
    cro_target_Battle_eventend_0861c4();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned forwarded_value = computed_value;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_adjust_02dfd4(static_cast<unsigned>(field_value), static_cast<unsigned>(forwarded_value)));
    *reinterpret_cast<unsigned *>(object_address + 0xcu) = static_cast<unsigned>(call_result);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + (incoming_value_2 << 2)));
    const unsigned forwarded_value_2 = computed_value;
    const unsigned forwarded_value_3 = field_value_2;
    *reinterpret_cast<unsigned char *>(forwarded_value_3 + 0x23eu) = static_cast<unsigned char>(forwarded_value_2);
    const unsigned forwarded_value_4 = field_value_2;
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_4 + 0x19u));
    return field_value_4;
}

// Original call and field operations at CRO file offsets 0x28534–0x28554.
extern "C" unsigned battle_call_field_sequence_at_028534_original_order(unsigned incoming_value_2, unsigned incoming_value, unsigned object_address, unsigned object_address_2)
{
    const unsigned forwarded_value = 0x90u;
    const unsigned computed_value = (incoming_value + 0x25cu);
    const unsigned computed_value_2 = (incoming_value_2 + 0x25cu);
    cro_target_Battle_copyviewstorage_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(computed_value), static_cast<unsigned>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address + 0xecu));
    *reinterpret_cast<unsigned short *>(object_address_2 + 0xecu) = static_cast<unsigned short>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0xeeu));
    *reinterpret_cast<unsigned char *>(object_address_2 + 0xeeu) = static_cast<unsigned char>(field_value_2);
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x3f040–0x3f064.
extern "C" void battle_call_field_sequence_at_03f040_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x308u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x30cu));
    const unsigned computed_value = (object_address + 0x650u);
    const unsigned computed_value_2 = (field_value + (field_value_2 << 2));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x678u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value_2 + 0x80u));
    cro_target_Battle_updateactormodel_000b68(reinterpret_cast<void *>(field_value_3), reinterpret_cast<void *>(field_value_4), reinterpret_cast<void *>(forwarded_value), reinterpret_cast<ActorModelParameters *>(computed_value), static_cast<unsigned>(incoming_value_2));
    __nop();
}

// Original call and field operations at CRO file offsets 0x140f4–0x14114.
extern "C" unsigned battle_call_field_sequence_at_0140f4_original_order(unsigned argument, unsigned argument_2, unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3)
{
    cro_target_Battle_reset_0e253c(reinterpret_cast<void *>(argument), static_cast<unsigned>(argument_2));
    const unsigned forwarded_value = (incoming_value >> 16);
    const unsigned forwarded_value_2 = (incoming_value_2 << 16);
    const unsigned forwarded_value_3 = (forwarded_value << 16);
    const unsigned computed_value = (forwarded_value_3 | incoming_value_3);
    const unsigned computed_value_2 = (forwarded_value_2 & 0xff0000u);
    const unsigned masked_value = (computed_value & ~(0xff0000u));
    const unsigned computed_value_3 = (masked_value | computed_value_2);
    return computed_value_3;
}

// Original call and field operations at CRO file offsets 0x13758–0x13794.
extern "C" unsigned battle_call_field_sequence_at_013758_original_order(unsigned argument, unsigned argument_2, unsigned object_address_2, unsigned object_address)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x4u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x8u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(field_value_2), static_cast<uint32_t>(field_value), static_cast<uint32_t>(argument), static_cast<uint32_t>(argument_2)));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x5u));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xcu));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0x19u));
    const unsigned forwarded_value_2 = field_value_6;
    const unsigned forwarded_value_3 = field_value_3;
    const unsigned forwarded_value_4 = 0x2cu;
    const unsigned forwarded_value_5 = field_value_5;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value_3)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0x38c1c–0x38c78.
extern "C" unsigned battle_call_field_sequence_at_038c1c_original_order(unsigned incoming_value, unsigned object_address, unsigned object_address_2)
{
    const unsigned computed_value = (incoming_value | 0x40u);
    *reinterpret_cast<unsigned *>(object_address + 0x0u) = static_cast<unsigned>(computed_value);
    const unsigned masked_value = (computed_value & ~(0xfu));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x23cu));
    const unsigned computed_value_2 = (masked_value | 0x1u);
    *reinterpret_cast<unsigned *>(field_value + 0x0u) = static_cast<unsigned>(computed_value_2);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x214u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x238u));
    const unsigned computed_value_3 = (field_value_2 - 0xau);
    const unsigned computed_value_4 = (computed_value_3 & 0xffu);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_readmove_091068(reinterpret_cast<SceneDamageParticipant *>(field_value_3), static_cast<unsigned>(computed_value_4)));
    const unsigned forwarded_value = call_result;
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x23cu));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_4 + 0x0u));
    const unsigned masked_value_2 = (field_value_5 & ~(0xff0000u));
    const unsigned masked_value_3 = (masked_value_2 & ~(0xff00u));
    const unsigned computed_value_5 = (masked_value_3 | (forwarded_value << 8));
    *reinterpret_cast<unsigned *>(field_value_4 + 0x0u) = static_cast<unsigned>(computed_value_5);
    const unsigned masked_value_4 = (computed_value_5 & ~(0x1000000u));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x23cu));
    *reinterpret_cast<unsigned *>(field_value_6 + 0x0u) = static_cast<unsigned>(masked_value_4);
    return masked_value_4;
}

// Original call and field operations at CRO file offsets 0x108fc–0x10938.
extern "C" unsigned battle_call_field_sequence_at_0108fc_original_order(unsigned argument, unsigned object_address, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned computed_value = (field_value + 0x3e0u);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_readbattleround_088934(reinterpret_cast<void *>(argument)));
    *reinterpret_cast<unsigned *>(computed_value + 0x0u) = static_cast<unsigned>(call_result);
    const unsigned forwarded_value = 0x0u;
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_score_01cbbc(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value)));
    *reinterpret_cast<unsigned short *>(computed_value + 0x6u) = static_cast<unsigned short>(call_result_2);
    const unsigned computed_value_2 = (incoming_value + 0x1000u);
    const unsigned computed_value_3 = (computed_value_2 + 0xfe0u);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value_3 + 0x0u));
    *reinterpret_cast<unsigned short *>(computed_value + 0x8u) = static_cast<unsigned short>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value_3 + 0x2u));
    *reinterpret_cast<unsigned short *>(computed_value + 0xau) = static_cast<unsigned short>(field_value_3);
    return computed_value_3;
}

// Original call and field operations at CRO file offsets 0x108fc–0x10938.
extern "C" unsigned battle_call_field_sequence_at_0108fc_use_order(unsigned object_address, unsigned argument, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned computed_value = (field_value + 0x3e0u);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_readbattleround_088934(reinterpret_cast<void *>(argument)));
    *reinterpret_cast<unsigned *>(computed_value + 0x0u) = static_cast<unsigned>(call_result);
    const unsigned forwarded_value = 0x0u;
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_score_01cbbc(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value)));
    *reinterpret_cast<unsigned short *>(computed_value + 0x6u) = static_cast<unsigned short>(call_result_2);
    const unsigned computed_value_2 = (incoming_value + 0x1000u);
    const unsigned computed_value_3 = (computed_value_2 + 0xfe0u);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value_3 + 0x0u));
    *reinterpret_cast<unsigned short *>(computed_value + 0x8u) = static_cast<unsigned short>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value_3 + 0x2u));
    *reinterpret_cast<unsigned short *>(computed_value + 0xau) = static_cast<unsigned short>(field_value_3);
    return computed_value_3;
}

// Original call and field operations at CRO file offsets 0x32d18–0x32d4c.
extern "C" unsigned battle_call_field_sequence_at_032d18_original_order(unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = incoming_value_3;
    const unsigned computed_value = (incoming_value_4 + 0x340u);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_constructactorresource_000860(reinterpret_cast<void *>(computed_value), reinterpret_cast<void *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(forwarded_value)));
    const unsigned computed_value_2 = (call_result + 0x310u);
    *reinterpret_cast<unsigned short *>(computed_value_2 + 0x0u) = static_cast<unsigned short>(incoming_value_5);
    *reinterpret_cast<unsigned short *>(computed_value_2 + 0x2u) = static_cast<unsigned short>(incoming_value_5);
    *reinterpret_cast<unsigned short *>(computed_value_2 + 0x4u) = static_cast<unsigned short>(incoming_value_5);
    *reinterpret_cast<unsigned short *>(computed_value_2 + 0x6u) = static_cast<unsigned short>(incoming_value_5);
    *reinterpret_cast<unsigned short *>(computed_value_2 + 0x8u) = static_cast<unsigned short>(incoming_value_5);
    return computed_value_2;
}

// Original call and field operations at CRO file offsets 0x22d88–0x22dc8.
extern "C" unsigned battle_call_field_sequence_at_022d88_original_order(unsigned incoming_value_2, unsigned incoming_value_3, unsigned object_address, unsigned incoming_value, unsigned incoming_value_5, unsigned incoming_value_4)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = incoming_value_3;
    const unsigned forwarded_value_4 = incoming_value_4;
    cro_target_Battle_applystage_07d9b4(reinterpret_cast<DamageEventState *>(forwarded_value_4), reinterpret_cast<DamageParticipant *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2), static_cast<int>(forwarded_value), static_cast<unsigned>(incoming_value_5), static_cast<unsigned>(incoming_value_5), static_cast<unsigned>(incoming_value_5));
    const unsigned literal_value = 0x69cu;
    *reinterpret_cast<unsigned short *>(object_address + 0x0u) = static_cast<unsigned short>(literal_value);
    const unsigned forwarded_value_5 = incoming_value_3;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_5 + 0x19u));
    const unsigned forwarded_value_6 = field_value;
    *reinterpret_cast<unsigned char *>(object_address + 0x2u) = static_cast<unsigned char>(forwarded_value_6);
    *reinterpret_cast<unsigned char *>(object_address + 0x3u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(incoming_value);
    return field_value;
}

// Original call and field operations at CRO file offsets 0x12a34–0x12a78.
extern "C" void battle_call_field_sequence_at_012a34_original_order(unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned forwarded_value = 0x1cc0u;
    *reinterpret_cast<unsigned *>(forwarded_value + incoming_value) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value = (incoming_value + 0xc00u);
    const unsigned computed_value_2 = (computed_value + 0x1dcu);
    cro_target_Battle_clearselectionpending_0872e8(reinterpret_cast<unsigned char *>(computed_value_2));
    const unsigned computed_value_3 = (incoming_value + 0xc00u);
    const unsigned computed_value_4 = (computed_value_3 + 0x1d4u);
    cro_target_Battle_initialize_079348(reinterpret_cast<void *>(computed_value_4));
    *reinterpret_cast<unsigned char *>(incoming_value + 0xe41u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value + 0xe42u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0xe45u));
    const unsigned masked_value = (field_value & ~(0xfu));
    *reinterpret_cast<unsigned char *>(incoming_value + 0xe45u) = static_cast<unsigned char>(masked_value);
    *reinterpret_cast<unsigned char *>(incoming_value + 0xe38u) = static_cast<unsigned char>(incoming_value_2);
    __nop();
}

// Original call and field operations at CRO file offsets 0x11b14–0x11b2c.
extern "C" unsigned battle_call_field_sequence_at_011b14_original_order(unsigned incoming_value)
{
    const unsigned computed_value = (incoming_value + 0x800u);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0xa44u));
    const unsigned computed_value_2 = (computed_value + 0x244u);
    cro_target_Battle_release_0880c8(reinterpret_cast<void *>(field_value));
    const unsigned forwarded_value = 0x0u;
    *reinterpret_cast<unsigned *>(computed_value_2 + 0x0u) = static_cast<unsigned>(forwarded_value);
    return forwarded_value;
}

// Original call and field operations at CRO file offsets 0x233d8–0x23400.
extern "C" unsigned battle_call_field_sequence_at_0233d8_original_order(unsigned object_address, unsigned object_address_2, unsigned incoming_value_2, unsigned incoming_value, unsigned stacked_value_14, unsigned stacked_value_18)
{
    const unsigned forwarded_value = 0x34u;
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned loaded_value = stacked_value_18;
    const unsigned loaded_value_2 = stacked_value_14;
    (void)(static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value), static_cast<uint32_t>(loaded_value), static_cast<uint32_t>(loaded_value_2))));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + (incoming_value_2 << 2)));
    const unsigned forwarded_value_3 = 0x2u;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value_3));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xe00u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x233d8–0x23400.
extern "C" unsigned battle_call_field_sequence_at_0233d8_use_order(unsigned incoming_value, unsigned stacked_value_18, unsigned stacked_value_14, unsigned object_address, unsigned incoming_value_2, unsigned object_address_2)
{
    const unsigned forwarded_value = 0x34u;
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned loaded_value = stacked_value_18;
    const unsigned loaded_value_2 = stacked_value_14;
    (void)(static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(forwarded_value), static_cast<uint32_t>(loaded_value), static_cast<uint32_t>(loaded_value_2))));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + (incoming_value_2 << 2)));
    const unsigned forwarded_value_3 = 0x2u;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value_3));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xe00u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x161c8–0x161f4.
extern "C" unsigned battle_call_field_sequence_at_0161c8_use_order(unsigned incoming_value, unsigned object_address, unsigned object_address_2, unsigned argument, unsigned object_address_3)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x1u));
    const unsigned forwarded_value_2 = 0x31u;
    (void)(static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(field_value), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(field_value_2), static_cast<uint32_t>(argument))));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x1u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned forwarded_value_3 = forwarded_value;
    cro_target_Battle_update_08ce08(reinterpret_cast<void *>(field_value_4), reinterpret_cast<void *>(forwarded_value_3), static_cast<unsigned>(field_value_3));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_3 + 0x0u));
    return field_value_5;
}

// Original call and field operations at CRO file offsets 0x3ec30–0x3ec58.
extern "C" unsigned battle_call_field_sequence_at_03ec30_original_order(unsigned incoming_value, unsigned object_address)
{
    const unsigned forwarded_value = 0x2cu;
    *reinterpret_cast<unsigned *>(object_address + 0x18u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x24u) = static_cast<unsigned>(forwarded_value);
    const unsigned forwarded_value_2 = 0x2au;
    *reinterpret_cast<unsigned *>(object_address + 0x20u) = static_cast<unsigned>(forwarded_value_2);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned forwarded_value_3 = 0x0u;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_carousellayout_000650(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value_3)));
    const unsigned forwarded_value_4 = 0x39u;
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_carouselpart_000658(reinterpret_cast<void *>(call_result), static_cast<unsigned>(forwarded_value_4)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0x3ec18–0x3ec4c.
extern "C" unsigned battle_call_field_sequence_at_03ec18_use_order(unsigned object_address, unsigned incoming_value)
{
    *reinterpret_cast<unsigned *>(object_address + 0x14u) = static_cast<unsigned>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned forwarded_value = 0x0u;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_carousellayout_000650(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value)));
    const unsigned forwarded_value_2 = 0x34u;
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_carouselpart_000658(reinterpret_cast<void *>(call_result), static_cast<unsigned>(forwarded_value_2)));
    const unsigned forwarded_value_3 = 0x2cu;
    *reinterpret_cast<unsigned *>(object_address + 0x18u) = static_cast<unsigned>(call_result_2);
    *reinterpret_cast<unsigned *>(object_address + 0x24u) = static_cast<unsigned>(forwarded_value_3);
    const unsigned forwarded_value_4 = 0x2au;
    *reinterpret_cast<unsigned *>(object_address + 0x20u) = static_cast<unsigned>(forwarded_value_4);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x3e4e4–0x3e514.
extern "C" unsigned battle_call_field_sequence_at_03e4e4_original_order(unsigned incoming_value)
{
    const unsigned forwarded_value = 0x0u;
    const unsigned forwarded_value_2 = incoming_value;
    *reinterpret_cast<unsigned *>(incoming_value + 0x10u) = static_cast<unsigned>(forwarded_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0xcu));
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_carousellayout_000650(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value)));
    const unsigned forwarded_value_3 = 0x33u;
    *reinterpret_cast<unsigned *>(forwarded_value_2 + 0x14u) = static_cast<unsigned>(call_result);
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_carouselpart_000658(reinterpret_cast<void *>(call_result), static_cast<unsigned>(forwarded_value_3)));
    const unsigned forwarded_value_4 = 0x29u;
    *reinterpret_cast<unsigned *>(forwarded_value_2 + 0x20u) = static_cast<unsigned>(forwarded_value_4);
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0x32d7c–0x32dac.
extern "C" void battle_call_field_sequence_at_032d7c_original_order(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value)
{
    const unsigned computed_value = (incoming_value_2 + (incoming_value << 2));
    const unsigned forwarded_value = 0x40u;
    *reinterpret_cast<unsigned *>(computed_value + 0x100u) = static_cast<unsigned>(incoming_value_3);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0xdcu));
    cro_target_Battle_attach_000800(reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(incoming_value_3), static_cast<int>(forwarded_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value + 0x100u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0xdcu));
    const unsigned forwarded_value_2 = 0x41u;
    const unsigned computed_value_2 = (field_value_2 + 0x340u);
    const unsigned forwarded_value_3 = field_value_3;
    cro_target_Battle_attach_000800(reinterpret_cast<void *>(forwarded_value_3), reinterpret_cast<void *>(computed_value_2), static_cast<int>(forwarded_value_2));
    __nop();
}

// Original call and field operations at CRO file offsets 0x32658–0x3268c.
extern "C" void battle_call_field_sequence_at_032658_original_order(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value)
{
    const unsigned computed_value = (incoming_value_2 + (incoming_value << 2));
    const unsigned forwarded_value = incoming_value_3;
    *reinterpret_cast<unsigned *>(computed_value + 0xf0u) = static_cast<unsigned>(incoming_value_3);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0xdcu));
    const unsigned forwarded_value_2 = 0x40u;
    const unsigned forwarded_value_3 = field_value;
    cro_target_Battle_attach_000800(reinterpret_cast<void *>(forwarded_value_3), reinterpret_cast<void *>(forwarded_value), static_cast<int>(forwarded_value_2));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value + 0xf0u));
    const unsigned forwarded_value_4 = 0x41u;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + 0xc8u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0xdcu));
    cro_target_Battle_attach_000800(reinterpret_cast<void *>(field_value_4), reinterpret_cast<void *>(field_value_3), static_cast<int>(forwarded_value_4));
    __nop();
}

// Original call and field operations at CRO file offsets 0x3104–0x3134.
extern "C" unsigned battle_call_field_sequence_at_003104_original_order(unsigned incoming_value, unsigned object_address)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned forwarded_value_2 = 0x0u;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_resolvecandidateindex_090850(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value), static_cast<unsigned>(forwarded_value_2)));
    const unsigned forwarded_value_3 = call_result;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x14u));
    const unsigned forwarded_value_4 = 0xf0u;
    const unsigned computed_value = (forwarded_value_4 & (forwarded_value_3 << 4));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + 0x0u));
    const unsigned masked_value = (field_value_3 & ~(0xf0u));
    const unsigned computed_value_2 = (computed_value | masked_value);
    *reinterpret_cast<unsigned *>(field_value_2 + 0x0u) = static_cast<unsigned>(computed_value_2);
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x233ec–0x23400.
extern "C" unsigned battle_call_field_sequence_at_0233ec_original_order(unsigned object_address, unsigned object_address_2, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + (incoming_value << 2)));
    const unsigned forwarded_value = 0x2u;
    cro_target_Battle_effect_08c4b8(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xe00u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x3374–0x33ac.
extern "C" unsigned battle_call_field_sequence_at_003374_original_order(unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned computed_value = (incoming_value & 0xffu);
    const unsigned computed_value_2 = (incoming_value_2 + 0xc00u);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value_2 + 0xa92u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0x0u));
    const unsigned computed_value_3 = (computed_value_2 + 0x54u);
    (void)(static_cast<unsigned>(cro_target_Battle_countformationslots_05d79c(reinterpret_cast<void *>(field_value_2), static_cast<unsigned>(field_value))));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0xaf0u));
    const unsigned forwarded_value = computed_value;
    const unsigned forwarded_value_2 = computed_value_3;
    cro_target_Battle_prepareselection_0899bc(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(field_value_3), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_4 = computed_value_3;
    return forwarded_value_4;
}

// Original call and field operations at CRO file offsets 0x398a4–0x398c0.
extern "C" unsigned battle_call_field_sequence_at_0398a4_original_order(unsigned incoming_value, unsigned object_address)
{
    const unsigned forwarded_value = 0x64u;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_animationrandom_0009b0(static_cast<unsigned>(forwarded_value)));
    const unsigned forwarded_value_2 = call_result;
    const unsigned forwarded_value_3 = incoming_value;
    *reinterpret_cast<unsigned *>(object_address + (incoming_value << 2)) = static_cast<unsigned>(forwarded_value_2);
    return forwarded_value_3;
}

// Original call and field operations at CRO file offsets 0x15500–0x15530.
extern "C" unsigned battle_call_field_sequence_at_015500_original_order(unsigned object_address, unsigned incoming_value_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x4u));
    const unsigned forwarded_value = 0x0u;
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value), static_cast<unsigned char>(field_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x5u));
    const unsigned forwarded_value_3 = 0x1u;
    const unsigned forwarded_value_4 = incoming_value_2;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3), static_cast<unsigned char>(field_value_2));
    const unsigned forwarded_value_6 = incoming_value_2;
    return forwarded_value_6;
}

// Original call and field operations at CRO file offsets 0x27738–0x27748.
extern "C" unsigned battle_call_field_sequence_at_027738_original_order(unsigned argument, unsigned object_address)
{
    const unsigned forwarded_value = 0x1u;
    *reinterpret_cast<unsigned char *>(object_address + 0x469u) = static_cast<unsigned char>(forwarded_value);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_slotpriority_07c298(static_cast<unsigned>(argument)));
    *reinterpret_cast<unsigned char *>(object_address + 0x46au) = static_cast<unsigned char>(call_result);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x27738–0x27748.
extern "C" unsigned battle_call_field_sequence_at_027738_use_order(unsigned object_address, unsigned argument)
{
    const unsigned forwarded_value = 0x1u;
    *reinterpret_cast<unsigned char *>(object_address + 0x469u) = static_cast<unsigned char>(forwarded_value);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_slotpriority_07c298(static_cast<unsigned>(argument)));
    *reinterpret_cast<unsigned char *>(object_address + 0x46au) = static_cast<unsigned char>(call_result);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x10cd4–0x10d18.
extern "C" unsigned battle_call_field_sequence_at_010cd4_original_order(unsigned object_address, unsigned object_address_2, unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned forwarded_value = field_value;
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(forwarded_value_2 + 0x0u));
    const unsigned forwarded_value_3 = field_value_2;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xcu));
    const unsigned forwarded_value_4 = incoming_value_2;
    const unsigned computed_value = (field_value_3 + 0x4u);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(field_value_3 + 0x16u));
    const unsigned forwarded_value_5 = forwarded_value;
    cro_target_Battle_setviewattribute_000300(reinterpret_cast<void *>(forwarded_value_5), static_cast<unsigned>(forwarded_value_4), static_cast<unsigned>(field_value_4));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(computed_value + 0x12u));
    const unsigned forwarded_value_6 = incoming_value_2;
    const unsigned forwarded_value_7 = forwarded_value_3;
    cro_target_Battle_setviewattribute_000300(reinterpret_cast<void *>(forwarded_value_7), static_cast<unsigned>(forwarded_value_6), static_cast<unsigned>(field_value_5));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xa88u));
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0x2204–0x2234.
extern "C" unsigned battle_call_field_sequence_at_002204_original_order(unsigned object_address, unsigned incoming_value)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_notificationmode_091c1c(reinterpret_cast<const EventNotification *>(forwarded_value)));
    *reinterpret_cast<unsigned char *>(object_address + 0xaaeu) = static_cast<unsigned char>(call_result);
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned computed_value = (forwarded_value_2 + 0xcu);
    *reinterpret_cast<unsigned *>(object_address + 0xab0u) = static_cast<unsigned>(computed_value);
    const unsigned forwarded_value_3 = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(forwarded_value_3 + 0x8u));
    *reinterpret_cast<unsigned *>(object_address + 0xab4u) = static_cast<unsigned>(field_value);
    const unsigned forwarded_value_4 = 0x2u;
    const unsigned forwarded_value_5 = 0x0u;
    *reinterpret_cast<unsigned char *>(object_address + 0xa94u) = static_cast<unsigned char>(forwarded_value_4);
    return forwarded_value_5;
}

// Original call and field operations at CRO file offsets 0x139f0–0x13a1c.
extern "C" unsigned battle_call_field_sequence_at_0139f0_original_order(unsigned object_address, unsigned object_address_2, unsigned incoming_value)
{
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_effect_085fbc(reinterpret_cast<void *>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x4u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address_2 + 0x6u));
    const unsigned forwarded_value_2 = 0x3u;
    (void)(static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(field_value), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(field_value_2), static_cast<uint32_t>(field_value_3))));
    const unsigned computed_value = (object_address + 0xc00u);
    const unsigned computed_value_2 = (computed_value + 0xa4u);
    return computed_value_2;
}

// Original call and field operations at CRO file offsets 0x139f0–0x13a1c.
extern "C" unsigned battle_call_field_sequence_at_0139f0_use_order(unsigned incoming_value, unsigned object_address, unsigned object_address_2)
{
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_effect_085fbc(reinterpret_cast<void *>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x4u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address_2 + 0x6u));
    const unsigned forwarded_value_2 = 0x3u;
    (void)(static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(field_value), static_cast<uint32_t>(forwarded_value_2), static_cast<uint32_t>(field_value_2), static_cast<uint32_t>(field_value_3))));
    const unsigned computed_value = (object_address + 0xc00u);
    const unsigned computed_value_2 = (computed_value + 0xa4u);
    return computed_value_2;
}

// Original call and field operations at CRO file offsets 0x1394c–0x13974.
extern "C" unsigned battle_call_field_sequence_at_01394c_original_order(unsigned object_address_2, unsigned object_address, unsigned incoming_value_2, unsigned incoming_value)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_effect_08d06c(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x4u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x5u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xcu));
    const unsigned forwarded_value_3 = 0x2eu;
    (void)(static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(field_value_3), static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(field_value), static_cast<uint32_t>(field_value_2))));
    const unsigned forwarded_value_4 = incoming_value_2;
    return forwarded_value_4;
}

// Original call and field operations at CRO file offsets 0x1394c–0x13974.
extern "C" unsigned battle_call_field_sequence_at_01394c_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned object_address, unsigned object_address_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_effect_08d06c(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x4u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x5u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xcu));
    const unsigned forwarded_value_3 = 0x2eu;
    (void)(static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(field_value_3), static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(field_value), static_cast<uint32_t>(field_value_2))));
    const unsigned forwarded_value_4 = incoming_value_2;
    return forwarded_value_4;
}

// Original call and field operations at CRO file offsets 0x27880–0x278ac.
extern "C" unsigned battle_call_field_sequence_at_027880_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned stacked_value_48, unsigned incoming_value_3)
{
    const unsigned computed_value = (incoming_value + 0x400u);
    const unsigned forwarded_value = incoming_value_2;
    const unsigned loaded_value = stacked_value_48;
    const unsigned computed_value_2 = (computed_value + 0x6bu);
    const unsigned forwarded_value_2 = incoming_value_3;
    cro_target_Battle_updatepartyview_0b391c(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(loaded_value), static_cast<unsigned>(forwarded_value), reinterpret_cast<void *>(computed_value_2));
    const unsigned loaded_value_2 = stacked_value_48;
    const unsigned forwarded_value_3 = incoming_value_3;
    (void)(reinterpret_cast<unsigned>(cro_target_Battle_getpartyview_07c28c(reinterpret_cast<void *>(forwarded_value_3), static_cast<unsigned>(loaded_value_2))));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0x0u));
    return field_value;
}

// Original call and field operations at CRO file offsets 0x33b50–0x33b7c.
extern "C" unsigned battle_call_field_sequence_at_033b50_original_order(unsigned incoming_value, unsigned object_address)
{
    const unsigned forwarded_value = 0x0u;
    *reinterpret_cast<unsigned *>(object_address + 0x0u) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(object_address + 0x4u) = static_cast<unsigned>(forwarded_value);
    const unsigned forwarded_value_2 = incoming_value;
    *reinterpret_cast<unsigned *>(object_address + 0x8u) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(object_address + 0xcu) = static_cast<unsigned>(forwarded_value);
    const unsigned forwarded_value_4 = forwarded_value_2;
    const unsigned forwarded_value_5 = 0x10u;
    *reinterpret_cast<unsigned *>(object_address + 0x10u) = static_cast<unsigned>(forwarded_value);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_allocate_000210(static_cast<unsigned>(forwarded_value_5), reinterpret_cast<void *>(forwarded_value_4)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x30b74–0x30ba0.
extern "C" unsigned battle_call_field_sequence_at_030b74_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2, unsigned object_address_2)
{
    *reinterpret_cast<unsigned *>(object_address + 0x3cu) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x50u) = static_cast<unsigned>(incoming_value_2);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x14u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x4u));
    *reinterpret_cast<unsigned *>(object_address + 0x44u) = static_cast<unsigned>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x14u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_3 + 0x58u));
    *reinterpret_cast<unsigned *>(object_address + 0x48u) = static_cast<unsigned>(field_value_4);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x8u));
    const unsigned forwarded_value = 0xb0u;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_allocate_000210(static_cast<unsigned>(forwarded_value), reinterpret_cast<void *>(field_value_5)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x27e6c–0x27e9c.
extern "C" unsigned battle_call_field_sequence_at_027e6c_use_order(unsigned incoming_value, unsigned stacked_value_0, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned loaded_value = stacked_value_0;
    const unsigned forwarded_value_2 = 0xeu;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_choiceparticipantstat_0903c4(reinterpret_cast<void *>(loaded_value), static_cast<unsigned>(forwarded_value_2)));
    const unsigned computed_value = (incoming_value_2 + (forwarded_value << 1));
    const unsigned forwarded_value_3 = 0xdu;
    *reinterpret_cast<unsigned short *>(computed_value + 0x8u) = static_cast<unsigned short>(call_result);
    const unsigned loaded_value_2 = stacked_value_0;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_choiceparticipantstat_0903c4(reinterpret_cast<void *>(loaded_value_2), static_cast<unsigned>(forwarded_value_3)));
    *reinterpret_cast<unsigned short *>(computed_value + 0x38u) = static_cast<unsigned short>(call_result_2);
    const unsigned computed_value_2 = (incoming_value_3 + 0x1u);
    return computed_value_2;
}

// Original call and field operations at CRO file offsets 0x1f270–0x1f2a4.
extern "C" unsigned battle_call_field_sequence_at_01f270_original_order(unsigned incoming_value_2, unsigned incoming_value, unsigned stacked_value_0)
{
    cro_target_Battle_eventend_0861c4();
    const unsigned loaded_value = stacked_value_0;
    const unsigned forwarded_value = incoming_value;
    *reinterpret_cast<unsigned *>(loaded_value + 0x0u) = static_cast<unsigned>(forwarded_value);
    const unsigned computed_value = (incoming_value_2 + 0x1000u);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value + 0xa0u));
    cro_target_Battle_reset_084380(reinterpret_cast<void *>(field_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0xdc0u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x1f270–0x1f2a4.
extern "C" unsigned battle_call_field_sequence_at_01f270_use_order(unsigned stacked_value_0, unsigned incoming_value, unsigned incoming_value_2)
{
    cro_target_Battle_eventend_0861c4();
    const unsigned loaded_value = stacked_value_0;
    const unsigned forwarded_value = incoming_value;
    *reinterpret_cast<unsigned *>(loaded_value + 0x0u) = static_cast<unsigned>(forwarded_value);
    const unsigned computed_value = (incoming_value_2 + 0x1000u);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value + 0xa0u));
    cro_target_Battle_reset_084380(reinterpret_cast<void *>(field_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value_2 + 0xdc0u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x1599c–0x159d8.
extern "C" unsigned battle_call_field_sequence_at_01599c_original_order(unsigned incoming_value_2, unsigned object_address)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + (incoming_value_2 << 2)));
    cro_target_Battle_eventbegin_08633c();
    const unsigned forwarded_value_2 = field_value;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_2 + 0x19u));
    const unsigned forwarded_value_3 = field_value_3;
    const unsigned forwarded_value_4 = 0x2u;
    cro_target_Battle_eventarg_08626c(static_cast<unsigned>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3));
    const unsigned forwarded_value_5 = 0x11u;
    return forwarded_value_5;
}

// Original call and field operations at CRO file offsets 0xafe8–0xb000.
extern "C" unsigned battle_call_field_sequence_at_00afe8_original_order(unsigned object_address, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0xa92u));
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_appendeventmessage_091228(reinterpret_cast<BattleEventMessage *>(forwarded_value), static_cast<unsigned>(field_value));
    const unsigned forwarded_value_2 = 0x18u;
    const unsigned forwarded_value_3 = incoming_value;
    *reinterpret_cast<unsigned char *>(forwarded_value_3 + 0x2u) = static_cast<unsigned char>(forwarded_value_2);
    return forwarded_value_3;
}

// Original call and field operations at CRO file offsets 0xaf44–0xaf70.
extern "C" unsigned battle_call_field_sequence_at_00af44_use_order(unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value + 0x19u));
    const unsigned forwarded_value_2 = field_value;
    const unsigned forwarded_value_3 = incoming_value_2;
    cro_target_Battle_appendeventmessage_091228(reinterpret_cast<BattleEventMessage *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2));
    const unsigned forwarded_value_4 = 0x18u;
    const unsigned forwarded_value_5 = incoming_value_2;
    *reinterpret_cast<unsigned char *>(forwarded_value_5 + 0x2u) = static_cast<unsigned char>(forwarded_value_4);
    return forwarded_value_5;
}

// Original call and field operations at CRO file offsets 0x23b98–0x23bc0.
extern "C" unsigned battle_call_field_sequence_at_023b98_original_order(unsigned object_address, unsigned incoming_value, unsigned stacked_value_38, unsigned stacked_value_44)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value + 0x19u));
    const unsigned forwarded_value_2 = field_value;
    const unsigned loaded_value = stacked_value_44;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getrecordedslot_085fd0(reinterpret_cast<void *>(loaded_value), static_cast<unsigned>(forwarded_value_2)));
    const unsigned forwarded_value_3 = 0x4u;
    *reinterpret_cast<unsigned char *>(object_address + 0x2u) = static_cast<unsigned char>(call_result);
    *reinterpret_cast<unsigned char *>(object_address + 0x3u) = static_cast<unsigned char>(forwarded_value_3);
    const unsigned loaded_value_2 = stacked_value_38;
    return loaded_value_2;
}

// Original call and field operations at CRO file offsets 0x1d650–0x1d66c.
extern "C" unsigned battle_call_field_sequence_at_01d650_use_order(unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned computed_value = (incoming_value + 0x2cu);
    const unsigned forwarded_value = incoming_value_2;
    cro_target_Battle_effect_086e24(reinterpret_cast<void *>(forwarded_value), reinterpret_cast<void *>(computed_value));
    const unsigned computed_value_2 = (incoming_value + 0x50u);
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_effect_086e24(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(computed_value_2));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x0u));
    return field_value;
}

// Original call and field operations at CRO file offsets 0x3e430–0x3e438.
extern "C" void battle_call_field_sequence_at_03e430_original_order(unsigned argument, unsigned object_address, unsigned incoming_value)
{
    cro_target_Battle_free_000288(reinterpret_cast<void *>(argument));
    *reinterpret_cast<unsigned *>(object_address + 0xc8u) = static_cast<unsigned>(incoming_value);
    __nop();
}

// Original call and field operations at CRO file offsets 0x26c94–0x26cb8.
extern "C" unsigned battle_call_field_sequence_at_026c94_original_order(unsigned incoming_value, unsigned object_address)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x37u) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x38u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_readmove_091068(reinterpret_cast<SceneDamageParticipant *>(field_value_2), static_cast<unsigned>(field_value)));
    const unsigned forwarded_value = call_result;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x38u));
    *reinterpret_cast<unsigned short *>(object_address + 0x3au) = static_cast<unsigned short>(forwarded_value);
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0x17974–0x17994.
extern "C" unsigned battle_call_field_sequence_at_017974_use_order(unsigned object_address, unsigned stacked_value_4, unsigned object_address_2, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned loaded_value = stacked_value_4;
    const unsigned forwarded_value = (field_value << 24);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(loaded_value + 0x4u));
    const unsigned forwarded_value_2 = (forwarded_value >> 28);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_entry_08e194(reinterpret_cast<void *>(field_value_2), static_cast<unsigned>(forwarded_value_2)));
    *reinterpret_cast<unsigned *>(object_address_2 + (incoming_value << 2)) = static_cast<unsigned>(call_result);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x209c4–0x209d8.
extern "C" unsigned battle_call_field_sequence_at_0209c4_original_order(unsigned object_address, unsigned incoming_value_2, unsigned incoming_value)
{
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_cleartargeteffect_084424(reinterpret_cast<void *>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0xe45u));
    const unsigned masked_value = (field_value & ~(0x20u));
    const unsigned computed_value = (masked_value | (incoming_value_2 << 5));
    return computed_value;
}

// Original call and field operations at CRO file offsets 0x3b09c–0x3b0c0.
extern "C" unsigned battle_call_field_sequence_at_03b09c_original_order(unsigned argument, unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_movetexttype_0001e0(static_cast<unsigned>(argument)));
    *reinterpret_cast<unsigned *>(object_address + 0x2dcu) = static_cast<unsigned>(call_result);
    const unsigned forwarded_value = incoming_value;
    *reinterpret_cast<unsigned char *>(object_address + 0x2f0u) = static_cast<unsigned char>(incoming_value_2);
    (void)(static_cast<unsigned>(cro_target_Battle_movetexttype_0001e0(static_cast<unsigned>(forwarded_value))));
    const unsigned forwarded_value_2 = object_address;
    return forwarded_value_2;
}

// Original call and field operations at CRO file offsets 0x311f8–0x31224.
extern "C" unsigned battle_call_field_sequence_at_0311f8_original_order(unsigned incoming_value, unsigned incoming_value_3, unsigned object_address, unsigned object_address_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned object_address_2, unsigned stacked_value_18, unsigned stacked_value_44, unsigned stacked_value_48)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x0u) = static_cast<unsigned char>(incoming_value);
    const unsigned loaded_value = stacked_value_18;
    *reinterpret_cast<unsigned char *>(loaded_value + 0x0u) = static_cast<unsigned char>(incoming_value);
    const unsigned loaded_value_2 = stacked_value_44;
    *reinterpret_cast<unsigned char *>(loaded_value_2 + 0x0u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x0u) = static_cast<unsigned char>(incoming_value_3);
    const unsigned loaded_value_3 = stacked_value_48;
    const unsigned forwarded_value = incoming_value_4;
    *reinterpret_cast<unsigned char *>(loaded_value_3 + 0x0u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x4u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getdamagegroup_08a280(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x2adb8–0x2ade4.
extern "C" unsigned battle_call_field_sequence_at_02adb8_original_order(unsigned incoming_value, unsigned incoming_value_2, unsigned object_address, unsigned object_address_6, unsigned object_address_4, unsigned object_address_3, unsigned object_address_2, unsigned object_address_5, unsigned stacked_value_1c)
{
    const unsigned forwarded_value = 0x4u;
    *reinterpret_cast<unsigned char *>(object_address + 0x0u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x0u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address_3 + 0x0u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address_4 + 0x0u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(object_address_5 + 0x0u) = static_cast<unsigned char>(forwarded_value);
    const unsigned loaded_value = stacked_value_1c;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_6 + 0x4u));
    const unsigned forwarded_value_3 = loaded_value;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getdamagegroup_08a280(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value_3)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x2adb8–0x2ade4.
extern "C" unsigned battle_call_field_sequence_at_02adb8_use_order(unsigned object_address, unsigned incoming_value, unsigned object_address_2, unsigned object_address_3, unsigned object_address_4, unsigned incoming_value_2, unsigned object_address_5, unsigned stacked_value_1c, unsigned object_address_6)
{
    const unsigned forwarded_value = 0x4u;
    *reinterpret_cast<unsigned char *>(object_address + 0x0u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x0u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address_3 + 0x0u) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(object_address_4 + 0x0u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(object_address_5 + 0x0u) = static_cast<unsigned char>(forwarded_value);
    const unsigned loaded_value = stacked_value_1c;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_6 + 0x4u));
    const unsigned forwarded_value_3 = loaded_value;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getdamagegroup_08a280(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value_3)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x30f28–0x30f54.
extern "C" unsigned battle_call_field_sequence_at_030f28_original_order(unsigned argument, unsigned argument_2, unsigned incoming_value_3, unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned forwarded_value = 0x0u;
    const unsigned forwarded_value_2 = incoming_value;
    cro_target_Battle_append_07935c(reinterpret_cast<Byte *>(forwarded_value_2), reinterpret_cast<Byte *>(argument), static_cast<unsigned>(argument_2), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_3 = 0x1u;
    const unsigned forwarded_value_4 = incoming_value_2;
    const unsigned forwarded_value_5 = incoming_value_3;
    const unsigned forwarded_value_6 = incoming_value;
    cro_target_Battle_append_07935c(reinterpret_cast<Byte *>(forwarded_value_6), reinterpret_cast<Byte *>(forwarded_value_5), static_cast<unsigned>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3));
    const unsigned forwarded_value_9 = incoming_value;
    return forwarded_value_9;
}

// Original call and field operations at CRO file offsets 0x30eb8–0x30ee4.
extern "C" unsigned battle_call_field_sequence_at_030eb8_original_order(unsigned argument, unsigned argument_2, unsigned incoming_value_3, unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned forwarded_value = 0x0u;
    const unsigned forwarded_value_2 = incoming_value;
    cro_target_Battle_append_07935c(reinterpret_cast<Byte *>(forwarded_value_2), reinterpret_cast<Byte *>(argument), static_cast<unsigned>(argument_2), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_3 = 0x2u;
    const unsigned forwarded_value_4 = incoming_value_2;
    const unsigned forwarded_value_5 = incoming_value_3;
    const unsigned forwarded_value_6 = incoming_value;
    cro_target_Battle_append_07935c(reinterpret_cast<Byte *>(forwarded_value_6), reinterpret_cast<Byte *>(forwarded_value_5), static_cast<unsigned>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3));
    const unsigned forwarded_value_9 = incoming_value;
    return forwarded_value_9;
}

// Original call and field operations at CRO file offsets 0x30e80–0x30eac.
extern "C" unsigned battle_call_field_sequence_at_030e80_original_order(unsigned argument, unsigned argument_2, unsigned incoming_value_3, unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned forwarded_value = 0x1u;
    const unsigned forwarded_value_2 = incoming_value;
    cro_target_Battle_append_07935c(reinterpret_cast<Byte *>(forwarded_value_2), reinterpret_cast<Byte *>(argument), static_cast<unsigned>(argument_2), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_3 = 0x2u;
    const unsigned forwarded_value_4 = incoming_value_2;
    const unsigned forwarded_value_5 = incoming_value_3;
    const unsigned forwarded_value_6 = incoming_value;
    cro_target_Battle_append_07935c(reinterpret_cast<Byte *>(forwarded_value_6), reinterpret_cast<Byte *>(forwarded_value_5), static_cast<unsigned>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3));
    const unsigned forwarded_value_9 = incoming_value;
    return forwarded_value_9;
}

// Original call and field operations at CRO file offsets 0x30e40–0x30e74.
extern "C" unsigned battle_call_field_sequence_at_030e40_original_order(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value)
{
    const unsigned forwarded_value = 0x1u;
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned forwarded_value_4 = incoming_value_3;
    cro_target_Battle_append_07935c(reinterpret_cast<Byte *>(forwarded_value_4), reinterpret_cast<Byte *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_5 = 0x2u;
    const unsigned forwarded_value_6 = incoming_value;
    const unsigned forwarded_value_7 = incoming_value_2;
    const unsigned forwarded_value_8 = incoming_value_3;
    cro_target_Battle_append_07935c(reinterpret_cast<Byte *>(forwarded_value_8), reinterpret_cast<Byte *>(forwarded_value_7), static_cast<unsigned>(forwarded_value_6), static_cast<unsigned>(forwarded_value_5));
    const unsigned forwarded_value_11 = incoming_value_3;
    return forwarded_value_11;
}

// Original call and field operations at CRO file offsets 0x248ac–0x248c8.
extern "C" unsigned battle_call_field_sequence_at_0248ac_original_order(unsigned incoming_value, unsigned object_address_3, unsigned object_address_2, unsigned object_address)
{
    *reinterpret_cast<unsigned short *>(object_address + 0x0u) = static_cast<unsigned short>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xcu));
    const unsigned forwarded_value = 0x46u;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getreportid_07f938(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value)));
    *reinterpret_cast<unsigned short *>(object_address + 0x2u) = static_cast<unsigned short>(call_result);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x98u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(field_value_2 + 0x2cu));
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0x1c280–0x1c2bc.
extern "C" unsigned battle_call_field_sequence_at_01c280_original_order(unsigned incoming_value_3, unsigned object_address, unsigned incoming_value_2, unsigned incoming_value, unsigned stacked_value_0, unsigned stacked_value_8)
{
    const unsigned loaded_value = stacked_value_8;
    const unsigned loaded_value_2 = stacked_value_0;
    *reinterpret_cast<unsigned *>(loaded_value + 0x0u) = static_cast<unsigned>(loaded_value_2);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = incoming_value_3;
    cro_target_Battle_preparemove_084eac(reinterpret_cast<SceneDamageContext *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2), reinterpret_cast<SceneDamageParticipant *>(forwarded_value), reinterpret_cast<SceneDamageMove *>(field_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + 0x14u));
    const unsigned computed_value = (field_value_3 | 0x1u);
    *reinterpret_cast<unsigned *>(field_value_2 + 0x14u) = static_cast<unsigned>(computed_value);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    return field_value_5;
}

// Original call and field operations at CRO file offsets 0x1b978–0x1b9cc.
extern "C" unsigned battle_call_field_sequence_at_01b978_original_order(unsigned object_address, unsigned object_address_2, unsigned incoming_value_2, unsigned incoming_value, unsigned stacked_value_0)
{
    const unsigned loaded_value = stacked_value_0;
    *reinterpret_cast<unsigned *>(object_address + 0x0u) = static_cast<unsigned>(loaded_value);
    const unsigned forwarded_value_2 = 0x3u;
    const unsigned forwarded_value_3 = forwarded_value_2;
    const unsigned forwarded_value_4 = incoming_value_2;
    cro_target_Battle_effect_08c4fc(reinterpret_cast<DispatchActor *>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xcu));
    const unsigned forwarded_value_5 = incoming_value_2;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_5 + 0x19u));
    const unsigned forwarded_value_6 = field_value_3;
    const unsigned forwarded_value_7 = forwarded_value_2;
    const unsigned forwarded_value_8 = 0x1cu;
    const unsigned forwarded_value_9 = field_value_2;
    (void)(static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(forwarded_value_9), static_cast<uint32_t>(forwarded_value_8), static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_7))));
    const unsigned forwarded_value_11 = incoming_value;
    return forwarded_value_11;
}

// Original call and field operations at CRO file offsets 0x295e4–0x29604.
extern "C" unsigned battle_call_field_sequence_at_0295e4_use_order(unsigned object_address, unsigned incoming_value)
{
    *reinterpret_cast<unsigned char *>(object_address + 0xb2u) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned literal_value = 0xc001bu;
    const unsigned inverted_value = ~(0x0u);
    const unsigned forwarded_value = 0x0u;
    cro_target_Battle_sound_07b6e0(reinterpret_cast<void *>(field_value), static_cast<unsigned>(literal_value), static_cast<unsigned>(forwarded_value), static_cast<int>(inverted_value));
    const unsigned forwarded_value_2 = 0xau;
    *reinterpret_cast<unsigned *>(object_address + 0xbcu) = static_cast<unsigned>(forwarded_value_2);
    return forwarded_value_2;
}

// Original call and field operations at CRO file offsets 0x1a388–0x1a3b8.
extern "C" unsigned battle_call_field_sequence_at_01a388_original_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0xe10u));
    const unsigned computed_value = (incoming_value & 0xffu);
    const unsigned forwarded_value = incoming_value_2;
    const unsigned forwarded_value_2 = object_address;
    cro_target_Battle_apply_087890(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(field_value), static_cast<unsigned>(forwarded_value), static_cast<unsigned>(computed_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0xe12u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0xe13u));
    const unsigned forwarded_value_3 = 0x77u;
    (void)(static_cast<unsigned>(cro_target_Battle_four_086d44(static_cast<uint32_t>(field_value_2), static_cast<uint32_t>(forwarded_value_3), static_cast<uint32_t>(field_value_3), static_cast<uint32_t>(field_value_4))));
    const unsigned forwarded_value_4 = object_address;
    return forwarded_value_4;
}

// Original call and field operations at CRO file offsets 0x15554–0x15570.
extern "C" unsigned battle_call_field_sequence_at_015554_original_order(unsigned object_address, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x7u));
    const unsigned forwarded_value = 0x5u;
    const unsigned forwarded_value_2 = incoming_value;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value), static_cast<unsigned char>(field_value));
    const unsigned forwarded_value_3 = incoming_value;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_3 + 0x19u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x37eb4–0x37ec4.
extern "C" void battle_call_field_sequence_at_037eb4_original_order(unsigned object_address, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xbcu));
    const unsigned forwarded_value = 0x1u;
    cro_target_Battle_setviewmode_000940(reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value));
    *reinterpret_cast<unsigned *>(object_address + 0x30cu) = static_cast<unsigned>(incoming_value);
    __nop();
}

// Original call and field operations at CRO file offsets 0x3fbb8–0x3fbd8.
extern "C" unsigned battle_call_field_sequence_at_03fbb8_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2, unsigned object_address_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x648u));
    const unsigned computed_value = (incoming_value_2 & 0xffu);
    cro_target_Battle_initializeactorvariant_000c78(reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(forwarded_value), static_cast<unsigned>(computed_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getactormodelid_000c80(reinterpret_cast<void *>(field_value_2)));
    *reinterpret_cast<unsigned *>(object_address + 0x314u) = static_cast<unsigned>(call_result);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x3cf9c–0x3cfc4.
extern "C" unsigned battle_call_field_sequence_at_03cf9c_original_order(unsigned argument, unsigned argument_2, unsigned argument_3, unsigned argument_4, unsigned object_address, unsigned object_address_2, unsigned stacked_value_0, unsigned stacked_value_4, unsigned stacked_value_8)
{
    cro_target_Battle_getviewactorposition_072eb0(reinterpret_cast<SceneVector *>(argument), reinterpret_cast<void *>(argument_2), static_cast<unsigned>(argument_3), static_cast<unsigned>(argument_4));
    const unsigned loaded_value = stacked_value_0;
    *reinterpret_cast<unsigned *>(object_address + 0x74u) = static_cast<unsigned>(loaded_value);
    const unsigned loaded_value_2 = stacked_value_4;
    *reinterpret_cast<unsigned *>(object_address + 0x78u) = static_cast<unsigned>(loaded_value_2);
    const unsigned loaded_value_3 = stacked_value_8;
    *reinterpret_cast<unsigned *>(object_address + 0x7cu) = static_cast<unsigned>(loaded_value_3);
    const unsigned forwarded_value = object_address_2;
    return forwarded_value;
}

// Original call and field operations at CRO file offsets 0x1e318–0x1e33c.
extern "C" unsigned battle_call_field_sequence_at_01e318_original_order(unsigned argument, unsigned object_address, unsigned incoming_value_2, unsigned incoming_value)
{
    cro_target_Battle_initializebattlephase_081e64(reinterpret_cast<void *>(argument));
    const unsigned forwarded_value = 0x1u;
    *reinterpret_cast<unsigned char *>(object_address + 0xe39u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0xe38u) = static_cast<unsigned char>(forwarded_value);
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = object_address;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_startbattleturn_08158c(reinterpret_cast<TargetEventContext *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x1e318–0x1e33c.
extern "C" unsigned battle_call_field_sequence_at_01e318_use_order(unsigned argument, unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    cro_target_Battle_initializebattlephase_081e64(reinterpret_cast<void *>(argument));
    const unsigned forwarded_value = 0x1u;
    *reinterpret_cast<unsigned char *>(object_address + 0xe39u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0xe38u) = static_cast<unsigned char>(forwarded_value);
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = object_address;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_startbattleturn_08158c(reinterpret_cast<TargetEventContext *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x3f608–0x3f620.
extern "C" unsigned battle_call_field_sequence_at_03f608_original_order(unsigned object_address)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x308u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0xb0u));
    (void)(reinterpret_cast<unsigned>(cro_target_Battle_getcameracontext_071d24(reinterpret_cast<void *>(field_value_2))));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x64cu));
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0x37e88–0x37e98.
extern "C" unsigned battle_call_field_sequence_at_037e88_original_order(unsigned argument, unsigned argument_2, unsigned object_address)
{
    cro_target_Battle_setviewarguments_000480(reinterpret_cast<void *>(argument), reinterpret_cast<const SceneModeArguments *>(argument_2));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x30cu));
    const unsigned computed_value = (field_value + 0x1u);
    *reinterpret_cast<unsigned *>(object_address + 0x30cu) = static_cast<unsigned>(computed_value);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0x37e04–0x37e1c.
extern "C" unsigned battle_call_field_sequence_at_037e04_original_order(unsigned object_address)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xbcu));
    cro_target_Battle_beginviewmode_000970(reinterpret_cast<void *>(field_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x30cu));
    const unsigned computed_value = (field_value_2 + 0x1u);
    *reinterpret_cast<unsigned *>(object_address + 0x30cu) = static_cast<unsigned>(computed_value);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0x28884–0x288b4.
extern "C" unsigned battle_call_field_sequence_at_028884_original_order(unsigned incoming_value, unsigned object_address, unsigned object_address_2, unsigned incoming_value_3, unsigned incoming_value_2)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x2u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value = incoming_value_2;
    const unsigned forwarded_value_2 = incoming_value_3;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getcoremovemaxpp_0004b0(reinterpret_cast<const void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value)));
    *reinterpret_cast<unsigned char *>(object_address + 0x3u) = static_cast<unsigned char>(call_result);
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned forwarded_value_4 = incoming_value_3;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_getcoremoveppups_0004b8(reinterpret_cast<const void *>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3)));
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(call_result_2);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x238u));
    const unsigned computed_value = (field_value + 0x1u);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x238u) = static_cast<unsigned char>(computed_value);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0x28884–0x288b4.
extern "C" unsigned battle_call_field_sequence_at_028884_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned object_address_2)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x2u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value = incoming_value_2;
    const unsigned forwarded_value_2 = incoming_value_3;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getcoremovemaxpp_0004b0(reinterpret_cast<const void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value)));
    *reinterpret_cast<unsigned char *>(object_address + 0x3u) = static_cast<unsigned char>(call_result);
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned forwarded_value_4 = incoming_value_3;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_getcoremoveppups_0004b8(reinterpret_cast<const void *>(forwarded_value_4), static_cast<unsigned>(forwarded_value_3)));
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(call_result_2);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x238u));
    const unsigned computed_value = (field_value + 0x1u);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x238u) = static_cast<unsigned char>(computed_value);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0x26430–0x2644c.
extern "C" unsigned battle_call_field_sequence_at_026430_original_order(unsigned incoming_value)
{
    const unsigned computed_value = (incoming_value + 0xe00u);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0xe3du));
    const unsigned computed_value_2 = (computed_value + 0x3du);
    const unsigned forwarded_value = incoming_value;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getnextbattlestate_016c14(reinterpret_cast<TargetEventContext *>(forwarded_value), static_cast<unsigned>(field_value)));
    *reinterpret_cast<unsigned char *>(computed_value_2 + 0x0u) = static_cast<unsigned char>(call_result);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0x18u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x10a2c–0x10a3c.
extern "C" unsigned battle_call_field_sequence_at_010a2c_original_order(unsigned argument, unsigned object_address)
{
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_count_0888b4(reinterpret_cast<void *>(argument)));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address + 0x14u));
    const unsigned computed_value = (call_result + field_value);
    *reinterpret_cast<unsigned short *>(object_address + 0x14u) = static_cast<unsigned short>(computed_value);
    return computed_value;
}

// Original call and field operations at CRO file offsets 0x3fbc8–0x3fbd8.
extern "C" unsigned battle_call_field_sequence_at_03fbc8_original_order(unsigned object_address_2, unsigned object_address)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getactormodelid_000c80(reinterpret_cast<void *>(field_value)));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x314u) = static_cast<unsigned>(call_result);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x3fbc8–0x3fbd8.
extern "C" unsigned battle_call_field_sequence_at_03fbc8_use_order(unsigned object_address, unsigned object_address_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getactormodelid_000c80(reinterpret_cast<void *>(field_value)));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x314u) = static_cast<unsigned>(call_result);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x15940–0x15958.
extern "C" void battle_call_field_sequence_at_015940_original_order(unsigned incoming_value_2, unsigned incoming_value, unsigned incoming_value_3, unsigned stacked_value_44)
{
    const unsigned loaded_value = stacked_value_44;
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = incoming_value_3;
    cro_target_Battle_sort_015a74(reinterpret_cast<void *>(forwarded_value_3), reinterpret_cast<ActionRecord *>(forwarded_value_2), static_cast<unsigned>(loaded_value), static_cast<unsigned>(forwarded_value));
    __nop();
}
