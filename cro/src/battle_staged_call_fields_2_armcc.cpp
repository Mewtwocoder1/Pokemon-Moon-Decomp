#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct BattlePositionDisplay;
struct StageTransferParticipant;
struct TimedScene;
struct TrainerPresentationArguments;
struct TrainerPresentationResult;
extern "C" int cro_target_Battle_soundenabled_06eb28(void * context);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t context, uint32_t value);
extern "C" unsigned cro_target_Battle_checkviewproperty_0914b8(unsigned context, unsigned value);
extern "C" unsigned cro_target_Battle_countformationslots_05d79c(void * context, unsigned value);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned context);
extern "C" unsigned cro_target_Battle_gettransferstat_07f970(StageTransferParticipant * context, unsigned value);
extern "C" void * cro_target_Battle_allocator_0006f0(void * context);
extern "C" void * cro_target_Battle_getresourcefirst_000640(void * context, unsigned value);
extern "C" void * cro_target_Battle_selectionelementcomponent_001358(void * context, void * value, unsigned selection, void * parameter);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void * context, void * value, unsigned selection, void * parameter);
extern "C" void cro_target_Battle_appendparticipant_07d678(void * context, unsigned value);
extern "C" void cro_target_Battle_clearviewstorage_000628(void * context, unsigned value);
extern "C" void cro_target_Battle_constructpresentations_045c9c(const TrainerPresentationArguments * context, TrainerPresentationResult * value);
extern "C" void cro_target_Battle_copyviewstorage_000490(void * context, const void * value, unsigned selection);
extern "C" void cro_target_Battle_handoffbindhelper_0014d8(void * context, void * value, void * selection);
extern "C" void cro_target_Battle_initializepositiondisplay_03ec00(BattlePositionDisplay * display);
extern "C" void cro_target_Battle_initializetimedscene_02d1ec(TimedScene * scene);
extern "C" void cro_target_Battle_packetend_065194(unsigned * context);
extern "C" void cro_target_Battle_prepareselection_0899bc(void * context, void * value, unsigned selection);
extern "C" void cro_target_Battle_promptfilloptions_076000(unsigned * context, unsigned value);
extern "C" void cro_target_Battle_requestfallbackselection_02ad94(void * context, unsigned value, unsigned selection, unsigned char * parameter, unsigned char * count, unsigned char * options, unsigned char * output, unsigned char * flags, void * index);
extern "C" void cro_target_Battle_three_07d70c(void * context, unsigned value, unsigned selection);

// Original call and field operations at CRO file offsets 0xb2644–0xb2684.
extern "C" unsigned battle_staged_call_field_at_0b2644_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_3)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned computed_value = (incoming_value + 0x10u);
    *reinterpret_cast<unsigned *>(incoming_value + 0x4u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(incoming_value + 0x8u) = static_cast<unsigned>(incoming_value_2);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_allocator_0006f0(reinterpret_cast<void *>(computed_value)));
    const unsigned computed_value_2 = (call_result + 0x24u);
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_allocator_0006f0(reinterpret_cast<void *>(computed_value_2)));
    *reinterpret_cast<unsigned char *>(call_result_2 - 0xc8u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(call_result_2 - 0xc7u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned char *>(call_result_2 - 0x38u) = static_cast<unsigned char>(incoming_value_3);
    *reinterpret_cast<unsigned *>(call_result_2 - 0x4ecu) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(call_result_2 - 0x4e4u) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(call_result_2 - 0xf4u) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(call_result_2 - 0xf0u) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(call_result_2 - 0xecu) = static_cast<unsigned>(incoming_value_3);
    *reinterpret_cast<unsigned *>(call_result_2 - 0xe8u) = static_cast<unsigned>(incoming_value_3);
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0x8e140–0x8e178.
extern "C" void battle_staged_call_field_at_08e140_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned computed_value = (incoming_value + 0x200u);
    const unsigned forwarded_value = 0x0u;
    *reinterpret_cast<unsigned short *>(computed_value + 0x42u) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned short *>(computed_value + 0x40u) = static_cast<unsigned short>(forwarded_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(incoming_value + 0x1cu));
    const unsigned forwarded_value_2 = 0x90u;
    const unsigned computed_value_2 = (field_value | 0x80u);
    *reinterpret_cast<unsigned short *>(incoming_value + 0x1cu) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = (incoming_value + 0x25cu);
    cro_target_Battle_clearviewstorage_000628(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(forwarded_value_2));
    *reinterpret_cast<unsigned short *>(computed_value + 0xecu) = static_cast<unsigned short>(forwarded_value);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x2eeu) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x2efu) = static_cast<unsigned char>(forwarded_value);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x2f0u) = static_cast<unsigned char>(forwarded_value);
    __nop();
}

// Original call and field operations at CRO file offsets 0xa15ac–0xa15dc.
extern "C" unsigned battle_staged_call_field_at_0a15ac_staged_inputs(unsigned incoming_object_address, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value, unsigned incoming_incoming_value_2)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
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

// Original call and field operations at CRO file offsets 0x88f40–0x88f74.
extern "C" unsigned battle_staged_call_field_at_088f40_staged_inputs(unsigned incoming_argument, unsigned incoming_argument_2, unsigned incoming_object_address, unsigned incoming_stacked_value_4, unsigned incoming_stacked_value_8, unsigned incoming_stacked_value_14, unsigned incoming_stacked_value_18, unsigned incoming_stacked_value_24, unsigned incoming_stacked_value_28)
{
    const unsigned argument = incoming_argument;
    __schedule_barrier();
    const unsigned argument_2 = incoming_argument_2;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned stacked_value_4 = incoming_stacked_value_4;
    __schedule_barrier();
    const unsigned stacked_value_8 = incoming_stacked_value_8;
    __schedule_barrier();
    const unsigned stacked_value_14 = incoming_stacked_value_14;
    __schedule_barrier();
    const unsigned stacked_value_18 = incoming_stacked_value_18;
    __schedule_barrier();
    const unsigned stacked_value_24 = incoming_stacked_value_24;
    __schedule_barrier();
    const unsigned stacked_value_28 = incoming_stacked_value_28;
    __schedule_barrier();
    cro_target_Battle_constructpresentations_045c9c(reinterpret_cast<const TrainerPresentationArguments *>(argument), reinterpret_cast<TrainerPresentationResult *>(argument_2));
    const unsigned loaded_value = stacked_value_4;
    *reinterpret_cast<unsigned *>(object_address + 0xa90u) = static_cast<unsigned>(loaded_value);
    const unsigned loaded_value_2 = stacked_value_14;
    *reinterpret_cast<unsigned *>(object_address + 0xaa0u) = static_cast<unsigned>(loaded_value_2);
    const unsigned loaded_value_3 = stacked_value_24;
    *reinterpret_cast<unsigned *>(object_address + 0xab0u) = static_cast<unsigned>(loaded_value_3);
    const unsigned loaded_value_4 = stacked_value_8;
    *reinterpret_cast<unsigned *>(object_address + 0xa94u) = static_cast<unsigned>(loaded_value_4);
    const unsigned loaded_value_5 = stacked_value_18;
    *reinterpret_cast<unsigned *>(object_address + 0xaa4u) = static_cast<unsigned>(loaded_value_5);
    const unsigned loaded_value_6 = stacked_value_28;
    *reinterpret_cast<unsigned *>(object_address + 0xab4u) = static_cast<unsigned>(loaded_value_6);
    return loaded_value_6;
}

// Original call and field operations at CRO file offsets 0xa6410–0xa6438.
extern "C" unsigned battle_staged_call_field_at_0a6410_staged_inputs(unsigned incoming_object_address, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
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

// Original call and field operations at CRO file offsets 0x9f008–0x9f038.
extern "C" unsigned battle_staged_call_field_at_09f008_staged_inputs(unsigned incoming_argument, unsigned incoming_argument_2, unsigned incoming_argument_3, unsigned incoming_incoming_value, unsigned incoming_incoming_value_2, unsigned incoming_stacked_value_98)
{
    const unsigned argument = incoming_argument;
    __schedule_barrier();
    const unsigned argument_2 = incoming_argument_2;
    __schedule_barrier();
    const unsigned argument_3 = incoming_argument_3;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned stacked_value_98 = incoming_stacked_value_98;
    __schedule_barrier();
    cro_target_Battle_copyviewstorage_000490(reinterpret_cast<void *>(argument), reinterpret_cast<const void *>(argument_2), static_cast<unsigned>(argument_3));
    const unsigned loaded_value = stacked_value_98;
    const unsigned forwarded_value = 0x1bu;
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned forwarded_value_3 = incoming_value_2;
    (void)(reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(forwarded_value_3), reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value), reinterpret_cast<void *>(loaded_value))));
    const unsigned forwarded_value_6 = incoming_value_2;
    return forwarded_value_6;
}

// Original call and field operations at CRO file offsets 0xb044c–0xb0490.
extern "C" unsigned battle_staged_call_field_at_0b044c_staged_inputs(unsigned incoming_object_address, unsigned incoming_object_address_2, unsigned incoming_object_address_3, unsigned incoming_object_address_4)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned object_address_3 = incoming_object_address_3;
    __schedule_barrier();
    const unsigned object_address_4 = incoming_object_address_4;
    __schedule_barrier();
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4c0u));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x10u) = static_cast<unsigned>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x4f8u));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x0u) = static_cast<unsigned>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x4fcu));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x4u) = static_cast<unsigned>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x428u));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_4 + 0x60u));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x1cu) = static_cast<unsigned>(field_value_5);
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x428u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_soundenabled_06eb28(reinterpret_cast<void *>(field_value_6)));
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x20u) = static_cast<unsigned char>(call_result);
    const unsigned field_value_7 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_4 + 0x0u));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x8u) = static_cast<unsigned>(field_value_7);
    const unsigned field_value_8 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x4u));
    return field_value_8;
}

// Original call and field operations at CRO file offsets 0x9af1c–0x9af4c.
extern "C" unsigned battle_staged_call_field_at_09af1c_staged_inputs(unsigned incoming_object_address, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value_2, unsigned incoming_object_address_2, unsigned incoming_incoming_value)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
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

// Original call and field operations at CRO file offsets 0x9f1ac–0x9f1e0.
extern "C" unsigned battle_staged_call_field_at_09f1ac_staged_inputs(unsigned incoming_object_address, unsigned incoming_incoming_value, unsigned incoming_incoming_value_2, unsigned incoming_stacked_value_98)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned stacked_value_98 = incoming_stacked_value_98;
    __schedule_barrier();
    const unsigned loaded_value = stacked_value_98;
    const unsigned forwarded_value = 0x30u;
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(forwarded_value_3), reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value), reinterpret_cast<void *>(loaded_value)));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xe4u));
    const unsigned forwarded_value_4 = call_result;
    const unsigned forwarded_value_5 = incoming_value_2;
    const unsigned forwarded_value_6 = field_value;
    cro_target_Battle_handoffbindhelper_0014d8(reinterpret_cast<void *>(forwarded_value_6), reinterpret_cast<void *>(forwarded_value_5), reinterpret_cast<void *>(forwarded_value_4));
    const unsigned forwarded_value_7 = 0x14u;
    return forwarded_value_7;
}

// Original call and field operations at CRO file offsets 0xb250c–0xb2550.
extern "C" void battle_staged_call_field_at_0b250c_staged_inputs(unsigned incoming_object_address, unsigned incoming_incoming_value)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned forwarded_value = 0x80u;
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(incoming_value);
    const unsigned computed_value = (object_address + 0xcu);
    *reinterpret_cast<unsigned *>(object_address + 0x8u) = static_cast<unsigned>(incoming_value);
    cro_target_Battle_clearviewstorage_000628(reinterpret_cast<void *>(computed_value), static_cast<unsigned>(forwarded_value));
    *reinterpret_cast<unsigned *>(object_address + 0xa8u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xacu) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xb0u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xb4u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xb8u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xc4u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xc8u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0xccu) = static_cast<unsigned>(incoming_value);
    const unsigned forwarded_value_2 = 0x2u;
    *reinterpret_cast<unsigned *>(object_address + 0xd0u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0xbcu) = static_cast<unsigned char>(forwarded_value_2);
    *reinterpret_cast<unsigned *>(object_address + 0xd4u) = static_cast<unsigned>(incoming_value);
    __nop();
}

// Original call and field operations at CRO file offsets 0x8a3e4–0x8a41c.
extern "C" unsigned battle_staged_call_field_at_08a3e4_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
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

// Original call and field operations at CRO file offsets 0xab37c–0xab39c.
extern "C" unsigned battle_staged_call_field_at_0ab37c_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_stacked_value_c)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned stacked_value_c = incoming_stacked_value_c;
    __schedule_barrier();
    const unsigned computed_value = (incoming_value + 0x18u);
    const unsigned forwarded_value = computed_value;
    cro_target_Battle_packetend_065194(reinterpret_cast<unsigned *>(forwarded_value));
    const unsigned forwarded_value_2 = 0x1u;
    *reinterpret_cast<unsigned char *>(object_address + 0x0u) = static_cast<unsigned char>(forwarded_value_2);
    const unsigned loaded_value = stacked_value_c;
    const unsigned forwarded_value_3 = 0x0u;
    *reinterpret_cast<unsigned char *>(loaded_value + 0x0u) = static_cast<unsigned char>(forwarded_value_3);
    return forwarded_value_3;
}

// Original call and field operations at CRO file offsets 0x81204–0x81230.
extern "C" void battle_staged_call_field_at_081204_staged_inputs(unsigned incoming_argument, unsigned incoming_object_address_2, unsigned incoming_object_address, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value, unsigned incoming_incoming_value_5, unsigned incoming_stacked_value_18)
{
    const unsigned argument = incoming_argument;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned stacked_value_18 = incoming_stacked_value_18;
    __schedule_barrier();
    *reinterpret_cast<unsigned char *>(object_address + 0x0u) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xe00u));
    const unsigned loaded_value = stacked_value_18;
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_requestfallbackselection_02ad94(reinterpret_cast<void *>(field_value_2), static_cast<unsigned>(argument), static_cast<unsigned>(forwarded_value), reinterpret_cast<unsigned char *>(loaded_value), reinterpret_cast<unsigned char *>(incoming_value_5), reinterpret_cast<unsigned char *>(incoming_value_2), reinterpret_cast<unsigned char *>(incoming_value_4), reinterpret_cast<unsigned char *>(incoming_value_3), reinterpret_cast<void *>(field_value));
    __nop();
}

// Original call and field operations at CRO file offsets 0xbf134–0xbf16c.
extern "C" unsigned battle_staged_call_field_at_0bf134_staged_inputs(unsigned incoming_object_address, unsigned incoming_object_address_2, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value, unsigned incoming_stacked_value_10)
{
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned object_address_2 = incoming_object_address_2;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned stacked_value_10 = incoming_stacked_value_10;
    __schedule_barrier();
    *reinterpret_cast<unsigned char *>(object_address + 0x4u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value = object_address;
    *reinterpret_cast<unsigned char *>(object_address + 0x11u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x1u));
    const unsigned forwarded_value_2 = 0x3b0u;
    const unsigned forwarded_value_3 = 0x2u;
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x5u) = static_cast<unsigned char>(field_value);
    const unsigned computed_value = (forwarded_value + 0x14u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value), static_cast<unsigned>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x1u));
    const unsigned computed_value_2 = (forwarded_value + 0x14u);
    cro_target_Battle_appendparticipant_07d678(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(field_value_2));
    const unsigned loaded_value = stacked_value_10;
    return loaded_value;
}

// Original call and field operations at CRO file offsets 0xb5f68–0xb5f98.
extern "C" unsigned battle_staged_call_field_at_0b5f68_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned computed_value = (incoming_value & 0xffu);
    const unsigned forwarded_value = incoming_value_2;
    *reinterpret_cast<unsigned char *>(object_address + 0x8u) = static_cast<unsigned char>(computed_value);
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(forwarded_value), static_cast<uint32_t>(computed_value)));
    const unsigned forwarded_value_2 = call_result;
    const unsigned forwarded_value_3 = incoming_value_3;
    const unsigned forwarded_value_4 = 0x3u;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(forwarded_value_3 + 0x38u));
    const unsigned forwarded_value_5 = forwarded_value_4;
    (void)(static_cast<unsigned>(cro_target_Battle_checkviewproperty_0914b8(static_cast<unsigned>(field_value), static_cast<unsigned>(forwarded_value_5))));
    const unsigned forwarded_value_6 = forwarded_value_2;
    return forwarded_value_6;
}

// Original call and field operations at CRO file offsets 0xb5030–0xb5064.
extern "C" unsigned battle_staged_call_field_at_0b5030_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0x3u;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_eventread_085a08(static_cast<unsigned>(forwarded_value_2)));
    const unsigned forwarded_value_3 = call_result;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value + 0x7u));
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x6u) = static_cast<unsigned char>(forwarded_value_3);
    const unsigned forwarded_value_4 = 0x3cu;
    const unsigned masked_value = (field_value & ~(0xf0u));
    *reinterpret_cast<unsigned short *>(forwarded_value + 0x4u) = static_cast<unsigned short>(forwarded_value_4);
    const unsigned computed_value = (masked_value | 0x10u);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x7u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_6 = incoming_value_2;
    return forwarded_value_6;
}

// Original call and field operations at CRO file offsets 0xae538–0xae58c.
extern "C" unsigned battle_staged_call_field_at_0ae538_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_incoming_value_2, unsigned incoming_incoming_value_4, unsigned incoming_incoming_value_5, unsigned incoming_incoming_value_3, unsigned incoming_incoming_value_6)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    const unsigned incoming_value_4 = incoming_incoming_value_4;
    __schedule_barrier();
    const unsigned incoming_value_5 = incoming_incoming_value_5;
    __schedule_barrier();
    const unsigned incoming_value_3 = incoming_incoming_value_3;
    __schedule_barrier();
    const unsigned incoming_value_6 = incoming_incoming_value_6;
    __schedule_barrier();
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = 0x24u;
    *reinterpret_cast<unsigned short *>(forwarded_value + 0x6u) = static_cast<unsigned short>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x4u) = static_cast<unsigned char>(forwarded_value_2);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x9u) = static_cast<unsigned char>(incoming_value_3);
    const unsigned literal_value = 0x32eu;
    const unsigned forwarded_value_3 = 0x2u;
    const unsigned computed_value = (forwarded_value + 0x10u);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0x8u) = static_cast<unsigned char>(incoming_value_4);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value), static_cast<unsigned>(forwarded_value_3), static_cast<unsigned>(literal_value));
    const unsigned forwarded_value_4 = incoming_value_4;
    const unsigned computed_value_2 = (forwarded_value + 0x10u);
    cro_target_Battle_appendparticipant_07d678(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(forwarded_value_4));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value + 0xau));
    const unsigned forwarded_value_5 = 0x45u;
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xeu) = static_cast<unsigned char>(incoming_value_5);
    *reinterpret_cast<unsigned short *>(forwarded_value + 0xcu) = static_cast<unsigned short>(forwarded_value_5);
    const unsigned computed_value_3 = (field_value | 0x2u);
    *reinterpret_cast<unsigned char *>(forwarded_value + 0xau) = static_cast<unsigned char>(computed_value_3);
    const unsigned forwarded_value_7 = incoming_value_6;
    return forwarded_value_7;
}

// Original call and field operations at CRO file offsets 0xbfd00–0xbfd3c.
extern "C" unsigned battle_staged_call_field_at_0bfd00_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_object_address, unsigned incoming_incoming_value_2)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    const unsigned incoming_value_2 = incoming_incoming_value_2;
    __schedule_barrier();
    *reinterpret_cast<unsigned short *>(object_address + 0x4u) = static_cast<unsigned short>(incoming_value);
    const unsigned forwarded_value = 0xau;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_gettransferstat_07f970(reinterpret_cast<StageTransferParticipant *>(forwarded_value_2), static_cast<unsigned>(forwarded_value)));
    const unsigned forwarded_value_3 = call_result;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0xfu));
    *reinterpret_cast<unsigned short *>(object_address + 0x8u) = static_cast<unsigned short>(forwarded_value_3);
    const unsigned literal_value = 0x624u;
    const unsigned computed_value = (field_value | 0x5u);
    *reinterpret_cast<unsigned char *>(object_address + 0xfu) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_4 = 0x2u;
    const unsigned computed_value_2 = (object_address + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(forwarded_value_4), static_cast<unsigned>(literal_value));
    const unsigned computed_value_3 = (object_address + 0x10u);
    return computed_value_3;
}

// Original call and field operations at CRO file offsets 0xb1cf8–0xb1d08.
extern "C" unsigned battle_staged_call_field_at_0b1cf8_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_object_address)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    *reinterpret_cast<unsigned *>(object_address + 0x560u) = static_cast<unsigned>(incoming_value);
    cro_target_Battle_initializetimedscene_02d1ec(reinterpret_cast<TimedScene *>(incoming_value));
    const unsigned forwarded_value = 0x1u;
    *reinterpret_cast<unsigned char *>(object_address + 0x42du) = static_cast<unsigned char>(forwarded_value);
    return forwarded_value;
}

// Original call and field operations at CRO file offsets 0xb1c04–0xb1c2c.
extern "C" unsigned battle_staged_call_field_at_0b1c04_staged_inputs(unsigned incoming_incoming_value, unsigned incoming_object_address)
{
    const unsigned incoming_value = incoming_incoming_value;
    __schedule_barrier();
    const unsigned object_address = incoming_object_address;
    __schedule_barrier();
    *reinterpret_cast<unsigned *>(object_address + 0x558u) = static_cast<unsigned>(incoming_value);
    cro_target_Battle_initializepositiondisplay_03ec00(reinterpret_cast<BattlePositionDisplay *>(incoming_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned forwarded_value_2 = 0x0u;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x8u));
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_getresourcefirst_000640(reinterpret_cast<void *>(field_value_2), static_cast<unsigned>(forwarded_value_2)));
    return call_result;
}
