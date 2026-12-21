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

struct BattleFloatMatrix;
struct BattleFloatVector;
struct BattleMatrixWords;
struct BattleModeTwoParticipant;
struct BattlePanelButtonInfo;
struct BattleParticipantStat;
struct ChoiceLoadState;
struct MotionVector;
struct SceneMotion;
struct SceneQueueCommand;
extern "C" float cro_target_Battle_heading_000960(float, float);
extern "C" int cro_target_Battle_view_06e940(void *, void *, void *, unsigned, void *);
extern "C" uint32_t cro_target_Battle_four_07c358(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_08db38(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_words_082bac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_checkstageoverride_0843e8(void *, unsigned);
extern "C" unsigned cro_target_Battle_hasparticipantstat_070c58(const BattleParticipantStat *);
extern "C" unsigned cro_target_Battle_readcommandslot_07d1d8(const SceneQueueCommand *);
extern "C" unsigned cro_target_Battle_selectionrandom_000600(void *, unsigned);
extern "C" unsigned cro_target_Battle_testparticipantformflag_07d61c(BattleModeTwoParticipant *);
extern "C" unsigned cro_target_Battle_two_0907fc(void *, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_panellayout_000650(void *, unsigned);
extern "C" void * cro_target_Battle_rostericon_000530(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_statdetailcore_07b618(void *);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void cro_target_Battle_clearpayload_001678(void *, unsigned);
extern "C" void cro_target_Battle_copymatrix_071848(BattleMatrixWords *, const BattleMatrixWords *);
extern "C" void cro_target_Battle_normalizeplane_071724(BattleFloatVector *, const BattleFloatVector *);
extern "C" void cro_target_Battle_one_0899d4(void *);
extern "C" void cro_target_Battle_readname_0004e0(void *, void *);
extern "C" void cro_target_Battle_requestfallbackselection_02ad94(void *, unsigned, unsigned, unsigned char *, unsigned char *, unsigned char *, unsigned char *, unsigned char *, void *);
extern "C" void cro_target_Battle_resetchoiceindex_061878(ChoiceLoadState *, unsigned);
extern "C" void cro_target_Battle_resetcommand_07c408(SceneQueueCommand *);
extern "C" void cro_target_Battle_resetmotion_06e0e4(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *);
extern "C" void cro_target_Battle_resetview_078664(void *);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_statpagecleanup_001448(void *);
extern "C" void cro_target_Battle_statpagedrawsetup_0014a0(void *, void *, void *, BattlePanelButtonInfo *, unsigned);
extern "C" void cro_target_Battle_statpagereadtext_000ea8(void *, unsigned, void *);
extern "C" void cro_target_Battle_transposematrix_071778(BattleFloatMatrix *, const BattleFloatMatrix *);
extern "C" void cro_target_Battle_two_089ac4(Byte *, const unsigned short *);
extern "C" unsigned char cro_address_Battle_07276c[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFramee4 { unsigned words[57]; };
struct VfpWindowFrame15c { unsigned words[87]; };
struct VfpWindowFrame1bc { unsigned words[111]; };
struct VfpWindowFrame700 { unsigned words[448]; };

// CRO file offsets 0x22bc-0x22dc. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x65a74-0x65ab8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_065a74_065ab4_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xe8u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_9 = 0x7u;
    window_field<unsigned>(&scratch, 188) = computed_value_2;
    window_field<unsigned>(&scratch, 192) = computed_value_3;
    window_field<unsigned>(&scratch, 196) = computed_value_4;
    window_field<unsigned>(&scratch, 200) = computed_value_5;
    window_field<unsigned>(&scratch, 204) = computed_value_6;
    window_field<unsigned>(&scratch, 208) = computed_value_7;
    window_field<unsigned>(&scratch, 212) = computed_value_8;
    const unsigned computed_value_10 = 0x9u;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 260));
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = 0x6u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 300) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_12;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_13;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = computed_value_14;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = computed_value_15;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = computed_value_16;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = computed_value_17;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = computed_value_18;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = computed_value_19;
    const unsigned computed_value_20 = (incoming_value_0 + 0x178u);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_20;
    scalar_results[2] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x65ac4-0x65af4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_065ac4_065af0_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(&scratch, 252) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 372) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24);
    window_field<unsigned>(&scratch, 256) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_7 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 16) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 20) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 24) = computed_value_6;
    const unsigned computed_value_8 = (incoming_value_2 + 0x1c0u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 404));
    window_field<unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_9);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 444) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 20);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 24);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_11;
    scalar_results[3] = computed_value_12;
    scalar_results[4] = computed_value_13;
    scalar_results[5] = computed_value_14;
    scalar_results[6] = computed_value_15;
    scalar_results[7] = computed_value_16;
    frame=scratch;
}

// CRO file offsets 0x65adc-0x65b0c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_065adc_065b08_3_volatile(unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1c0u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 404));
    window_field<volatile unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 444) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    window_field<volatile unsigned>(&scratch, 292) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 296) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 300) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 304) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 308) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 312) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 316) = computed_value_7;
    window_field<volatile unsigned>(&scratch, 320) = computed_value_8;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 476));
    window_field<volatile unsigned>(&scratch, 324) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = incoming_value_2;
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(incoming_value_3)));
    scalar_results[0] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x65ad4-0x65b24. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_065ad4_065b20_3_volatile(unsigned incoming_value_1, unsigned, unsigned incoming_value_9, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_10, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_11, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    const unsigned computed_value_1 = (incoming_value_8 + 0x1c0u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 404));
    window_field<volatile unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_8), 444) = static_cast<unsigned>(incoming_value_9);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    window_field<volatile unsigned>(&scratch, 292) = static_cast<unsigned>(incoming_value_9);
    window_field<volatile unsigned>(&scratch, 296) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 300) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 304) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 308) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 312) = computed_value_7;
    window_field<volatile unsigned>(&scratch, 316) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 320) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 476));
    window_field<volatile unsigned>(&scratch, 324) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = incoming_value_10;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_13 = computed_value_12;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_11);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 132));
    const unsigned computed_value_15 = incoming_value_8;
    cro_target_Battle_statpagedrawsetup_0014a0(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_13), reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), static_cast<unsigned>(incoming_value_11));
    frame=scratch;
}

// CRO file offsets 0x6607c-0x6609c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_06607c_066098_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(&scratch, 176) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 328));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 340));
    const unsigned computed_value_4 = 0xdau;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_rostericon_000530(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned>(&scratch, 192) = static_cast<unsigned>(computed_value_5);
    frame=scratch;
}

// CRO file offsets 0x680e8-0x68118. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0680e8_068114_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = ~0x0u;
    const unsigned computed_value_2 = (incoming_value_0 + 0x80u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 128) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 136) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = (incoming_value_1 + 0x90u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 140) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = computed_value_1;
    const unsigned computed_value_4 = (incoming_value_1 + 0x22cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_1;
}

// CRO file offsets 0x68464-0x68494. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_068464_068490_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    cro_target_Battle_three_08db38(static_cast<uint32_t>(incoming_value_0), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 1512);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 1516);
    window_field<unsigned>(&scratch, 1504) = computed_value_1;
    window_field<unsigned>(&scratch, 1508) = computed_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_four_07c358(static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1504)), static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1504)), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_2)));
    window_field<unsigned>(&scratch, 1556) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 112));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 368));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x684f4-0x68514. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0684f4_068510_3_volatile(VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 1504);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 1508);
    window_field<volatile unsigned>(&scratch, 1768) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 1772) = computed_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_07c358(static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1768)), static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1768)), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_1)));
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x6858c-0x685ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_06858c_0685a8_3_volatile(VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 1504);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 1508);
    window_field<volatile unsigned>(&scratch, 1752) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 1756) = computed_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_07c358(static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1752)), static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1752)), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_1)));
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x68624-0x68644. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_068624_068640_3_volatile(VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 1504);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 1508);
    window_field<volatile unsigned>(&scratch, 1736) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 1740) = computed_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_07c358(static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1736)), static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1736)), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_1)));
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x686b4-0x686d8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0686b4_0686d4_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame700 &frame)
{
    VfpWindowFrame700 scratch=frame;
    cro_target_Battle_three_08db38(static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1504)), static_cast<uint32_t>(incoming_value_0), static_cast<uint32_t>(incoming_value_1));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 1504);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 1508);
    window_field<unsigned>(&scratch, 1728) = computed_value_1;
    window_field<unsigned>(&scratch, 1732) = computed_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_four_07c358(static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1728)), static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1728)), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_2)));
    window_field<unsigned>(&scratch, 1508) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x686c8-0x686d8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0686c8_0686d4_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame700 &frame)
{
    VfpWindowFrame700 scratch=frame;
    window_field<unsigned>(&scratch, 1728) = incoming_value_0;
    window_field<unsigned>(&scratch, 1732) = incoming_value_1;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_four_07c358(static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1728)), static_cast<uint32_t>(incoming_value_0), static_cast<uint32_t>(incoming_value_1)));
    window_field<unsigned>(&scratch, 1508) = static_cast<unsigned>(computed_value_0);
    frame=scratch;
}

// CRO file offsets 0x68704-0x68724. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_068704_068720_3_volatile(VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 1520);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 1524);
    window_field<volatile unsigned>(&scratch, 1720) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 1724) = computed_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_07c358(static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1720)), static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1720)), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_1)));
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x68d40-0x68d90. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_068d40_068d8c_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame700 &frame)
{
    VfpWindowFrame700 scratch=frame;
    window_field<unsigned char>(&scratch, 80) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = (incoming_value_0 == 0x1u) ? (0x1u) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 != 0x1u) ? (0x0u) : (computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1488));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1468));
    window_field<unsigned char>(&scratch, 100) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned>(&scratch, 92) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_3;
    const unsigned computed_value_4 = (incoming_value_0 == 0x2u) ? (0x1u) : (computed_value_1);
    const unsigned computed_value_5 = (incoming_value_0 != 0x2u) ? (0x0u) : (computed_value_4);
    window_field<unsigned char>(&scratch, 120) = static_cast<unsigned char>(computed_value_5);
    window_field<unsigned>(&scratch, 132) = computed_value_2;
    window_field<unsigned>(&scratch, 136) = computed_value_3;
    const unsigned computed_value_6 = 0x1u;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1460));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_checkstageoverride_0843e8(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6)));
    window_field<unsigned char>(&scratch, 140) = static_cast<unsigned char>(computed_value_8);
    frame=scratch;
}

// CRO file offsets 0x692b4-0x69304. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0692b4_069300_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1540));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1524));
    window_field<unsigned>(&scratch, 1252) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1528));
    window_field<unsigned>(&scratch, 1256) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_hasparticipantstat_070c58(reinterpret_cast<const BattleParticipantStat *>(computed_value_1)));
    window_field<unsigned char>(&scratch, 1260) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1520));
    window_field<unsigned>(&scratch, 1272) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1516));
    window_field<unsigned>(&scratch, 1276) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1536));
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_hasparticipantstat_070c58(reinterpret_cast<const BattleParticipantStat *>(computed_value_6)));
    window_field<unsigned char>(&scratch, 1280) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1532));
    window_field<unsigned>(&scratch, 1292) = computed_value_8;
    window_field<unsigned>(&scratch, 1296) = incoming_value_1;
    const unsigned computed_value_9 = (incoming_value_0 == 0x6u) ? (0x1u) : (computed_value_7);
    scalar_results[0] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x692b4-0x69304. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0692b4_069300_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1540));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1524));
    window_field<volatile unsigned>(&scratch, 1252) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1528));
    window_field<volatile unsigned>(&scratch, 1256) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_hasparticipantstat_070c58(reinterpret_cast<const BattleParticipantStat *>(computed_value_1)));
    window_field<volatile unsigned char>(&scratch, 1260) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1520));
    window_field<volatile unsigned>(&scratch, 1272) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1516));
    window_field<volatile unsigned>(&scratch, 1276) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1536));
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_hasparticipantstat_070c58(reinterpret_cast<const BattleParticipantStat *>(computed_value_6)));
    window_field<volatile unsigned char>(&scratch, 1280) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1532));
    window_field<volatile unsigned>(&scratch, 1292) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 1296) = incoming_value_1;
    const unsigned computed_value_9 = (incoming_value_0 == 0x6u) ? (0x1u) : (computed_value_7);
    scalar_results[0] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x69378-0x693a8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_069378_0693a4_3_volatile(unsigned incoming_value_0, VfpWindowFrame700 &frame)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = 0x18u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_two_0907fc(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1496));
    window_field<volatile unsigned char>(&scratch, 1380) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1504));
    window_field<volatile unsigned>(&scratch, 1392) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1492));
    window_field<volatile unsigned>(&scratch, 1396) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_hasparticipantstat_070c58(reinterpret_cast<const BattleParticipantStat *>(computed_value_3)));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1484));
    window_field<volatile unsigned char>(&scratch, 1400) = static_cast<unsigned char>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 1412) = static_cast<unsigned>(computed_value_6);
    frame=scratch;
}

// CRO file offsets 0x694c0-0x694d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0694c0_0694d0_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = (incoming_value_0 + 0x8u);
    const unsigned computed_value_2 = (((computed_value_0 == 0x1u) || (computed_value_0 == 0x2u))) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12))) : (incoming_value_1);
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x2u))) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 16) = static_cast<unsigned char>(computed_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0x6b0b4-0x6b0e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_06b0b4_06b0e0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_float_2;
    const float computed_value_1 = -incoming_float_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 68));
    const float computed_value_3 = -incoming_float_2;
    const unsigned computed_value_4 = (computed_value_2 & 0xefu);
    const unsigned computed_value_5 = (computed_value_4 | 0x10u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 68) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 216));
    const unsigned computed_value_7 = (computed_value_6 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 28) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_3;
    scalar_results[0] = computed_value_6;
}

// CRO file offsets 0x6bad8-0x6baf4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_06bad8_06baf0_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame38 &frame, unsigned *scalar_results)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 40);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 44);
    const unsigned computed_value_4 = (computed_value_2 != 0x0u) ? (incoming_value_1) : (incoming_value_2);
    const unsigned computed_value_5 = (computed_value_2 != 0x0u) ? (0x0u) : (incoming_value_3);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x6c068-0x6c0b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_06c068_06c0b4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_testparticipantformflag_07d61c(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 ^ 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 8));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 4));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = incoming_value_0;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 25));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28));
    const unsigned computed_value_9 = incoming_value_2;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 20));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 108));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = (incoming_value_1 + 0x3u);
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_view_06e940(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_12), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_7), reinterpret_cast<void *>(computed_value_11)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(computed_value_13);
    frame=scratch;
}

// CRO file offsets 0x6cba0-0x6cbd0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_06cba0_06cbcc_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x12u;
    const unsigned computed_value_2 = (incoming_value_0 + 0x70u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 128) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = (incoming_value_1 + 0x84u);
    const unsigned computed_value_4 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 36) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_0;
}

// CRO file offsets 0x6f664-0x6f688. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_06f664_06f684_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 84));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1056));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4));
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 140);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_5;
    float_results[0] = computed_value_7;
}

// CRO file offsets 0x6f8a4-0x6f8f4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_06f8a4_06f8f0_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFramee4 &frame)
{
    VfpWindowFramee4 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_1;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_2;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_4;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_5;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_6;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_7;
    const unsigned computed_value_8 = incoming_value_2;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<volatile unsigned>(&scratch, 156) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 148) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = (incoming_value_3 + 0x14u);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(incoming_value_4), reinterpret_cast<void *>(computed_value_12)));
    window_field<volatile unsigned>(&scratch, 160) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_16 = 0xaeu;
    window_field<volatile unsigned>(&scratch, 192) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_17 = (incoming_value_3 + 0x14u);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 0);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 4);
    const unsigned computed_value_20 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *>(computed_value_15), static_cast<unsigned>(computed_value_16), reinterpret_cast<void *>(computed_value_19)));
    window_field<volatile unsigned>(&scratch, 196) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    cro_target_Battle_statpagecleanup_001448(reinterpret_cast<void *>(computed_value_21));
    frame=scratch;
}

// CRO file offsets 0x70678-0x706b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_070678_0706b4_2_fields(unsigned incoming_value_10, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_11, unsigned incoming_value_4, unsigned incoming_value_0, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 5));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 20) = computed_value_0;
    window_field<unsigned>(&scratch, 24) = incoming_value_7;
    window_field<unsigned>(&scratch, 28) = incoming_value_8;
    const unsigned computed_value_1 = (incoming_value_5 + (incoming_value_7 << 2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 36));
    const unsigned computed_value_3 = (computed_value_1 + 0x24u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 16));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 28));
    const unsigned computed_value_6 = (incoming_value_5 + 0x10u);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 0) = computed_value_5;
    window_field<unsigned>(&scratch, 4) = incoming_value_9;
    const unsigned computed_value_7 = incoming_value_10;
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
    const unsigned computed_value_10 = incoming_value_11;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x70680-0x706b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_070680_0706b4_2_fields(unsigned incoming_value_6, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_7, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 5));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_value_4;
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_3 << 2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 36));
    const unsigned computed_value_3 = (computed_value_1 + 0x24u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 16));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_6 = (incoming_value_0 + 0x10u);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 0) = computed_value_5;
    window_field<unsigned>(&scratch, 4) = incoming_value_5;
    const unsigned computed_value_7 = incoming_value_6;
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
    const unsigned computed_value_10 = incoming_value_7;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x7073c-0x7075c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07073c_070758_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 13));
    const unsigned computed_value_1 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 12));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_2) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), incoming_value_2) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), incoming_value_2) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_2 + 0x2f00u);
    const unsigned computed_value_3 = (computed_value_2 + 0x3u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 0));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
}

// CRO file offsets 0x7073c-0x7075c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07073c_070758_3_volatile(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 13));
    const unsigned computed_value_1 = (incoming_value_0 | static_cast<unsigned>(static_cast<int>(incoming_value_0) >> 12));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_2) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), incoming_value_2) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), incoming_value_2) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_2 + 0x2f00u);
    const unsigned computed_value_3 = (computed_value_2 + 0x3u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 0));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
}

// CRO file offsets 0x70cf8-0x70d28. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_070cf8_070d24_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 216));
    const unsigned computed_value_2 = (computed_value_0 + 0xd8u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 456));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 1064));
    const unsigned computed_value_5 = computed_value_3;
    const unsigned computed_value_6 = incoming_value_1;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12));
    cro_target_Battle_statpagereadtext_000ea8(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6), reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_8 = (incoming_value_0 + (incoming_value_2 << 2));
    const unsigned computed_value_9 = incoming_value_3;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 24));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_10;
    scalar_results[2] = computed_value_9;
    scalar_results[3] = computed_value_3;
}

// CRO file offsets 0x7139c-0x713cc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07139c_0713c8_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 672));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 96));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 44));
    const unsigned computed_value_4 = (computed_value_2 & 0xffu);
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(incoming_value_2), computed_value_4);
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_statdetailcore_07b618(reinterpret_cast<void *>(computed_value_5)));
    const unsigned computed_value_7 = computed_value_1;
    cro_target_Battle_readname_0004e0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_0;
}

// CRO file offsets 0x71584-0x715a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071584_0715a0_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 64) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 80) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_panellayout_000650(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_2 = 0x64u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x716a4-0x716d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0716a4_0716d0_2_fields(unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x20u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x30u);
    const float computed_value_2 = fabsf(incoming_float_0);
    const float computed_value_3 = fabsf(incoming_float_1);
    const float computed_value_4 = fabsf(incoming_float_2);
    const float computed_value_5 = fabsf(incoming_float_3);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_10 = 0x10u;
    const float computed_value_11 = fabsf(computed_value_6);
    const float computed_value_12 = fabsf(computed_value_7);
    const float computed_value_13 = fabsf(computed_value_8);
    const float computed_value_14 = fabsf(computed_value_9);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_10;
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_12;
    float_results[2] = computed_value_13;
    float_results[3] = computed_value_14;
    float_results[4] = computed_value_2;
    float_results[5] = computed_value_3;
    float_results[6] = computed_value_4;
    float_results[7] = computed_value_5;
}

// CRO file offsets 0x716e8-0x71718. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0716e8_071714_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float, float, float, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_13, float incoming_float_14, float incoming_float_15, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_8, float incoming_float_6, float incoming_float_7)
{
    const float computed_value_0 = fabsf(incoming_float_0);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_float_2;
    const unsigned computed_value_2 = (computed_value_1 + 0x10u);
    const unsigned computed_value_3 = (computed_value_1 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 8) = incoming_float_5;
    const unsigned computed_value_4 = (computed_value_1 + 0x8u);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = incoming_float_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = incoming_float_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 28) = incoming_float_8;
    const unsigned computed_value_5 = (computed_value_1 + 0x30u);
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_float_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 8) = incoming_float_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 12) = incoming_float_12;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 4) = incoming_float_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 8) = incoming_float_15;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 12) = computed_value_0;
}

// CRO file offsets 0x71914-0x71934. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071914_071930_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, float *float_results, float incoming_float_2, float, float incoming_float_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = -1.0f;
    const float computed_value_2 = incoming_float_2 / incoming_float_3;
    const float computed_value_3 = 0.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 56) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_3;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_0;
}

// CRO file offsets 0x71928-0x71978. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071928_071974_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, float *float_results, float incoming_float_0, float incoming_float_4, float, float, float, float, float incoming_float_3, float, float, float, float, float, float, float, float, float, float incoming_float_5, float incoming_float_2, float incoming_float_1)
{
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_0;
    const float computed_value_0 = 1.0f;
    const float computed_value_1 = incoming_float_1 * incoming_float_2;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 52) = incoming_float_0;
    const float computed_value_2 = computed_value_0 / incoming_float_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 60) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_float_4;
    const float computed_value_3 = computed_value_1 * computed_value_2;
    const float computed_value_4 = incoming_float_4 / incoming_float_5;
    const float computed_value_5 = incoming_float_1 * computed_value_2;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_4;
}

// CRO file offsets 0x71948-0x71984. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071948_071980_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, float *float_results, float incoming_float_0, float incoming_float_3, float, float, float incoming_float_4, float incoming_float_1, float incoming_float_2, float, float, float, float, float, float, float, float, float, float incoming_float_5, float incoming_float_6)
{
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 52) = incoming_float_0;
    const float computed_value_0 = incoming_float_1 / incoming_float_2;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 60) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_float_3;
    const float computed_value_1 = incoming_float_4 * computed_value_0;
    const float computed_value_2 = incoming_float_3 / incoming_float_5;
    const float computed_value_3 = incoming_float_6 * computed_value_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_2;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 40) = computed_value_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 44) = computed_value_1;
    float_results[0] = computed_value_2;
}

// CRO file offsets 0x719c4-0x719e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0719c4_0719e0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_1, float, float, float incoming_float_0)
{
    const float computed_value_0 = -incoming_float_0;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_2 = (incoming_value_0 + 0x10u);
    const float computed_value_3 = -computed_value_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_1;
    scalar_results[0] = computed_value_2;
    float_results[0] = computed_value_3;
}

// CRO file offsets 0x71a60-0x71a90. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071a60_071a8c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, float *float_results, float incoming_float_4, float incoming_float_2, float incoming_float_3, float incoming_float_5, float incoming_float_0, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 - incoming_float_3;
    const float computed_value_2 = incoming_float_4 - incoming_float_5;
    const float computed_value_3 = computed_value_0 * computed_value_0;
    const float computed_value_4 = computed_value_3 + computed_value_2 * computed_value_2;
    const float computed_value_5 = sqrtf(computed_value_4);
    const float computed_value_6 = cro_target_Battle_heading_000960(computed_value_5, computed_value_1);
    const float computed_value_7 = 1.40625f;
    const float computed_value_8 = computed_value_2;
    const float computed_value_9 = computed_value_6 * computed_value_7;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_9;
    const float computed_value_10 = computed_value_0;
    float_results[0] = computed_value_10;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_7;
}

// CRO file offsets 0x71ae8-0x71b18. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071ae8_071b14_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame18 &frame, unsigned *scalar_results, float *float_results, float incoming_float_2, float incoming_float_0, float incoming_float_1, float incoming_float_3, float incoming_float_4)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x10u);
    const float computed_value_1 = incoming_float_0 + incoming_float_1;
    const float computed_value_2 = computed_value_1 * incoming_float_2;
    window_field<float>(&scratch, 0) = incoming_float_3;
    window_field<float>(&scratch, 4) = incoming_float_4;
    window_field<float>(&scratch, 8) = computed_value_2;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_6 = (incoming_value_1 + 0x40u);
    const unsigned computed_value_7 = (computed_value_6 + 0x20u);
    const float computed_value_8 = computed_value_3 - incoming_float_3;
    const float computed_value_9 = computed_value_5 - computed_value_2;
    const float computed_value_10 = computed_value_4 - incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_9;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 12);
    scalar_results[0] = computed_value_7;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x71b18-0x71b38. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071b18_071b34_2_fields(unsigned incoming_value_0, float *float_results, float, float, float, float incoming_float_0, float incoming_float_2, float, float incoming_float_1)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_3 = incoming_float_1 + computed_value_0 * incoming_float_0;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72);
    const float computed_value_7 = computed_value_4 * incoming_float_2;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_1;
    float_results[3] = computed_value_2;
    float_results[4] = computed_value_5;
    float_results[5] = computed_value_6;
}

// CRO file offsets 0x71b08-0x71b58. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071b08_071b54_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, float *float_results, float incoming_float_4, float incoming_float_2, float incoming_float_0, float incoming_float_5, float incoming_float_3, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 - incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_0;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 24);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 72);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 88);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 16);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 28);
    const float computed_value_16 = computed_value_15 + computed_value_13 * incoming_float_5;
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 20);
    const float computed_value_18 = computed_value_17 * incoming_float_3;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_16;
    float_results[3] = computed_value_18;
    float_results[4] = computed_value_5;
    float_results[5] = computed_value_8;
    float_results[6] = computed_value_9;
    float_results[7] = computed_value_11;
}

// CRO file offsets 0x71b2c-0x71b5c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071b2c_071b58_2_fields(unsigned incoming_value_0, float *float_results, float, float, float, float incoming_float_5, float incoming_float_1, float incoming_float_3, float incoming_float_4, float incoming_float_0, float incoming_float_2, float incoming_float_6)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 88);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28);
    const float computed_value_8 = computed_value_7 + computed_value_5 * incoming_float_5;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20);
    const float computed_value_10 = computed_value_9 * incoming_float_1;
    const float computed_value_11 = computed_value_10 + incoming_float_6 * incoming_float_3;
    float_results[0] = computed_value_8;
    float_results[1] = computed_value_11;
    float_results[2] = computed_value_0;
    float_results[3] = computed_value_1;
    float_results[4] = computed_value_3;
}

// CRO file offsets 0x71b2c-0x71b7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071b2c_071b78_2_fields(unsigned incoming_value_0, float *float_results, float, float, float, float incoming_float_5, float incoming_float_1, float incoming_float_3, float incoming_float_4, float incoming_float_0, float incoming_float_2, float incoming_float_6)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 88);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 44);
    const float computed_value_15 = computed_value_14 + computed_value_12 * incoming_float_5;
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_17 = computed_value_16 * incoming_float_1;
    const float computed_value_18 = computed_value_17 + computed_value_0 * incoming_float_3;
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 64);
    float_results[0] = computed_value_15;
    float_results[1] = computed_value_18;
    float_results[2] = computed_value_19;
    float_results[3] = computed_value_1;
    float_results[4] = computed_value_3;
}

// CRO file offsets 0x71b90-0x71bc4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071b90_071bc0_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, float *float_results, float, float, float, float incoming_float_4, float incoming_float_5, float incoming_float_1, float incoming_float_3, float, float, float, float incoming_float_2, float incoming_float_0, float incoming_float_6)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_2 = incoming_float_3 + computed_value_0;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 12);
    const float computed_value_11 = computed_value_10 + computed_value_8 * incoming_float_4;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    float_results[0] = computed_value_12;
    float_results[1] = computed_value_11;
    float_results[2] = computed_value_2;
}

// CRO file offsets 0x71bbc-0x71bc4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071bbc_071bc0_2_fields(unsigned, unsigned incoming_value_0, float *float_results, float, float, float, float incoming_float_1, float, float, float incoming_float_2, float, float, float, float, float, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_0;
}

// CRO file offsets 0x71bcc-0x71c1c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071bcc_071c18_2_fields(unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_2, float incoming_float_0, float incoming_float_1, float incoming_float_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x80u);
    const float computed_value_1 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_2 = incoming_float_3 + computed_value_1;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 128);
    const float computed_value_4 = computed_value_3 * incoming_float_4;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 132);
    const float computed_value_6 = computed_value_4 + computed_value_5 * incoming_float_5;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 136);
    const float computed_value_8 = computed_value_6 + computed_value_7 * incoming_float_6;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 144);
    const float computed_value_10 = computed_value_9 * incoming_float_4;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 148);
    const float computed_value_12 = computed_value_10 + computed_value_11 * incoming_float_5;
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 152);
    const float computed_value_14 = computed_value_12 + computed_value_13 * incoming_float_6;
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160);
    const float computed_value_16 = computed_value_15 * incoming_float_4;
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164);
    const unsigned computed_value_18 = (incoming_value_0 + 0xc0u);
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(computed_value_18), 4);
    scalar_results[0] = computed_value_18;
    scalar_results[1] = computed_value_0;
    float_results[0] = computed_value_17;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_14;
    float_results[3] = computed_value_16;
    float_results[4] = computed_value_2;
    float_results[5] = computed_value_19;
}

// CRO file offsets 0x71be8-0x71c38. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071be8_071c34_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_2, float incoming_float_3, float incoming_float_0, float, float incoming_float_1)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 136);
    const float computed_value_1 = incoming_float_1 + computed_value_0 * incoming_float_0;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 144);
    const float computed_value_3 = computed_value_2 * incoming_float_2;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 148);
    const float computed_value_5 = computed_value_3 + computed_value_4 * incoming_float_3;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 152);
    const float computed_value_7 = computed_value_5 + computed_value_6 * incoming_float_0;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160);
    const float computed_value_9 = computed_value_8 * incoming_float_2;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164);
    const unsigned computed_value_11 = (incoming_value_0 + 0xc0u);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 4);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 20);
    const float computed_value_14 = computed_value_9 + computed_value_10 * incoming_float_3;
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40);
    const float computed_value_16 = computed_value_14 + computed_value_15 * incoming_float_0;
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_11), 0);
    scalar_results[0] = computed_value_11;
    float_results[0] = computed_value_17;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_7;
    float_results[3] = computed_value_16;
    float_results[4] = computed_value_12;
    float_results[5] = computed_value_13;
}

// CRO file offsets 0x71c0c-0x71c2c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c0c_071c28_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_1, float incoming_float_2, float, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164);
    const unsigned computed_value_2 = (incoming_value_0 + 0xc0u);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 20);
    const float computed_value_5 = computed_value_0 + computed_value_1 * incoming_float_2;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40);
    scalar_results[0] = computed_value_2;
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_3;
    float_results[3] = computed_value_4;
}

// CRO file offsets 0x71c04-0x71c34. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c04_071c30_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_3, float incoming_float_4, float incoming_float_1, float incoming_float_0, float, float incoming_float_2)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160);
    const float computed_value_2 = computed_value_1 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164);
    const unsigned computed_value_4 = (incoming_value_0 + 0xc0u);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 20);
    const float computed_value_7 = computed_value_2 + computed_value_3 * incoming_float_4;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40);
    const float computed_value_9 = computed_value_7 + computed_value_8 * incoming_float_1;
    scalar_results[0] = computed_value_4;
    float_results[0] = computed_value_0;
    float_results[1] = computed_value_9;
    float_results[2] = computed_value_5;
    float_results[3] = computed_value_6;
}

// CRO file offsets 0x71bfc-0x71c4c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071bfc_071c48_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_4, float incoming_float_1, float incoming_float_3, float incoming_float_0, float, float incoming_float_2)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 152);
    const float computed_value_2 = computed_value_0 + computed_value_1 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160);
    const float computed_value_4 = computed_value_3 * incoming_float_4;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164);
    const unsigned computed_value_6 = (incoming_value_0 + 0xc0u);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 4);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 20);
    const float computed_value_9 = computed_value_4 + computed_value_5 * incoming_float_1;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40);
    const float computed_value_11 = computed_value_9 + computed_value_10 * incoming_float_3;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_13 = computed_value_12 * incoming_float_4;
    const float computed_value_14 = computed_value_13 + computed_value_7 * incoming_float_1;
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 8);
    const float computed_value_16 = computed_value_14 + computed_value_15 * incoming_float_3;
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 16);
    scalar_results[0] = computed_value_6;
    float_results[0] = computed_value_16;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_11;
    float_results[3] = computed_value_17;
    float_results[4] = computed_value_8;
}

// CRO file offsets 0x71c08-0x71c58. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c08_071c54_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float, float, float, float, float, float, float, float incoming_float_3)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160);
    const float computed_value_1 = computed_value_0 * incoming_float_0;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164);
    const unsigned computed_value_3 = (incoming_value_0 + 0xc0u);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 4);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 20);
    const float computed_value_6 = computed_value_1 + computed_value_2 * incoming_float_1;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40);
    const float computed_value_8 = computed_value_6 + computed_value_7 * incoming_float_2;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 0);
    const float computed_value_10 = computed_value_9 * incoming_float_0;
    const float computed_value_11 = computed_value_10 + computed_value_4 * incoming_float_1;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 8);
    const float computed_value_13 = computed_value_11 + computed_value_12 * incoming_float_2;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 16);
    const float computed_value_15 = computed_value_14 * incoming_float_0;
    const float computed_value_16 = incoming_float_3 + computed_value_13;
    const float computed_value_17 = computed_value_15 + computed_value_5 * incoming_float_1;
    scalar_results[0] = computed_value_3;
    float_results[0] = computed_value_16;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_17;
}

// CRO file offsets 0x71c14-0x71c64. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c14_071c60_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_4, float incoming_float_1, float incoming_float_3, float incoming_float_0, float, float, float incoming_float_2, float, float, float, float incoming_float_5)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xc0u);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 20);
    const float computed_value_3 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40);
    const float computed_value_5 = computed_value_3 + computed_value_4 * incoming_float_3;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_7 = computed_value_6 * incoming_float_4;
    const float computed_value_8 = computed_value_7 + computed_value_1 * incoming_float_1;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const float computed_value_10 = computed_value_8 + computed_value_9 * incoming_float_3;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 16);
    const float computed_value_12 = computed_value_11 * incoming_float_4;
    const float computed_value_13 = incoming_float_5 + computed_value_10;
    const float computed_value_14 = computed_value_12 + computed_value_2 * incoming_float_1;
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 24);
    const float computed_value_16 = computed_value_14 + computed_value_15 * incoming_float_3;
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 32);
    scalar_results[0] = computed_value_0;
    float_results[0] = computed_value_13;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_16;
    float_results[3] = computed_value_17;
}

// CRO file offsets 0x71c28-0x71c58. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c28_071c54_2_fields(unsigned incoming_value_0, float *float_results, float incoming_float_3, float incoming_float_5, float incoming_float_1, float incoming_float_0, float, float, float incoming_float_2, float, float, float, float incoming_float_6, float, float, float incoming_float_4, float incoming_float_7)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = computed_value_1 * incoming_float_3;
    const float computed_value_3 = computed_value_2 + incoming_float_4 * incoming_float_5;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_5 = computed_value_3 + computed_value_4 * incoming_float_1;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_7 = computed_value_6 * incoming_float_3;
    const float computed_value_8 = incoming_float_6 + computed_value_5;
    const float computed_value_9 = computed_value_7 + incoming_float_7 * incoming_float_5;
    float_results[0] = computed_value_8;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_9;
}

// CRO file offsets 0x71c20-0x71c70. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c20_071c6c_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, float *float_results, float incoming_float_4, float incoming_float_1, float incoming_float_3, float incoming_float_0, float, float, float incoming_float_2, float, float, float, float incoming_float_6, float, float, float incoming_float_5, float incoming_float_7)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_2 = computed_value_0 + computed_value_1 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_4 = computed_value_3 * incoming_float_4;
    const float computed_value_5 = computed_value_4 + incoming_float_5 * incoming_float_1;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_7 = computed_value_5 + computed_value_6 * incoming_float_3;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 16);
    const float computed_value_9 = computed_value_8 * incoming_float_4;
    const float computed_value_10 = incoming_float_6 + computed_value_7;
    const float computed_value_11 = computed_value_9 + incoming_float_7 * incoming_float_1;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 24);
    const float computed_value_13 = computed_value_11 + computed_value_12 * incoming_float_3;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 32);
    const float computed_value_15 = computed_value_14 * incoming_float_4;
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 36);
    const float computed_value_17 = computed_value_15 + computed_value_16 * incoming_float_1;
    float_results[0] = computed_value_17;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_2;
    float_results[3] = computed_value_13;
}

// CRO file offsets 0x71c34-0x71c64. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c34_071c60_2_fields(unsigned incoming_value_0, float *float_results, float incoming_float_0, float incoming_float_2, float incoming_float_3, float, float, float, float, float, float, float, float incoming_float_4, float, float, float incoming_float_1, float incoming_float_5)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = computed_value_0 * incoming_float_0;
    const float computed_value_2 = computed_value_1 + incoming_float_1 * incoming_float_2;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_4 = computed_value_2 + computed_value_3 * incoming_float_3;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_6 = computed_value_5 * incoming_float_0;
    const float computed_value_7 = incoming_float_4 + computed_value_4;
    const float computed_value_8 = computed_value_6 + incoming_float_5 * incoming_float_2;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_10 = computed_value_8 + computed_value_9 * incoming_float_3;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_11;
}

// CRO file offsets 0x71c2c-0x71c7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c2c_071c78_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_3, float incoming_float_5, float incoming_float_1, float incoming_float_0, float, float, float incoming_float_2, float, float, float, float incoming_float_6, float, float, float incoming_float_4, float incoming_float_7)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x4u);
    const float computed_value_1 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_3 = computed_value_2 * incoming_float_3;
    const float computed_value_4 = computed_value_3 + incoming_float_4 * incoming_float_5;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_6 = computed_value_4 + computed_value_5 * incoming_float_1;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 16);
    const float computed_value_8 = computed_value_7 * incoming_float_3;
    const float computed_value_9 = incoming_float_6 + computed_value_6;
    const float computed_value_10 = computed_value_8 + incoming_float_7 * incoming_float_5;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 24);
    const float computed_value_12 = computed_value_10 + computed_value_11 * incoming_float_1;
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 32);
    const float computed_value_14 = computed_value_13 * incoming_float_3;
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 36);
    const float computed_value_16 = computed_value_14 + computed_value_15 * incoming_float_5;
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40);
    const float computed_value_18 = computed_value_16 + computed_value_17 * incoming_float_1;
    scalar_results[0] = computed_value_0;
    float_results[0] = computed_value_18;
    float_results[1] = computed_value_9;
    float_results[2] = computed_value_1;
    float_results[3] = computed_value_12;
}

// CRO file offsets 0x71c54-0x71c74. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c54_071c70_2_fields(unsigned incoming_value_0, float *float_results, float incoming_float_4, float incoming_float_1, float incoming_float_3, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_2 = computed_value_0 + computed_value_1 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_4 = computed_value_3 * incoming_float_4;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_6 = computed_value_4 + computed_value_5 * incoming_float_1;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_2;
}

// CRO file offsets 0x71c44-0x71c94. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c44_071c90_2_fields(unsigned incoming_value_0, float *float_results, float incoming_float_3, float incoming_float_6, float incoming_float_1, float incoming_float_2, float incoming_float_8, float incoming_float_12, float incoming_float_10, float incoming_float_7, float incoming_float_11, float incoming_float_9, float incoming_float_4, float incoming_float_13, float incoming_float_14, float incoming_float_0, float incoming_float_5)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_2 = computed_value_1 * incoming_float_3;
    const float computed_value_3 = incoming_float_4 + computed_value_0;
    const float computed_value_4 = computed_value_2 + incoming_float_5 * incoming_float_6;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_6 = computed_value_4 + computed_value_5 * incoming_float_1;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_8 = computed_value_7 * incoming_float_3;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_10 = computed_value_8 + computed_value_9 * incoming_float_6;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_12 = computed_value_10 + computed_value_11 * incoming_float_1;
    const float computed_value_13 = incoming_float_7 + incoming_float_8;
    const float computed_value_14 = incoming_float_9 + incoming_float_10;
    const float computed_value_15 = incoming_float_11 + incoming_float_12;
    const float computed_value_16 = incoming_float_13 + computed_value_6;
    const float computed_value_17 = incoming_float_14 + computed_value_12;
    float_results[0] = computed_value_17;
    float_results[1] = computed_value_13;
    float_results[2] = computed_value_15;
    float_results[3] = computed_value_3;
    float_results[4] = computed_value_14;
    float_results[5] = computed_value_16;
}

// CRO file offsets 0x71c60-0x71c90. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c60_071c8c_2_fields(unsigned incoming_value_0, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float, float incoming_float_4, float incoming_float_8, float incoming_float_6, float incoming_float_3, float incoming_float_7, float incoming_float_5, float, float incoming_float_9, float incoming_float_11, float incoming_float_10)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_1 = computed_value_0 * incoming_float_0;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_3 = computed_value_1 + computed_value_2 * incoming_float_1;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_5 = computed_value_3 + computed_value_4 * incoming_float_2;
    const float computed_value_6 = incoming_float_3 + incoming_float_4;
    const float computed_value_7 = incoming_float_5 + incoming_float_6;
    const float computed_value_8 = incoming_float_7 + incoming_float_8;
    const float computed_value_9 = incoming_float_9 + incoming_float_10;
    const float computed_value_10 = incoming_float_11 + computed_value_5;
    float_results[0] = computed_value_10;
    float_results[1] = computed_value_6;
    float_results[2] = computed_value_8;
    float_results[3] = computed_value_7;
    float_results[4] = computed_value_9;
}

// CRO file offsets 0x71c6c-0x71c8c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c6c_071c88_2_fields(unsigned incoming_value_0, float *float_results, float incoming_float_2, float incoming_float_1, float incoming_float_3, float, float incoming_float_5, float incoming_float_9, float incoming_float_7, float incoming_float_4, float incoming_float_8, float incoming_float_6, float, float incoming_float_10, float, float incoming_float_11, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_2 = computed_value_0 + computed_value_1 * incoming_float_3;
    const float computed_value_3 = incoming_float_4 + incoming_float_5;
    const float computed_value_4 = incoming_float_6 + incoming_float_7;
    const float computed_value_5 = incoming_float_8 + incoming_float_9;
    const float computed_value_6 = incoming_float_10 + incoming_float_11;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_5;
    float_results[3] = computed_value_4;
    float_results[4] = computed_value_6;
}

// CRO file offsets 0x71c64-0x71c94. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c64_071c90_2_fields(unsigned incoming_value_0, float *float_results, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_13, float incoming_float_5, float incoming_float_9, float incoming_float_7, float incoming_float_4, float incoming_float_8, float incoming_float_6, float, float incoming_float_10, float incoming_float_12, float incoming_float_11, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_2 = computed_value_0 + computed_value_1 * incoming_float_2;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_4 = computed_value_2 + computed_value_3 * incoming_float_3;
    const float computed_value_5 = incoming_float_4 + incoming_float_5;
    const float computed_value_6 = incoming_float_6 + incoming_float_7;
    const float computed_value_7 = incoming_float_8 + incoming_float_9;
    const float computed_value_8 = incoming_float_10 + incoming_float_11;
    const float computed_value_9 = incoming_float_12 + computed_value_4;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_7;
    float_results[3] = computed_value_6;
    float_results[4] = computed_value_8;
}

// CRO file offsets 0x71c5c-0x71cac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c5c_071ca8_2_fields(unsigned incoming_value_0, VfpWindowFrame18 &frame, float *float_results, float incoming_float_3, float incoming_float_4, float incoming_float_1, float incoming_float_13, float incoming_float_6, float incoming_float_10, float incoming_float_8, float incoming_float_5, float incoming_float_9, float incoming_float_7, float, float incoming_float_11, float incoming_float_12, float incoming_float_2, float incoming_float_0)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_2 = computed_value_1 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_4 = computed_value_2 + computed_value_3 * incoming_float_4;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_6 = computed_value_4 + computed_value_5 * incoming_float_1;
    const float computed_value_7 = incoming_float_5 + incoming_float_6;
    const float computed_value_8 = incoming_float_7 + incoming_float_8;
    const float computed_value_9 = incoming_float_9 + incoming_float_10;
    const float computed_value_10 = incoming_float_11 + computed_value_0;
    const float computed_value_11 = incoming_float_12 + computed_value_6;
    window_field<float>(&scratch, 8) = computed_value_8;
    window_field<float>(&scratch, 12) = incoming_float_13;
    window_field<float>(&scratch, 16) = computed_value_10;
    window_field<float>(&scratch, 20) = computed_value_11;
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_9;
    float_results[3] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x71c5c-0x71cac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c5c_071ca8_3_volatile(unsigned incoming_value_0, VfpWindowFrame18 &frame, float *float_results, float incoming_float_3, float incoming_float_4, float incoming_float_1, float incoming_float_13, float incoming_float_6, float incoming_float_10, float incoming_float_8, float incoming_float_5, float incoming_float_9, float incoming_float_7, float, float incoming_float_11, float incoming_float_12, float incoming_float_2, float incoming_float_0)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_2 = computed_value_1 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_4 = computed_value_2 + computed_value_3 * incoming_float_4;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_6 = computed_value_4 + computed_value_5 * incoming_float_1;
    const float computed_value_7 = incoming_float_5 + incoming_float_6;
    const float computed_value_8 = incoming_float_7 + incoming_float_8;
    const float computed_value_9 = incoming_float_9 + incoming_float_10;
    const float computed_value_10 = incoming_float_11 + computed_value_0;
    const float computed_value_11 = incoming_float_12 + computed_value_6;
    window_field<volatile float>(&scratch, 8) = computed_value_8;
    window_field<volatile float>(&scratch, 12) = incoming_float_13;
    window_field<volatile float>(&scratch, 16) = computed_value_10;
    window_field<volatile float>(&scratch, 20) = computed_value_11;
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_9;
    float_results[3] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x71c74-0x71ca4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c74_071ca0_3_volatile(VfpWindowFrame18 &frame, float *float_results, float incoming_float_2, float incoming_float_0, float incoming_float_1, float incoming_float_12, float incoming_float_4, float incoming_float_8, float incoming_float_6, float incoming_float_3, float incoming_float_7, float incoming_float_5, float, float incoming_float_9, float incoming_float_11, float incoming_float_10)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 + incoming_float_4;
    const float computed_value_2 = incoming_float_5 + incoming_float_6;
    const float computed_value_3 = incoming_float_7 + incoming_float_8;
    const float computed_value_4 = incoming_float_9 + incoming_float_10;
    const float computed_value_5 = incoming_float_11 + computed_value_0;
    window_field<volatile float>(&scratch, 8) = computed_value_2;
    window_field<volatile float>(&scratch, 12) = incoming_float_12;
    window_field<volatile float>(&scratch, 16) = computed_value_4;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_3;
    float_results[3] = computed_value_2;
    float_results[4] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x71c84-0x71ca4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071c84_071ca0_3_volatile(VfpWindowFrame18 &frame, float *float_results, float incoming_float_5, float incoming_float_6, float, float incoming_float_7, float incoming_float_8, float incoming_float_1, float, float, float incoming_float_0, float, float, float incoming_float_2, float incoming_float_4, float incoming_float_3)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    const float computed_value_2 = incoming_float_4 + incoming_float_5;
    window_field<volatile float>(&scratch, 8) = incoming_float_8;
    window_field<volatile float>(&scratch, 12) = incoming_float_7;
    window_field<volatile float>(&scratch, 16) = computed_value_1;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x71e14-0x71e3c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071e14_071e38_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 >> 30));
    const unsigned computed_value_1 = (static_cast<int>(computed_value_0) >> 0x2u);
    const unsigned computed_value_2 = (computed_value_0 & ~0x3u);
    const unsigned computed_value_3 = (incoming_value_0 - computed_value_2);
    const unsigned computed_value_4 = (incoming_value_2 + (computed_value_1 << 4));
    const unsigned computed_value_5 = (incoming_value_3 + (incoming_value_0 << 2));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), (computed_value_3 << 2)));
    const unsigned computed_value_7 = (incoming_value_0 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned>(computed_value_6);
    scalar_results[0] = computed_value_7;
}

// CRO file offsets 0x71e60-0x71e90. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071e60_071e8c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame1bc &frame, unsigned *scalar_results, float incoming_float_2, float incoming_float_4, float incoming_float_6, float incoming_float_0, float incoming_float_1, float incoming_float_7, float incoming_float_5, float incoming_float_3)
{
    VfpWindowFrame1bc scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 - incoming_float_3;
    const float computed_value_2 = incoming_float_4 - incoming_float_5;
    const float computed_value_3 = incoming_float_6 - incoming_float_7;
    window_field<float>(&scratch, 0) = computed_value_1;
    window_field<float>(&scratch, 4) = computed_value_2;
    window_field<float>(&scratch, 8) = computed_value_3;
    window_field<float>(&scratch, 12) = computed_value_0;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), reinterpret_cast<const BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_5 = (incoming_value_0 + 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x71fa4-0x71fd4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_071fa4_071fd0_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame1bc &frame, float *float_results)
{
    VfpWindowFrame1bc scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(computed_value_0);
    const float computed_value_1 = window_field<float>(&scratch, 100);
    const float computed_value_2 = window_field<float>(&scratch, 92);
    const float computed_value_3 = window_field<float>(&scratch, 52);
    const float computed_value_4 = window_field<float>(&scratch, 44);
    const float computed_value_5 = window_field<float>(&scratch, 68);
    const float computed_value_6 = window_field<float>(&scratch, 60);
    const float computed_value_7 = window_field<float>(&scratch, 84);
    const float computed_value_8 = window_field<float>(&scratch, 76);
    const float computed_value_9 = computed_value_1 - computed_value_2;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_7;
    float_results[3] = computed_value_9;
    float_results[4] = computed_value_8;
    float_results[5] = computed_value_6;
    float_results[6] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x72038-0x72040. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072038_07203c_2_fields(float *float_results, float incoming_float_0, float, float, float incoming_float_2, float incoming_float_3, float, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 - incoming_float_3;
    float_results[0] = computed_value_0;
    float_results[1] = computed_value_1;
}

// CRO file offsets 0x72108-0x72138. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072108_072134_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame1bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame1bc scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 116) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 120) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_transposematrix_071778(reinterpret_cast<BattleFloatMatrix *>(incoming_value_2), reinterpret_cast<const BattleFloatMatrix *>(computed_value_2));
    const unsigned computed_value_3 = incoming_value_1;
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_3), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)));
    const unsigned computed_value_4 = (incoming_value_1 + 0x40u);
    scalar_results[0] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x72510-0x72540. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072510_07253c_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 88) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 36) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 40) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 44) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0x1u;
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x72650-0x726a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072650_07269c_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results, float *float_results, float incoming_float_2, float, float incoming_float_0, float, float, float incoming_float_1, float, float incoming_float_3)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_1 = incoming_float_0 - incoming_float_1;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_4 = incoming_float_2 - computed_value_0;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_6 = computed_value_2 - computed_value_3;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_9 = 0x3u;
    const unsigned computed_value_10 = 0x10u;
    const float computed_value_11 = computed_value_1 * computed_value_1;
    const float computed_value_12 = computed_value_11 + computed_value_6 * computed_value_6;
    const float computed_value_13 = computed_value_12 + computed_value_4 * computed_value_4;
    const float computed_value_14 = sqrtf(computed_value_13);
    const float computed_value_15 = incoming_float_3 / computed_value_14;
    const float computed_value_16 = computed_value_6 * computed_value_15;
    const float computed_value_17 = computed_value_1 * computed_value_15;
    const float computed_value_18 = computed_value_4 * computed_value_15;
    const float computed_value_19 = computed_value_16 * computed_value_5;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    float_results[0] = computed_value_18;
    float_results[1] = computed_value_16;
    float_results[2] = computed_value_17;
    float_results[3] = computed_value_19;
    float_results[4] = computed_value_8;
    float_results[5] = computed_value_5;
    float_results[6] = computed_value_7;
}

// CRO file offsets 0x72660-0x726b0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072660_0726ac_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_2, float incoming_float_4, float incoming_float_1, float incoming_float_3, float, float, float incoming_float_5)
{
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_2 = incoming_float_2 - incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_5 = 0x3u;
    const unsigned computed_value_6 = 0x10u;
    const float computed_value_7 = incoming_float_4 * incoming_float_4;
    const float computed_value_8 = computed_value_7 + computed_value_2 * computed_value_2;
    const float computed_value_9 = computed_value_8 + computed_value_0 * computed_value_0;
    const float computed_value_10 = sqrtf(computed_value_9);
    const float computed_value_11 = incoming_float_5 / computed_value_10;
    const float computed_value_12 = computed_value_2 * computed_value_11;
    const float computed_value_13 = incoming_float_4 * computed_value_11;
    const float computed_value_14 = computed_value_0 * computed_value_11;
    const float computed_value_15 = computed_value_12 * computed_value_1;
    const float computed_value_16 = computed_value_13 * computed_value_3;
    const float computed_value_17 = computed_value_14 * computed_value_4;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    float_results[0] = computed_value_14;
    float_results[1] = computed_value_12;
    float_results[2] = computed_value_13;
    float_results[3] = computed_value_16;
    float_results[4] = computed_value_17;
    float_results[5] = computed_value_15;
    float_results[6] = computed_value_4;
    float_results[7] = computed_value_1;
    float_results[8] = computed_value_3;
}

// CRO file offsets 0x72684-0x726b4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072684_0726b0_2_fields(float *float_results, float incoming_float_1, float incoming_float_3, float incoming_float_4, float incoming_float_0, float, float, float incoming_float_7, float incoming_float_2, float incoming_float_5, float incoming_float_6)
{
    const float computed_value_0 = incoming_float_1 + incoming_float_0 * incoming_float_0;
    const float computed_value_1 = sqrtf(computed_value_0);
    const float computed_value_2 = incoming_float_2 / computed_value_1;
    const float computed_value_3 = incoming_float_3 * computed_value_2;
    const float computed_value_4 = incoming_float_4 * computed_value_2;
    const float computed_value_5 = incoming_float_0 * computed_value_2;
    const float computed_value_6 = computed_value_3 * incoming_float_5;
    const float computed_value_7 = computed_value_4 * incoming_float_6;
    const float computed_value_8 = computed_value_5 * incoming_float_7;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_7;
    float_results[4] = computed_value_8;
    float_results[5] = computed_value_6;
}

// CRO file offsets 0x7267c-0x726cc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07267c_0726c8_2_fields(float *float_results, float, float incoming_float_1, float incoming_float_0, float incoming_float_2, float, float, float incoming_float_6, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_0;
    const float computed_value_1 = computed_value_0 + incoming_float_1 * incoming_float_1;
    const float computed_value_2 = computed_value_1 + incoming_float_2 * incoming_float_2;
    const float computed_value_3 = sqrtf(computed_value_2);
    const float computed_value_4 = incoming_float_3 / computed_value_3;
    const float computed_value_5 = incoming_float_1 * computed_value_4;
    const float computed_value_6 = incoming_float_0 * computed_value_4;
    const float computed_value_7 = incoming_float_2 * computed_value_4;
    const float computed_value_8 = computed_value_5 * incoming_float_4;
    const float computed_value_9 = computed_value_6 * incoming_float_5;
    const float computed_value_10 = computed_value_7 * incoming_float_6;
    const float computed_value_11 = -computed_value_6;
    const float computed_value_12 = -computed_value_5;
    const float computed_value_13 = -computed_value_7;
    const float computed_value_14 = computed_value_8 - incoming_float_5 * computed_value_7;
    const float computed_value_15 = computed_value_9 - incoming_float_6 * computed_value_5;
    const float computed_value_16 = computed_value_10 - incoming_float_4 * computed_value_6;
    const float computed_value_17 = computed_value_14 * computed_value_14;
    const float computed_value_18 = computed_value_17 + computed_value_16 * computed_value_16;
    const float computed_value_19 = computed_value_18 + computed_value_15 * computed_value_15;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_6;
    float_results[3] = computed_value_15;
    float_results[4] = computed_value_16;
    float_results[5] = computed_value_14;
    float_results[6] = computed_value_19;
    float_results[7] = computed_value_11;
    float_results[8] = computed_value_12;
    float_results[9] = computed_value_13;
}

// CRO file offsets 0x7269c-0x726bc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07269c_0726b8_2_fields(float *float_results, float incoming_float_4, float incoming_float_0, float incoming_float_2, float, float, float, float incoming_float_5, float, float incoming_float_1, float incoming_float_3)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    const float computed_value_2 = incoming_float_4 * incoming_float_5;
    const float computed_value_6 = computed_value_0 - incoming_float_3 * incoming_float_4;
    const float computed_value_7 = computed_value_1 - incoming_float_5 * incoming_float_0;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_6;
}

// CRO file offsets 0x7269c-0x726cc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07269c_0726c8_2_fields(float *float_results, float incoming_float_4, float incoming_float_0, float incoming_float_2, float, float, float, float incoming_float_5, float, float incoming_float_1, float incoming_float_3)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    const float computed_value_2 = incoming_float_4 * incoming_float_5;
    const float computed_value_3 = -incoming_float_2;
    const float computed_value_4 = -incoming_float_0;
    const float computed_value_5 = -incoming_float_4;
    const float computed_value_6 = computed_value_0 - incoming_float_3 * incoming_float_4;
    const float computed_value_7 = computed_value_1 - incoming_float_5 * incoming_float_0;
    const float computed_value_8 = computed_value_2 - incoming_float_1 * incoming_float_2;
    const float computed_value_9 = computed_value_6 * computed_value_6;
    const float computed_value_10 = computed_value_9 + computed_value_8 * computed_value_8;
    const float computed_value_11 = computed_value_10 + computed_value_7 * computed_value_7;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_6;
    float_results[3] = computed_value_11;
    float_results[4] = computed_value_3;
    float_results[5] = computed_value_4;
    float_results[6] = computed_value_5;
}

// CRO file offsets 0x726bc-0x726dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0726bc_0726d8_2_fields(float *float_results, float, float, float incoming_float_1, float incoming_float_4, float incoming_float_2, float incoming_float_3, float, float incoming_float_5, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 * incoming_float_3;
    const float computed_value_2 = computed_value_1 + computed_value_0 * computed_value_0;
    const float computed_value_3 = computed_value_2 + incoming_float_4 * incoming_float_4;
    const float computed_value_4 = sqrtf(computed_value_3);
    const float computed_value_5 = incoming_float_5 / computed_value_4;
    const float computed_value_6 = incoming_float_3 * computed_value_5;
    const float computed_value_7 = incoming_float_4 * computed_value_5;
    float_results[0] = computed_value_0;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_6;
    float_results[3] = computed_value_7;
}

// CRO file offsets 0x726ac-0x726fc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0726ac_0726f8_2_fields(unsigned, unsigned incoming_value_0, float *float_results, float incoming_float_1, float incoming_float_0, float incoming_float_7, float incoming_float_5, float incoming_float_8, float incoming_float_3, float incoming_float_4, float incoming_float_9, float incoming_float_6, float incoming_float_2)
{
    const float computed_value_0 = -incoming_float_0;
    const float computed_value_1 = -incoming_float_1;
    const float computed_value_2 = incoming_float_3 - incoming_float_2 * incoming_float_1;
    const float computed_value_3 = incoming_float_5 - incoming_float_4 * incoming_float_0;
    const float computed_value_4 = incoming_float_8 - incoming_float_6 * incoming_float_7;
    const float computed_value_5 = computed_value_2 * computed_value_2;
    const float computed_value_6 = computed_value_5 + computed_value_4 * computed_value_4;
    const float computed_value_7 = computed_value_6 + computed_value_3 * computed_value_3;
    const float computed_value_8 = sqrtf(computed_value_7);
    const float computed_value_9 = incoming_float_9 / computed_value_8;
    const float computed_value_10 = computed_value_2 * computed_value_9;
    const float computed_value_11 = computed_value_3 * computed_value_9;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_13 = computed_value_4 * computed_value_9;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_16 = computed_value_12 * computed_value_10;
    const float computed_value_17 = computed_value_11 * incoming_float_7;
    const float computed_value_18 = computed_value_10 * incoming_float_0;
    const float computed_value_19 = computed_value_13 * incoming_float_1;
    float_results[0] = computed_value_16;
    float_results[1] = computed_value_15;
    float_results[2] = computed_value_14;
    float_results[3] = computed_value_10;
    float_results[4] = computed_value_13;
    float_results[5] = computed_value_11;
    float_results[6] = computed_value_19;
    float_results[7] = computed_value_17;
    float_results[8] = computed_value_18;
    float_results[9] = computed_value_0;
    float_results[10] = computed_value_1;
}

// CRO file offsets 0x726cc-0x726fc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0726cc_0726f8_2_fields(unsigned, unsigned incoming_value_0, float *float_results, float incoming_float_7, float incoming_float_6, float incoming_float_5, float incoming_float_3, float incoming_float_4, float incoming_float_2, float incoming_float_0, float incoming_float_1)
{
    const float computed_value_0 = sqrtf(incoming_float_0);
    const float computed_value_1 = incoming_float_1 / computed_value_0;
    const float computed_value_2 = incoming_float_2 * computed_value_1;
    const float computed_value_3 = incoming_float_3 * computed_value_1;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_5 = incoming_float_4 * computed_value_1;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_8 = computed_value_4 * computed_value_2;
    const float computed_value_9 = computed_value_3 * incoming_float_5;
    const float computed_value_10 = computed_value_2 * incoming_float_6;
    const float computed_value_11 = computed_value_5 * incoming_float_7;
    float_results[0] = computed_value_8;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_6;
    float_results[3] = computed_value_2;
    float_results[4] = computed_value_5;
    float_results[5] = computed_value_3;
    float_results[6] = computed_value_11;
    float_results[7] = computed_value_9;
    float_results[8] = computed_value_10;
}

// CRO file offsets 0x726c4-0x72714. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0726c4_072710_2_fields(unsigned, unsigned incoming_value_0, float *float_results, float incoming_float_7, float incoming_float_6, float incoming_float_5, float incoming_float_2, float incoming_float_0, float incoming_float_4, float incoming_float_1, float incoming_float_3)
{
    const float computed_value_0 = incoming_float_1 + incoming_float_0 * incoming_float_0;
    const float computed_value_1 = computed_value_0 + incoming_float_2 * incoming_float_2;
    const float computed_value_2 = sqrtf(computed_value_1);
    const float computed_value_3 = incoming_float_3 / computed_value_2;
    const float computed_value_4 = incoming_float_4 * computed_value_3;
    const float computed_value_5 = incoming_float_2 * computed_value_3;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_7 = incoming_float_0 * computed_value_3;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_10 = computed_value_6 * computed_value_4;
    const float computed_value_11 = computed_value_5 * incoming_float_5;
    const float computed_value_12 = computed_value_4 * incoming_float_6;
    const float computed_value_13 = computed_value_7 * incoming_float_7;
    const float computed_value_14 = computed_value_10 + computed_value_8 * computed_value_7;
    const float computed_value_15 = computed_value_11 - incoming_float_7 * computed_value_4;
    const float computed_value_16 = computed_value_12 - incoming_float_5 * computed_value_7;
    const float computed_value_17 = computed_value_13 - incoming_float_6 * computed_value_5;
    const float computed_value_18 = computed_value_14 + computed_value_9 * computed_value_5;
    const float computed_value_19 = -computed_value_18;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_7;
    float_results[4] = computed_value_5;
    float_results[5] = computed_value_17;
    float_results[6] = computed_value_15;
    float_results[7] = computed_value_16;
    float_results[8] = computed_value_19;
}

// CRO file offsets 0x72714-0x72744. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072714_072740_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_7, float incoming_float_6, float incoming_float_5, float, float incoming_float_3, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_2, float incoming_float_4, float incoming_float_8)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = computed_value_0 * incoming_float_0;
    const float computed_value_2 = computed_value_1 + incoming_float_1 * incoming_float_2;
    const float computed_value_3 = computed_value_2 + incoming_float_3 * incoming_float_4;
    const float computed_value_4 = -computed_value_3;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_9 = computed_value_5 * incoming_float_5;
    const float computed_value_10 = computed_value_9 + computed_value_6 * incoming_float_6;
    const float computed_value_11 = computed_value_10 + computed_value_7 * incoming_float_7;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const void *>(computed_value_8), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 12) = incoming_float_8;
    scalar_results[0] = computed_value_12;
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_4;
}

// CRO file offsets 0x727a4-0x727c4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0727a4_0727c0_3_volatile(unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_2 = incoming_value_1;
    const float computed_value_8 = incoming_float_0;
    window_field<volatile float>(&scratch, 8) = incoming_float_1;
    window_field<volatile float>(&scratch, 12) = incoming_float_1;
    scalar_results[0] = computed_value_2;
    float_results[0] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x727a4-0x727d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0727a4_0727d0_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_1 = (incoming_value_0 + 0x3cu);
    const unsigned computed_value_2 = incoming_value_1;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 0);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 12);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 16);
    const float computed_value_8 = incoming_float_0;
    window_field<float>(&scratch, 8) = incoming_float_1;
    window_field<float>(&scratch, 12) = incoming_float_1;
    window_field<float>(&scratch, 16) = incoming_float_1;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const float computed_value_10 = 1.0f;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 36));
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_2;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_6;
    float_results[2] = computed_value_7;
    float_results[3] = computed_value_8;
    float_results[4] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x727bc-0x7280c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0727bc_072808_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame3c &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame3c scratch=frame;
    window_field<float>(&scratch, 8) = incoming_float_0;
    window_field<float>(&scratch, 12) = incoming_float_0;
    window_field<float>(&scratch, 16) = incoming_float_0;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const float computed_value_1 = 1.0f;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36));
    const unsigned computed_value_3 = incoming_value_1;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3), incoming_value_2);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 0);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 4);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 8);
    const float computed_value_8 = window_field<float>(&scratch, 8);
    const float computed_value_9 = window_field<float>(&scratch, 12);
    const float computed_value_10 = window_field<float>(&scratch, 16);
    const float computed_value_11 = computed_value_5 - computed_value_8;
    const float computed_value_12 = computed_value_6 - computed_value_9;
    const float computed_value_13 = computed_value_7 - computed_value_10;
    window_field<float>(&scratch, 8) = computed_value_11;
    window_field<float>(&scratch, 12) = computed_value_12;
    window_field<float>(&scratch, 16) = computed_value_13;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    scalar_results[0] = computed_value_14;
    float_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x72848-0x72898. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072848_072894_2_fields(VfpWindowFrame3c &frame, float *float_results, float incoming_float_1, float incoming_float_5, float incoming_float_2, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_7, float incoming_float_9, float incoming_float_12, float incoming_float_13, float incoming_float_8, float incoming_float_10, float incoming_float_3, float incoming_float_0, float incoming_float_11, float incoming_float_6)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3;
    const float computed_value_2 = incoming_float_5 - incoming_float_0 * incoming_float_4;
    const float computed_value_3 = incoming_float_6 - incoming_float_7;
    const float computed_value_4 = incoming_float_8 + computed_value_1;
    const float computed_value_5 = incoming_float_9 - computed_value_1;
    const float computed_value_6 = incoming_float_10 + computed_value_1;
    const float computed_value_7 = incoming_float_11 + computed_value_1;
    const float computed_value_8 = incoming_float_12 - computed_value_1;
    const float computed_value_9 = incoming_float_13 - computed_value_1;
    window_field<float>(&scratch, 8) = computed_value_2;
    window_field<float>(&scratch, 16) = computed_value_0;
    const float computed_value_10 = window_field<float>(&scratch, 12);
    window_field<float>(&scratch, 36) = computed_value_3;
    const float computed_value_11 = computed_value_4 - computed_value_2;
    const float computed_value_12 = computed_value_2 - computed_value_5;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_7;
    float_results[3] = computed_value_6;
    float_results[4] = computed_value_11;
    float_results[5] = computed_value_12;
    float_results[6] = computed_value_8;
    float_results[7] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x72864-0x72884. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072864_072880_3_volatile(VfpWindowFrame3c &frame, float *float_results, float incoming_float_3, float incoming_float_9, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_6, float incoming_float_5, float incoming_float_2, float incoming_float_8, float incoming_float_7, float incoming_float_4, float incoming_float_1)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    const float computed_value_2 = incoming_float_4 - incoming_float_3;
    const float computed_value_3 = incoming_float_5 + incoming_float_3;
    const float computed_value_4 = incoming_float_6 + incoming_float_3;
    const float computed_value_5 = incoming_float_7 - incoming_float_3;
    const float computed_value_6 = incoming_float_8 - incoming_float_3;
    window_field<volatile float>(&scratch, 8) = incoming_float_9;
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_3;
    float_results[4] = computed_value_1;
    float_results[5] = computed_value_2;
    float_results[6] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x72878-0x728a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072878_0728a0_2_fields(VfpWindowFrame3c &frame, float *float_results, float incoming_float_1, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_8, float, float incoming_float_6, float incoming_float_7, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_2)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 - incoming_float_1;
    window_field<float>(&scratch, 8) = incoming_float_3;
    window_field<float>(&scratch, 16) = incoming_float_4;
    const float computed_value_2 = window_field<float>(&scratch, 12);
    window_field<float>(&scratch, 36) = incoming_float_5;
    const float computed_value_3 = incoming_float_6 - incoming_float_3;
    const float computed_value_4 = incoming_float_3 - incoming_float_7;
    const float computed_value_5 = incoming_float_8 - incoming_float_4;
    const float computed_value_6 = computed_value_2 - computed_value_0;
    const float computed_value_7 = incoming_float_4 - computed_value_1;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_6;
    float_results[4] = computed_value_7;
    float_results[5] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x728ac-0x728dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0728ac_0728d8_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame3c &frame, unsigned *scalar_results, float *float_results, float incoming_float_5, float incoming_float_6, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_3, float incoming_float_4, float incoming_float_0)
{
    VfpWindowFrame3c scratch=frame;
    window_field<float>(&scratch, 52) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_float_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_float_6;
    const unsigned computed_value_0 = (incoming_float_1 < incoming_float_2) ? (incoming_value_0) : (incoming_value_1);
    const unsigned computed_value_1 = (!(incoming_float_1 < incoming_float_2)) ? (incoming_value_2) : (computed_value_0);
    const unsigned computed_value_2 = (incoming_value_2 + 0x8u);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = (incoming_value_0 + 0x4u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_4;
    float_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x72994-0x729c4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072994_0729c0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame8c &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 28);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_6 = window_field<float>(&scratch, 32);
    window_field<float>(&scratch, 40) = incoming_float_0;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 48) = incoming_float_0;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 36));
    const unsigned computed_value_10 = incoming_value_1;
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)));
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_3;
    float_results[3] = computed_value_4;
    float_results[4] = computed_value_5;
    float_results[5] = computed_value_6;
    float_results[6] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x7299c-0x729cc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07299c_0729c8_3_volatile(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame8c &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_5 = window_field<float>(&scratch, 32);
    window_field<volatile float>(&scratch, 40) = incoming_float_0;
    window_field<volatile float>(&scratch, 44) = incoming_float_0;
    window_field<volatile float>(&scratch, 48) = incoming_float_0;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 36));
    const unsigned computed_value_9 = incoming_value_1;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_8)(reinterpret_cast<void *>(computed_value_9), incoming_value_2);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 8);
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_1;
    float_results[3] = computed_value_2;
    float_results[4] = computed_value_3;
    float_results[5] = computed_value_4;
    float_results[6] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x72998-0x729e8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072998_0729e4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame8c &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_5 = window_field<float>(&scratch, 32);
    const float computed_value_6 = window_field<float>(&scratch, 36);
    window_field<float>(&scratch, 40) = incoming_float_0;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 48) = incoming_float_0;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 36));
    const unsigned computed_value_9 = incoming_value_1;
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_8)(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)));
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_12 = window_field<float>(&scratch, 40);
    const float computed_value_13 = window_field<float>(&scratch, 44);
    const float computed_value_14 = window_field<float>(&scratch, 48);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    const float computed_value_17 = computed_value_11 - computed_value_14;
    const float computed_value_18 = computed_value_15 - computed_value_12;
    const float computed_value_19 = computed_value_16 - computed_value_13;
    window_field<float>(&scratch, 48) = computed_value_17;
    window_field<float>(&scratch, 40) = computed_value_18;
    window_field<float>(&scratch, 44) = computed_value_19;
    float_results[0] = computed_value_0;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_2;
    float_results[3] = computed_value_3;
    float_results[4] = computed_value_4;
    float_results[5] = computed_value_5;
    float_results[6] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x72a0c-0x72a5c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072a0c_072a58_2_fields(unsigned, unsigned incoming_value_0, VfpWindowFrame8c &frame, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_10, float incoming_float_1, float incoming_float_4, float incoming_float_8, float incoming_float_11, float incoming_float_6, float incoming_float_3, float incoming_float_9, float incoming_float_5, float incoming_float_7)
{
    VfpWindowFrame8c scratch=frame;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+64)), reinterpret_cast<float *>(incoming_value_0), incoming_float_0);
    const float computed_value_0 = window_field<float>(&scratch, 68);
    const float computed_value_1 = window_field<float>(&scratch, 64);
    const float computed_value_2 = incoming_float_1 - incoming_float_2;
    const float computed_value_3 = incoming_float_3 * computed_value_0;
    const float computed_value_4 = incoming_float_3 * computed_value_1;
    const float computed_value_5 = incoming_float_4 - incoming_float_2;
    const float computed_value_6 = incoming_float_5 + incoming_float_2;
    const float computed_value_7 = incoming_float_6 + incoming_float_2;
    const float computed_value_8 = incoming_float_7 - incoming_float_8;
    const float computed_value_9 = computed_value_3 - incoming_float_9 * computed_value_1;
    const float computed_value_10 = computed_value_4 + incoming_float_9 * computed_value_0;
    const float computed_value_11 = incoming_float_10 - incoming_float_2;
    const float computed_value_12 = incoming_float_11 + incoming_float_2;
    window_field<float>(&scratch, 40) = computed_value_9;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_12;
    float_results[3] = computed_value_11;
    float_results[4] = computed_value_2;
    float_results[5] = computed_value_5;
    float_results[6] = computed_value_6;
    float_results[7] = computed_value_7;
    float_results[8] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x72a10-0x72a60. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072a10_072a5c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame8c &frame, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_10, float incoming_float_1, float incoming_float_4, float incoming_float_8, float incoming_float_11, float incoming_float_6, float incoming_float_3, float incoming_float_9, float incoming_float_5, float incoming_float_7)
{
    VfpWindowFrame8c scratch=frame;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), incoming_float_0);
    const float computed_value_0 = window_field<float>(&scratch, 68);
    const float computed_value_1 = window_field<float>(&scratch, 64);
    const float computed_value_2 = incoming_float_1 - incoming_float_2;
    const float computed_value_3 = incoming_float_3 * computed_value_0;
    const float computed_value_4 = incoming_float_3 * computed_value_1;
    const float computed_value_5 = incoming_float_4 - incoming_float_2;
    const float computed_value_6 = incoming_float_5 + incoming_float_2;
    const float computed_value_7 = incoming_float_6 + incoming_float_2;
    const float computed_value_8 = incoming_float_7 - incoming_float_8;
    const float computed_value_9 = computed_value_3 - incoming_float_9 * computed_value_1;
    const float computed_value_10 = computed_value_4 + incoming_float_9 * computed_value_0;
    const float computed_value_11 = incoming_float_10 - incoming_float_2;
    const float computed_value_12 = incoming_float_11 + incoming_float_2;
    window_field<float>(&scratch, 40) = computed_value_9;
    window_field<float>(&scratch, 48) = computed_value_10;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_12;
    float_results[3] = computed_value_11;
    float_results[4] = computed_value_2;
    float_results[5] = computed_value_5;
    float_results[6] = computed_value_6;
    float_results[7] = computed_value_7;
    float_results[8] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x72a64-0x72a90. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072a64_072a8c_2_fields(VfpWindowFrame8c &frame, float *float_results, float incoming_float_0, float incoming_float_5, float incoming_float_2, float incoming_float_1, float incoming_float_4, float incoming_float_6, float incoming_float_9, float incoming_float_10, float, float, float incoming_float_3, float, float, float, float, float, float incoming_float_7, float incoming_float_8)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 - incoming_float_0;
    const float computed_value_2 = incoming_float_3 - incoming_float_4;
    const float computed_value_3 = incoming_float_5 - incoming_float_6;
    const float computed_value_4 = incoming_float_7 - incoming_float_8;
    const float computed_value_5 = incoming_float_9 - incoming_float_3;
    const float computed_value_6 = incoming_float_10 - incoming_float_5;
    window_field<float>(&scratch, 88) = computed_value_0;
    window_field<float>(&scratch, 92) = computed_value_2;
    window_field<float>(&scratch, 96) = computed_value_3;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_6;
    float_results[2] = computed_value_1;
    float_results[3] = computed_value_3;
    float_results[4] = computed_value_2;
    float_results[5] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x72a6c-0x72a90. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072a6c_072a8c_2_fields(VfpWindowFrame8c &frame, float *float_results, float, float incoming_float_2, float incoming_float_9, float, float incoming_float_1, float incoming_float_3, float incoming_float_6, float incoming_float_7, float, float incoming_float_8, float incoming_float_0, float, float, float, float, float, float incoming_float_4, float incoming_float_5)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 - incoming_float_3;
    const float computed_value_2 = incoming_float_4 - incoming_float_5;
    const float computed_value_3 = incoming_float_6 - incoming_float_0;
    const float computed_value_4 = incoming_float_7 - incoming_float_2;
    window_field<float>(&scratch, 88) = incoming_float_8;
    window_field<float>(&scratch, 92) = computed_value_0;
    window_field<float>(&scratch, 96) = computed_value_1;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_1;
    float_results[3] = computed_value_0;
    float_results[4] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x72b1c-0x72b6c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072b1c_072b68_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_1, float *float_results)
{
    const float computed_value_0 = 0.0f;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_4 = computed_value_1 * computed_value_0;
    const float computed_value_5 = computed_value_1 * computed_value_2;
    const float computed_value_6 = computed_value_1 * computed_value_3;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_11 = computed_value_1 * computed_value_7;
    const float computed_value_12 = computed_value_4 - computed_value_8 * computed_value_7;
    const float computed_value_13 = computed_value_5 + computed_value_9 * computed_value_0;
    const float computed_value_14 = computed_value_6 + computed_value_10 * computed_value_0;
    const float computed_value_15 = computed_value_11 + computed_value_8 * computed_value_0;
    const float computed_value_16 = -computed_value_8;
    const float computed_value_17 = computed_value_12 - computed_value_9 * computed_value_2;
    const float computed_value_18 = computed_value_13 + computed_value_10 * computed_value_7;
    const float computed_value_19 = computed_value_14 + computed_value_8 * computed_value_2;
    const float computed_value_20 = computed_value_15 + computed_value_9 * computed_value_3;
    const float computed_value_21 = computed_value_17 - computed_value_10 * computed_value_3;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_2;
    float_results[3] = computed_value_16;
    float_results[4] = computed_value_1;
    float_results[5] = computed_value_21;
    float_results[6] = computed_value_20;
    float_results[7] = computed_value_18;
    float_results[8] = computed_value_19;
    float_results[9] = computed_value_8;
    float_results[10] = computed_value_9;
    float_results[11] = computed_value_10;
}

// CRO file offsets 0x72b2c-0x72b7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072b2c_072b78_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_0, float *float_results, float, float incoming_float_3, float incoming_float_2, float incoming_float_1, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_0 * incoming_float_2;
    const float computed_value_2 = incoming_float_0 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_7 = incoming_float_0 * computed_value_3;
    const float computed_value_8 = computed_value_0 - computed_value_4 * computed_value_3;
    const float computed_value_9 = computed_value_1 + computed_value_5 * incoming_float_1;
    const float computed_value_10 = computed_value_2 + computed_value_6 * incoming_float_1;
    const float computed_value_11 = computed_value_7 + computed_value_4 * incoming_float_1;
    const float computed_value_12 = -computed_value_4;
    const float computed_value_13 = computed_value_8 - computed_value_5 * incoming_float_2;
    const float computed_value_14 = computed_value_9 + computed_value_6 * computed_value_3;
    const float computed_value_15 = computed_value_10 + computed_value_4 * incoming_float_2;
    const float computed_value_16 = computed_value_11 + computed_value_5 * incoming_float_3;
    const float computed_value_17 = computed_value_13 - computed_value_6 * incoming_float_3;
    const float computed_value_18 = computed_value_14 - computed_value_4 * incoming_float_3;
    const float computed_value_19 = computed_value_15 - computed_value_5 * computed_value_3;
    const float computed_value_20 = -computed_value_5;
    const float computed_value_21 = -computed_value_6;
    float_results[0] = computed_value_12;
    float_results[1] = computed_value_17;
    float_results[2] = computed_value_16;
    float_results[3] = computed_value_18;
    float_results[4] = computed_value_19;
    float_results[5] = computed_value_20;
    float_results[6] = computed_value_21;
    float_results[7] = computed_value_6;
}

// CRO file offsets 0x72b4c-0x72b6c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072b4c_072b68_2_fields(float *float_results, float incoming_float_8, float incoming_float_10, float incoming_float_6, float incoming_float_1, float, float incoming_float_7, float incoming_float_4, float incoming_float_9, float incoming_float_2, float incoming_float_3, float incoming_float_5, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_4 + incoming_float_3 * incoming_float_1;
    const float computed_value_2 = -incoming_float_3;
    const float computed_value_3 = incoming_float_7 - incoming_float_5 * incoming_float_6;
    const float computed_value_4 = incoming_float_9 + incoming_float_0 * incoming_float_8;
    const float computed_value_5 = computed_value_0 + incoming_float_3 * incoming_float_6;
    const float computed_value_6 = computed_value_1 + incoming_float_5 * incoming_float_10;
    const float computed_value_7 = computed_value_3 - incoming_float_0 * incoming_float_10;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_6;
    float_results[3] = computed_value_4;
    float_results[4] = computed_value_5;
}

// CRO file offsets 0x72b44-0x72b74. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072b44_072b70_2_fields(float *float_results, float incoming_float_1, float incoming_float_10, float incoming_float_9, float incoming_float_4, float, float incoming_float_2, float incoming_float_8, float incoming_float_5, float incoming_float_7, float incoming_float_0, float incoming_float_3, float incoming_float_6)
{
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_5 + incoming_float_3 * incoming_float_4;
    const float computed_value_2 = incoming_float_7 + incoming_float_6 * incoming_float_4;
    const float computed_value_3 = incoming_float_8 + incoming_float_0 * incoming_float_4;
    const float computed_value_4 = -incoming_float_0;
    const float computed_value_5 = computed_value_0 - incoming_float_3 * incoming_float_9;
    const float computed_value_6 = computed_value_1 + incoming_float_6 * incoming_float_1;
    const float computed_value_7 = computed_value_2 + incoming_float_0 * incoming_float_9;
    const float computed_value_8 = computed_value_3 + incoming_float_3 * incoming_float_10;
    const float computed_value_9 = computed_value_5 - incoming_float_6 * incoming_float_10;
    const float computed_value_10 = computed_value_6 - incoming_float_0 * incoming_float_10;
    const float computed_value_11 = computed_value_7 - incoming_float_3 * incoming_float_1;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_9;
    float_results[2] = computed_value_8;
    float_results[3] = computed_value_10;
    float_results[4] = computed_value_11;
}

// CRO file offsets 0x72b58-0x72b88. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_072b58_072b84_2_fields(float *float_results, float incoming_float_4, float incoming_float_8, float incoming_float_1, float incoming_float_10, float, float incoming_float_2, float incoming_float_9, float incoming_float_5, float incoming_float_7, float incoming_float_6, float incoming_float_0, float incoming_float_3)
{
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_5 + incoming_float_3 * incoming_float_4;
    const float computed_value_2 = incoming_float_7 + incoming_float_6 * incoming_float_1;
    const float computed_value_3 = incoming_float_9 + incoming_float_0 * incoming_float_8;
    const float computed_value_4 = computed_value_0 - incoming_float_3 * incoming_float_8;
    const float computed_value_5 = computed_value_1 - incoming_float_6 * incoming_float_8;
    const float computed_value_6 = computed_value_2 - incoming_float_0 * incoming_float_4;
    const float computed_value_7 = -incoming_float_0;
    const float computed_value_8 = -incoming_float_3;
    const float computed_value_9 = computed_value_3 - incoming_float_3 * incoming_float_1;
    const float computed_value_10 = computed_value_4 * computed_value_8;
    const float computed_value_11 = computed_value_4 * incoming_float_10;
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_9;
    float_results[4] = computed_value_5;
    float_results[5] = computed_value_6;
    float_results[6] = computed_value_7;
    float_results[7] = computed_value_8;
}

// CRO file offsets 0x73948-0x73978. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_073948_073974_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_resetview_078664(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 542));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 543));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 544));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 545));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 546));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 547));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 536) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 537) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 538) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 539) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 540) = static_cast<unsigned char>(computed_value_4);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0x743d8-0x743e8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0743d8_0743e4_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    cro_target_Battle_resetchoiceindex_061878(reinterpret_cast<ChoiceLoadState *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 1032));
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x743d0-0x743e8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0743d0_0743e4_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1064));
    cro_target_Battle_resetchoiceindex_061878(reinterpret_cast<ChoiceLoadState *>(computed_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 1032));
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x74aac-0x74adc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_074aac_074ad8_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_3, float incoming_float_2, float, float, float incoming_float_1)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = incoming_float_0 - incoming_float_1;
    const float computed_value_3 = incoming_float_2 - computed_value_0;
    const float computed_value_4 = incoming_float_3 - computed_value_1;
    const float computed_value_5 = computed_value_2;
    const float computed_value_6 = computed_value_4;
    const float computed_value_7 = cro_target_Battle_heading_000960(computed_value_2, computed_value_4);
    const float computed_value_8 = 1.40625f;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_10 = 0x43340000u;
    const float computed_value_11 = computed_value_7 * computed_value_8;
    const float computed_value_12 = 360.0f;
    scalar_results[0] = computed_value_10;
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_12;
    float_results[2] = computed_value_9;
    float_results[3] = computed_value_6;
    float_results[4] = computed_value_5;
    float_results[5] = computed_value_3;
    float_results[6] = computed_value_8;
}

// CRO file offsets 0x74ab8-0x74b08. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_074ab8_074b04_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, float *float_results, float incoming_float_2, float incoming_float_0, float, float, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2;
    const float computed_value_2 = computed_value_0;
    const float computed_value_3 = cro_target_Battle_heading_000960(incoming_float_2, computed_value_0);
    const float computed_value_4 = 1.40625f;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_6 = 0x43340000u;
    const float computed_value_7 = computed_value_3 * computed_value_4;
    const float computed_value_8 = 360.0f;
    const float computed_value_9 = computed_value_7 - computed_value_5;
    const unsigned computed_value_10 = window_float_bits(computed_value_9);
    const float computed_value_11 = (static_cast<int>(computed_value_10) > static_cast<int>(computed_value_6)) ? (computed_value_7 - computed_value_8) : (computed_value_7);
    const unsigned computed_value_12 = 0xc3340000u;
    const float computed_value_13 = computed_value_11 - computed_value_5;
    const unsigned computed_value_14 = window_float_bits(computed_value_13);
    const float computed_value_15 = (computed_value_14 > computed_value_12) ? (computed_value_11 + computed_value_8) : (computed_value_11);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_15;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_4;
}

// CRO file offsets 0x76748-0x76768. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_076748_076764_2_fields(unsigned incoming_value_6, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    const unsigned computed_value_1 = incoming_value_3;
    const unsigned computed_value_2 = incoming_value_4;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_5);
    cro_target_Battle_resetmotion_06e0e4(reinterpret_cast<SceneMotion *>(incoming_value_6), reinterpret_cast<const MotionVector *>(computed_value_2), reinterpret_cast<const MotionVector *>(computed_value_0), static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(incoming_value_5));
    const unsigned computed_value_3 = incoming_value_1;
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x77420-0x77470. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_077420_07746c_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = 0x80u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 340));
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_3));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 340));
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_7));
    scalar_results[0] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x776b4-0x776c0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0776b4_0776bc_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 40) = static_cast<unsigned char>(incoming_value_1);
    frame=scratch;
}

// CRO file offsets 0x79024-0x7903c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_079024_079038_3_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame3c &frame, float *float_results, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_float_0 > incoming_float_1) ? (incoming_value_0) : (incoming_value_1);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    window_field<volatile float>(&scratch, 0) = computed_value_1;
    float_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x7963c-0x7965c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07963c_079658_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0x1u);
    const unsigned computed_value_1 = (computed_value_0 & 0xffu);
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_2 << 4));
    const unsigned computed_value_3 = (computed_value_2 + (computed_value_1 << 3));
    const unsigned computed_value_4 = (computed_value_3 + 0x25cu);
    const unsigned computed_value_5 = incoming_value_3;
    cro_target_Battle_two_089ac4(reinterpret_cast<Byte *>(computed_value_5), reinterpret_cast<const unsigned short *>(computed_value_4));
}

// CRO file offsets 0x7a460-0x7a480. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07a460_07a47c_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_1 + 0x2a0u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_6 = 0xfu;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 680));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 352));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = computed_value_7;
    scalar_results[6] = computed_value_5;
}

// CRO file offsets 0x7a514-0x7a534. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07a514_07a530_3_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 | (incoming_value_1 << 16));
    const unsigned computed_value_1 = (incoming_value_2 << 0x8u);
    const unsigned computed_value_2 = (computed_value_1 >> 0x18u);
    const unsigned computed_value_3 = (computed_value_0 | (computed_value_2 << 8));
    const unsigned computed_value_4 = (computed_value_3 | (incoming_value_2 >> 24));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_6 = incoming_value_3;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x7c3a0-0x7c3e0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07c3a0_07c3dc_3_volatile(unsigned incoming_value_3, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned>(incoming_value_2);
    cro_target_Battle_resetcommand_07c408(reinterpret_cast<SceneQueueCommand *>(incoming_value_3));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_3 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_4 = (incoming_value_4 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 64) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 68) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 152) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_5 = (incoming_value_0 + (incoming_value_1 << 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 372) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 416) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 196) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 200) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 204) = static_cast<unsigned>(incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 208) = static_cast<unsigned>(incoming_value_5);
    scalar_results[0] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x7c3ac-0x7c3e0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07c3ac_07c3dc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_3 = (incoming_value_2 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 152) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_4 = (incoming_value_0 + (incoming_value_1 << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 372) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 416) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 196) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 200) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 204) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 208) = static_cast<unsigned>(incoming_value_5);
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x7c4d0-0x7c51c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07c4d0_07c518_2_fields(unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = (computed_value_0 + 0x40u);
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_3;
    const unsigned computed_value_3 = (incoming_value_0 + (incoming_value_1 << 1));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 152) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = (computed_value_3 + 0x100u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 372) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = (incoming_value_0 + (incoming_value_1 << 4));
    const unsigned computed_value_6 = 0x1fu;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 204) = static_cast<unsigned short>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 196) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 200) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 204) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 208) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = incoming_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_readcommandslot_07d1d8(reinterpret_cast<const SceneQueueCommand *>(computed_value_7)));
    scalar_results[0] = computed_value_8;
}

// CRO file offsets 0x7c63c-0x7c658. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07c63c_07c654_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 372) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x1fu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 416) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 196) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 200) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 204) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 208) = static_cast<unsigned>(computed_value_0);
}

// CRO file offsets 0x7ced0-0x7cee8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07ced0_07cee4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame24 &frame)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 24));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned short>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 1));
    const unsigned computed_value_2 = (computed_value_1 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 1) = static_cast<unsigned char>(computed_value_2);
    frame=scratch;
}

// CRO file offsets 0x7d14c-0x7d160. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07d14c_07d15c_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0x3fc00000u);
    const unsigned computed_value_1 = (incoming_value_1 & ~0x3fc0u);
    const unsigned computed_value_2 = (computed_value_0 & ~0x3fc000u);
    const unsigned computed_value_3 = (computed_value_1 | computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_3;
}

// CRO file offsets 0x7d1ac-0x7d1cc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07d1ac_07d1c8_2_fields(unsigned incoming_value_4, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0xfu);
    const unsigned computed_value_1 = (incoming_value_1 >> 0x14u);
    const unsigned computed_value_2 = (incoming_value_2 & 0xfu);
    const unsigned computed_value_3 = (incoming_value_3 >> 0xcu);
    const unsigned computed_value_4 = (computed_value_1 << 0x14u);
    const unsigned computed_value_5 = (computed_value_0 | computed_value_2);
    const unsigned computed_value_6 = (computed_value_3 | computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4) = static_cast<unsigned>(computed_value_5);
    scalar_results[0] = computed_value_6;
}

// CRO file offsets 0x7d1a4-0x7d1d0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07d1a4_07d1cc_2_fields(unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 | (incoming_value_1 >> 12));
    const unsigned computed_value_1 = (incoming_value_2 << 0xcu);
    const unsigned computed_value_2 = (incoming_value_3 & ~0xfu);
    const unsigned computed_value_3 = (incoming_value_4 >> 0x14u);
    const unsigned computed_value_4 = (computed_value_0 & 0xfu);
    const unsigned computed_value_5 = (computed_value_1 >> 0xcu);
    const unsigned computed_value_6 = (computed_value_3 << 0x14u);
    const unsigned computed_value_7 = (computed_value_2 | computed_value_4);
    const unsigned computed_value_8 = (computed_value_5 | computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0) = static_cast<unsigned>(computed_value_8);
}

// CRO file offsets 0x7d42c-0x7d450. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07d42c_07d44c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x3u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_selectionrandom_000600(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = (computed_value_2 + 0x2u);
    const unsigned computed_value_4 = (incoming_value_1 & ~0x3f00u);
    const unsigned computed_value_5 = (computed_value_3 << 0x8u);
    const unsigned computed_value_6 = (computed_value_5 & 0x3f00u);
    const unsigned computed_value_7 = (computed_value_4 | computed_value_6);
    const unsigned computed_value_8 = incoming_value_2;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_7;
}

// CRO file offsets 0x7d65c-0x7d670. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07d65c_07d66c_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0x3fc00000u);
    const unsigned computed_value_1 = (incoming_value_1 & ~0x3fc0u);
    const unsigned computed_value_2 = (computed_value_0 & ~0x3fc000u);
    const unsigned computed_value_3 = (computed_value_1 | computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_3;
}

// CRO file offsets 0x7f4e0-0x7f500. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07f4e0_07f4fc_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x7u);
    const unsigned computed_value_1 = (incoming_value_0 << 0xcu);
    const unsigned computed_value_2 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_3 = (computed_value_0 >> 0x1bu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = (computed_value_1 >> 0x1bu);
    const unsigned computed_value_6 = (computed_value_2 >> 0x1bu);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_5;
}

// CRO file offsets 0x7f4e0-0x7f510. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_07f4e0_07f50c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 << 0x7u);
    const unsigned computed_value_1 = (incoming_value_0 << 0xcu);
    const unsigned computed_value_2 = (incoming_value_0 << 0x11u);
    const unsigned computed_value_3 = (computed_value_0 >> 0x1bu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = (computed_value_1 >> 0x1bu);
    const unsigned computed_value_6 = (computed_value_2 >> 0x1bu);
    window_field<unsigned>(&scratch, 4) = computed_value_6;
    window_field<unsigned>(&scratch, 8) = computed_value_5;
    const unsigned computed_value_7 = (incoming_value_0 << 0x2u);
    const unsigned computed_value_8 = (incoming_value_0 << 0x16u);
    const unsigned computed_value_9 = (computed_value_7 >> 0x1bu);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x8117c-0x811ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08117c_0811a8_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 1) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 3588));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x811ec-0x8120c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0811ec_081208_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 1) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0x811e4-0x81214. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0811e4_081210_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_4, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_words_082bac(static_cast<uint32_t>(incoming_value_0), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_1 = 0x1fu;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), 1) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = computed_value_0;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), 2) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_3 = 0x0u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), 3) = static_cast<unsigned char>(incoming_value_5);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), 8) = static_cast<unsigned char>(computed_value_3);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned char>(incoming_value_6);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_7);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_8);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x811ec-0x81230. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0811ec_08122c_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_9, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_3, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 1) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 2) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_8);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 3584));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_5 = incoming_value_4;
    cro_target_Battle_requestfallbackselection_02ad94(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_5), reinterpret_cast<unsigned char *>(computed_value_4), reinterpret_cast<unsigned char *>(incoming_value_8), reinterpret_cast<unsigned char *>(incoming_value_5), reinterpret_cast<unsigned char *>(incoming_value_7), reinterpret_cast<unsigned char *>(incoming_value_6), reinterpret_cast<void *>(computed_value_2));
    frame=scratch;
}

// CRO file offsets 0x81578-0x81584. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_081578_081580_2_fields(unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x89u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), computed_value_0) = static_cast<unsigned char>(incoming_value_3);
}

// CRO file offsets 0x85670-0x856a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_085670_08569c_2_fields(unsigned incoming_value_4, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x2u);
    const unsigned computed_value_1 = (incoming_value_2 << 0xdu);
    const unsigned computed_value_2 = (incoming_value_3 + (computed_value_1 >> 23));
    const unsigned computed_value_3 = (computed_value_2 + incoming_value_4);
    const unsigned computed_value_4 = (incoming_value_3 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_6 = (computed_value_5 << 0xdu);
    const unsigned computed_value_7 = (computed_value_4 + (computed_value_6 >> 23));
    const unsigned computed_value_8 = (computed_value_7 + incoming_value_4);
    const unsigned computed_value_9 = (computed_value_4 + 0x1u);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0x856b0-0x856e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0856b0_0856e0_2_fields(unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x7fffffu;
    const unsigned computed_value_1 = 0x1f00u;
    const unsigned computed_value_2 = (incoming_value_0 & ~0x700000u);
    const unsigned computed_value_3 = (computed_value_0 & (incoming_value_1 << 13));
    const unsigned computed_value_4 = (computed_value_2 & ~0xfe000u);
    const unsigned computed_value_5 = (computed_value_4 | computed_value_3);
    const unsigned computed_value_6 = (computed_value_1 & (incoming_value_2 << 8));
    const unsigned computed_value_7 = (computed_value_5 & ~0x1f00u);
    const unsigned computed_value_8 = (computed_value_7 | computed_value_6);
    const unsigned computed_value_9 = (computed_value_8 & ~0x800000u);
    const unsigned computed_value_10 = (computed_value_9 | 0x4000000u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    scalar_results[0] = computed_value_11;
}

// CRO file offsets 0x87324-0x87374. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_087324_087370_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x90u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x30u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = computed_value_1;
    const unsigned computed_value_2 = (incoming_value_2 + 0x1000u);
    const unsigned computed_value_3 = (incoming_value_1 + 0x60u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 152) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_1 + 0x90u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 156) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = (incoming_value_1 + 0xc0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 160) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = (incoming_value_1 + 0xf0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 164) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = (incoming_value_1 + 0x120u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 168) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = (incoming_value_1 + 0x150u);
    const unsigned computed_value_9 = (incoming_value_2 + 0x1800u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 3516) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_10 = (computed_value_9 + 0x298u);
    const unsigned computed_value_11 = (incoming_value_2 + 0x1800u);
    const unsigned computed_value_12 = (incoming_value_1 + 0x15cu);
    scalar_results[0] = computed_value_12;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = computed_value_11;
}

// CRO file offsets 0x87338-0x87368. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_087338_087364_3_volatile(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 152) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x90u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_2 + 0xc0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_2 + 0xf0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = (incoming_value_2 + 0x120u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_2 + 0x150u);
    const unsigned computed_value_5 = (incoming_value_3 + 0x1800u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 3516) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x87344-0x87394. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_087344_087390_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xc0u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0xf0u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x120u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = (incoming_value_0 + 0x150u);
    const unsigned computed_value_4 = (incoming_value_2 + 0x1800u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 3516) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = (computed_value_4 + 0x298u);
    const unsigned computed_value_6 = (incoming_value_2 + 0x1800u);
    const unsigned computed_value_7 = (incoming_value_0 + 0x15cu);
    const unsigned computed_value_8 = (computed_value_6 + 0x29cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = (incoming_value_0 + 0x174u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = (incoming_value_0 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 3520) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = (incoming_value_0 + 0x1ccu);
    const unsigned computed_value_12 = (incoming_value_2 + 0xc00u);
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_12;
}

// CRO file offsets 0x8734c-0x8739c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_08734c_087398_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xf0u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0x120u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x150u);
    const unsigned computed_value_3 = (incoming_value_2 + 0x1800u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 3516) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = (computed_value_3 + 0x298u);
    const unsigned computed_value_5 = (incoming_value_2 + 0x1800u);
    const unsigned computed_value_6 = (incoming_value_0 + 0x15cu);
    const unsigned computed_value_7 = (computed_value_5 + 0x29cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = (incoming_value_0 + 0x174u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = (incoming_value_0 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 3520) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = (incoming_value_0 + 0x1ccu);
    const unsigned computed_value_11 = (incoming_value_2 + 0xc00u);
    const unsigned computed_value_12 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_13 = (incoming_value_0 + 0x100u);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_12;
    scalar_results[3] = computed_value_13;
}

// CRO file offsets 0x87364-0x87384. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_087364_087380_2_fields(unsigned incoming_value_3, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3516) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x298u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x1800u);
    const unsigned computed_value_2 = (incoming_value_3 + 0x15cu);
    const unsigned computed_value_3 = (computed_value_1 + 0x29cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = (incoming_value_3 + 0x174u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_4);
}

// CRO file offsets 0x87394-0x873e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_087394_0873e0_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x1acu);
    const unsigned computed_value_3 = (incoming_value_1 + 0x1c4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 176) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = (computed_value_0 + 0x92u);
    const unsigned computed_value_5 = (computed_value_1 + 0x9fu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 172) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = computed_value_5;
    const unsigned computed_value_6 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 492));
    const unsigned computed_value_8 = (computed_value_6 + 0xedu);
    const unsigned computed_value_9 = 0x20u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 3643) = static_cast<unsigned char>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 3656) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 494));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 3653));
    const unsigned computed_value_12 = (incoming_value_4 + 0xe00u);
    const unsigned computed_value_13 = (computed_value_9 & (computed_value_10 << 5));
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = computed_value_11;
}

// CRO file offsets 0x873bc-0x873dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0873bc_0873d8_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 492));
    const unsigned computed_value_1 = (incoming_value_1 + 0xedu);
    const unsigned computed_value_2 = 0x20u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 3643) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 3656) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 494));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 3653));
    const unsigned computed_value_5 = (incoming_value_2 + 0xe00u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_4;
}

// CRO file offsets 0x87488-0x874d8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_087488_0874d4_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 3520));
    cro_target_Battle_one_0899d4(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 3524));
    const unsigned computed_value_2 = 0x20u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 3528));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 12) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 172));
    cro_target_Battle_clearpayload_001678(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 176));
    const unsigned computed_value_6 = 0x20u;
    cro_target_Battle_clearpayload_001678(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_6));
}

// CRO file offsets 0x880e4-0x880f0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0880e4_0880ec_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 19) = static_cast<unsigned char>(incoming_value_0);
}

// CRO file offsets 0x88ac0-0x88af0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_088ac0_088aec_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame24 &frame, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_0 << 3));
    const float computed_value_2 = 0.0f;
    const unsigned computed_value_3 = (incoming_value_1 + (computed_value_1 << 2));
    const float computed_value_4 = 1.0f;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 2752));
    const unsigned computed_value_6 = (computed_value_5 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 2604))) : (incoming_value_2);
    window_field<float>(&scratch, 16) = computed_value_2;
    window_field<float>(&scratch, 20) = computed_value_2;
    const unsigned computed_value_7 = (computed_value_5 == 0x0u) ? (0x0u) : (computed_value_6);
    scalar_results[0] = computed_value_7;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_4;
    frame=scratch;
}
