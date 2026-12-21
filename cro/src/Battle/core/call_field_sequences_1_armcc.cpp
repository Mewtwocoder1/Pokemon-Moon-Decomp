#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct BattleMatrixWords;
struct BattleMessageByteBuffer;
struct BattleStatPanelEntry;
struct Color;
struct CursorMotion;
struct DamageEventState;
struct DamageParticipant;
struct MenuLabelView;
struct MotionPosition;
struct MotionVector;
struct RankParticipant;
struct SceneDamageContext;
struct SceneDamageMove;
struct SceneDamageParticipant;
struct SceneEventParticipant;
struct SceneMotion;
struct ScenePanel;
struct ScenePanelContext;
struct SceneQueueCommand;
extern "C" ScenePanel * cro_target_Battle_panelbasector_000758(ScenePanel * context, ScenePanelContext * value, unsigned selection, unsigned parameter);
extern "C" int cro_target_Battle_ready_000740(void * context, void * value);
extern "C" int cro_target_Battle_soundenabled_06eb28(void * context);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t context, uint32_t value, uint32_t selection);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t context, uint32_t value);
extern "C" unsigned cro_target_Battle_getalternateprimarytype_0017f0(void * context);
extern "C" unsigned cro_target_Battle_getalternatesecondarytype_0017f8(void * context);
extern "C" unsigned cro_target_Battle_height_000b28(void * context, void * value);
extern "C" unsigned cro_target_Battle_initialnature_0012c0(void * context);
extern "C" unsigned cro_target_Battle_participanttypes_08bb94(RankParticipant * context);
extern "C" unsigned cro_target_Battle_readcommandslot_07d1d8(const SceneQueueCommand * context);
extern "C" unsigned cro_target_Battle_readeffectiveness_0858e8(const void * context, unsigned value);
extern "C" unsigned cro_target_Battle_typeeffectiveness_07cf7c(DamageEventState * context, DamageParticipant * value, DamageParticipant * selection, unsigned parameter, unsigned count, unsigned options);
extern "C" unsigned cro_target_Battle_width_000b20(void * context, void * value);
extern "C" void * cro_target_Battle_allocate_000210(unsigned context, void * value);
extern "C" void * cro_target_Battle_constructarray_000238(void * context, const void * value, int selection, int parameter);
extern "C" void * cro_target_Battle_getmodel_0627b4(void * context, unsigned value);
extern "C" void * cro_target_Battle_getresourcefirst_000640(void * context, unsigned value);
extern "C" void * cro_target_Battle_getresourcesecond_001220(void * context, unsigned value);
extern "C" void * cro_target_Battle_panel_06d29c(void * context);
extern "C" void * cro_target_Battle_participantat_091690(void * context, unsigned value);
extern "C" void * cro_target_Battle_resource_000f20(void * context, int value, int selection, int parameter);
extern "C" void * cro_target_Battle_service_000eb8();
extern "C" void cro_target_Battle_appendformatterword_063774(BattleMessageByteBuffer * context, unsigned value);
extern "C" void cro_target_Battle_attach_000800(void * context, void * value, int selection);
extern "C" void cro_target_Battle_billboardapply_0016d0(unsigned * context);
extern "C" void cro_target_Battle_carousellabeltext_070cd4(MenuLabelView * context, unsigned value, unsigned selection, unsigned parameter);
extern "C" void cro_target_Battle_choiceattachmentstop_0013d0(void * context);
extern "C" void cro_target_Battle_clearselection_07372c(void * context, int value);
extern "C" void cro_target_Battle_close_06fc20(void * context);
extern "C" void cro_target_Battle_colorchannel_0f76d4(void * context, Color * value, Color * selection, int parameter, void * count);
extern "C" void cro_target_Battle_configure_001078(void * context, void * value, int * selection);
extern "C" void cro_target_Battle_copymatrix_071848(BattleMatrixWords * context, const BattleMatrixWords * value);
extern "C" void cro_target_Battle_copyviewstorage_000490(void * context, const void * value, unsigned selection);
extern "C" void cro_target_Battle_cursorconfigure_072c10(CursorMotion * context, const MotionPosition * value, const MotionPosition * selection, unsigned parameter, void * count);
extern "C" void cro_target_Battle_deletearray_0008e8(void * context);
extern "C" void cro_target_Battle_effect_086e24(void * context, void * value);
extern "C" void cro_target_Battle_enable_098104(void * context, int value);
extern "C" void cro_target_Battle_four_07bd18(void * context, void * value, unsigned selection, unsigned parameter);
extern "C" void cro_target_Battle_frame_06cd70(void * context, int value);
extern "C" void cro_target_Battle_interpolate_001198(void * context, void * value, void * selection, int parameter);
extern "C" void cro_target_Battle_makeconditioneffect_04cec8(unsigned context, const void * value, DamageParticipant * selection, void * parameter);
extern "C" void cro_target_Battle_panelupdateentry_0a3e68(BattleStatPanelEntry * context, unsigned value, void * selection);
extern "C" void cro_target_Battle_panelvisible_001468(void * context, unsigned value);
extern "C" void cro_target_Battle_preparemove_084eac(SceneDamageContext * context, unsigned value, SceneDamageParticipant * selection, SceneDamageMove * parameter);
extern "C" void cro_target_Battle_publish_07790c(void * context, void * value, int selection);
extern "C" void cro_target_Battle_read_0005b0(void * context, void * value, int selection);
extern "C" void cro_target_Battle_remove_000a50(void * context, void * value);
extern "C" void cro_target_Battle_resetaction_078664(void * context);
extern "C" void cro_target_Battle_resetmotion_06e0e4(SceneMotion * context, const MotionVector * value, const MotionVector * selection, unsigned parameter, void * count);
extern "C" void cro_target_Battle_setcameraresources_0731c0(void * context, void * value, void * selection, unsigned parameter);
extern "C" void cro_target_Battle_setrosterreference_0604cc(SceneEventParticipant * context, unsigned value, void * selection);
extern "C" void cro_target_Battle_settextbox_0004f0(void * context, const void * value, unsigned selection);
extern "C" void cro_target_Battle_setting_000ec0(void * context, int value);
extern "C" void cro_target_Battle_setup_0010a8(void * context, void * value, int selection);
extern "C" void cro_target_Battle_skillcursorvisible_0014d0(void * context, unsigned value, unsigned selection);
extern "C" void cro_target_Battle_soundrequest_06cae4(void * context);
extern "C" void cro_target_Battle_texture_001090(void * context, int value, void * selection);
extern "C" void cro_target_Battle_visitprimaryresource_000988(void * context, void * value, void * selection, unsigned parameter);
extern "C" unsigned char cro_address_Battle_04b6a8;
extern "C" unsigned char cro_address_Battle_04b6ac;
extern "C" unsigned char cro_address_Battle_053cf4;
extern "C" unsigned char cro_address_Battle_05b170;
extern "C" unsigned char cro_address_Battle_068320;
extern "C" unsigned char cro_address_Battle_068324;
extern "C" unsigned char cro_address_Battle_06cca8;
extern "C" unsigned char cro_address_Battle_06fc08;
extern "C" unsigned char cro_address_Battle_072eac;

// Original call and field operations at CRO file offsets 0x54ec0–0x54f04.
extern "C" unsigned battle_call_field_sequence_at_054ec0_original_order(unsigned incoming_value, unsigned object_address_2, unsigned object_address, unsigned object_address_3, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    *reinterpret_cast<unsigned *>(object_address + 0x104u) = static_cast<unsigned>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4fcu));
    *reinterpret_cast<unsigned *>(object_address + 0x108u) = static_cast<unsigned>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x428u));
    *reinterpret_cast<unsigned *>(object_address + 0x114u) = static_cast<unsigned>(field_value_2);
    *reinterpret_cast<unsigned char *>(object_address + 0x11cu) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned short *>(object_address_2 + 0x20u) = static_cast<unsigned short>(incoming_value_3);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x1cu) = static_cast<unsigned>(incoming_value_4);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x428u));
    const unsigned computed_value = (incoming_value_2 & 0xffu);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_getmodel_0627b4(reinterpret_cast<void *>(field_value_3), static_cast<unsigned>(computed_value)));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(call_result + 0x4u));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x24u) = static_cast<unsigned>(field_value_4);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x8u));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x8u) = static_cast<unsigned>(field_value_5);
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x410u));
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0x73944–0x7397c.
extern "C" unsigned battle_call_field_sequence_at_073944_original_order(unsigned incoming_value)
{
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_resetaction_078664(reinterpret_cast<void *>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0x21eu));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0x21fu));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0x220u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0x221u));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0x222u));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0x223u));
    *reinterpret_cast<unsigned char *>(incoming_value + 0x218u) = static_cast<unsigned char>(field_value);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x219u) = static_cast<unsigned char>(field_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x21au) = static_cast<unsigned char>(field_value_3);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x21bu) = static_cast<unsigned char>(field_value_4);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x21cu) = static_cast<unsigned char>(field_value_5);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x21du) = static_cast<unsigned char>(field_value_6);
    return field_value;
}

// Original call and field operations at CRO file offsets 0x53ad8–0x53b08.
extern "C" unsigned battle_call_field_sequence_at_053ad8_use_order(unsigned object_address, unsigned incoming_value, unsigned object_address_2, unsigned incoming_value_2, unsigned incoming_value_3, unsigned argument, unsigned argument_2, unsigned argument_3)
{
    *reinterpret_cast<unsigned *>(object_address + 0x34u) = static_cast<unsigned>(incoming_value);
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_053cf4);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x3cu) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x40u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x0u) = static_cast<unsigned>(literal_value);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x44u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x48u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x4cu) = static_cast<unsigned>(incoming_value);
    const unsigned forwarded_value = object_address_2;
    cro_target_Battle_colorchannel_0f76d4(reinterpret_cast<void *>(forwarded_value), reinterpret_cast<Color *>(argument), reinterpret_cast<Color *>(argument_2), static_cast<int>(argument_3), reinterpret_cast<void *>(incoming_value_3));
    const unsigned forwarded_value_2 = object_address_2;
    return forwarded_value_2;
}

// Original call and field operations at CRO file offsets 0x68170–0x681b8.
extern "C" unsigned battle_call_field_sequence_at_068170_original_order(unsigned incoming_value_3, unsigned object_address, unsigned incoming_value)
{
    *reinterpret_cast<unsigned *>(object_address + 0x38u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x3cu) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x40u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x44u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x48u) = static_cast<unsigned>(incoming_value);
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_068320);
    const unsigned forwarded_value_2 = 0x4u;
    const unsigned forwarded_value_3 = 0x8u;
    const unsigned computed_value = (incoming_value_3 + 0x294u);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value), reinterpret_cast<const void *>(literal_value), static_cast<int>(forwarded_value_3), static_cast<int>(forwarded_value_2)));
    const unsigned literal_value_2 = reinterpret_cast<unsigned>(&cro_address_Battle_068324);
    const unsigned forwarded_value_4 = 0x4u;
    const unsigned forwarded_value_5 = 0x60u;
    const unsigned computed_value_2 = (call_result + 0x20u);
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(literal_value_2), static_cast<int>(forwarded_value_5), static_cast<int>(forwarded_value_4)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0x40d64–0x40d94.
extern "C" unsigned battle_call_field_sequence_at_040d64_original_order(unsigned incoming_value, unsigned object_address_3, unsigned object_address_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned object_address_2, unsigned object_address)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(field_value_2), reinterpret_cast<void *>(field_value)));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x4bcu));
    *reinterpret_cast<unsigned *>(field_value_3 + 0x74u) = static_cast<unsigned>(incoming_value_2);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_4 + 0x0u));
    *reinterpret_cast<unsigned *>(field_value_4 + 0x78u) = static_cast<unsigned>(incoming_value_3);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_4 + 0x0u));
    *reinterpret_cast<unsigned short *>(field_value_5 + 0x7cu) = static_cast<unsigned short>(forwarded_value);
    *reinterpret_cast<unsigned short *>(field_value_5 + 0x7eu) = static_cast<unsigned short>(call_result);
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_4 + 0x0u));
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0x40d54–0x40d94.
extern "C" unsigned battle_call_field_sequence_at_040d54_use_order(unsigned incoming_value, unsigned object_address, unsigned object_address_2, unsigned object_address_3, unsigned incoming_value_2, unsigned object_address_4)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(field_value_2), reinterpret_cast<void *>(field_value)));
    const unsigned forwarded_value_2 = call_result;
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(field_value_4), reinterpret_cast<void *>(field_value_3)));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_3 + 0x4bcu));
    *reinterpret_cast<unsigned *>(field_value_5 + 0x74u) = static_cast<unsigned>(incoming_value_2);
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_4 + 0x0u));
    *reinterpret_cast<unsigned *>(field_value_6 + 0x78u) = static_cast<unsigned>(forwarded_value);
    const unsigned field_value_7 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_4 + 0x0u));
    *reinterpret_cast<unsigned short *>(field_value_7 + 0x7cu) = static_cast<unsigned short>(forwarded_value_2);
    *reinterpret_cast<unsigned short *>(field_value_7 + 0x7eu) = static_cast<unsigned short>(call_result_2);
    const unsigned field_value_8 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_4 + 0x0u));
    return field_value_8;
}

// Original call and field operations at CRO file offsets 0x6f614–0x6f648.
extern "C" unsigned battle_call_field_sequence_at_06f614_original_order(unsigned argument, unsigned argument_2, unsigned argument_3, unsigned incoming_value, unsigned incoming_value_2)
{
    cro_target_Battle_skillcursorvisible_0014d0(reinterpret_cast<void *>(argument), static_cast<unsigned>(argument_2), static_cast<unsigned>(argument_3));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_06fc08);
    const unsigned forwarded_value = incoming_value;
    *reinterpret_cast<unsigned *>(incoming_value + 0x0u) = static_cast<unsigned>(literal_value);
    *reinterpret_cast<unsigned *>(incoming_value + 0x9cu) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(incoming_value + 0xa0u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(incoming_value + 0x98u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x90u) = static_cast<unsigned char>(incoming_value_2);
    *reinterpret_cast<unsigned *>(incoming_value + 0xa4u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(incoming_value + 0xa8u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(incoming_value + 0xacu) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(incoming_value + 0xb0u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned char *>(incoming_value + 0x91u) = static_cast<unsigned char>(incoming_value_2);
    return forwarded_value;
}

// Original call and field operations at CRO file offsets 0x7c69c–0x7c6bc.
extern "C" unsigned battle_call_field_sequence_at_07c69c_original_order(unsigned argument, unsigned object_address, unsigned incoming_value)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x18u) = static_cast<unsigned char>(incoming_value);
    *reinterpret_cast<unsigned short *>(object_address + 0x1au) = static_cast<unsigned short>(incoming_value);
    *reinterpret_cast<unsigned short *>(object_address + 0x1cu) = static_cast<unsigned short>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x20u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0xe4u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value = 0x1cu;
    *reinterpret_cast<unsigned *>(object_address + 0xe8u) = static_cast<unsigned>(incoming_value);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_allocate_000210(static_cast<unsigned>(forwarded_value), reinterpret_cast<void *>(argument)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x520d4–0x52104.
extern "C" unsigned battle_call_field_sequence_at_0520d4_original_order(unsigned argument, unsigned object_address_2, unsigned object_address)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x4u));
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x4u) = static_cast<unsigned char>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x8u));
    const unsigned computed_value = (object_address_2 + 0x14u);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x8u) = static_cast<unsigned>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xcu));
    *reinterpret_cast<unsigned *>(object_address_2 + 0xcu) = static_cast<unsigned>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x10u));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x10u) = static_cast<unsigned>(field_value_4);
    const unsigned computed_value_2 = (object_address + 0x14u);
    cro_target_Battle_copyviewstorage_000490(reinterpret_cast<void *>(computed_value), reinterpret_cast<const void *>(computed_value_2), static_cast<unsigned>(argument));
    const unsigned forwarded_value = 0x2u;
    return forwarded_value;
}

// Original call and field operations at CRO file offsets 0x6bf9c–0x6bfc0.
extern "C" unsigned battle_call_field_sequence_at_06bf9c_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    *reinterpret_cast<unsigned char *>(object_address + 0xe0u) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x14u));
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_soundenabled_06eb28(reinterpret_cast<void *>(field_value_2)));
    *reinterpret_cast<unsigned char *>(object_address + 0xe8u) = static_cast<unsigned char>(call_result);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(field_value_3 + 0x1cu));
    *reinterpret_cast<unsigned char *>(object_address + 0xe2u) = static_cast<unsigned char>(field_value_4);
    *reinterpret_cast<unsigned char *>(object_address + 0xe1u) = static_cast<unsigned char>(incoming_value_2);
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0x7f114–0x7f148.
extern "C" unsigned battle_call_field_sequence_at_07f114_original_order(unsigned incoming_value, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned stacked_value_8)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_participanttypes_08bb94(reinterpret_cast<RankParticipant *>(forwarded_value)));
    const unsigned computed_value = (call_result & 0x1fu);
    const unsigned loaded_value = stacked_value_8;
    const unsigned forwarded_value_3 = incoming_value_2;
    const unsigned forwarded_value_4 = incoming_value_3;
    const unsigned forwarded_value_5 = incoming_value_4;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_typeeffectiveness_07cf7c(reinterpret_cast<DamageEventState *>(forwarded_value_5), reinterpret_cast<DamageParticipant *>(forwarded_value_4), reinterpret_cast<DamageParticipant *>(forwarded_value_3), static_cast<unsigned>(loaded_value), static_cast<unsigned>(computed_value), static_cast<unsigned>(incoming_value_5)));
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0x6cb88–0x6cbbc.
extern "C" unsigned battle_call_field_sequence_at_06cb88_use_order(unsigned incoming_value, unsigned argument)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x0u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x14u));
    const unsigned forwarded_value_2 = field_value_2;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panelbasector_000758(reinterpret_cast<ScenePanel *>(argument), reinterpret_cast<ScenePanelContext *>(field_value), static_cast<unsigned>(field_value_2), static_cast<unsigned>(forwarded_value_2)));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_06cca8);
    const unsigned forwarded_value_3 = 0x0u;
    const unsigned computed_value = (literal_value + 0x70u);
    *reinterpret_cast<unsigned *>(call_result + 0x80u) = static_cast<unsigned>(computed_value);
    *reinterpret_cast<unsigned *>(call_result + 0x0u) = static_cast<unsigned>(literal_value);
    *reinterpret_cast<unsigned *>(call_result + 0x90u) = static_cast<unsigned>(forwarded_value_3);
    *reinterpret_cast<unsigned *>(call_result + 0x98u) = static_cast<unsigned>(forwarded_value_3);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x7c4e8–0x7c514.
extern "C" unsigned battle_call_field_sequence_at_07c4e8_use_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned computed_value = (incoming_value + 0x100u);
    *reinterpret_cast<unsigned *>(object_address + 0x174u) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_4 + (incoming_value_3 << 4));
    const unsigned forwarded_value = 0x1fu;
    *reinterpret_cast<unsigned short *>(computed_value + 0xccu) = static_cast<unsigned short>(incoming_value_5);
    *reinterpret_cast<unsigned *>(computed_value_2 + 0xc4u) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(computed_value_2 + 0xc8u) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(computed_value_2 + 0xccu) = static_cast<unsigned>(forwarded_value);
    *reinterpret_cast<unsigned *>(computed_value_2 + 0xd0u) = static_cast<unsigned>(forwarded_value);
    const unsigned forwarded_value_2 = incoming_value_6;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_readcommandslot_07d1d8(reinterpret_cast<const SceneQueueCommand *>(forwarded_value_2)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x7f11c–0x7f148.
extern "C" unsigned battle_call_field_sequence_at_07f11c_original_order(unsigned incoming_value, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned stacked_value_8)
{
    const unsigned computed_value = (incoming_value & 0x1fu);
    const unsigned loaded_value = stacked_value_8;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = incoming_value_3;
    const unsigned forwarded_value_4 = incoming_value_4;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_typeeffectiveness_07cf7c(reinterpret_cast<DamageEventState *>(forwarded_value_4), reinterpret_cast<DamageParticipant *>(forwarded_value_3), reinterpret_cast<DamageParticipant *>(forwarded_value_2), static_cast<unsigned>(loaded_value), static_cast<unsigned>(computed_value), static_cast<unsigned>(incoming_value_5)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x7673c–0x76768.
extern "C" unsigned battle_call_field_sequence_at_07673c_original_order(unsigned argument, unsigned incoming_value, unsigned incoming_value_4, unsigned incoming_value_6, unsigned object_address, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5)
{
    *reinterpret_cast<unsigned *>(object_address + 0x0u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address + 0x34u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(object_address + 0x38u) = static_cast<unsigned>(incoming_value_2);
    *reinterpret_cast<unsigned *>(object_address + 0x3cu) = static_cast<unsigned>(incoming_value_2);
    const unsigned forwarded_value = incoming_value_3;
    const unsigned forwarded_value_2 = incoming_value_4;
    const unsigned forwarded_value_3 = incoming_value_5;
    cro_target_Battle_resetmotion_06e0e4(reinterpret_cast<SceneMotion *>(argument), reinterpret_cast<const MotionVector *>(forwarded_value_3), reinterpret_cast<const MotionVector *>(forwarded_value), static_cast<unsigned>(forwarded_value_2), reinterpret_cast<void *>(incoming_value_6));
    const unsigned forwarded_value_4 = object_address;
    return forwarded_value_4;
}

// Original call and field operations at CRO file offsets 0x738c4–0x7390c.
extern "C" unsigned battle_call_field_sequence_at_0738c4_use_order(unsigned object_address, unsigned incoming_value)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x21fu) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x21au));
    *reinterpret_cast<unsigned char *>(object_address + 0x220u) = static_cast<unsigned char>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x21bu));
    *reinterpret_cast<unsigned char *>(object_address + 0x221u) = static_cast<unsigned char>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x21cu));
    *reinterpret_cast<unsigned char *>(object_address + 0x222u) = static_cast<unsigned char>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x21du));
    *reinterpret_cast<unsigned char *>(object_address + 0x223u) = static_cast<unsigned char>(field_value_4);
    const unsigned forwarded_value = object_address;
    cro_target_Battle_resetaction_078664(reinterpret_cast<void *>(forwarded_value));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0x2f0u));
    *reinterpret_cast<unsigned char *>(object_address + 0x216u) = static_cast<unsigned char>(field_value_5);
    *reinterpret_cast<unsigned char *>(object_address + 0x217u) = static_cast<unsigned char>(field_value_5);
    *reinterpret_cast<unsigned char *>(object_address + 0x218u) = static_cast<unsigned char>(field_value_5);
    const unsigned forwarded_value_2 = object_address;
    return forwarded_value_2;
}

// Original call and field operations at CRO file offsets 0x4ec70–0x4eca8.
extern "C" unsigned battle_call_field_sequence_at_04ec70_original_order(unsigned argument, unsigned argument_2, unsigned object_address, unsigned incoming_value)
{
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(argument), reinterpret_cast<void *>(forwarded_value), reinterpret_cast<int *>(argument_2));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2acu));
    const unsigned forwarded_value_2 = 0x4u;
    const unsigned forwarded_value_3 = incoming_value;
    cro_target_Battle_setup_0010a8(reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(forwarded_value_3), static_cast<int>(forwarded_value_2));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2a8u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2acu));
    const unsigned forwarded_value_4 = 0x0u;
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + 0x8u));
    *reinterpret_cast<unsigned *>(field_value_3 + 0x70u) = static_cast<unsigned>(field_value_4);
    *reinterpret_cast<unsigned *>(object_address + 0x2b0u) = static_cast<unsigned>(forwarded_value_4);
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2b4u));
    return field_value_5;
}

// Original call and field operations at CRO file offsets 0x5cc28–0x5cc70.
extern "C" unsigned battle_call_field_sequence_at_05cc28_original_order(unsigned incoming_value, unsigned object_address, unsigned stacked_value_c, unsigned stacked_value_10, unsigned stacked_value_18)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xecu));
    const unsigned loaded_value = stacked_value_18;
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
    const unsigned loaded_value_2 = stacked_value_c;
    *reinterpret_cast<unsigned *>(field_value_3 + 0x74u) = static_cast<unsigned>(loaded_value_2);
    const unsigned loaded_value_3 = stacked_value_10;
    *reinterpret_cast<unsigned *>(field_value_3 + 0x78u) = static_cast<unsigned>(loaded_value_3);
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0x5cc28–0x5cc70.
extern "C" unsigned battle_call_field_sequence_at_05cc28_use_order(unsigned incoming_value, unsigned object_address, unsigned stacked_value_18, unsigned stacked_value_c, unsigned stacked_value_10)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xecu));
    const unsigned loaded_value = stacked_value_18;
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
    const unsigned loaded_value_2 = stacked_value_c;
    *reinterpret_cast<unsigned *>(field_value_3 + 0x74u) = static_cast<unsigned>(loaded_value_2);
    const unsigned loaded_value_3 = stacked_value_10;
    *reinterpret_cast<unsigned *>(field_value_3 + 0x78u) = static_cast<unsigned>(loaded_value_3);
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0x7fae4–0x7fb1c.
extern "C" unsigned battle_call_field_sequence_at_07fae4_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    *reinterpret_cast<unsigned *>(forwarded_value_2 + 0x0u) = static_cast<unsigned>(forwarded_value);
    const unsigned computed_value = (incoming_value_3 + 0x1800u);
    const unsigned computed_value_2 = (computed_value + 0x298u);
    const unsigned forwarded_value_3 = incoming_value_4;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value_2 + 0x0u));
    const unsigned forwarded_value_4 = incoming_value_5;
    const unsigned forwarded_value_5 = incoming_value_3;
    cro_target_Battle_preparemove_084eac(reinterpret_cast<SceneDamageContext *>(forwarded_value_5), static_cast<unsigned>(forwarded_value_4), reinterpret_cast<SceneDamageParticipant *>(forwarded_value_3), reinterpret_cast<SceneDamageMove *>(field_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value_2 + 0x0u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x50a10–0x50a44.
extern "C" unsigned battle_call_field_sequence_at_050a10_original_order(unsigned argument, unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    cro_target_Battle_soundrequest_06cae4(reinterpret_cast<void *>(argument));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x118u));
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned forwarded_value_3 = field_value;
    cro_target_Battle_clearselection_07372c(reinterpret_cast<void *>(forwarded_value_3), static_cast<int>(forwarded_value_2));
    *reinterpret_cast<unsigned char *>(field_value + 0x9cu) = static_cast<unsigned char>(incoming_value_2);
    const unsigned forwarded_value_4 = object_address;
    return forwarded_value_4;
}

// Original call and field operations at CRO file offsets 0x7ce1c–0x7ce54.
extern "C" unsigned battle_call_field_sequence_at_07ce1c_original_order(unsigned object_address, unsigned incoming_value, unsigned stacked_value_1c, unsigned stacked_value_64)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0xdu));
    const unsigned masked_value = (field_value & ~(0x1u));
    const unsigned computed_value = (masked_value | incoming_value);
    *reinterpret_cast<unsigned char *>(object_address + 0xdu) = static_cast<unsigned char>(computed_value);
    const unsigned loaded_value = stacked_value_1c;
    const unsigned masked_value_2 = (computed_value & ~(0x8u));
    const unsigned computed_value_2 = (masked_value_2 | (loaded_value << 3));
    *reinterpret_cast<unsigned char *>(object_address + 0xdu) = static_cast<unsigned char>(computed_value_2);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address + 0xau));
    const unsigned loaded_value_2 = stacked_value_64;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_readeffectiveness_0858e8(reinterpret_cast<const void *>(loaded_value_2), static_cast<unsigned>(field_value_2)));
    *reinterpret_cast<unsigned char *>(object_address + 0xbu) = static_cast<unsigned char>(call_result);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x7bf24–0x7bf44.
extern "C" unsigned battle_call_field_sequence_at_07bf24_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    *reinterpret_cast<unsigned char *>(object_address + 0x1e4u) = static_cast<unsigned char>(incoming_value);
    const unsigned forwarded_value = incoming_value_2;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getalternatesecondarytype_0017f8(reinterpret_cast<void *>(forwarded_value)));
    const unsigned forwarded_value_2 = 0x12u;
    *reinterpret_cast<unsigned char *>(object_address + 0x1e5u) = static_cast<unsigned char>(call_result);
    const unsigned forwarded_value_3 = 0x0u;
    *reinterpret_cast<unsigned char *>(object_address + 0x1e6u) = static_cast<unsigned char>(forwarded_value_2);
    *reinterpret_cast<unsigned char *>(object_address + 0x1e8u) = static_cast<unsigned char>(forwarded_value_3);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x7bf1c–0x7bf44.
extern "C" unsigned battle_call_field_sequence_at_07bf1c_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_getalternateprimarytype_0017f0(reinterpret_cast<void *>(forwarded_value)));
    *reinterpret_cast<unsigned char *>(object_address + 0x1e4u) = static_cast<unsigned char>(call_result);
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned call_result_2 = static_cast<unsigned>(cro_target_Battle_getalternatesecondarytype_0017f8(reinterpret_cast<void *>(forwarded_value_2)));
    const unsigned forwarded_value_3 = 0x12u;
    *reinterpret_cast<unsigned char *>(object_address + 0x1e5u) = static_cast<unsigned char>(call_result_2);
    const unsigned forwarded_value_4 = 0x0u;
    *reinterpret_cast<unsigned char *>(object_address + 0x1e6u) = static_cast<unsigned char>(forwarded_value_3);
    *reinterpret_cast<unsigned char *>(object_address + 0x1e8u) = static_cast<unsigned char>(forwarded_value_4);
    return call_result_2;
}

// Original call and field operations at CRO file offsets 0x72e70–0x72ea0.
extern "C" unsigned battle_call_field_sequence_at_072e70_use_order(unsigned object_address, unsigned incoming_value, unsigned object_address_2, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned argument, unsigned argument_2)
{
    *reinterpret_cast<unsigned *>(object_address + 0x28u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned char *>(object_address_2 + 0x30u) = static_cast<unsigned char>(incoming_value_2);
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_072eac);
    const unsigned forwarded_value = incoming_value_3;
    const unsigned forwarded_value_2 = object_address_2;
    *reinterpret_cast<unsigned *>(object_address_2 + 0x0u) = static_cast<unsigned>(literal_value);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x34u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x38u) = static_cast<unsigned>(incoming_value);
    *reinterpret_cast<unsigned *>(object_address_2 + 0x3cu) = static_cast<unsigned>(incoming_value);
    cro_target_Battle_cursorconfigure_072c10(reinterpret_cast<CursorMotion *>(forwarded_value_2), reinterpret_cast<const MotionPosition *>(argument), reinterpret_cast<const MotionPosition *>(forwarded_value), static_cast<unsigned>(argument_2), reinterpret_cast<void *>(incoming_value_4));
    const unsigned forwarded_value_3 = object_address_2;
    return forwarded_value_3;
}

// Original call and field operations at CRO file offsets 0x7e28c–0x7e2bc.
extern "C" unsigned battle_call_field_sequence_at_07e28c_original_order(unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value = (incoming_value + 0x1c00u);
    const unsigned computed_value_2 = (computed_value + 0xccu);
    const unsigned forwarded_value = computed_value_2;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned forwarded_value_3 = incoming_value_3;
    const unsigned forwarded_value_4 = incoming_value_4;
    cro_target_Battle_makeconditioneffect_04cec8(static_cast<unsigned>(forwarded_value_4), reinterpret_cast<const void *>(forwarded_value_3), reinterpret_cast<DamageParticipant *>(forwarded_value_2), reinterpret_cast<void *>(computed_value_2));
    const unsigned forwarded_value_5 = forwarded_value;
    const unsigned forwarded_value_6 = incoming_value;
    cro_target_Battle_effect_086e24(reinterpret_cast<void *>(forwarded_value_6), reinterpret_cast<void *>(forwarded_value_5));
    const unsigned forwarded_value_7 = forwarded_value;
    return forwarded_value_7;
}

// Original call and field operations at CRO file offsets 0x7aac0–0x7ab10.
extern "C" unsigned battle_call_field_sequence_at_07aac0_original_order(unsigned incoming_value, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = incoming_value_2;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(forwarded_value_2 + 0x19u));
    const unsigned forwarded_value_3 = field_value;
    const unsigned forwarded_value_4 = field_value;
    const unsigned forwarded_value_5 = 0xdu;
    const unsigned forwarded_value_6 = forwarded_value;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(forwarded_value_6), static_cast<uint32_t>(forwarded_value_5), static_cast<uint32_t>(forwarded_value_4)));
    const unsigned forwarded_value_7 = call_result;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(call_result + 0x12u));
    const unsigned forwarded_value_8 = 0x1u;
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x10u) = static_cast<unsigned char>(forwarded_value_8);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0xcu) = static_cast<unsigned char>(forwarded_value_3);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x11u) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value = (field_value_2 | 0x2u);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x4u) = static_cast<unsigned char>(incoming_value_4);
    *reinterpret_cast<unsigned char *>(forwarded_value_7 + 0x12u) = static_cast<unsigned char>(computed_value);
    const unsigned forwarded_value_9 = forwarded_value;
    (void)(static_cast<unsigned>(cro_target_Battle_two_07ac90(static_cast<uint32_t>(forwarded_value_9), static_cast<uint32_t>(forwarded_value_7))));
    const unsigned forwarded_value_10 = 0x1u;
    return forwarded_value_10;
}

// Original call and field operations at CRO file offsets 0x5cb44–0x5cb70.
extern "C" unsigned battle_call_field_sequence_at_05cb44_use_order(unsigned incoming_value, unsigned incoming_value_2, unsigned stacked_value_44)
{
    const unsigned forwarded_value = 0x1u;
    const unsigned computed_value = (incoming_value + 0x1cu);
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(computed_value), static_cast<int>(forwarded_value));
    const unsigned forwarded_value_3 = 0x1u;
    const unsigned computed_value_2 = (incoming_value + 0x24u);
    const unsigned forwarded_value_4 = incoming_value_2;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(forwarded_value_4), reinterpret_cast<void *>(computed_value_2), static_cast<int>(forwarded_value_3));
    const unsigned loaded_value = stacked_value_44;
    return loaded_value;
}

// Original call and field operations at CRO file offsets 0x57144–0x57158.
extern "C" unsigned battle_call_field_sequence_at_057144_use_order(unsigned stacked_value_1c, unsigned incoming_value, unsigned object_address)
{
    const unsigned loaded_value = stacked_value_1c;
    const unsigned forwarded_value = incoming_value;
    *reinterpret_cast<unsigned *>(object_address + 0x1cu) = static_cast<unsigned>(loaded_value);
    const unsigned forwarded_value_2 = 0x40u;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_allocate_000210(static_cast<unsigned>(forwarded_value_2), reinterpret_cast<void *>(forwarded_value)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x49150–0x49164.
extern "C" unsigned battle_call_field_sequence_at_049150_original_order(unsigned incoming_value_3, unsigned incoming_value, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value = (incoming_value_2 + (incoming_value << 3));
    const unsigned forwarded_value = incoming_value_3;
    const unsigned forwarded_value_2 = incoming_value_4;
    *reinterpret_cast<unsigned char *>(computed_value + 0x5u) = static_cast<unsigned char>(incoming_value_5);
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_participantat_091690(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x75920–0x75934.
extern "C" unsigned battle_call_field_sequence_at_075920_original_order(unsigned incoming_value, unsigned object_address, unsigned incoming_value_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + (incoming_value << 2)));
    cro_target_Battle_deletearray_0008e8(reinterpret_cast<void *>(field_value_2));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x4u));
    *reinterpret_cast<unsigned *>(field_value_3 + (incoming_value << 2)) = static_cast<unsigned>(incoming_value_2);
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0x5a1b0–0x5a1d0.
extern "C" void battle_call_field_sequence_at_05a1b0_original_order(unsigned object_address, unsigned incoming_value, unsigned object_address_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xdcu));
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_remove_000a50(reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(forwarded_value));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x88u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xdcu));
    const unsigned forwarded_value_2 = incoming_value;
    const unsigned computed_value = (field_value_2 + 0x1u);
    cro_target_Battle_attach_000800(reinterpret_cast<void *>(field_value_3), reinterpret_cast<void *>(forwarded_value_2), static_cast<int>(computed_value));
    __nop();
}

// Original call and field operations at CRO file offsets 0x6b07c–0x6b090.
extern "C" unsigned battle_call_field_sequence_at_06b07c_original_order(unsigned incoming_value)
{
    const unsigned forwarded_value = 0x1u;
    const unsigned forwarded_value_2 = incoming_value;
    cro_target_Battle_panelvisible_001468(reinterpret_cast<void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0xccu));
    return field_value;
}

// Original call and field operations at CRO file offsets 0x5ab6c–0x5ab7c.
extern "C" unsigned battle_call_field_sequence_at_05ab6c_original_order(unsigned incoming_value, unsigned stacked_value_90)
{
    const unsigned loaded_value = stacked_value_90;
    const unsigned computed_value = (loaded_value + 0x34u);
    const unsigned forwarded_value = incoming_value;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_ready_000740(reinterpret_cast<void *>(forwarded_value), reinterpret_cast<void *>(computed_value)));
    return call_result;
}

// Original call and field operations at CRO file offsets 0x4fa28–0x4fa54.
extern "C" void battle_call_field_sequence_at_04fa28_use_order(unsigned object_address, unsigned object_address_2, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x10u));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x50u) = static_cast<unsigned>(field_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x24u));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x54u) = static_cast<unsigned>(field_value_2);
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x28u));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x58u) = static_cast<unsigned>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2cu));
    *reinterpret_cast<unsigned *>(object_address_2 + 0x5cu) = static_cast<unsigned>(field_value_4);
    const unsigned forwarded_value = incoming_value;
    const unsigned forwarded_value_2 = object_address_2;
    cro_target_Battle_frame_06cd70(reinterpret_cast<void *>(forwarded_value_2), static_cast<int>(forwarded_value));
    __nop();
}

// Original call and field operations at CRO file offsets 0x4ecb8–0x4ece4.
extern "C" unsigned battle_call_field_sequence_at_04ecb8_original_order(unsigned argument, unsigned argument_2, unsigned object_address, unsigned incoming_value_2, unsigned incoming_value)
{
    const unsigned forwarded_value = incoming_value;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(argument), reinterpret_cast<void *>(forwarded_value), reinterpret_cast<int *>(argument_2));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2b8u));
    const unsigned forwarded_value_2 = 0x4u;
    const unsigned forwarded_value_3 = incoming_value;
    cro_target_Battle_setup_0010a8(reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(forwarded_value_3), static_cast<int>(forwarded_value_2));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2b4u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2b8u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + 0x8u));
    *reinterpret_cast<unsigned *>(field_value_3 + 0x70u) = static_cast<unsigned>(field_value_4);
    *reinterpret_cast<unsigned *>(object_address + 0x2bcu) = static_cast<unsigned>(incoming_value_2);
    return field_value_3;
}

// Original call and field operations at CRO file offsets 0x42a74–0x42a9c.
extern "C" unsigned battle_call_field_sequence_at_042a74_use_order(unsigned incoming_value, unsigned argument, unsigned object_address, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned forwarded_value = 0xau;
    const unsigned forwarded_value_2 = incoming_value;
    cro_target_Battle_settextbox_0004f0(reinterpret_cast<void *>(argument), reinterpret_cast<const void *>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x68u));
    const unsigned forwarded_value_3 = 0xa6u;
    const unsigned forwarded_value_4 = incoming_value_2;
    const unsigned forwarded_value_5 = incoming_value_3;
    cro_target_Battle_carousellabeltext_070cd4(reinterpret_cast<MenuLabelView *>(forwarded_value_5), static_cast<unsigned>(forwarded_value_4), static_cast<unsigned>(field_value), static_cast<unsigned>(forwarded_value_3));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(object_address + 0x62u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x5b13c–0x5b164.
extern "C" unsigned battle_call_field_sequence_at_05b13c_original_order(unsigned argument, unsigned incoming_value)
{
    const unsigned forwarded_value = 0x0u;
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_getresourcefirst_000640(reinterpret_cast<void *>(argument), static_cast<unsigned>(forwarded_value)));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_05b170);
    const unsigned forwarded_value_2 = 0x0u;
    *reinterpret_cast<unsigned *>(literal_value + 0x0u) = static_cast<unsigned>(call_result);
    const unsigned forwarded_value_3 = incoming_value;
    const unsigned call_result_2 = reinterpret_cast<unsigned>(cro_target_Battle_getresourcesecond_001220(reinterpret_cast<void *>(forwarded_value_3), static_cast<unsigned>(forwarded_value_2)));
    *reinterpret_cast<unsigned *>(literal_value + 0x4u) = static_cast<unsigned>(call_result_2);
    const unsigned forwarded_value_5 = incoming_value;
    return forwarded_value_5;
}

// Original call and field operations at CRO file offsets 0x567c8–0x567e4.
extern "C" void battle_call_field_sequence_at_0567c8_original_order(unsigned object_address)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xd8u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2a0u));
    const unsigned forwarded_value = 0x0u;
    cro_target_Battle_publish_07790c(reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(field_value_2), static_cast<int>(forwarded_value));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xd8u));
    const unsigned forwarded_value_2 = 0x1u;
    cro_target_Battle_enable_098104(reinterpret_cast<void *>(field_value_3), static_cast<int>(forwarded_value_2));
    __nop();
}

// Original call and field operations at CRO file offsets 0x56654–0x56674.
extern "C" unsigned battle_call_field_sequence_at_056654_original_order(unsigned object_address)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xd8u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x2a0u));
    const unsigned forwarded_value = 0x0u;
    cro_target_Battle_publish_07790c(reinterpret_cast<void *>(field_value), reinterpret_cast<void *>(field_value_2), static_cast<int>(forwarded_value));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xd8u));
    const unsigned forwarded_value_2 = 0x1u;
    cro_target_Battle_enable_098104(reinterpret_cast<void *>(field_value_3), static_cast<int>(forwarded_value_2));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0xd8u));
    return field_value_4;
}

// Original call and field operations at CRO file offsets 0x6417c–0x6419c.
extern "C" void battle_call_field_sequence_at_06417c_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2, unsigned object_address_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x0u));
    const unsigned computed_value = (field_value + 0x1u);
    *reinterpret_cast<unsigned *>(object_address + 0x0u) = static_cast<unsigned>(computed_value);
    *reinterpret_cast<unsigned char *>(field_value + incoming_value) = static_cast<unsigned char>(incoming_value_2);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x8u));
    const unsigned forwarded_value = object_address;
    cro_target_Battle_appendformatterword_063774(reinterpret_cast<BattleMessageByteBuffer *>(forwarded_value), static_cast<unsigned>(field_value_2));
    __nop();
}

// Original call and field operations at CRO file offsets 0x4c788–0x4c7a4.
extern "C" unsigned battle_call_field_sequence_at_04c788_original_order(unsigned incoming_value, unsigned object_address_2, unsigned object_address, unsigned incoming_value_2, unsigned stacked_value_0)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + (incoming_value << 2)));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xe0u));
    const unsigned forwarded_value = 0x0u;
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_visitprimaryresource_000988(reinterpret_cast<void *>(field_value_2), reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value));
    const unsigned loaded_value = stacked_value_0;
    return loaded_value;
}

// Original call and field operations at CRO file offsets 0x4b5e8–0x4b5f4.
extern "C" unsigned battle_call_field_sequence_at_04b5e8_original_order(unsigned argument)
{
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panel_06d29c(reinterpret_cast<void *>(argument)));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_04b6ac);
    *reinterpret_cast<unsigned *>(call_result + 0x0u) = static_cast<unsigned>(literal_value);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x4b5bc–0x4b5c8.
extern "C" unsigned battle_call_field_sequence_at_04b5bc_original_order(unsigned argument)
{
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_panel_06d29c(reinterpret_cast<void *>(argument)));
    const unsigned literal_value = reinterpret_cast<unsigned>(&cro_address_Battle_04b6a8);
    *reinterpret_cast<unsigned *>(call_result + 0x0u) = static_cast<unsigned>(literal_value);
    return call_result;
}

// Original call and field operations at CRO file offsets 0x76efc–0x76f14.
extern "C" void battle_call_field_sequence_at_076efc_use_order(unsigned object_address, unsigned incoming_value, unsigned object_address_2, unsigned incoming_value_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + (incoming_value << 2)));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0xe0u));
    const unsigned forwarded_value = 0x0u;
    const unsigned forwarded_value_2 = incoming_value_2;
    cro_target_Battle_interpolate_001198(reinterpret_cast<void *>(field_value_2), reinterpret_cast<void *>(forwarded_value_2), reinterpret_cast<void *>(field_value), static_cast<int>(forwarded_value));
    __nop();
}

// Original call and field operations at CRO file offsets 0x60884–0x608b0.
extern "C" void battle_call_field_sequence_at_060884_original_order(unsigned incoming_value, unsigned object_address)
{
    const unsigned forwarded_value = incoming_value;
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(incoming_value + 0x19u));
    const unsigned forwarded_value_2 = field_value;
    const unsigned forwarded_value_3 = forwarded_value;
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(forwarded_value_3 + 0x0u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x84u));
    const unsigned forwarded_value_4 = field_value_2;
    const unsigned forwarded_value_5 = forwarded_value_2;
    const unsigned forwarded_value_6 = field_value_3;
    cro_target_Battle_setrosterreference_0604cc(reinterpret_cast<SceneEventParticipant *>(forwarded_value_6), static_cast<unsigned>(forwarded_value_5), reinterpret_cast<void *>(forwarded_value_4));
    __nop();
}

// Original call and field operations at CRO file offsets 0x480a0–0x480d0.
extern "C" void battle_call_field_sequence_at_0480a0_original_order(unsigned object_address, unsigned object_address_2, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    *reinterpret_cast<unsigned char *>(field_value + 0x34u) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    *reinterpret_cast<unsigned *>(field_value_2 + 0x3cu) = static_cast<unsigned>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x4u));
    *reinterpret_cast<unsigned char *>(field_value_4 + 0x40u) = static_cast<unsigned char>(field_value_5);
    const unsigned forwarded_value = object_address;
    cro_target_Battle_close_06fc20(reinterpret_cast<void *>(forwarded_value));
    __nop();
}

// Original call and field operations at CRO file offsets 0x480a0–0x480d0.
extern "C" void battle_call_field_sequence_at_0480a0_use_order(unsigned object_address, unsigned incoming_value, unsigned object_address_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    *reinterpret_cast<unsigned char *>(field_value + 0x34u) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    *reinterpret_cast<unsigned *>(field_value_2 + 0x3cu) = static_cast<unsigned>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x4u));
    *reinterpret_cast<unsigned char *>(field_value_4 + 0x40u) = static_cast<unsigned char>(field_value_5);
    const unsigned forwarded_value = object_address;
    cro_target_Battle_close_06fc20(reinterpret_cast<void *>(forwarded_value));
    __nop();
}

// Original call and field operations at CRO file offsets 0x47e10–0x47e48.
extern "C" unsigned battle_call_field_sequence_at_047e10_use_order(unsigned object_address, unsigned incoming_value, unsigned object_address_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    *reinterpret_cast<unsigned char *>(field_value + 0x34u) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    *reinterpret_cast<unsigned *>(field_value_2 + 0x3cu) = static_cast<unsigned>(field_value_3);
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    const unsigned field_value_5 = static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(object_address_2 + 0x4u));
    *reinterpret_cast<unsigned char *>(field_value_4 + 0x40u) = static_cast<unsigned char>(field_value_5);
    const unsigned forwarded_value = object_address;
    cro_target_Battle_close_06fc20(reinterpret_cast<void *>(forwarded_value));
    const unsigned field_value_6 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x1cu));
    const unsigned field_value_7 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_6 + 0xd4u));
    const unsigned computed_value = (field_value_7 + 0x1u);
    *reinterpret_cast<unsigned *>(field_value_6 + 0xd4u) = static_cast<unsigned>(computed_value);
    return field_value_6;
}

// Original call and field operations at CRO file offsets 0x4ea14–0x4ea2c.
extern "C" unsigned battle_call_field_sequence_at_04ea14_original_order(unsigned object_address, unsigned stacked_value_4)
{
    const unsigned loaded_value = stacked_value_4;
    const unsigned forwarded_value = 0x1u;
    *reinterpret_cast<unsigned *>(object_address + 0x2c0u) = static_cast<unsigned>(loaded_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x250u));
    cro_target_Battle_texture_001090(reinterpret_cast<void *>(field_value), static_cast<int>(forwarded_value), reinterpret_cast<void *>(loaded_value));
    const unsigned forwarded_value_2 = 0x10u;
    return forwarded_value_2;
}

// Original call and field operations at CRO file offsets 0x493d4–0x493f0.
extern "C" unsigned battle_call_field_sequence_at_0493d4_original_order(unsigned object_address)
{
    const unsigned call_result = reinterpret_cast<unsigned>(cro_target_Battle_service_000eb8());
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const signed char *>(object_address + 0xb6u));
    cro_target_Battle_setting_000ec0(reinterpret_cast<void *>(call_result), static_cast<int>(field_value));
    const unsigned forwarded_value = 0x2u;
    return forwarded_value;
}

// Original call and field operations at CRO file offsets 0x735bc–0x735e4.
extern "C" unsigned battle_call_field_sequence_at_0735bc_original_order(unsigned incoming_value)
{
    const unsigned computed_value = (incoming_value + 0xf0u);
    cro_target_Battle_billboardapply_0016d0(reinterpret_cast<unsigned *>(computed_value));
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(incoming_value + 0x4bcu));
    const unsigned computed_value_2 = (incoming_value + 0x400u);
    const unsigned computed_value_3 = (computed_value_2 + 0xbcu);
    const unsigned computed_value_4 = (incoming_value + 0x70u);
    const unsigned computed_value_5 = (field_value + 0x4u);
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_5), reinterpret_cast<const BattleMatrixWords *>(computed_value_4));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(computed_value_3 + 0x0u));
    return field_value_2;
}

// Original call and field operations at CRO file offsets 0x657cc–0x657ec.
extern "C" void battle_call_field_sequence_at_0657cc_use_order(unsigned object_address, unsigned incoming_value, unsigned incoming_value_2)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x178u));
    const unsigned field_value_2 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x168u));
    const unsigned field_value_3 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value + 0x10u));
    const unsigned field_value_4 = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(field_value_2 + (incoming_value << 2)));
    const unsigned forwarded_value = incoming_value_2;
    cro_target_Battle_panelupdateentry_0a3e68(reinterpret_cast<BattleStatPanelEntry *>(forwarded_value), static_cast<unsigned>(field_value_4), reinterpret_cast<void *>(field_value_3));
    __nop();
}

// Original call and field operations at CRO file offsets 0x62e8c–0x62e98.
extern "C" void battle_call_field_sequence_at_062e8c_original_order(unsigned object_address, unsigned incoming_value)
{
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address + 0x5cu));
    cro_target_Battle_choiceattachmentstop_0013d0(reinterpret_cast<void *>(field_value));
    *reinterpret_cast<unsigned *>(object_address + 0x60u) = static_cast<unsigned>(incoming_value);
    __nop();
}

// Original call and field operations at CRO file offsets 0x606c0–0x606f0.
extern "C" unsigned battle_call_field_sequence_at_0606c0_original_order(unsigned incoming_value_2, unsigned object_address_2, unsigned object_address, unsigned incoming_value, unsigned stacked_value_0)
{
    const unsigned loaded_value = stacked_value_0;
    const unsigned call_result = static_cast<unsigned>(cro_target_Battle_initialnature_0012c0(reinterpret_cast<void *>(loaded_value)));
    *reinterpret_cast<unsigned char *>(object_address + 0x8u) = static_cast<unsigned char>(call_result);
    const unsigned forwarded_value = 0x1u;
    *reinterpret_cast<unsigned char *>(object_address + 0x9u) = static_cast<unsigned char>(incoming_value);
    const unsigned field_value = static_cast<unsigned>(*reinterpret_cast<const unsigned *>(object_address_2 + 0x0u));
    const unsigned forwarded_value_2 = forwarded_value;
    const unsigned forwarded_value_3 = incoming_value_2;
    cro_target_Battle_four_07bd18(reinterpret_cast<void *>(forwarded_value_3), reinterpret_cast<void *>(field_value), static_cast<unsigned>(forwarded_value_2), static_cast<unsigned>(forwarded_value));
    const unsigned forwarded_value_5 = incoming_value_2;
    return forwarded_value_5;
}
