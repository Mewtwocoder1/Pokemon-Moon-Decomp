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

struct BattleModeTwoParticipant;
struct BattleMovePpRecord;
struct BattleStatPanel;
struct CalcActor;
struct CalcMove;
struct CalcState;
struct CallbackContext;
struct CallbackQueueRecord;
struct ChoiceSetupOwner;
struct Color;
struct EffectParticipant;
struct FormParticipant;
struct ModelMove;
struct NetworkTrainerPacket;
struct SceneCommandBuffer;
struct SceneDamageContext;
struct SceneDamageMove;
struct SceneDamageParticipant;
struct StageTransferParticipant;
struct Vector;
extern "C" int cro_target_Battle_flush_07fca0(void *);
extern "C" int cro_target_Battle_override_08201c(void *, unsigned);
extern "C" int cro_target_Battle_pending_0872d8(void *);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_082050(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_090034(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_words_082bac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_calculatenoticevalue_07d848(EffectParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_checkeventparticipantstatus_083048(BattleModeTwoParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_guardacquire_000948(unsigned *);
extern "C" unsigned cro_target_Battle_height_000b28(void *, void *);
extern "C" unsigned cro_target_Battle_partyindex_08cdc8(void *, unsigned);
extern "C" unsigned cro_target_Battle_rank_07ebf8(CalcState *, const CalcMove *, CalcActor *, CalcActor *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_readmaximumhp_000420(void *);
extern "C" unsigned cro_target_Battle_readscenecommand_0acd24(SceneCommandBuffer *, unsigned *, unsigned);
extern "C" unsigned cro_target_Battle_startfastmode_001290(void *);
extern "C" unsigned cro_target_Battle_statcolor_0003d8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_statisinactive_091660(void *);
extern "C" unsigned cro_target_Battle_surface_000d50(void *, void *);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_width_000b20(void *, void *);
extern "C" unsigned cro_target_Battle_words_080b94(unsigned, unsigned);
extern "C" void * cro_target_Battle_display_000d58(void *, void *);
extern "C" void * cro_target_Battle_element_000880(void *, unsigned);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_shutdown_000370(void *);
extern "C" void * cro_target_Battle_statdetailportraitctor_001b68(void *, BattleStatPanel *, void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void cro_target_Battle_cleartransferredrecords_07bc58(StageTransferParticipant *, unsigned);
extern "C" void cro_target_Battle_colorchannel_0f76d4(void *, Color *, Color *, int, void *);
extern "C" void cro_target_Battle_copymovepprecord_07b938(BattleMovePpRecord *, const BattleMovePpRecord *);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_frame_06db8c(void *, int);
extern "C" void cro_target_Battle_guardrelease_000950(unsigned *);
extern "C" void cro_target_Battle_preparemove_084eac(SceneDamageContext *, unsigned, SceneDamageParticipant *, SceneDamageMove *);
extern "C" void cro_target_Battle_refresh_000d60(void *);
extern "C" void cro_target_Battle_refreshcore_07bf08(FormParticipant *, void *, unsigned);
extern "C" void cro_target_Battle_requestfallbackselection_02ad94(void *, unsigned, unsigned, unsigned char *, unsigned char *, unsigned char *, unsigned char *, unsigned char *, void *);
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
extern "C" void cro_target_Battle_resolve_073bb0(void *, ModelMove *, Vector *, Vector *, Vector *, int);
extern "C" void cro_target_Battle_serializetrainer_001d78(const void *, NetworkTrainerPacket *);
extern "C" void cro_target_Battle_setchoicephase_04aa64(ChoiceSetupOwner *, unsigned);
extern "C" void cro_target_Battle_setcoreform_000320(void *, unsigned);
extern "C" void cro_target_Battle_showselectionmessage_0b22dc(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_shutdown_05b174();
extern "C" void cro_target_Battle_shutdown_0acbdc();
extern "C" void cro_target_Battle_shutdown_0b34f8();
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_sortparticipantactions_0157ac(CallbackContext *, CallbackQueueRecord *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_startpartyselection_08cc48(void *, void *, unsigned, unsigned, void *);
extern "C" void cro_target_Battle_three_0001b0(void *, const void *, unsigned);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07d678(void *, unsigned);
extern "C" void cro_target_Battle_widgetshowresource_0004c0(void *, void *, unsigned);
extern "C" void cro_target_Battle_words_000208(void *);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_008f28[];
extern "C" unsigned char cro_address_Battle_03a220[];
extern "C" unsigned char cro_address_Battle_040dac[];
extern "C" unsigned char cro_address_Battle_040db0[];
extern "C" unsigned char cro_address_Battle_053cf4[];
extern "C" unsigned char cro_address_Battle_079f6c[];
extern "C" unsigned char cro_address_Battle_079f74[];
extern "C" unsigned char cro_address_Battle_079f90[];
extern "C" unsigned char cro_address_Battle_08eb34[];
extern "C" unsigned char cro_address_Battle_08eb38[];
extern "C" unsigned char cro_address_Battle_0a06e4[];
extern "C" unsigned char cro_address_Battle_0ab280[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame60 { unsigned words[24]; };
struct VfpWindowFrame6c { unsigned words[27]; };
struct VfpWindowFramea4 { unsigned words[41]; };
struct VfpWindowFrame114 { unsigned words[69]; };
struct VfpWindowFrame160 { unsigned words[88]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x8e48-0x8e84. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_008e48_1_volatile(VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_008f28);
    const unsigned computed_value_1 = (incoming_value_0 + 0xc00u);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = computed_value_2;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 234));
    if (!(computed_value_5 == 0x0u)) {
        const unsigned computed_value_6 = 0x1u;
        window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2816));
        const unsigned computed_value_8 = computed_value_6;
        const unsigned computed_value_9 = 0x2u;
        cro_target_Battle_showselectionmessage_0b22dc(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(incoming_value_2));
        window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2712) = static_cast<unsigned char>(computed_value_2);
    }
    frame=scratch;
}

// CRO file offsets 0xbea8-0xbf20. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_00bea8_0_fields(VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_1 << 1));
    const unsigned computed_value_2 = (computed_value_1 + (incoming_value_1 << 4));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = (incoming_value_3 + (computed_value_2 << 3));
    const unsigned computed_value_5 = (computed_value_4 + 0x10u);
    const unsigned computed_value_6 = 0x10u;
    cro_target_Battle_readscenecommand_0acd24(reinterpret_cast<SceneCommandBuffer *>(computed_value_3), reinterpret_cast<unsigned *>(computed_value_5), static_cast<unsigned>(computed_value_6));
    if (!((incoming_value_4 + 0x1u) != 0u)) {
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 152) = static_cast<unsigned char>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 88) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 92) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 96) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 100) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 104) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 108) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 112) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 116) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 120) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 124) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 128) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 132) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 136) = static_cast<unsigned>(incoming_value_5);
        const unsigned computed_value_9 = (computed_value_4 + 0x58u);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 140) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 144) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 60) = static_cast<unsigned>(incoming_value_5);
    }
    frame=scratch;
}

// CRO file offsets 0x12348-0x12388. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_012348_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    cro_target_Battle_shutdown_0b34f8();
    cro_target_Battle_shutdown_05b174();
    cro_target_Battle_shutdown_0acbdc();
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2600));
    if (!(computed_value_0 == 0x0u)) {
        const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_shutdown_000370(reinterpret_cast<void *>(computed_value_0)));
        cro_target_Battle_words_000208(reinterpret_cast<void *>(computed_value_1));
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2600) = static_cast<unsigned>(incoming_value_1);
    }
}

// CRO file offsets 0x14a10-0x14a60. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_014a10_1_fields(VfpWindowFrame6c &frame, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2)
{
    VfpWindowFrame6c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_4 = incoming_value_2;
    cro_target_Battle_preparemove_084eac(reinterpret_cast<SceneDamageContext *>(computed_value_2), static_cast<unsigned>(computed_value_4), reinterpret_cast<SceneDamageParticipant *>(computed_value_1), reinterpret_cast<SceneDamageMove *>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_6 = incoming_value_0;
    const unsigned computed_value_7 = incoming_value_4;
    const unsigned computed_value_8 = incoming_value_1;
    cro_target_Battle_preparemove_084eac(reinterpret_cast<SceneDamageContext *>(computed_value_8), static_cast<unsigned>(computed_value_7), reinterpret_cast<SceneDamageParticipant *>(computed_value_6), reinterpret_cast<SceneDamageMove *>(computed_value_5));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    if (!(computed_value_9 == 0x0u)) {
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
        const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 20));
        const unsigned computed_value_12 = (computed_value_11 | 0x4u);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 20) = static_cast<unsigned>(computed_value_12);
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_13), 2) = static_cast<unsigned short>(incoming_value_2);
    }
    frame=scratch;
}

// CRO file offsets 0x16c54-0x16c7c. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_016c54_0_fields(VfpWindowFramec &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3646));
    if (!(computed_value_0 != incoming_value_1)) {
        window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_2);
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 3644));
        const unsigned computed_value_2 = incoming_value_3;
        const unsigned computed_value_3 = (computed_value_1 - 0x1u);
        const unsigned computed_value_4 = (computed_value_3 & 0xffu);
        const unsigned computed_value_5 = incoming_value_0;
        cro_target_Battle_sortparticipantactions_0157ac(reinterpret_cast<CallbackContext *>(computed_value_5), reinterpret_cast<CallbackQueueRecord *>(computed_value_2), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(incoming_value_2));
    }
    frame=scratch;
}

// CRO file offsets 0x1897c-0x189a4. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_01897c_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame14 scratch=frame;
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_pending_0872d8(reinterpret_cast<void *>(computed_value_0)));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
        cro_target_Battle_flush_07fca0(reinterpret_cast<void *>(computed_value_2));
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(incoming_value_0);
    }
    frame=scratch;
}

// CRO file offsets 0x20f38-0x20f98. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_020f38_1_volatile(VfpWindowFrame1c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = 0xdu;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0xeu;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_statcolor_0003d8(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6)));
    if (!(computed_value_8 != 0x2u)) {
        const unsigned computed_value_9 = incoming_value_0;
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 25));
        const unsigned computed_value_11 = 0x103u;
        const unsigned computed_value_12 = computed_value_10;
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
        const unsigned computed_value_14 = 0x1u;
        window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_14);
        window_field<volatile unsigned>(&scratch, 4) = computed_value_11;
        window_field<volatile unsigned>(&scratch, 8) = computed_value_12;
        window_field<volatile unsigned>(&scratch, 12) = incoming_value_2;
        const unsigned computed_value_15 = 0x71u;
        cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_15), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_14));
    }
    frame=scratch;
}

// CRO file offsets 0x27270-0x272a8. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_027270_1_volatile(VfpWindowFrame3c &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_2 << 2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 68));
    if (!(static_cast<int>(computed_value_3) <= static_cast<int>(computed_value_2))) {
        const unsigned computed_value_4 = 0x1u;
        const unsigned computed_value_5 = (incoming_value_0 + (incoming_value_1 << 4));
        window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_4);
        const unsigned computed_value_6 = (computed_value_5 + (incoming_value_2 << 2));
        const unsigned computed_value_7 = (incoming_value_1 & 0xffu);
        window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_7);
        const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 68));
        window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_8);
    }
    frame=scratch;
}

// CRO file offsets 0x288c4-0x288e0. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0288c4_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 520));
    if (!(computed_value_0 == 0x0u)) {
        const unsigned computed_value_1 = (incoming_value_0 + 0x200u);
        const unsigned computed_value_2 = (computed_value_1 + 0x2u);
        const unsigned computed_value_3 = (incoming_value_0 + 0x1fcu);
        cro_target_Battle_copymovepprecord_07b938(reinterpret_cast<BattleMovePpRecord *>(computed_value_2), reinterpret_cast<const BattleMovePpRecord *>(computed_value_3));
    }
}

// CRO file offsets 0x2c078-0x2c0ac. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_02c078_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_three_082050(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_statisinactive_091660(reinterpret_cast<void *>(computed_value_2)));
    if (!(computed_value_3 != 0x0u)) {
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_5) = static_cast<unsigned char>(computed_value_4);
    }
}

// CRO file offsets 0x37988-0x379c8. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_037988_1_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    if (!(computed_value_0 == 0xffu)) {
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 368));
        const unsigned computed_value_3 = incoming_value_2;
        const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3), computed_value_0);
        const unsigned computed_value_5 = computed_value_4;
        const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
        const unsigned computed_value_7 = incoming_value_3;
        const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 368));
        const unsigned computed_value_9 = incoming_value_2;
        const unsigned computed_value_10 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_8)(reinterpret_cast<void *>(computed_value_9), computed_value_7);
        const unsigned computed_value_11 = (computed_value_5 == computed_value_10) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1))) : (computed_value_10);
        if (computed_value_5 == computed_value_10) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_1) = static_cast<unsigned char>(computed_value_11);
    }
}

// CRO file offsets 0x3a140-0x3a158. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_03a140_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0)
{
    if (!(incoming_value_0 == 0x0u)) {
        const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_03a220);
        const unsigned computed_value_1 = (incoming_value_1 + 0x288u);
        const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 128);
        const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = computed_value_2;
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_3;
    }
}

// CRO file offsets 0x3da70-0x3db10. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_03da70_0_fields(VfpWindowFrame160 &frame, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = (incoming_value_1 + 0x58u);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 0);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 4);
    const float computed_value_6 = computed_value_0 + incoming_float_0;
    const unsigned computed_value_7 = (incoming_value_1 + 0x74u);
    const float computed_value_8 = computed_value_1 + computed_value_4;
    const float computed_value_9 = computed_value_2 + computed_value_5;
    const float computed_value_10 = incoming_float_1 + computed_value_6;
    const float computed_value_11 = incoming_float_2 + computed_value_8;
    const float computed_value_12 = incoming_float_3 + computed_value_9;
    window_field<float>(&scratch, 24) = computed_value_10;
    window_field<float>(&scratch, 28) = computed_value_11;
    window_field<float>(&scratch, 32) = computed_value_12;
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 84);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 124);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 92);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 88);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_7), 0);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(computed_value_7), 4);
    const float computed_value_19 = computed_value_14 + computed_value_15;
    const float computed_value_20 = computed_value_17 + computed_value_13;
    const float computed_value_21 = computed_value_18 + computed_value_16;
    const float computed_value_22 = incoming_float_4 + computed_value_19;
    const float computed_value_23 = incoming_float_5 + computed_value_20;
    const float computed_value_24 = incoming_float_6 + computed_value_21;
    window_field<float>(&scratch, 4) = computed_value_23;
    window_field<float>(&scratch, 8) = computed_value_24;
    window_field<float>(&scratch, 12) = computed_value_22;
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24));
    if (!(computed_value_25 == 0x0u)) {
        const unsigned computed_value_26 = 0x41800000u;
        const unsigned computed_value_27 = window_float_bits(computed_value_11);
        const float computed_value_28 = 16.0f;
        const unsigned computed_value_29 = window_float_bits(computed_value_24);
        const float computed_value_30 = (static_cast<int>(computed_value_27) <= static_cast<int>(computed_value_26)) ? (computed_value_28) : (computed_value_11);
        const float computed_value_31 = (static_cast<int>(computed_value_29) <= static_cast<int>(computed_value_26)) ? (computed_value_28) : (computed_value_24);
        window_field<float>(&scratch, 28) = computed_value_30;
        window_field<float>(&scratch, 8) = computed_value_31;
    }
    frame=scratch;
}

// CRO file offsets 0x40c10-0x40ca4. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_040c10_0_fields(VfpWindowFrame114 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame114 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1212));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_040dac);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_040db0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 716) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_5 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_6 = 0x0u;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1212));
    const unsigned computed_value_9 = (computed_value_5 + 0xbcu);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 717) = static_cast<unsigned char>(computed_value_6);
    if (!((computed_value_4 & 0xffu) != 0u)) {
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
        const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
        const unsigned computed_value_12 = static_cast<unsigned>(cro_target_Battle_surface_000d50(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_10)));
        const unsigned computed_value_13 = computed_value_12;
        const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
        const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
        const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_display_000d58(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(computed_value_14)));
        const unsigned computed_value_17 = computed_value_16;
        const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
        const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
        const unsigned computed_value_20 = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(computed_value_19), reinterpret_cast<void *>(computed_value_18)));
        const unsigned computed_value_21 = computed_value_20;
        const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
        const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
        const unsigned computed_value_24 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *>(computed_value_22)));
        const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1212));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 116) = static_cast<unsigned>(computed_value_13);
        const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 120) = static_cast<unsigned>(computed_value_17);
        const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_27), 124) = static_cast<unsigned short>(computed_value_21);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_27), 126) = static_cast<unsigned short>(computed_value_24);
        const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0));
        cro_target_Battle_refresh_000d60(reinterpret_cast<void *>(computed_value_28));
    }
    frame=scratch;
}

// CRO file offsets 0x42310-0x42368. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_042310_1_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 488));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
        const unsigned computed_value_3 = (incoming_value_2 + (computed_value_1 << 3));
        const unsigned computed_value_4 = (computed_value_2 + (computed_value_2 << 1));
        const unsigned computed_value_5 = (incoming_value_1 + (computed_value_4 << 2));
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_5), 96) = static_cast<unsigned short>(incoming_value_3);
        const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
        const unsigned computed_value_7 = (computed_value_6 + (computed_value_6 << 1));
        const unsigned computed_value_8 = (incoming_value_1 + (computed_value_7 << 2));
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_8), 102) = static_cast<unsigned short>(incoming_value_4);
        const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4));
        const unsigned computed_value_11 = (computed_value_9 + (computed_value_9 << 1));
        const unsigned computed_value_12 = (incoming_value_1 + (computed_value_11 << 2));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 104) = static_cast<unsigned>(computed_value_10);
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
        const unsigned computed_value_14 = (computed_value_13 + 0x1u);
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92) = static_cast<unsigned>(computed_value_14);
    }
}

// CRO file offsets 0x4a4cc-0x4a508. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_04a4cc_1_fields(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 16));
    if (!(computed_value_0 != 0x8u)) {
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
        const unsigned computed_value_2 = 0x1u;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 72) = static_cast<unsigned char>(computed_value_2);
        const unsigned computed_value_3 = (incoming_value_0 + 0x14u);
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
        const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 0);
        const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 4);
        const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 8);
        const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 12);
        const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 16);
        const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 20);
        const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 24);
        const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 28);
        const unsigned computed_value_13 = (computed_value_4 + 0x24u);
        window_field<float>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_5;
        window_field<float>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_6;
        window_field<float>(reinterpret_cast<void *>(computed_value_13), 8) = computed_value_7;
        window_field<float>(reinterpret_cast<void *>(computed_value_13), 12) = computed_value_8;
        window_field<float>(reinterpret_cast<void *>(computed_value_13), 16) = computed_value_9;
        window_field<float>(reinterpret_cast<void *>(computed_value_13), 20) = computed_value_10;
        window_field<float>(reinterpret_cast<void *>(computed_value_13), 24) = computed_value_11;
        window_field<float>(reinterpret_cast<void *>(computed_value_13), 28) = computed_value_12;
        const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 68) = static_cast<unsigned>(computed_value_14);
        const unsigned computed_value_15 = 0x6u;
        cro_target_Battle_frame_06db8c(reinterpret_cast<void *>(incoming_value_1), static_cast<int>(computed_value_15));
    }
}

// CRO file offsets 0x4b8e0-0x4b924. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_04b8e0_0_fields(VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x1cu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    if (!(computed_value_2 == 0x0u)) {
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(incoming_value_3);
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_3);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned>(computed_value_3);
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_4);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20) = static_cast<unsigned>(incoming_value_4);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 24) = static_cast<unsigned char>(incoming_value_5);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(incoming_value_6);
    }
    frame=scratch;
}

// CRO file offsets 0x4bd44-0x4bda4. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_04bd44_0_fields(VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 10));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 10));
    if (!(computed_value_0 >= computed_value_1)) {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
        window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
        window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_3);
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
        window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_4);
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12));
        window_field<unsigned short>(&scratch, 12) = static_cast<unsigned short>(computed_value_5);
        const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_6);
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_7);
        const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_8);
        const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12));
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned short>(computed_value_9);
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_2);
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_3);
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_4);
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned short>(computed_value_5);
    }
    frame=scratch;
}

// CRO file offsets 0x4d80c-0x4d850. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_04d80c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 496));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_element_000880(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    if (!(computed_value_2 == 0x0u)) {
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 132));
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 176));
        const unsigned computed_value_5 = computed_value_2;
        const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 124));
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 912));
        const unsigned computed_value_8 = (computed_value_7 + (computed_value_6 << 2));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 360) = static_cast<unsigned>(computed_value_5);
        const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 16));
        const unsigned computed_value_11 = computed_value_7;
        reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_10)(reinterpret_cast<void *>(computed_value_11), computed_value_5, computed_value_7);
    }
}

// CRO file offsets 0x4f038-0x4f064. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_04f038_1_fields(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 724) = static_cast<unsigned>(computed_value_0);
    if (!(static_cast<int>(computed_value_0) > static_cast<int>(0x0u))) {
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 720));
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28));
        const unsigned computed_value_4 = incoming_value_1;
        reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_4), computed_value_2);
        const unsigned computed_value_6 = 0x0u;
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 720) = static_cast<unsigned>(computed_value_6);
    }
}

// CRO file offsets 0x53a60-0x53b08. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_053a60_0_fields(VfpWindowFrame48 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame48 scratch=frame;
    window_field<float>(&scratch, 32) = incoming_float_0;
    window_field<float>(&scratch, 36) = incoming_float_0;
    window_field<float>(&scratch, 40) = incoming_float_0;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 48) = incoming_float_0;
    window_field<float>(&scratch, 52) = incoming_float_0;
    window_field<float>(&scratch, 56) = incoming_float_0;
    window_field<float>(&scratch, 60) = incoming_float_1;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x50u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    if (!(computed_value_2 == 0x0u)) {
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 8) = incoming_float_1;
        const unsigned computed_value_3 = (computed_value_2 + 0xcu);
        const unsigned computed_value_4 = computed_value_2;
        window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_float_0;
        const unsigned computed_value_5 = (computed_value_2 + 0x1cu);
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 20) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 24) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_5), 4) = incoming_float_0;
        const unsigned computed_value_6 = (computed_value_2 + 0x2cu);
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 36) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 40) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_6), 0) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_6), 4) = incoming_float_0;
        const unsigned computed_value_7 = 0xcu;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 52) = static_cast<unsigned>(incoming_value_1);
        const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_address_Battle_053cf4);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 60) = static_cast<unsigned char>(incoming_value_2);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 64) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_8);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 68) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 72) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 76) = static_cast<unsigned>(incoming_value_1);
        const unsigned computed_value_9 = computed_value_4;
        window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
        cro_target_Battle_colorchannel_0f76d4(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<Color *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32)), reinterpret_cast<Color *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)), static_cast<int>(computed_value_7), reinterpret_cast<void *>(incoming_value_0));
    }
    frame=scratch;
}

// CRO file offsets 0x53a60-0x53b08. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_053a60_1_fields(VfpWindowFrame48 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame48 scratch=frame;
    window_field<float>(&scratch, 32) = incoming_float_0;
    window_field<float>(&scratch, 36) = incoming_float_0;
    window_field<float>(&scratch, 40) = incoming_float_0;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 48) = incoming_float_0;
    window_field<float>(&scratch, 52) = incoming_float_0;
    window_field<float>(&scratch, 56) = incoming_float_0;
    window_field<float>(&scratch, 60) = incoming_float_1;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x50u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    if (!(computed_value_2 == 0x0u)) {
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 8) = incoming_float_1;
        const unsigned computed_value_3 = (computed_value_2 + 0xcu);
        const unsigned computed_value_4 = computed_value_2;
        window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_float_0;
        const unsigned computed_value_5 = (computed_value_2 + 0x1cu);
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 20) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 24) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_5), 4) = incoming_float_0;
        const unsigned computed_value_6 = (computed_value_2 + 0x2cu);
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 36) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 40) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_6), 0) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_6), 4) = incoming_float_0;
        const unsigned computed_value_7 = 0xcu;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 52) = static_cast<unsigned>(incoming_value_1);
        const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_address_Battle_053cf4);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 60) = static_cast<unsigned char>(incoming_value_2);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 64) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_8);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 68) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 72) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 76) = static_cast<unsigned>(incoming_value_1);
        const unsigned computed_value_9 = computed_value_4;
        window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
        cro_target_Battle_colorchannel_0f76d4(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<Color *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32)), reinterpret_cast<Color *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)), static_cast<int>(computed_value_7), reinterpret_cast<void *>(incoming_value_0));
    }
    frame=scratch;
}

// CRO file offsets 0x5f754-0x5f774. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_05f754_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 2));
    const unsigned computed_value_1 = 0x8u;
    const unsigned computed_value_2 = (computed_value_0 << 0x12u);
    if (!(computed_value_1 <= (computed_value_2 >> 25))) {
        const unsigned computed_value_3 = (computed_value_0 | 0x4000u);
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 2) = static_cast<unsigned short>(computed_value_3);
    }
}

// CRO file offsets 0x62618-0x62640. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_062618_1_fields(unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = (computed_value_0 << 0x16u);
    const unsigned computed_value_2 = (computed_value_1 >> 0x16u);
    if (!(computed_value_2 != incoming_value_2)) {
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 6));
        const unsigned computed_value_4 = (incoming_value_4 & (incoming_value_1 << 12));
        const unsigned computed_value_5 = (computed_value_3 & ~0xf000u);
        const unsigned computed_value_6 = (computed_value_5 | computed_value_4);
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 6) = static_cast<unsigned short>(computed_value_6);
    }
}

// CRO file offsets 0x6f31c-0x6f344. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_06f31c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 92));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1052));
    if (!(computed_value_3 == 0x0u)) {
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24));
        reinterpret_cast<unsigned (*)(void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_3));
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1052) = static_cast<unsigned>(incoming_value_2);
    }
}

// CRO file offsets 0x79d64-0x79da4. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_079d64_0_fields(unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_079f74);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_guardacquire_000948(reinterpret_cast<unsigned *>(computed_value_0)));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_079f6c);
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_0;
        const unsigned computed_value_3 = computed_value_2+4;
        window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_0;
        window_field<float>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_0;
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_0;
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_float_2;
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_0;
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_float_0;
        const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_079f74);
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_float_3;
        cro_target_Battle_guardrelease_000950(reinterpret_cast<unsigned *>(computed_value_4));
    }
}

// CRO file offsets 0x79eb8-0x79efc. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_079eb8_1_fields(unsigned incoming_value_0, float incoming_float_1, float incoming_float_2, float incoming_float_4, float incoming_float_6, float incoming_float_0, float incoming_float_3, float incoming_float_5)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_079f90);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_guardacquire_000948(reinterpret_cast<unsigned *>(computed_value_0)));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = (incoming_value_0 + 0x0u);
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_0;
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 8) = incoming_float_2;
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_3;
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_1;
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_float_4;
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_5;
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_float_1;
        const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_079f90);
        window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_float_6;
        cro_target_Battle_guardrelease_000950(reinterpret_cast<unsigned *>(computed_value_3));
    }
}

// CRO file offsets 0x7d7fc-0x7d840. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_07d7fc_0_fields(VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_override_08201c(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    if (!(computed_value_2 == 0x0u)) {
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636));
        const unsigned computed_value_4 = incoming_value_1;
        const unsigned computed_value_5 = incoming_value_2;
        const unsigned computed_value_6 = (computed_value_3 + 0x1u);
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636) = static_cast<unsigned>(computed_value_6);
        if ((computed_value_3 + 0x1u) == 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636) = static_cast<unsigned>(incoming_value_3);
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636));
        const unsigned computed_value_8 = incoming_value_4;
        window_field<unsigned>(&scratch, 0) = computed_value_7;
        window_field<unsigned>(&scratch, 4) = incoming_value_5;
        const unsigned computed_value_9 = incoming_value_0;
        window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_5);
        cro_target_Battle_rank_07ebf8(reinterpret_cast<CalcState *>(computed_value_9), reinterpret_cast<const CalcMove *>(computed_value_8), reinterpret_cast<CalcActor *>(computed_value_5), reinterpret_cast<CalcActor *>(computed_value_4), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(incoming_value_5));
    }
    frame=scratch;
}

// CRO file offsets 0x7d7fc-0x7d840. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_07d7fc_1_fields(VfpWindowFrame10 &frame, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_override_08201c(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    if (!(computed_value_2 == 0x0u)) {
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636));
        const unsigned computed_value_4 = incoming_value_1;
        const unsigned computed_value_5 = incoming_value_2;
        const unsigned computed_value_6 = (computed_value_3 + 0x1u);
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636) = static_cast<unsigned>(computed_value_6);
        if ((computed_value_3 + 0x1u) == 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636) = static_cast<unsigned>(incoming_value_3);
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636));
        const unsigned computed_value_8 = incoming_value_4;
        window_field<unsigned>(&scratch, 0) = computed_value_7;
        window_field<unsigned>(&scratch, 4) = incoming_value_5;
        const unsigned computed_value_9 = incoming_value_0;
        window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_5);
        cro_target_Battle_rank_07ebf8(reinterpret_cast<CalcState *>(computed_value_9), reinterpret_cast<const CalcMove *>(computed_value_8), reinterpret_cast<CalcActor *>(computed_value_5), reinterpret_cast<CalcActor *>(computed_value_4), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(incoming_value_5));
    }
    frame=scratch;
}

// CRO file offsets 0x811c0-0x81230. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0811c0_0_fields(VfpWindowFrame34 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3584));
    if (!(computed_value_0 == 0x0u)) {
        window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40));
        const unsigned computed_value_1 = 0x1u;
        const unsigned computed_value_2 = (incoming_value_0 + 0xe10u);
        const unsigned computed_value_3 = incoming_value_0;
        const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_words_082bac(static_cast<uint32_t>(computed_value_3), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
        const unsigned computed_value_5 = 0x1fu;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 1) = static_cast<unsigned char>(computed_value_5);
        const unsigned computed_value_6 = computed_value_4;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 2) = static_cast<unsigned char>(incoming_value_4);
        const unsigned computed_value_7 = 0x0u;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 3) = static_cast<unsigned char>(incoming_value_4);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned char>(computed_value_7);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(computed_value_1);
        const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
        window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_5);
        window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_6);
        window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_8);
        window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
        window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44));
        const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3584));
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
        const unsigned computed_value_11 = computed_value_1;
        cro_target_Battle_requestfallbackselection_02ad94(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_11), reinterpret_cast<unsigned char *>(computed_value_10), reinterpret_cast<unsigned char *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+44)), reinterpret_cast<unsigned char *>(incoming_value_5), reinterpret_cast<unsigned char *>(incoming_value_7), reinterpret_cast<unsigned char *>(incoming_value_6), reinterpret_cast<void *>(computed_value_8));
    }
    frame=scratch;
}

// CRO file offsets 0x8a360-0x8a38c. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_08a360_0_fields(VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), incoming_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_partyindex_08cdc8(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2706));
    if (!(computed_value_3 != computed_value_4)) {
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
        const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), incoming_value_0));
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), incoming_value_3) = static_cast<unsigned char>(computed_value_6);
    }
    frame=scratch;
}

// CRO file offsets 0x8a43c-0x8a484. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_08a43c_1_fields(VfpWindowFrame18 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xc60u);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2816));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 4));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = incoming_value_1;
    cro_target_Battle_startpartyselection_08cc48(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 234));
    if (!(computed_value_5 == 0x0u)) {
        const unsigned computed_value_6 = 0x1u;
        window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 2816));
        const unsigned computed_value_8 = computed_value_6;
        const unsigned computed_value_9 = 0x2u;
        cro_target_Battle_showselectionmessage_0b22dc(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(incoming_value_3));
        const unsigned computed_value_10 = 0x0u;
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2712) = static_cast<unsigned char>(computed_value_10);
    }
    frame=scratch;
}

// CRO file offsets 0x8bc98-0x8bd0c. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_08bc98_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 751));
    const unsigned computed_value_1 = (incoming_value_0 + computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 748));
    if (!(computed_value_2 != 0x6u)) {
        const unsigned computed_value_3 = (computed_value_0 + (computed_value_0 << 1));
        const unsigned computed_value_4 = (incoming_value_0 + (computed_value_3 << 4));
        const unsigned computed_value_5 = (computed_value_4 + 0x264u);
        const unsigned computed_value_6 = (computed_value_4 + 0x200u);
        const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 0);
        const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 4);
        const unsigned computed_value_9 = (computed_value_4 + 0x25cu);
        const unsigned computed_value_10 = (computed_value_6 + 0x84u);
        window_field<float>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_7;
        window_field<float>(reinterpret_cast<void *>(computed_value_9), 4) = computed_value_8;
        const unsigned computed_value_11 = (computed_value_6 + 0x6cu);
        const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 0);
        const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 4);
        const unsigned computed_value_14 = (computed_value_6 + 0x64u);
        window_field<float>(reinterpret_cast<void *>(computed_value_14), 0) = computed_value_12;
        window_field<float>(reinterpret_cast<void *>(computed_value_14), 4) = computed_value_13;
        const unsigned computed_value_15 = (computed_value_6 + 0x74u);
        const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 0);
        const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 4);
        const unsigned computed_value_18 = (computed_value_6 + 0x6cu);
        window_field<float>(reinterpret_cast<void *>(computed_value_18), 0) = computed_value_16;
        window_field<float>(reinterpret_cast<void *>(computed_value_18), 4) = computed_value_17;
        const unsigned computed_value_19 = (computed_value_6 + 0x7cu);
        const float computed_value_20 = window_field<float>(reinterpret_cast<void *>(computed_value_19), 0);
        const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_19), 4);
        const unsigned computed_value_22 = (computed_value_6 + 0x74u);
        const unsigned computed_value_23 = (computed_value_6 + 0x7cu);
        window_field<float>(reinterpret_cast<void *>(computed_value_22), 0) = computed_value_20;
        window_field<float>(reinterpret_cast<void *>(computed_value_22), 4) = computed_value_21;
        const float computed_value_25 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 0);
        const float computed_value_26 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 4);
        window_field<float>(reinterpret_cast<void *>(computed_value_23), 0) = computed_value_25;
        window_field<float>(reinterpret_cast<void *>(computed_value_23), 4) = computed_value_26;
    }
}

// CRO file offsets 0x8c728-0x8c7c0. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_08c728_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 569) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_3 = (computed_value_1 & ~0x100u);
    const unsigned computed_value_4 = (computed_value_3 | (incoming_value_3 << 8));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 28) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = computed_value_2;
    cro_target_Battle_startfastmode_001290(reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_8 = computed_value_0;
    const unsigned computed_value_9 = computed_value_2;
    cro_target_Battle_setcoreform_000320(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_11 = 0x1u;
    const unsigned computed_value_12 = incoming_value_2;
    cro_target_Battle_refreshcore_07bf08(reinterpret_cast<FormParticipant *>(computed_value_12), reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_13 = 0xdu;
    const unsigned computed_value_14 = incoming_value_2;
    cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_13));
    const unsigned computed_value_17 = 0xeu;
    const unsigned computed_value_18 = incoming_value_2;
    const unsigned computed_value_19 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_18), static_cast<unsigned>(computed_value_17)));
    const unsigned computed_value_20 = computed_value_19;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_22 = static_cast<unsigned>(cro_target_Battle_readmaximumhp_000420(reinterpret_cast<void *>(computed_value_21)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 14) = static_cast<unsigned short>(computed_value_22);
    if (!(computed_value_20 >= computed_value_22)) {
        const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16));
        const unsigned computed_value_24 = (computed_value_22 - computed_value_20);
        const unsigned computed_value_25 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_22));
        const unsigned computed_value_26 = (computed_value_24 + computed_value_23);
        const unsigned computed_value_27 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_26));
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned short>(computed_value_27);
        if (computed_value_25 < computed_value_27) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned short>(computed_value_25);
    }
}

// CRO file offsets 0x8df48-0x8dfec. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_08df48_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_1 = 0x12u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 76) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 586) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 573) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 68) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_3 = (computed_value_2 + 0x57u);
    cro_target_Battle_resetparticipantevent_090684(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 758));
    const unsigned computed_value_5 = 0x1fu;
    const unsigned computed_value_6 = 0x6u;
    if (computed_value_4 != 0x1fu) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 758) = static_cast<unsigned char>(computed_value_5);
    if (computed_value_4 != 0x1fu) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 244) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_8 = (computed_value_7 & ~0x40u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned short>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 438) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_9 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 574) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 596));
    if (!((computed_value_10 & 0x40u) != 0u)) {
        const unsigned computed_value_11 = 0x3u;
        const unsigned computed_value_12 = incoming_value_0;
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 242) = static_cast<unsigned short>(incoming_value_1);
        cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(computed_value_12), static_cast<unsigned>(computed_value_11));
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 490) = static_cast<unsigned char>(computed_value_6);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 491) = static_cast<unsigned char>(computed_value_6);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 492) = static_cast<unsigned char>(computed_value_6);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 493) = static_cast<unsigned char>(computed_value_6);
        const unsigned computed_value_13 = (incoming_value_0 + 0x200u);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 494) = static_cast<unsigned char>(computed_value_6);
        const unsigned computed_value_14 = (computed_value_13 + 0x1u);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 495) = static_cast<unsigned char>(computed_value_6);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 496) = static_cast<unsigned char>(computed_value_6);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_14), 82) = static_cast<unsigned short>(incoming_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 597) = static_cast<unsigned char>(incoming_value_1);
    }
}

// CRO file offsets 0x8df48-0x8dfec. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_08df48_1_volatile(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_1 = 0x12u;
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 76) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned short>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 586) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 573) = static_cast<unsigned char>(computed_value_1);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 68) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_3 = (computed_value_2 + 0x57u);
    cro_target_Battle_resetparticipantevent_090684(reinterpret_cast<void *>(computed_value_3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 758));
    const unsigned computed_value_5 = 0x1fu;
    const unsigned computed_value_6 = 0x6u;
    if (computed_value_4 != 0x1fu) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 758) = static_cast<unsigned char>(computed_value_5);
    if (computed_value_4 != 0x1fu) window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_2), 244) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_8 = (computed_value_7 & ~0x40u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned short>(computed_value_8);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 438) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_9 = 0x1u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 574) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 596));
    if (!((computed_value_10 & 0x40u) != 0u)) {
        const unsigned computed_value_11 = 0x3u;
        const unsigned computed_value_12 = incoming_value_0;
        window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_2), 242) = static_cast<unsigned short>(incoming_value_1);
        cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(computed_value_12), static_cast<unsigned>(computed_value_11));
        window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 490) = static_cast<unsigned char>(computed_value_6);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 491) = static_cast<unsigned char>(computed_value_6);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 492) = static_cast<unsigned char>(computed_value_6);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 493) = static_cast<unsigned char>(computed_value_6);
        const unsigned computed_value_13 = (incoming_value_0 + 0x200u);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 494) = static_cast<unsigned char>(computed_value_6);
        const unsigned computed_value_14 = (computed_value_13 + 0x1u);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 495) = static_cast<unsigned char>(computed_value_6);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 496) = static_cast<unsigned char>(computed_value_6);
        window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_14), 82) = static_cast<unsigned short>(incoming_value_1);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 597) = static_cast<unsigned char>(incoming_value_1);
    }
}

// CRO file offsets 0x8e894-0x8e960. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_08e894_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08eb34);
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_guardacquire_000948(reinterpret_cast<unsigned *>(computed_value_0)));
    if (!(computed_value_1 == 0x0u)) {
        const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
        const unsigned computed_value_3 = 0x150u;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(incoming_value_0);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(incoming_value_0);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned short>(incoming_value_0);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 14) = static_cast<unsigned short>(incoming_value_0);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 16) = static_cast<unsigned short>(incoming_value_0);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 18) = static_cast<unsigned short>(incoming_value_0);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 20) = static_cast<unsigned short>(incoming_value_0);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 22) = static_cast<unsigned short>(incoming_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 24) = static_cast<unsigned char>(incoming_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25) = static_cast<unsigned char>(incoming_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 26) = static_cast<unsigned char>(incoming_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 27) = static_cast<unsigned char>(incoming_value_0);
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28));
        const unsigned computed_value_5 = (computed_value_4 >> 0x10u);
        const unsigned computed_value_6 = (computed_value_5 << 0x10u);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 28) = static_cast<unsigned short>(computed_value_6);
        const unsigned computed_value_7 = (computed_value_2 + 0x20u);
        cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_3));
        const unsigned computed_value_8 = 0x2au;
        const unsigned computed_value_9 = (computed_value_2 + 0x170u);
        cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8));
        const unsigned computed_value_10 = (computed_value_2 + 0x0u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 410) = static_cast<unsigned char>(incoming_value_0);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 411) = static_cast<unsigned>(incoming_value_0);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 415) = static_cast<unsigned>(incoming_value_0);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 419) = static_cast<unsigned>(incoming_value_0);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 423) = static_cast<unsigned>(incoming_value_0);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 427) = static_cast<unsigned>(incoming_value_0);
        const unsigned computed_value_11 = (computed_value_2 + 0x100u);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 431) = static_cast<unsigned>(incoming_value_0);
        const float computed_value_12 = 0.0f;
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_11), 180) = static_cast<unsigned short>(incoming_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 438) = static_cast<unsigned char>(incoming_value_0);
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 448) = computed_value_12;
        const float computed_value_13 = 1.0f;
        window_field<float>(reinterpret_cast<void *>(computed_value_2), 452) = computed_value_12;
        const unsigned computed_value_14 = (computed_value_2 + 0x1c8u);
        window_field<float>(reinterpret_cast<void *>(computed_value_14), 0) = computed_value_12;
        window_field<float>(reinterpret_cast<void *>(computed_value_14), 4) = computed_value_13;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 464) = static_cast<unsigned char>(incoming_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 465) = static_cast<unsigned char>(incoming_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 466) = static_cast<unsigned char>(incoming_value_0);
        const unsigned computed_value_15 = reinterpret_cast<unsigned>(cro_address_Battle_08eb34);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 467) = static_cast<unsigned char>(incoming_value_0);
        cro_target_Battle_guardrelease_000950(reinterpret_cast<unsigned *>(computed_value_15));
    }
}

// CRO file offsets 0x8f3a0-0x8f438. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_08f3a0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 242) = static_cast<unsigned short>(incoming_value_0);
    cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
    const unsigned computed_value_0 = 0x6u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 490) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 491) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 492) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 493) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 494) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 495) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 496) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 28));
    const unsigned computed_value_2 = (computed_value_1 & 0x1fu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 569) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 22));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    cro_target_Battle_setcoreform_000320(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_5 = 0xdu;
    const unsigned computed_value_6 = incoming_value_4;
    cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_9 = 0xeu;
    const unsigned computed_value_10 = incoming_value_4;
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_9)));
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(cro_target_Battle_readmaximumhp_000420(reinterpret_cast<void *>(computed_value_13)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 14) = static_cast<unsigned short>(computed_value_14);
    if (!(computed_value_12 >= computed_value_14)) {
        const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16));
        const unsigned computed_value_16 = (computed_value_14 - computed_value_12);
        const unsigned computed_value_17 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_14));
        const unsigned computed_value_18 = (computed_value_16 + computed_value_15);
        const unsigned computed_value_19 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_18));
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16) = static_cast<unsigned short>(computed_value_19);
        if (computed_value_17 < computed_value_19) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16) = static_cast<unsigned short>(computed_value_17);
    }
}

// CRO file offsets 0x8f3a0-0x8f438. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_08f3a0_1_fields(unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 242) = static_cast<unsigned short>(incoming_value_0);
    cro_target_Battle_cleartransferredrecords_07bc58(reinterpret_cast<StageTransferParticipant *>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
    const unsigned computed_value_0 = 0x6u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 490) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 491) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 492) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 493) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 494) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 495) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 496) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 28));
    const unsigned computed_value_2 = (computed_value_1 & 0x1fu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 569) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 22));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    cro_target_Battle_setcoreform_000320(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_5 = 0xdu;
    const unsigned computed_value_6 = incoming_value_4;
    cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_9 = 0xeu;
    const unsigned computed_value_10 = incoming_value_4;
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_9)));
    const unsigned computed_value_12 = computed_value_11;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(cro_target_Battle_readmaximumhp_000420(reinterpret_cast<void *>(computed_value_13)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 14) = static_cast<unsigned short>(computed_value_14);
    if (!(computed_value_12 >= computed_value_14)) {
        const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16));
        const unsigned computed_value_16 = (computed_value_14 - computed_value_12);
        const unsigned computed_value_17 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_14));
        const unsigned computed_value_18 = (computed_value_16 + computed_value_15);
        const unsigned computed_value_19 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_18));
        window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16) = static_cast<unsigned short>(computed_value_19);
        if (computed_value_17 < computed_value_19) window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 16) = static_cast<unsigned short>(computed_value_17);
    }
}

// CRO file offsets 0x938a8-0x93934. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0938a8_0_fields(VfpWindowFrame60 &frame)
{
    VfpWindowFrame60 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 88));
    if (!(computed_value_0 == 0x0u)) {
        const float computed_value_1 = window_field<float>(&scratch, 68);
        const float computed_value_2 = 0.7111111283302307f;
        const float computed_value_3 = window_field<float>(&scratch, 28);
        const float computed_value_4 = window_field<float>(&scratch, 36);
        const float computed_value_5 = -(computed_value_2 * computed_value_1);
        cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), computed_value_5);
        const float computed_value_6 = window_field<float>(&scratch, 56);
        const float computed_value_7 = window_field<float>(&scratch, 60);
        const float computed_value_8 = computed_value_3 * computed_value_6;
        const float computed_value_9 = computed_value_3 * computed_value_7;
        const float computed_value_10 = computed_value_8 - computed_value_4 * computed_value_7;
        const float computed_value_11 = computed_value_9 + computed_value_4 * computed_value_6;
        window_field<float>(&scratch, 28) = computed_value_10;
        window_field<float>(&scratch, 36) = computed_value_11;
        const float computed_value_12 = window_field<float>(&scratch, 68);
        const float computed_value_13 = window_field<float>(&scratch, 16);
        const float computed_value_14 = window_field<float>(&scratch, 24);
        const float computed_value_15 = -(computed_value_2 * computed_value_12);
        cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), computed_value_15);
        const float computed_value_16 = window_field<float>(&scratch, 56);
        const float computed_value_17 = window_field<float>(&scratch, 60);
        const float computed_value_18 = computed_value_13 * computed_value_16;
        const float computed_value_19 = computed_value_13 * computed_value_17;
        const float computed_value_20 = computed_value_18 - computed_value_14 * computed_value_17;
        const float computed_value_21 = computed_value_19 + computed_value_14 * computed_value_16;
        window_field<float>(&scratch, 16) = computed_value_20;
        window_field<float>(&scratch, 24) = computed_value_21;
    }
    frame=scratch;
}

// CRO file offsets 0x94244-0x94268. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_094244_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_setchoicephase_04aa64(reinterpret_cast<ChoiceSetupOwner *>(incoming_value_0), static_cast<unsigned>(incoming_value_1));
    if (!(computed_value_1 != 0x2u)) {
        const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 147));
        const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? (0x0u) : (computed_value_2);
        if (computed_value_2 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 147) = static_cast<unsigned char>(computed_value_3);
    }
}

// CRO file offsets 0x95ed4-0x95ff4. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_095ed4_0_fields(VfpWindowFramea4 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFramea4 scratch=frame;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = incoming_value_2;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136));
    cro_target_Battle_resolve_073bb0(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<ModelMove *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+72)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+148)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136)), static_cast<int>(incoming_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = incoming_value_2;
    cro_target_Battle_resolve_073bb0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<ModelMove *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+148)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136)), static_cast<int>(incoming_value_1));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    if (!(computed_value_7 == 0x64u)) {
        const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
        const float computed_value_9 = window_field<float>(&scratch, 72);
        const float computed_value_10 = 0.009999999776482582f;
        const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 68);
        const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 60);
        const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 64);
        const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 80);
        const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 72);
        const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_8), 76);
        const float computed_value_17 = computed_value_9 - computed_value_12;
        const float computed_value_18 = window_field<float>(&scratch, 76);
        const float computed_value_19 = window_field<float>(&scratch, 80);
        const float computed_value_20 = computed_value_18 - computed_value_13;
        const float computed_value_21 = computed_value_19 - computed_value_11;
        const float computed_value_22 = window_field<float>(&scratch, 32);
        const float computed_value_23 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_22)));
        const float computed_value_24 = computed_value_23 * computed_value_10;
        const float computed_value_25 = computed_value_17 * computed_value_24;
        const float computed_value_26 = computed_value_20 * computed_value_24;
        const float computed_value_27 = computed_value_21 * computed_value_24;
        const float computed_value_28 = computed_value_12 + computed_value_25;
        const float computed_value_29 = computed_value_13 + computed_value_26;
        const float computed_value_30 = computed_value_11 + computed_value_27;
        window_field<float>(&scratch, 72) = computed_value_28;
        window_field<float>(&scratch, 76) = computed_value_29;
        window_field<float>(&scratch, 80) = computed_value_30;
        const float computed_value_31 = window_field<float>(&scratch, 68);
        const float computed_value_32 = window_field<float>(&scratch, 60);
        const float computed_value_33 = window_field<float>(&scratch, 64);
        const float computed_value_34 = computed_value_31 - computed_value_14;
        const float computed_value_35 = computed_value_32 - computed_value_15;
        const float computed_value_36 = computed_value_33 - computed_value_16;
        const float computed_value_37 = window_field<float>(&scratch, 32);
        const float computed_value_38 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_37)));
        const float computed_value_39 = computed_value_38 * computed_value_10;
        const float computed_value_40 = computed_value_34 * computed_value_39;
        const float computed_value_41 = computed_value_36 * computed_value_39;
        const float computed_value_42 = computed_value_35 * computed_value_39;
        const float computed_value_43 = computed_value_14 + computed_value_40;
        const float computed_value_44 = computed_value_16 + computed_value_41;
        const float computed_value_45 = computed_value_15 + computed_value_42;
        window_field<float>(&scratch, 68) = computed_value_43;
        window_field<float>(&scratch, 60) = computed_value_45;
        window_field<float>(&scratch, 64) = computed_value_44;
    }
    frame=scratch;
}

// CRO file offsets 0x98870-0x988c4. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_098870_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 304) = static_cast<unsigned>(computed_value_0);
    if (!(incoming_value_0 != 0x1u)) {
        const unsigned computed_value_1 = incoming_value_1;
        const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_1)));
        const unsigned computed_value_3 = computed_value_2;
        const unsigned computed_value_4 = 0x0u;
        const unsigned computed_value_5 = incoming_value_1;
        const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4)));
        const unsigned computed_value_7 = 0x6cu;
        const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_7)));
        const unsigned computed_value_9 = computed_value_8;
        const unsigned computed_value_10 = 0x0u;
        const unsigned computed_value_11 = computed_value_3;
        cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_10));
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 293) = static_cast<unsigned char>(incoming_value_2);
    }
}

// CRO file offsets 0x9fe9c-0x9ff38. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_09fe9c_0_fields(VfpWindowFrame2bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    VfpWindowFrame2bc scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 424) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 36);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 12) = computed_value_5;
    window_field<unsigned>(&scratch, 16) = computed_value_6;
    window_field<unsigned>(&scratch, 4) = computed_value_3;
    window_field<unsigned>(&scratch, 8) = incoming_value_3;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 140));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 8));
    const unsigned computed_value_9 = 0x48u;
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_8)));
    const unsigned computed_value_11 = computed_value_10;
    if (!(computed_value_10 == 0u)) {
        const unsigned computed_value_12 = 0x48u;
        cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_12));
        const unsigned computed_value_13 = 0x0u;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 68) = static_cast<unsigned char>(computed_value_13);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 69) = static_cast<unsigned char>(computed_value_13);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 60) = static_cast<unsigned>(computed_value_13);
        const unsigned computed_value_14 = (computed_value_11 + 0xcu);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 64) = static_cast<unsigned>(computed_value_13);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8) = static_cast<unsigned>(computed_value_13);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 0) = computed_value_13;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 4) = incoming_value_4;
        const unsigned computed_value_15 = computed_value_11;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 20) = static_cast<unsigned>(incoming_value_4);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 24) = static_cast<unsigned>(incoming_value_4);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 28) = static_cast<unsigned>(incoming_value_4);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 32) = static_cast<unsigned>(incoming_value_4);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 52) = static_cast<unsigned>(computed_value_13);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 36) = static_cast<unsigned>(incoming_value_4);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 56) = static_cast<unsigned>(computed_value_13);
        const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_address_Battle_0a06e4);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_16;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 4) = incoming_value_5;
    }
    frame=scratch;
}

// CRO file offsets 0xa2268-0xa230c. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0a2268_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_2 = 0xe0u;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    const unsigned computed_value_4 = computed_value_3;
    if (!(computed_value_3 == 0u)) {
        const unsigned computed_value_5 = (computed_value_4 + 0x8u);
        const unsigned computed_value_6 = 0x1au;
        const unsigned computed_value_7 = computed_value_5;
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(incoming_value_1);
        cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6));
        const unsigned computed_value_8 = ~0x0u;
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_5), 28) = static_cast<unsigned char>(incoming_value_2);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_5), 29) = static_cast<unsigned char>(computed_value_8);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 32) = static_cast<unsigned>(incoming_value_2);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_5), 27) = static_cast<unsigned char>(incoming_value_2);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_5), 36) = static_cast<unsigned char>(incoming_value_2);
        const unsigned computed_value_9 = 0xffu;
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_5), 45) = static_cast<unsigned char>(incoming_value_2);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 40) = static_cast<unsigned>(computed_value_9);
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_5), 44) = static_cast<unsigned char>(incoming_value_3);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 160) = static_cast<unsigned>(incoming_value_2);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 164) = static_cast<unsigned>(incoming_value_2);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 208) = static_cast<unsigned>(incoming_value_2);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 168) = static_cast<unsigned>(computed_value_8);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 212) = static_cast<unsigned>(incoming_value_2);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 220) = static_cast<unsigned>(incoming_value_2);
        const unsigned computed_value_10 = (computed_value_4 + 0xacu);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 216) = static_cast<unsigned>(incoming_value_2);
        const unsigned computed_value_11 = 0x5u;
        window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned char>(incoming_value_2);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_11;
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_10), 4) = incoming_value_2;
        const unsigned computed_value_12 = (computed_value_8 >> 0x10u);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 184) = static_cast<unsigned>(computed_value_12);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 180) = static_cast<unsigned>(incoming_value_2);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 188) = static_cast<unsigned>(computed_value_12);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 192) = static_cast<unsigned>(computed_value_12);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 196) = static_cast<unsigned>(computed_value_12);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 200) = static_cast<unsigned>(computed_value_12);
        window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 204) = static_cast<unsigned>(computed_value_12);
    }
}

// CRO file offsets 0xa45c8-0xa4638. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0a45c8_0_fields(VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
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
    if (!(computed_value_14 == 0x0u)) {
        window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
        window_field<unsigned>(&scratch, 4) = computed_value_8;
        window_field<unsigned>(&scratch, 8) = computed_value_6;
        const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
        const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
        const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
        cro_target_Battle_statdetailportraitctor_001b68(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<BattleStatPanel *>(computed_value_15), reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_17), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)));
    }
    frame=scratch;
}

// CRO file offsets 0xa4dc0-0xa4df4. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0a4dc0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8));
    const unsigned computed_value_2 = 0x1cu;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    if (!(computed_value_3 == 0x0u)) {
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 12) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned>(incoming_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 16) = static_cast<unsigned char>(incoming_value_1);
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 20) = incoming_value_2;
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 24) = incoming_value_3;
    }
}

// CRO file offsets 0xab220-0xab25c. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0ab220_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_1 + computed_value_0);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0ab280);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 800));
    const unsigned computed_value_4 = (incoming_value_0 + (computed_value_0 << 1));
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = (computed_value_2 + (computed_value_4 << 6));
    if (!(computed_value_3 != 0x0u)) {
        const unsigned computed_value_8 = (computed_value_7 + 0x20u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 218) = static_cast<unsigned char>(computed_value_0);
        cro_target_Battle_serializetrainer_001d78(reinterpret_cast<const void *>(computed_value_6), reinterpret_cast<NetworkTrainerPacket *>(computed_value_8));
        const unsigned computed_value_9 = 0x1u;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 800) = static_cast<unsigned char>(computed_value_9);
    }
}

// CRO file offsets 0xab460-0xab49c. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0ab460_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = (incoming_value_0 != incoming_value_1) ? ((incoming_value_2 + (incoming_value_3 << 2))) : (incoming_value_2);
    if (incoming_value_0 != incoming_value_1) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_0);
    if (!(incoming_value_0 != incoming_value_1)) {
        const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
        const unsigned computed_value_2 = (incoming_value_3 << 0x2u);
        const unsigned computed_value_3 = (computed_value_1 + computed_value_0);
        const unsigned computed_value_4 = (incoming_value_6 + 0x18u);
        cro_target_Battle_three_0001b0(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<const void *>(computed_value_3), static_cast<unsigned>(computed_value_2));
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
        const unsigned computed_value_6 = (incoming_value_3 & 0xffu);
        const unsigned computed_value_8 = (computed_value_5 + (computed_value_6 << 2));
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_8);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_7), 0) = static_cast<unsigned char>(computed_value_6);
    }
}

// CRO file offsets 0xbb28c-0xbb2b4. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0bb28c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x57u;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_words_080b94(static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    if (!(computed_value_2 == 0x0u)) {
        const unsigned computed_value_3 = (incoming_value_0 + (incoming_value_1 << 1));
        const unsigned computed_value_4 = 0x1u;
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(computed_value_3), 1));
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_4;
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_5;
    }
}

// CRO file offsets 0xbb5a0-0xbb5c8. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0bb5a0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = 0x46u;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_words_080b94(static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    if (!(computed_value_2 == 0x0u)) {
        const unsigned computed_value_3 = (incoming_value_0 + (incoming_value_1 << 1));
        const unsigned computed_value_4 = 0x1u;
        const unsigned computed_value_5 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(computed_value_3), 1));
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_4;
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_5;
    }
}

// CRO file offsets 0xc47a0-0xc47cc. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0c47a0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_1)));
    const unsigned computed_value_2 = 0x7u;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_checkeventparticipantstatus_083048(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    if (!(computed_value_3 != 0x0u)) {
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), incoming_value_3));
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_4);
    }
}

// CRO file offsets 0xc7878-0xc78fc. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0c7878_1_fields(VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    if (!(computed_value_0 == incoming_value_2)) {
        const unsigned computed_value_1 = incoming_value_3;
        const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_two_090034(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0)));
        window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
        const unsigned computed_value_3 = incoming_value_4;
        const unsigned computed_value_4 = 0x6u;
        const unsigned computed_value_5 = incoming_value_3;
        const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(computed_value_3)));
        const unsigned computed_value_7 = computed_value_6;
        const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
        const unsigned computed_value_9 = 0x10u;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 8) = static_cast<unsigned char>(computed_value_8);
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
        const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_calculatenoticevalue_07d848(reinterpret_cast<EffectParticipant *>(computed_value_10), static_cast<unsigned>(computed_value_9)));
        const unsigned computed_value_12 = computed_value_11;
        const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 10));
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 9) = static_cast<unsigned char>(incoming_value_4);
        window_field<unsigned short>(reinterpret_cast<void *>(computed_value_7), 6) = static_cast<unsigned short>(computed_value_12);
        const unsigned computed_value_14 = (computed_value_13 | 0x1u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 4) = static_cast<unsigned char>(incoming_value_5);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 10) = static_cast<unsigned char>(computed_value_14);
        const unsigned computed_value_15 = 0x5d2u;
        const unsigned computed_value_16 = 0x2u;
        const unsigned computed_value_17 = (computed_value_7 + 0x10u);
        cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_17), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_15));
        const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 8));
        const unsigned computed_value_19 = (computed_value_7 + 0x10u);
        cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_19), static_cast<unsigned>(computed_value_18));
        const unsigned computed_value_20 = computed_value_7;
        const unsigned computed_value_21 = incoming_value_3;
        cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_21), static_cast<uint32_t>(computed_value_20));
    }
    frame=scratch;
}

// CRO file offsets 0xc7a00-0xc7a70. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0c7a00_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    if (!(incoming_value_0 == 0x0u)) {
        const unsigned computed_value_0 = incoming_value_1;
        const unsigned computed_value_1 = 0xdu;
        const unsigned computed_value_2 = incoming_value_2;
        const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0)));
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 18));
        const unsigned computed_value_5 = computed_value_3;
        const unsigned computed_value_6 = 0x4u;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 16) = static_cast<unsigned char>(incoming_value_3);
        const unsigned computed_value_7 = (0x0u - incoming_value_0);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 4) = static_cast<unsigned char>(computed_value_6);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 17) = static_cast<unsigned char>(computed_value_7);
        const unsigned computed_value_8 = (computed_value_4 | 0x4u);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 18) = static_cast<unsigned char>(computed_value_8);
        const unsigned computed_value_9 = incoming_value_2;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 12) = static_cast<unsigned char>(incoming_value_1);
        cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_9), static_cast<uint32_t>(computed_value_5));
        const unsigned computed_value_11 = incoming_value_1;
        const unsigned computed_value_12 = 0x2au;
        const unsigned computed_value_13 = incoming_value_2;
        const unsigned computed_value_14 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_11)));
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_14), 4) = static_cast<unsigned char>(incoming_value_1);
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_14), 5) = static_cast<unsigned char>(incoming_value_4);
        const unsigned computed_value_15 = computed_value_14;
        window_field<unsigned char>(reinterpret_cast<void *>(computed_value_14), 6) = static_cast<unsigned char>(incoming_value_5);
        const unsigned computed_value_16 = incoming_value_2;
        cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_16), static_cast<uint32_t>(computed_value_15));
    }
}

// CRO file offsets 0xdb4b4-0xdb4e4. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0db4b4_0_fields(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    const unsigned computed_value_1 = (computed_value_0 + 0x68u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8));
    const unsigned computed_value_5 = static_cast<unsigned>(static_cast<signed char>(computed_value_2));
    if (!(computed_value_5 == 0x0u)) {
        const unsigned computed_value_6 = 0x0u;
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 96) = static_cast<unsigned char>(computed_value_6);
        window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 100) = static_cast<unsigned>(computed_value_3);
        window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 54) = static_cast<unsigned char>(computed_value_4);
    }
}

// CRO file offsets 0xe0864-0xe08a8. Preserve the original guarded call and field initialization path.
extern "C" void battle_guarded_field_path_at_0e0864_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 496));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_element_000880(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    if (!(computed_value_2 == 0x0u)) {
        const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 132));
        const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 176));
        const unsigned computed_value_5 = computed_value_2;
        const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 124));
        const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 912));
        const unsigned computed_value_8 = (computed_value_7 + (computed_value_6 << 2));
        window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 360) = static_cast<unsigned>(computed_value_5);
        const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
        const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 16));
        const unsigned computed_value_11 = computed_value_7;
        reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_10)(reinterpret_cast<void *>(computed_value_11), computed_value_5, computed_value_7);
    }
}
