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

struct ActorLoadRequest;
struct AnimationScene;
struct BattleWordSet;
struct ChoiceLoadState;
struct HudArchiveRequest;
struct MenuLabelView;
struct RenderSettings;
struct SceneChoiceInitHeap;
struct StatusDisplay;
struct StatusModelRequest;
struct StatusSimpleParam;
struct Vector;
struct Vector3;
extern "C" int cro_target_Battle_actorsize_000e60(void *);
extern "C" int cro_target_Battle_ready_02defc(void *, int, int, int);
extern "C" int cro_target_Battle_resource_07b254(void *, int, unsigned short);
extern "C" int cro_target_Battle_resource_07b378(void *, int);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" unsigned cro_target_Battle_graphicssize_0007c8(void *, RenderSettings *);
extern "C" unsigned cro_target_Battle_inputquery_06b6f4(ChoiceLoadState *);
extern "C" unsigned cro_target_Battle_messagearchiveid_0008a8(unsigned);
extern "C" void * cro_target_Battle_constructbuffer_0007f0(void *, void *, void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_graphicscontext_0007b8(void *);
extern "C" void * cro_target_Battle_heapcreate_000270(void *, int, unsigned, int, int, const char *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementcomponent_001358(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_statdetailcore_07b618(void *);
extern "C" void * cro_target_Battle_statusworkheap_000578(unsigned);
extern "C" void * cro_target_Battle_widgetelement_0004e8(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void ** cro_target_Battle_targets_06c8f0(void *, int, int *);
extern "C" void ** cro_target_Battle_targets_06dc18(void *, int, int *);
extern "C" void cro_target_Battle_attachactor_000800(void *, void *, int);
extern "C" void cro_target_Battle_bindframe_000720(void *, void *);
extern "C" void cro_target_Battle_carouselclearlabels_070df0(MenuLabelView *, unsigned);
extern "C" void cro_target_Battle_carousellabeltext_070cd4(MenuLabelView *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_configuregraphics_0007d0(void *, void *, RenderSettings *);
extern "C" void cro_target_Battle_format_0005b8(void *, void *, void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_initializeactorrequest_000b70(void *, ActorLoadRequest *, void *, void *);
extern "C" void cro_target_Battle_initializegraphics_0007c0(void *, void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_initializemanager_000788(void *, void *, void *, void *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_loadnumfont_001db8(SceneChoiceInitHeap *, SceneChoiceInitHeap *);
extern "C" void cro_target_Battle_menulabelexpand_000d88(void *, void *, const void *);
extern "C" void cro_target_Battle_move_001208(void *, void *, void *, const Vector *, const Vector *, int, int);
extern "C" void cro_target_Battle_prepare_02cfa8(void *);
extern "C" void cro_target_Battle_read_0005b0(void *, void *, int);
extern "C" void cro_target_Battle_read_0011e8(void *, void *, int, int);
extern "C" void cro_target_Battle_readname_0004e0(void *, void *);
extern "C" void cro_target_Battle_registernumber_001400(void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_registertype_000d80(BattleWordSet *, unsigned, unsigned);
extern "C" void cro_target_Battle_releaseslot_076210(AnimationScene *, unsigned);
extern "C" void cro_target_Battle_remove_000a50(void *, void *);
extern "C" void cro_target_Battle_request_000580(void *, HudArchiveRequest *);
extern "C" void cro_target_Battle_request_000728(void *, void *);
extern "C" void cro_target_Battle_request_000738(void *, void *);
extern "C" void cro_target_Battle_reset_000dc8(void *, void *, void *, const Vector *, const Vector *, int, int);
extern "C" void cro_target_Battle_sceneheapinit_0006f8(void *, void *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_settextbox_0004f0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_settextparameter_072264(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_soundupdate_000830(const Vector3 *);
extern "C" void cro_target_Battle_statusloadmodel_001630(StatusDisplay *, void *, StatusModelRequest *);
extern "C" void cro_target_Battle_statussimpleparam_001628(StatusSimpleParam *, const void *);
extern "C" void cro_target_Battle_visitprimaryresource_000988(void *, void *, void *, unsigned);
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame40 { unsigned words[16]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame4c { unsigned words[19]; };
struct VfpWindowFrame50 { unsigned words[20]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame84 { unsigned words[33]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0xc220-0xc248. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_00c220_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 52));
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2660));
    const unsigned computed_value_5 = computed_value_3;
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_7 = incoming_value_1;
    const unsigned computed_value_8 = computed_value_4;
    cro_target_Battle_ready_02defc(reinterpret_cast<void *>(computed_value_8), static_cast<int>(computed_value_5), static_cast<int>(computed_value_7), static_cast<int>(computed_value_6));
}

// CRO file offsets 0xc304-0xc328. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_00c304_1_fields(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 52));
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2660));
    const unsigned computed_value_6 = 0x2u;
    const unsigned computed_value_7 = incoming_value_1;
    cro_target_Battle_ready_02defc(reinterpret_cast<void *>(computed_value_5), static_cast<int>(computed_value_4), static_cast<int>(computed_value_7), static_cast<int>(computed_value_6));
}

// CRO file offsets 0xf1b0-0xf248. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_00f1b0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    reinterpret_cast<unsigned (*)(void *)>(computed_value_17)(reinterpret_cast<void *>(computed_value_14));
    const unsigned computed_value_20 = computed_value_15;
    const unsigned computed_value_21 = 0xfc0u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_21), reinterpret_cast<void *>(computed_value_20));
}

// CRO file offsets 0xf1b0-0xf248. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_00f1b0_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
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
    reinterpret_cast<unsigned (*)(void *)>(computed_value_17)(reinterpret_cast<void *>(computed_value_14));
    const unsigned computed_value_20 = computed_value_15;
    const unsigned computed_value_21 = 0xfc0u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_21), reinterpret_cast<void *>(computed_value_20));
}

// CRO file offsets 0x266b4-0x266c4. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0266b4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3588) = static_cast<unsigned>(incoming_value_2);
}

// CRO file offsets 0x266d0-0x266e0. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0266d0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3584) = static_cast<unsigned>(incoming_value_2);
}

// CRO file offsets 0x266ec-0x266fc. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0266ec_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3596) = static_cast<unsigned>(incoming_value_2);
}

// CRO file offsets 0x290cc-0x290e4. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0290cc_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_3 = (computed_value_1 & 0xffu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 376));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_4)(reinterpret_cast<void *>(computed_value_0), computed_value_3);
}

// CRO file offsets 0x296f8-0x29778. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0296f8_1_fields(VfpWindowFrame44 &frame, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_2, unsigned incoming_value_6)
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
    frame=scratch;
}

// CRO file offsets 0x29a8c-0x29ae4. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_029a8c_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 324));
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 52));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 324));
    const unsigned computed_value_11 = reinterpret_cast<unsigned (*)(void *)>(computed_value_10)(reinterpret_cast<void *>(computed_value_8));
    const unsigned computed_value_12 = 0x471u;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 0) = computed_value_12;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    window_field<unsigned>(&scratch, 8) = incoming_value_3;
    const unsigned computed_value_14 = computed_value_11;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 236));
    const unsigned computed_value_16 = 0x57u;
    const unsigned computed_value_17 = computed_value_7;
    const unsigned computed_value_18 = computed_value_15;
    cro_target_Battle_format_0005b8(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x29a8c-0x29ae4. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_029a8c_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 324));
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 52));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 324));
    const unsigned computed_value_11 = reinterpret_cast<unsigned (*)(void *)>(computed_value_10)(reinterpret_cast<void *>(computed_value_8));
    const unsigned computed_value_12 = 0x471u;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 0) = computed_value_12;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 8) = incoming_value_3;
    const unsigned computed_value_14 = computed_value_11;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 236));
    const unsigned computed_value_16 = 0x57u;
    const unsigned computed_value_17 = computed_value_7;
    const unsigned computed_value_18 = computed_value_15;
    cro_target_Battle_format_0005b8(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x29db4-0x29e1c. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_029db4_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+28)), static_cast<int>(computed_value_0));
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = incoming_value_0;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), static_cast<int>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 324));
    const unsigned computed_value_7 = reinterpret_cast<unsigned (*)(void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_4));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 52));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 324));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_14)(reinterpret_cast<void *>(computed_value_12));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 0) = computed_value_17;
    window_field<unsigned>(&scratch, 4) = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0x29e34-0x29eb4. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_029e34_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x1u;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<int>(computed_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_5 = computed_value_3;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 324));
    const unsigned computed_value_9 = reinterpret_cast<unsigned (*)(void *)>(computed_value_8)(reinterpret_cast<void *>(computed_value_6));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 52));
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *)>(computed_value_11)(reinterpret_cast<void *>(computed_value_9));
    const unsigned computed_value_13 = computed_value_12;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 324));
    const unsigned computed_value_17 = reinterpret_cast<unsigned (*)(void *)>(computed_value_16)(reinterpret_cast<void *>(computed_value_14));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 0) = computed_value_18;
    window_field<unsigned>(&scratch, 4) = incoming_value_3;
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 236));
    const unsigned computed_value_21 = computed_value_17;
    const unsigned computed_value_22 = 0x57u;
    const unsigned computed_value_23 = computed_value_13;
    const unsigned computed_value_24 = computed_value_20;
    cro_target_Battle_format_0005b8(reinterpret_cast<void *>(computed_value_24), reinterpret_cast<void *>(computed_value_21), reinterpret_cast<void *>(computed_value_23), static_cast<unsigned>(computed_value_22), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x29ebc-0x29f3c. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_029ebc_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x1u;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<int>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_resource_07b378(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_3)));
    const unsigned computed_value_5 = computed_value_4;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 324));
    const unsigned computed_value_9 = reinterpret_cast<unsigned (*)(void *)>(computed_value_8)(reinterpret_cast<void *>(computed_value_6));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 52));
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *)>(computed_value_11)(reinterpret_cast<void *>(computed_value_9));
    const unsigned computed_value_13 = computed_value_12;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 324));
    const unsigned computed_value_17 = reinterpret_cast<unsigned (*)(void *)>(computed_value_16)(reinterpret_cast<void *>(computed_value_14));
    const unsigned computed_value_18 = (computed_value_5 + 0x5cu);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(&scratch, 0) = computed_value_18;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    const unsigned computed_value_20 = 0x4u;
    window_field<unsigned>(&scratch, 8) = computed_value_20;
    window_field<unsigned>(&scratch, 12) = incoming_value_2;
    const unsigned computed_value_21 = computed_value_17;
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 236));
    const unsigned computed_value_23 = 0xaau;
    const unsigned computed_value_24 = computed_value_13;
    const unsigned computed_value_25 = computed_value_22;
    cro_target_Battle_format_0005b8(reinterpret_cast<void *>(computed_value_25), reinterpret_cast<void *>(computed_value_21), reinterpret_cast<void *>(computed_value_24), static_cast<unsigned>(computed_value_23), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x29f60-0x29ff0. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_029f60_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<int>(computed_value_0));
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = incoming_value_0;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+28)), static_cast<int>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_6 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_4));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_resource_07b254(reinterpret_cast<void *>(computed_value_5), static_cast<int>(computed_value_7), static_cast<unsigned short>(computed_value_6)));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 324));
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *)>(computed_value_11)(reinterpret_cast<void *>(computed_value_9));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 52));
    const unsigned computed_value_15 = reinterpret_cast<unsigned (*)(void *)>(computed_value_14)(reinterpret_cast<void *>(computed_value_12));
    const unsigned computed_value_16 = computed_value_15;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 0));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 324));
    const unsigned computed_value_20 = reinterpret_cast<unsigned (*)(void *)>(computed_value_19)(reinterpret_cast<void *>(computed_value_17));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 0) = computed_value_21;
    window_field<unsigned>(&scratch, 4) = incoming_value_3;
    window_field<unsigned>(&scratch, 8) = incoming_value_4;
    const unsigned computed_value_23 = computed_value_20;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 236));
    const unsigned computed_value_25 = 0x57u;
    const unsigned computed_value_26 = computed_value_16;
    const unsigned computed_value_27 = computed_value_24;
    cro_target_Battle_format_0005b8(reinterpret_cast<void *>(computed_value_27), reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *>(computed_value_26), static_cast<unsigned>(computed_value_25), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x2a260-0x2a2b4. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_02a260_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 324));
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 52));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 324));
    const unsigned computed_value_11 = reinterpret_cast<unsigned (*)(void *)>(computed_value_10)(reinterpret_cast<void *>(computed_value_8));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 0) = incoming_value_2;
    window_field<unsigned>(&scratch, 4) = incoming_value_3;
    window_field<unsigned>(&scratch, 8) = incoming_value_4;
    const unsigned computed_value_13 = computed_value_11;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 236));
    const unsigned computed_value_15 = 0x57u;
    const unsigned computed_value_16 = computed_value_7;
    const unsigned computed_value_17 = computed_value_14;
    cro_target_Battle_format_0005b8(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x2a260-0x2a2b4. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_02a260_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 324));
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 52));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 324));
    const unsigned computed_value_11 = reinterpret_cast<unsigned (*)(void *)>(computed_value_10)(reinterpret_cast<void *>(computed_value_8));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 0) = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_3;
    window_field<volatile unsigned>(&scratch, 8) = incoming_value_4;
    const unsigned computed_value_13 = computed_value_11;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 236));
    const unsigned computed_value_15 = 0x57u;
    const unsigned computed_value_16 = computed_value_7;
    const unsigned computed_value_17 = computed_value_14;
    cro_target_Battle_format_0005b8(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x30a5c-0x30ae0. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_030a5c_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame3c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x4u;
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = computed_value_0;
    window_field<unsigned>(&scratch, 36) = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_3 + 0x34u);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = incoming_value_4;
    window_field<unsigned>(&scratch, 8) = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 52));
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_7)(reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_9 = 0x80u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 36) = computed_value_8;
    window_field<unsigned>(&scratch, 40) = incoming_value_0;
    const unsigned computed_value_10 = incoming_value_5;
    cro_target_Battle_request_000738(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x31b28-0x31b64. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_031b28_1_fields(VfpWindowFrame9c &frame, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_3 + 0xb0000u);
    const unsigned computed_value_3 = ~0x1u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_heapcreate_000270(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<int>(computed_value_1), static_cast<int>(window_field<unsigned>(&scratch, 0)), reinterpret_cast<const char *>(window_field<unsigned>(&scratch, 4))));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 308));
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = 0x2cu;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_10), reinterpret_cast<void *>(computed_value_9));
    frame=scratch;
}

// CRO file offsets 0x31ccc-0x31d10. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_031ccc_1_volatile(VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    VfpWindowFrame9c scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 308));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 308));
    const unsigned computed_value_7 = incoming_value_0;
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 96));
    const unsigned computed_value_10 = computed_value_8;
    const unsigned computed_value_11 = computed_value_4;
    window_field<volatile unsigned>(&scratch, 0) = computed_value_9;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172));
    cro_target_Battle_initializemanager_000788(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)));
    frame=scratch;
}

// CRO file offsets 0x32304-0x323bc. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_032304_1_volatile(VfpWindowFrame9c &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_graphicscontext_0007b8(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 308));
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *)>(computed_value_3)(reinterpret_cast<void *>(computed_value_4));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 308));
    const unsigned computed_value_9 = incoming_value_1;
    const unsigned computed_value_10 = reinterpret_cast<unsigned (*)(void *)>(computed_value_8)(reinterpret_cast<void *>(computed_value_9));
    const unsigned computed_value_11 = 0x4u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192));
    const unsigned computed_value_13 = computed_value_10;
    const unsigned computed_value_14 = computed_value_1;
    const unsigned computed_value_15 = computed_value_6;
    const unsigned computed_value_16 = computed_value_12;
    cro_target_Battle_initializegraphics_0007c0(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)));
    window_field<volatile unsigned char>(&scratch, 52) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(&scratch, 53) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(&scratch, 54) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(&scratch, 60) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(&scratch, 55) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192));
    const unsigned computed_value_18 = static_cast<unsigned>(cro_target_Battle_graphicssize_0007c8(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<RenderSettings *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52))));
    const unsigned computed_value_19 = (computed_value_18 - 0x10000u);
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 304));
    const unsigned computed_value_22 = incoming_value_1;
    const unsigned computed_value_23 = reinterpret_cast<unsigned (*)(void *)>(computed_value_21)(reinterpret_cast<void *>(computed_value_22));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192));
    const unsigned computed_value_25 = computed_value_23;
    const unsigned computed_value_26 = computed_value_24;
    cro_target_Battle_configuregraphics_0007d0(reinterpret_cast<void *>(computed_value_26), reinterpret_cast<void *>(computed_value_25), reinterpret_cast<RenderSettings *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52)));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 308));
    const unsigned computed_value_29 = incoming_value_1;
    const unsigned computed_value_30 = reinterpret_cast<unsigned (*)(void *)>(computed_value_28)(reinterpret_cast<void *>(computed_value_29));
    const unsigned computed_value_31 = computed_value_30;
    const unsigned computed_value_32 = 0x1cu;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_32), reinterpret_cast<void *>(computed_value_31));
    frame=scratch;
}

// CRO file offsets 0x32468-0x324a4. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_032468_0_fields(VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 308));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 308));
    const unsigned computed_value_7 = incoming_value_0;
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = 0x40u;
    const unsigned computed_value_11 = computed_value_4;
    const unsigned computed_value_12 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
    cro_target_Battle_constructbuffer_0007f0(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)));
    frame=scratch;
}

// CRO file offsets 0x32b30-0x32b54. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_032b30_0_fields(VfpWindowFrame9c &frame, unsigned incoming_value_0)
{
    VfpWindowFrame9c scratch=frame;
    cro_target_Battle_soundupdate_000830(reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+100)));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 308));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x338u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_4));
    frame=scratch;
}

// CRO file offsets 0x33674-0x3376c. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_033674_0_fields(VfpWindowFrame30 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = 0x10u;
    const unsigned computed_value_2 = 0xffu;
    const unsigned computed_value_3 = 0x1u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(&scratch, 25) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_4 = 0x57u;
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(&scratch, 16) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(&scratch, 26) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_6 = ~0x0u;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 308));
    const unsigned computed_value_8 = incoming_value_0;
    const unsigned computed_value_9 = reinterpret_cast<unsigned (*)(void *)>(computed_value_7)(reinterpret_cast<void *>(computed_value_8));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 324));
    const unsigned computed_value_12 = incoming_value_0;
    const unsigned computed_value_13 = reinterpret_cast<unsigned (*)(void *)>(computed_value_11)(reinterpret_cast<void *>(computed_value_12));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 52));
    const unsigned computed_value_16 = reinterpret_cast<unsigned (*)(void *)>(computed_value_15)(reinterpret_cast<void *>(computed_value_13));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    cro_target_Battle_request_000728(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_18 = 0x88u;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    cro_target_Battle_request_000728(reinterpret_cast<void *>(computed_value_19), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_20 = 0x58u;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    cro_target_Battle_request_000728(reinterpret_cast<void *>(computed_value_21), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    window_field<unsigned>(&scratch, 0) = computed_value_0;
    window_field<unsigned>(&scratch, 4) = computed_value_6;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(&scratch, 16) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(&scratch, 25) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(&scratch, 26) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 308));
    const unsigned computed_value_24 = incoming_value_0;
    const unsigned computed_value_25 = reinterpret_cast<unsigned (*)(void *)>(computed_value_23)(reinterpret_cast<void *>(computed_value_24));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_25);
    frame=scratch;
}

// CRO file offsets 0x38414-0x38454. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_038414_1_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 136));
    const unsigned computed_value_4 = computed_value_0;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_4), computed_value_1);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 324));
    const unsigned computed_value_8 = incoming_value_2;
    const unsigned computed_value_9 = reinterpret_cast<unsigned (*)(void *)>(computed_value_7)(reinterpret_cast<void *>(computed_value_8));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 224));
    const unsigned computed_value_11 = computed_value_9;
    const unsigned computed_value_12 = 0x0u;
    const unsigned computed_value_13 = computed_value_0;
    const unsigned computed_value_14 = computed_value_10;
    cro_target_Battle_visitprimaryresource_000988(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_13), static_cast<unsigned>(computed_value_12));
}

// CRO file offsets 0x3f0cc-0x3f0e8. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_03f0cc_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1656));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 676) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0x308u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 316));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_2), computed_value_3);
}

// CRO file offsets 0x3f110-0x3f150. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_03f110_0_fields(VfpWindowFrame30 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    frame=scratch;
}

// CRO file offsets 0x3fc30-0x3fc64. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_03fc30_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 808) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 776));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 780));
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_4 = (computed_value_1 & 0xffu);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 180));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_0), computed_value_4);
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 92));
    const unsigned computed_value_10 = computed_value_2;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_10), computed_value_7);
}

// CRO file offsets 0x426b4-0x426d4. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0426b4_1_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 3));
    const unsigned computed_value_2 = (incoming_value_3 & 0xffu);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_5 = (computed_value_3 & 0xffu);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 76));
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_6)(reinterpret_cast<void *>(computed_value_0), computed_value_2, computed_value_5);
}

// CRO file offsets 0x42a08-0x42a94. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_042a08_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_carouselclearlabels_070df0(reinterpret_cast<MenuLabelView *>(incoming_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 80));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_4 = (computed_value_2 + (computed_value_2 << 1));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_6 = (computed_value_0 + (computed_value_4 << 2));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 672));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 96));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 44));
    const unsigned computed_value_10 = (computed_value_8 & 0xffu);
    const unsigned computed_value_11 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_3), computed_value_10);
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_statdetailcore_07b618(reinterpret_cast<void *>(computed_value_11)));
    const unsigned computed_value_13 = computed_value_7;
    cro_target_Battle_readname_0004e0(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<void *>(computed_value_13));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16));
    const unsigned computed_value_16 = 0xa1u;
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_19 = (computed_value_0 + (computed_value_1 << 2));
    const unsigned computed_value_20 = computed_value_17;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 24));
    const unsigned computed_value_22 = computed_value_16;
    const unsigned computed_value_23 = computed_value_18;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *>(computed_value_21), static_cast<unsigned>(computed_value_22), reinterpret_cast<void *>(computed_value_20)));
    const unsigned computed_value_25 = 0xau;
    const unsigned computed_value_26 = computed_value_7;
    cro_target_Battle_settextbox_0004f0(reinterpret_cast<void *>(computed_value_24), reinterpret_cast<const void *>(computed_value_26), static_cast<unsigned>(computed_value_25));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 104));
    const unsigned computed_value_28 = 0xa6u;
    const unsigned computed_value_29 = computed_value_1;
    const unsigned computed_value_30 = computed_value_0;
    cro_target_Battle_carousellabeltext_070cd4(reinterpret_cast<MenuLabelView *>(computed_value_30), static_cast<unsigned>(computed_value_29), static_cast<unsigned>(computed_value_27), static_cast<unsigned>(computed_value_28));
}

// CRO file offsets 0x42b08-0x42b88. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_042b08_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_carouselclearlabels_070df0(reinterpret_cast<MenuLabelView *>(incoming_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 80));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_4 = (computed_value_2 + (computed_value_2 << 1));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_6 = (computed_value_0 + (computed_value_4 << 2));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 672));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 96));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 44));
    const unsigned computed_value_10 = (computed_value_8 & 0xffu);
    const unsigned computed_value_11 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_3), computed_value_10);
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_statdetailcore_07b618(reinterpret_cast<void *>(computed_value_11)));
    const unsigned computed_value_14 = computed_value_7;
    cro_target_Battle_readname_0004e0(reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_14));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16));
    const unsigned computed_value_17 = computed_value_7;
    const unsigned computed_value_18 = 0xa1u;
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_16)));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_21 = (computed_value_0 + (computed_value_1 << 2));
    const unsigned computed_value_22 = computed_value_19;
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 24));
    const unsigned computed_value_24 = computed_value_18;
    const unsigned computed_value_25 = computed_value_20;
    const unsigned computed_value_26 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_25), reinterpret_cast<void *>(computed_value_23), static_cast<unsigned>(computed_value_24), reinterpret_cast<void *>(computed_value_22)));
    const unsigned computed_value_27 = 0xau;
    const unsigned computed_value_28 = computed_value_17;
    cro_target_Battle_settextbox_0004f0(reinterpret_cast<void *>(computed_value_26), reinterpret_cast<const void *>(computed_value_28), static_cast<unsigned>(computed_value_27));
}

// CRO file offsets 0x42bb0-0x42c30. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_042bb0_0_fields(VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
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
    frame=scratch;
}

// CRO file offsets 0x42c40-0x42cc0. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_042c40_0_fields(VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_2 = 0xa8u;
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
    frame=scratch;
}

// CRO file offsets 0x43388-0x433d4. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_043388_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 184));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 216));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 144));
    const unsigned computed_value_5 = 0x0u;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_2), computed_value_4, computed_value_5);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 232));
    const unsigned computed_value_10 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_10), computed_value_8);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_13 = 0x1u;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 152));
    const unsigned computed_value_15 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_14)(reinterpret_cast<void *>(computed_value_15), computed_value_13);
    const unsigned computed_value_17 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 188) = static_cast<unsigned char>(computed_value_17);
}

// CRO file offsets 0x46fb8-0x46fec. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_046fb8_1_volatile(VfpWindowFrame30 &frame, unsigned incoming_value_0)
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
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 260) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = 0x0u;
    const unsigned computed_value_9 = ~0x0u;
    const unsigned computed_value_10 = 0x77u;
    window_field<volatile unsigned>(&scratch, 0) = computed_value_10;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x495a4-0x49628. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0495a4_0_fields(VfpWindowFrame54 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame54 scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x4u;
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = computed_value_0;
    window_field<unsigned>(&scratch, 36) = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_3 + 0x50u);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 52));
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_7)(reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_9 = 0x80u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 36) = computed_value_8;
    window_field<unsigned>(&scratch, 40) = incoming_value_0;
    const unsigned computed_value_10 = incoming_value_5;
    cro_target_Battle_request_000738(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x495a4-0x49628. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0495a4_1_fields(VfpWindowFrame54 &frame, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1)
{
    VfpWindowFrame54 scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x4u;
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = computed_value_0;
    window_field<unsigned>(&scratch, 36) = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_3 + 0x50u);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 52));
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_7)(reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_9 = 0x80u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(&scratch, 36) = computed_value_8;
    window_field<unsigned>(&scratch, 40) = incoming_value_0;
    const unsigned computed_value_10 = incoming_value_5;
    cro_target_Battle_request_000738(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x4c6d0-0x4c6fc. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_04c6d0_0_fields(VfpWindowFrame1c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 232));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0), computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_8 = (computed_value_6 & 0xffu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 120));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_5), computed_value_8);
    frame=scratch;
}

// CRO file offsets 0x4f048-0x4f064. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_04f048_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 720));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28));
    const unsigned computed_value_3 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3), computed_value_1);
    const unsigned computed_value_5 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 720) = static_cast<unsigned>(computed_value_5);
}

// CRO file offsets 0x560f8-0x56138. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0560f8_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_1), static_cast<int>(computed_value_0)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = computed_value_3;
    const unsigned computed_value_6 = incoming_value_0;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 44));
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_7)(reinterpret_cast<void *>(computed_value_6), computed_value_5);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 25));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 672));
    const unsigned computed_value_11 = computed_value_9;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_13 = 0x1u;
    const unsigned computed_value_14 = computed_value_10;
    cro_target_Battle_settextparameter_072264(reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_12), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_11), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)));
    frame=scratch;
}

// CRO file offsets 0x56190-0x561bc. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_056190_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 164));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3), computed_value_1);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 672));
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_8 = 0x1u;
    const unsigned computed_value_9 = computed_value_5;
    cro_target_Battle_settextparameter_072264(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)));
    frame=scratch;
}

// CRO file offsets 0x56a94-0x56ad8. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_056a94_0_fields(VfpWindowFrame4c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 144));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 224));
    const unsigned computed_value_4 = incoming_value_3;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_0), computed_value_1, computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 232));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_8)(reinterpret_cast<void *>(computed_value_6), computed_value_9);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_14 = (computed_value_12 & 0xffu);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 120));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_15)(reinterpret_cast<void *>(computed_value_11), computed_value_14);
    frame=scratch;
}

// CRO file offsets 0x58800-0x58834. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_058800_0_fields(VfpWindowFrame1c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    window_field<unsigned>(&scratch, 8) = incoming_value_3;
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 224));
    const unsigned computed_value_6 = incoming_value_0;
    const unsigned computed_value_7 = incoming_value_5;
    const unsigned computed_value_8 = computed_value_5;
    cro_target_Battle_reset_000dc8(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const Vector *>(computed_value_4), reinterpret_cast<const Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    frame=scratch;
}

// CRO file offsets 0x58800-0x58834. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_058800_1_fields(VfpWindowFrame1c &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    window_field<unsigned>(&scratch, 8) = incoming_value_3;
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 224));
    const unsigned computed_value_6 = incoming_value_0;
    const unsigned computed_value_7 = incoming_value_5;
    const unsigned computed_value_8 = computed_value_5;
    cro_target_Battle_reset_000dc8(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const Vector *>(computed_value_4), reinterpret_cast<const Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    frame=scratch;
}

// CRO file offsets 0x59a08-0x59a3c. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_059a08_0_fields(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 104));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    window_field<unsigned>(&scratch, 8) = incoming_value_3;
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 224));
    const unsigned computed_value_6 = incoming_value_0;
    const unsigned computed_value_7 = incoming_value_5;
    const unsigned computed_value_8 = computed_value_5;
    cro_target_Battle_move_001208(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const Vector *>(computed_value_4), reinterpret_cast<const Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    frame=scratch;
}

// CRO file offsets 0x59a08-0x59a3c. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_059a08_1_volatile(VfpWindowFrame2c &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 104));
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 8) = incoming_value_3;
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 224));
    const unsigned computed_value_6 = incoming_value_0;
    const unsigned computed_value_7 = incoming_value_5;
    const unsigned computed_value_8 = computed_value_5;
    cro_target_Battle_move_001208(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const Vector *>(computed_value_4), reinterpret_cast<const Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    frame=scratch;
}

// CRO file offsets 0x5b65c-0x5b674. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_05b65c_0_fields(VfpWindowFrame50 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame50 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 184));
    const unsigned computed_value_3 = incoming_value_0;
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32)));
    frame=scratch;
}

// CRO file offsets 0x5b868-0x5b8e0. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_05b868_0_fields(VfpWindowFrame84 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    const unsigned computed_value_1 = incoming_value_0;
    window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+100)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    const unsigned computed_value_8 = incoming_value_0;
    window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 108));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_12)(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+100)));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220));
    const unsigned computed_value_15 = incoming_value_0;
    cro_target_Battle_remove_000a50(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_15));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 136));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220));
    const unsigned computed_value_18 = (computed_value_16 + 0x1u);
    const unsigned computed_value_19 = incoming_value_0;
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_17), reinterpret_cast<void *>(computed_value_19), static_cast<int>(computed_value_18));
    frame=scratch;
}

// CRO file offsets 0x5bf0c-0x5bf38. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_05bf0c_0_fields(VfpWindowFrame8 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_0), static_cast<int>(computed_value_1)));
    const unsigned computed_value_4 = (incoming_value_1 + (computed_value_3 << 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 240));
    const unsigned computed_value_7 = (computed_value_5 & 0xffu);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 120));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_6), computed_value_7);
    frame=scratch;
}

// CRO file offsets 0x5c75c-0x5c788. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_05c75c_0_fields(VfpWindowFrame40 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame40 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 164));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3), computed_value_1);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 672));
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = 0x1u;
    const unsigned computed_value_8 = 0x9u;
    const unsigned computed_value_9 = computed_value_5;
    cro_target_Battle_settextparameter_072264(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)));
    frame=scratch;
}

// CRO file offsets 0x6bfd4-0x6c020. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_06bfd4_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 192) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 88));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 196) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 112));
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_inputquery_06b6f4(reinterpret_cast<ChoiceLoadState *>(computed_value_5)));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 108));
    const unsigned computed_value_10 = computed_value_7;
    const unsigned computed_value_11 = computed_value_6;
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_11), computed_value_10);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = incoming_value_1;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 568));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_14);
    frame=scratch;
}

// CRO file offsets 0x6bfd4-0x6c020. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_06bfd4_1_volatile(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 192) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 88));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 196) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 112));
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_inputquery_06b6f4(reinterpret_cast<ChoiceLoadState *>(computed_value_5)));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 108));
    const unsigned computed_value_10 = computed_value_7;
    const unsigned computed_value_11 = computed_value_6;
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_11), computed_value_10);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = incoming_value_1;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 568));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_14);
    frame=scratch;
}

// CRO file offsets 0x6cf60-0x6cf90. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_06cf60_0_fields(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = computed_value_1;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 400));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_4), computed_value_3);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 8));
    const unsigned computed_value_9 = 0x23cu;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_8));
    frame=scratch;
}

// CRO file offsets 0x6cf60-0x6cf90. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_06cf60_1_volatile(VfpWindowFrame34 &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 25));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_3 = computed_value_1;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 400));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_4), computed_value_3);
    window_field<volatile unsigned char>(&scratch, 44) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 8));
    const unsigned computed_value_9 = 0x23cu;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_8));
    frame=scratch;
}

// CRO file offsets 0x6ff80-0x7007c. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_06ff80_0_fields(VfpWindowFrame38 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 44));
    const unsigned computed_value_2 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0), incoming_value_1);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_statdetailcore_07b618(reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_4 = 0x0u;
    window_field<unsigned char>(&scratch, 28) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned char>(&scratch, 29) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = computed_value_3;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned char>(&scratch, 30) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 184);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 312));
    const unsigned computed_value_10 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_6), computed_value_7);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = 0x7u;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_statusworkheap_000578(static_cast<unsigned>(computed_value_11)));
    const unsigned computed_value_13 = 0x1u;
    window_field<unsigned char>(&scratch, 28) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned char>(&scratch, 29) = static_cast<unsigned char>(computed_value_13);
    window_field<unsigned short>(&scratch, 4) = static_cast<unsigned short>(computed_value_4);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned char>(&scratch, 6) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_14 = computed_value_5;
    window_field<unsigned char>(&scratch, 7) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned char>(&scratch, 9) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    cro_target_Battle_statussimpleparam_001628(reinterpret_cast<StatusSimpleParam *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<const void *>(computed_value_14));
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 192));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_16);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16));
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 184);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 0));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 312));
    const unsigned computed_value_21 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_20)(reinterpret_cast<void *>(computed_value_17), computed_value_18);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 0));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 324));
    const unsigned computed_value_25 = reinterpret_cast<unsigned (*)(void *)>(computed_value_24)(reinterpret_cast<void *>(computed_value_22));
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 0));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 52));
    const unsigned computed_value_28 = reinterpret_cast<unsigned (*)(void *)>(computed_value_27)(reinterpret_cast<void *>(computed_value_25));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_29), 12));
    const unsigned computed_value_31 = incoming_value_2;
    cro_target_Battle_statusloadmodel_001630(reinterpret_cast<StatusDisplay *>(computed_value_31), reinterpret_cast<void *>(computed_value_30), reinterpret_cast<StatusModelRequest *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32)));
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 188) = static_cast<unsigned>(computed_value_32);
    frame=scratch;
}

// CRO file offsets 0x710b4-0x71150. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0710b4_1_volatile(VfpWindowFramec &frame, unsigned incoming_value_0)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = computed_value_0;
    cro_target_Battle_carouselclearlabels_070df0(reinterpret_cast<MenuLabelView *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 260));
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_7 = (computed_value_6 + 0x1u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_10 = 0xa1u;
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_9)));
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_14 = 0x34u;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 672));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 352));
    const unsigned computed_value_18 = computed_value_16;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_17)(reinterpret_cast<void *>(computed_value_13), computed_value_18, computed_value_14);
    const unsigned computed_value_20 = (incoming_value_0 + (computed_value_0 << 2));
    const unsigned computed_value_21 = computed_value_12;
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 24));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_24 = computed_value_10;
    const unsigned computed_value_25 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *>(computed_value_22), static_cast<unsigned>(computed_value_24), reinterpret_cast<void *>(computed_value_21)));
    const unsigned computed_value_26 = 0xau;
    const unsigned computed_value_27 = computed_value_16;
    cro_target_Battle_settextbox_0004f0(reinterpret_cast<void *>(computed_value_25), reinterpret_cast<const void *>(computed_value_27), static_cast<unsigned>(computed_value_26));
    const unsigned computed_value_28 = 0x0u;
    const unsigned computed_value_29 = 0x3u;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_29);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_28);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_7);
    frame=scratch;
}

// CRO file offsets 0x7433c-0x74368. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_07433c_0_fields(VfpWindowFrame34 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_1 = incoming_value_0;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x773f8-0x7749c. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0773f8_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = ~0x0u;
    const unsigned computed_value_1 = 0xffu;
    const unsigned computed_value_2 = 0x10u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_3 = 0x57u;
    const unsigned computed_value_4 = 0x80u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 340));
    const unsigned computed_value_7 = incoming_value_1;
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_7));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 340));
    const unsigned computed_value_11 = incoming_value_1;
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *)>(computed_value_10)(reinterpret_cast<void *>(computed_value_11));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 52));
    const unsigned computed_value_15 = reinterpret_cast<unsigned (*)(void *)>(computed_value_14)(reinterpret_cast<void *>(computed_value_12));
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 340));
    const unsigned computed_value_18 = incoming_value_1;
    const unsigned computed_value_19 = reinterpret_cast<unsigned (*)(void *)>(computed_value_17)(reinterpret_cast<void *>(computed_value_18));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 0));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 52));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_21)(reinterpret_cast<void *>(computed_value_19));
    frame=scratch;
}

// CRO file offsets 0x7a458-0x7a4c4. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_07a458_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = (computed_value_1 + 0x2a0u);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_8 = 0xfu;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 680));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 352));
    const unsigned computed_value_11 = computed_value_6;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_10)(reinterpret_cast<void *>(computed_value_1), computed_value_11, computed_value_8);
    const unsigned computed_value_13 = 0x1u;
    window_field<unsigned>(&scratch, 0) = computed_value_13;
    window_field<unsigned>(&scratch, 4) = computed_value_3;
    const unsigned computed_value_14 = 0x3u;
    const unsigned computed_value_15 = computed_value_0;
    const unsigned computed_value_16 = 0x0u;
    const unsigned computed_value_17 = computed_value_9;
    cro_target_Battle_registernumber_001400(reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_16), static_cast<int>(computed_value_15), static_cast<unsigned>(computed_value_14), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_18 = computed_value_6;
    const unsigned computed_value_19 = computed_value_7;
    const unsigned computed_value_20 = computed_value_9;
    cro_target_Battle_menulabelexpand_000d88(reinterpret_cast<void *>(computed_value_20), reinterpret_cast<void *>(computed_value_19), reinterpret_cast<const void *>(computed_value_18));
    const unsigned computed_value_21 = 0xau;
    const unsigned computed_value_22 = computed_value_7;
    const unsigned computed_value_23 = computed_value_2;
    cro_target_Battle_settextbox_0004f0(reinterpret_cast<void *>(computed_value_23), reinterpret_cast<const void *>(computed_value_22), static_cast<unsigned>(computed_value_21));
    frame=scratch;
}

// CRO file offsets 0x7af3c-0x7b004. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_07af3c_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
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
    frame=scratch;
}

// CRO file offsets 0x7af3c-0x7b004. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_07af3c_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame3c scratch=frame;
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
    frame=scratch;
}

// CRO file offsets 0x97370-0x973d8. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_097370_0_fields(VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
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
    cro_target_Battle_targets_06c8f0(reinterpret_cast<void *>(computed_value_13), static_cast<int>(computed_value_14), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 340));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    cro_target_Battle_targets_06dc18(reinterpret_cast<void *>(computed_value_17), static_cast<int>(computed_value_18), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)));
    frame=scratch;
}

// CRO file offsets 0x98340-0x983ec. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_098340_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140));
    const unsigned computed_value_1 = 0x44u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    const unsigned computed_value_4 = (incoming_value_0 + 0x90u);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 52));
    const unsigned computed_value_7 = reinterpret_cast<unsigned (*)(void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_3));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 52));
    const unsigned computed_value_11 = reinterpret_cast<unsigned (*)(void *)>(computed_value_10)(reinterpret_cast<void *>(computed_value_8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 176) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = (incoming_value_0 + 0xccu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4) = computed_value_2;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 52));
    const unsigned computed_value_17 = reinterpret_cast<unsigned (*)(void *)>(computed_value_16)(reinterpret_cast<void *>(computed_value_14));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 236) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 0));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_19), 52));
    const unsigned computed_value_21 = reinterpret_cast<unsigned (*)(void *)>(computed_value_20)(reinterpret_cast<void *>(computed_value_18));
    const unsigned computed_value_22 = 0x80u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 240) = static_cast<unsigned>(computed_value_21);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 232) = static_cast<unsigned>(computed_value_22);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 264) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 0));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_24), 52));
    const unsigned computed_value_26 = reinterpret_cast<unsigned (*)(void *)>(computed_value_25)(reinterpret_cast<void *>(computed_value_23));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 272) = static_cast<unsigned>(computed_value_26);
    const unsigned computed_value_27 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 288) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_28 = incoming_value_1;
    const unsigned computed_value_29 = incoming_value_2;
    cro_target_Battle_request_000728(reinterpret_cast<void *>(computed_value_29), reinterpret_cast<void *>(computed_value_28));
}

// CRO file offsets 0x9c234-0x9c294. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_09c234_1_fields(VfpWindowFrame9c &frame, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_3 = 0x2u;
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_9 = 0x2u;
    const unsigned computed_value_10 = incoming_value_1;
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementcomponent_001358(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_8)));
    const unsigned computed_value_12 = (incoming_value_2 + 0xc8u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0) = computed_value_11;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4) = computed_value_1;
    const unsigned computed_value_13 = (incoming_value_2 + 0xc0u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4) = incoming_value_3;
    const unsigned computed_value_14 = incoming_value_2;
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 208));
    cro_target_Battle_bindframe_000720(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_15));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 208));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 60));
    const unsigned computed_value_19 = 0x0u;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_18)(reinterpret_cast<void *>(computed_value_16), computed_value_19);
    frame=scratch;
}

// CRO file offsets 0x9fe9c-0x9fedc. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_09fe9c_0_fields(VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 424) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 36);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 12) = computed_value_5;
    window_field<unsigned>(&scratch, 16) = computed_value_6;
    window_field<unsigned>(&scratch, 4) = computed_value_3;
    window_field<unsigned>(&scratch, 8) = incoming_value_3;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 8));
    const unsigned computed_value_9 = 0x48u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_8));
    frame=scratch;
}

// CRO file offsets 0xaeec8-0xaef78. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0aeec8_0_fields(VfpWindowFrame3c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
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
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 52));
    const unsigned computed_value_11 = incoming_value_0;
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *)>(computed_value_10)(reinterpret_cast<void *>(computed_value_11));
    const unsigned computed_value_13 = 0xcu;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_13);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12));
    cro_target_Battle_request_000738(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 1076));
    const unsigned computed_value_17 = (computed_value_16 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned char>(computed_value_17);
    frame=scratch;
}

// CRO file offsets 0xaeec8-0xaef78. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0aeec8_1_fields(VfpWindowFrame3c &frame, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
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
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 52));
    const unsigned computed_value_11 = incoming_value_0;
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *)>(computed_value_10)(reinterpret_cast<void *>(computed_value_11));
    const unsigned computed_value_13 = 0xcu;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_13);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12));
    cro_target_Battle_request_000738(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 1076));
    const unsigned computed_value_17 = (computed_value_16 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned char>(computed_value_17);
    frame=scratch;
}

// CRO file offsets 0xaeec8-0xaef78. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0aeec8_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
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
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 52));
    const unsigned computed_value_11 = incoming_value_0;
    const unsigned computed_value_12 = reinterpret_cast<unsigned (*)(void *)>(computed_value_10)(reinterpret_cast<void *>(computed_value_11));
    const unsigned computed_value_13 = 0xcu;
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_12);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_13);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12));
    cro_target_Battle_request_000738(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 1076));
    const unsigned computed_value_17 = (computed_value_16 + 0x1u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned char>(computed_value_17);
    frame=scratch;
}

// CRO file offsets 0xb2100-0xb2110. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0b2100_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1348) = static_cast<unsigned>(incoming_value_2);
}

// CRO file offsets 0xb281c-0xb28ec. Preserve method-table dispatch and live object fields.
extern "C" void battle_virtual_field_sequence_at_0b281c_1_volatile(VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFramec scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 1316) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_2 = (computed_value_1 + 0x124u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 324));
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *)>(computed_value_4)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 324));
    const unsigned computed_value_10 = reinterpret_cast<unsigned (*)(void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_11 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_12 = (computed_value_11 + 0x11cu);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 4);
    const unsigned computed_value_16 = computed_value_10;
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_17 = (incoming_value_0 + 0x400u);
    window_field<volatile unsigned>(&scratch, 0) = computed_value_14;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_15;
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1304));
    const unsigned computed_value_19 = computed_value_6;
    const unsigned computed_value_20 = (computed_value_17 + 0xf4u);
    cro_target_Battle_initializemanager_000788(reinterpret_cast<void *>(computed_value_20), reinterpret_cast<void *>(computed_value_16), reinterpret_cast<void *>(computed_value_19), reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)));
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 0));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 308));
    const unsigned computed_value_24 = reinterpret_cast<unsigned (*)(void *)>(computed_value_23)(reinterpret_cast<void *>(computed_value_21));
    const unsigned computed_value_25 = computed_value_24;
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 0));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 308));
    const unsigned computed_value_29 = reinterpret_cast<unsigned (*)(void *)>(computed_value_28)(reinterpret_cast<void *>(computed_value_26));
    const unsigned computed_value_30 = 0x100000u;
    const unsigned computed_value_31 = computed_value_29;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_32 = 0xa000u;
    const unsigned computed_value_33 = computed_value_25;
    const unsigned computed_value_34 = (incoming_value_0 + 0x4d0u);
    cro_target_Battle_sceneheapinit_0006f8(reinterpret_cast<void *>(computed_value_34), reinterpret_cast<void *>(computed_value_31), reinterpret_cast<void *>(computed_value_33), static_cast<unsigned>(computed_value_32), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)));
    const unsigned computed_value_35 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_36 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_35), 0));
    const unsigned computed_value_37 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 308));
    const unsigned computed_value_38 = reinterpret_cast<unsigned (*)(void *)>(computed_value_37)(reinterpret_cast<void *>(computed_value_35));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 1244) = static_cast<unsigned>(computed_value_38);
    const unsigned computed_value_39 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_40 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_39), 0));
    const unsigned computed_value_41 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_40), 308));
    const unsigned computed_value_42 = reinterpret_cast<unsigned (*)(void *)>(computed_value_41)(reinterpret_cast<void *>(computed_value_39));
    const unsigned computed_value_43 = computed_value_42;
    const unsigned computed_value_44 = 0x140u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_44), reinterpret_cast<void *>(computed_value_43));
    frame=scratch;
}
