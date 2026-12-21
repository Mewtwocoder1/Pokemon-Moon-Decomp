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

struct BattleFloatVector;
struct MotionVector;
struct SceneMotion;
extern "C" uint32_t cro_target_Battle_four_07c358(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_two_0907fc(void *, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_three_000350(unsigned, void *, unsigned);
extern "C" void cro_target_Battle_attachactor_000800(void *, void *, int);
extern "C" void cro_target_Battle_normalizeplane_071724(BattleFloatVector *, const BattleFloatVector *);
extern "C" void cro_target_Battle_remove_000a50(void *, void *);
extern "C" void cro_target_Battle_resetmotion_06e0e4(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *);
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
extern "C" void cro_target_Battle_resetview_078664(void *);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_skillcursorvisible_0014d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_two_001468(void *, unsigned);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" unsigned char cro_address_Battle_07276c[];
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame15c { unsigned words[87]; };
struct VfpWindowFrame1bc { unsigned words[111]; };
struct VfpWindowFrame700 { unsigned words[448]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x5bba4-0x5bbe4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_05bba4_05bbe0_1_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame54 &frame, unsigned *scalar_results)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(incoming_value_1), incoming_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 220));
    const unsigned computed_value_5 = incoming_value_0;
    cro_target_Battle_remove_000a50(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 136));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 220));
    const unsigned computed_value_8 = (computed_value_6 + 0x1u);
    const unsigned computed_value_9 = incoming_value_0;
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_9), static_cast<int>(computed_value_8));
    const unsigned computed_value_11 = (incoming_value_5 + 0x1u);
    scalar_results[0] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x60780-0x607b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_060780_0607b4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 242) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 582) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 586) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 573) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 244) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 758) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 571) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 29));
    const unsigned computed_value_1 = (incoming_value_2 + 0x200u);
    const unsigned computed_value_2 = (computed_value_1 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 570) = static_cast<unsigned char>(computed_value_0);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x607c0-0x60810. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0607c0_06080c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 574) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 80) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 82) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 82) = static_cast<unsigned short>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 + 0x200u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 597) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_2 = (computed_value_1 + 0x57u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 86) = static_cast<unsigned char>(incoming_value_1);
    cro_target_Battle_resetparticipantevent_090684(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_3 = 0x90u;
    const unsigned computed_value_4 = (incoming_value_0 + 0x25cu);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 236) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 750) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 751) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 752) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 410) = static_cast<unsigned char>(incoming_value_1);
    frame=scratch;
}

// CRO file offsets 0x62430-0x62444. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_062430_062440_1_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 76));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 72));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(computed_value_1);
}

// CRO file offsets 0x6304c-0x630bc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_06304c_0630b8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_2 = (computed_value_1 + incoming_value_2);
    const unsigned computed_value_3 = (computed_value_0 << incoming_value_0);
    const unsigned computed_value_4 = (computed_value_0 << incoming_value_3);
    const unsigned computed_value_5 = (computed_value_3 - 0x1u);
    const unsigned computed_value_6 = (computed_value_0 << incoming_value_1);
    const unsigned computed_value_7 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_8 = (computed_value_6 - 0x1u);
    const unsigned computed_value_9 = (computed_value_0 << incoming_value_2);
    const unsigned computed_value_10 = (computed_value_2 + incoming_value_4);
    const unsigned computed_value_11 = (computed_value_9 - 0x1u);
    const unsigned computed_value_12 = (computed_value_0 << incoming_value_4);
    const unsigned computed_value_13 = (computed_value_4 - 0x1u);
    const unsigned computed_value_14 = (computed_value_12 - 0x1u);
    const unsigned computed_value_15 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_13));
    const unsigned computed_value_16 = (incoming_value_5 >> computed_value_10);
    const unsigned computed_value_17 = (computed_value_16 & computed_value_15);
    const unsigned computed_value_18 = (computed_value_7 + incoming_value_4);
    const unsigned computed_value_19 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_5));
    const unsigned computed_value_20 = (incoming_value_5 >> computed_value_18);
    const unsigned computed_value_21 = (computed_value_20 & computed_value_19);
    const unsigned computed_value_22 = (incoming_value_6 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (incoming_value_6 << 2)) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_23 = (incoming_value_2 + incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_22 << 2)) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_24 = (incoming_value_5 >> computed_value_23);
    const unsigned computed_value_25 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_8));
    scalar_results[0] = computed_value_14;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_25;
    scalar_results[3] = computed_value_24;
}

// CRO file offsets 0x63050-0x630c0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_063050_0630bc_1_volatile(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_8, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (computed_value_0 + incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_3 << incoming_value_0);
    const unsigned computed_value_3 = (incoming_value_3 << incoming_value_4);
    const unsigned computed_value_4 = (computed_value_2 - 0x1u);
    const unsigned computed_value_5 = (incoming_value_3 << incoming_value_1);
    const unsigned computed_value_6 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_7 = (computed_value_5 - 0x1u);
    const unsigned computed_value_8 = (incoming_value_3 << incoming_value_2);
    const unsigned computed_value_9 = (computed_value_1 + incoming_value_5);
    const unsigned computed_value_10 = (computed_value_8 - 0x1u);
    const unsigned computed_value_11 = (incoming_value_3 << incoming_value_5);
    const unsigned computed_value_12 = (computed_value_3 - 0x1u);
    const unsigned computed_value_13 = (computed_value_11 - 0x1u);
    const unsigned computed_value_14 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_12));
    const unsigned computed_value_15 = (incoming_value_6 >> computed_value_9);
    const unsigned computed_value_16 = (computed_value_15 & computed_value_14);
    const unsigned computed_value_17 = (computed_value_6 + incoming_value_5);
    const unsigned computed_value_18 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_4));
    const unsigned computed_value_19 = (incoming_value_6 >> computed_value_17);
    const unsigned computed_value_20 = (computed_value_19 & computed_value_18);
    const unsigned computed_value_21 = (incoming_value_7 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_8), (incoming_value_7 << 2)) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_22 = (incoming_value_2 + incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_8), (computed_value_21 << 2)) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_23 = (incoming_value_6 >> computed_value_22);
    const unsigned computed_value_24 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_7));
    const unsigned computed_value_25 = (incoming_value_7 + 0x2u);
    scalar_results[0] = computed_value_25;
    scalar_results[1] = computed_value_13;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = computed_value_24;
    scalar_results[4] = computed_value_23;
}

// CRO file offsets 0x63090-0x630ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_063090_0630e8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_10, unsigned incoming_value_11)
{
    const unsigned computed_value_0 = (incoming_value_0 & incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 + incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_4));
    const unsigned computed_value_3 = (incoming_value_5 >> computed_value_1);
    const unsigned computed_value_4 = (computed_value_3 & computed_value_2);
    const unsigned computed_value_5 = (incoming_value_6 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (incoming_value_6 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_6 = (incoming_value_8 + incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_5 << 2)) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = (incoming_value_5 >> computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_9));
    const unsigned computed_value_9 = (incoming_value_6 + 0x2u);
    const unsigned computed_value_10 = (computed_value_8 & computed_value_7);
    const unsigned computed_value_11 = (incoming_value_5 >> incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_9 << 2)) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_12 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_10));
    const unsigned computed_value_13 = (incoming_value_6 + 0x3u);
    const unsigned computed_value_14 = (computed_value_12 & computed_value_11);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_13 << 2)) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_11));
    const unsigned computed_value_16 = (incoming_value_6 + 0x4u);
    const unsigned computed_value_17 = (computed_value_15 & incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_16 << 2)) = static_cast<unsigned>(computed_value_17);
}

// CRO file offsets 0x63090-0x630ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_063090_0630e8_1_volatile(unsigned incoming_value_1, unsigned incoming_value_11, unsigned incoming_value_10, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_9, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 & incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 + incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_4));
    const unsigned computed_value_3 = (incoming_value_5 >> computed_value_1);
    const unsigned computed_value_4 = (computed_value_3 & computed_value_2);
    const unsigned computed_value_5 = (incoming_value_6 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_7), (incoming_value_6 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_6 = (incoming_value_8 + incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_5 << 2)) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = (incoming_value_5 >> computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_9));
    const unsigned computed_value_9 = (incoming_value_6 + 0x2u);
    const unsigned computed_value_10 = (computed_value_8 & computed_value_7);
    const unsigned computed_value_11 = (incoming_value_5 >> incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_9 << 2)) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_12 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_10));
    const unsigned computed_value_13 = (incoming_value_6 + 0x3u);
    const unsigned computed_value_14 = (computed_value_12 & computed_value_11);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_13 << 2)) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_11));
    const unsigned computed_value_16 = (incoming_value_6 + 0x4u);
    const unsigned computed_value_17 = (computed_value_15 & incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_16 << 2)) = static_cast<unsigned>(computed_value_17);
}

// CRO file offsets 0x630b0-0x630d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0630b0_0630d0_1_volatile(unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_3 >> incoming_value_4);
    const unsigned computed_value_1 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_5));
    const unsigned computed_value_2 = (incoming_value_6 + 0x2u);
    const unsigned computed_value_3 = (computed_value_1 & computed_value_0);
    const unsigned computed_value_4 = (incoming_value_3 >> incoming_value_7);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), (computed_value_2 << 2)) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_8));
    const unsigned computed_value_6 = (incoming_value_6 + 0x3u);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
}

// CRO file offsets 0x65a3c-0x65a60. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_065a3c_065a5c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28);
    window_field<unsigned>(&scratch, 112) = computed_value_0;
    window_field<unsigned>(&scratch, 116) = computed_value_1;
    window_field<unsigned>(&scratch, 120) = computed_value_2;
    window_field<unsigned>(&scratch, 124) = computed_value_3;
    window_field<unsigned>(&scratch, 128) = computed_value_4;
    window_field<unsigned>(&scratch, 132) = computed_value_5;
    window_field<unsigned>(&scratch, 136) = computed_value_6;
    window_field<unsigned>(&scratch, 140) = computed_value_7;
    const unsigned computed_value_8 = (incoming_value_1 + 0x204u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 512));
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = 0x4u;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x65a60-0x65a98. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_065a60_065a94_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 516) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28);
    const unsigned computed_value_8 = (incoming_value_1 + 0x130u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = computed_value_7;
    const unsigned computed_value_9 = 0x5u;
    const unsigned computed_value_10 = (incoming_value_1 + 0xe8u);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 16);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 20);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 24);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_19 = 0x7u;
    window_field<unsigned>(&scratch, 188) = computed_value_12;
    window_field<unsigned>(&scratch, 192) = computed_value_13;
    window_field<unsigned>(&scratch, 196) = computed_value_14;
    window_field<unsigned>(&scratch, 200) = computed_value_15;
    window_field<unsigned>(&scratch, 204) = computed_value_16;
    window_field<unsigned>(&scratch, 208) = computed_value_17;
    window_field<unsigned>(&scratch, 212) = computed_value_18;
    scalar_results[0] = computed_value_19;
    scalar_results[1] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x65ae0-0x65b04. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_065ae0_065b00_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 404));
    window_field<unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 444) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    window_field<unsigned>(&scratch, 292) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 296) = computed_value_1;
    window_field<unsigned>(&scratch, 300) = computed_value_2;
    window_field<unsigned>(&scratch, 304) = computed_value_3;
    window_field<unsigned>(&scratch, 308) = computed_value_4;
    window_field<unsigned>(&scratch, 312) = computed_value_5;
    window_field<unsigned>(&scratch, 316) = computed_value_6;
    window_field<unsigned>(&scratch, 320) = computed_value_7;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 476));
    window_field<unsigned>(&scratch, 324) = static_cast<unsigned>(computed_value_8);
    frame=scratch;
}

// CRO file offsets 0x667dc-0x66800. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0667dc_0667fc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xacu);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 12);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 16);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_value_4;
    const unsigned computed_value_7 = (incoming_value_0 + 0xb8u);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 8) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 12) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 16) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 8) = incoming_value_4;
    const unsigned computed_value_8 = (incoming_value_5 + 0xcu);
    scalar_results[0] = computed_value_8;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_3;
    float_results[3] = computed_value_4;
    float_results[4] = computed_value_5;
}

// CRO file offsets 0x670b8-0x670cc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0670b8_0670c8_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results, float *float_results)
{
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 12);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 16);
    const unsigned computed_value_5 = (incoming_value_3 + 0x18u);
    const unsigned computed_value_6 = (incoming_value_4 + 0x114u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_6;
    float_results[0] = computed_value_0;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_2;
    float_results[3] = computed_value_3;
    float_results[4] = computed_value_4;
}

// CRO file offsets 0x67398-0x67408. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_067398_067404_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 280) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 284) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 288) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 296) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = incoming_value_3;
    const unsigned computed_value_2 = ~0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_3 = 0x130u;
    const unsigned computed_value_4 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 300) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 292) = static_cast<unsigned char>(computed_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), incoming_value_1) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 306) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 307) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 80) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = (computed_value_2 >> 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0x6785c-0x67888. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_06785c_067884_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_2 << 2));
    const unsigned computed_value_2 = (computed_value_1 + 0xa0u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1096));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 32));
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 0);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 4);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 8);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 12);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 16);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 20);
    const unsigned computed_value_11 = incoming_value_3;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(incoming_value_4)));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1096));
    const unsigned computed_value_14 = computed_value_12;
    scalar_results[0] = computed_value_14;
    scalar_results[1] = computed_value_13;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_6;
    float_results[2] = computed_value_7;
    float_results[3] = computed_value_8;
    float_results[4] = computed_value_9;
    float_results[5] = computed_value_10;
}

// CRO file offsets 0x68598-0x685ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_068598_0685a8_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x2d8u);
    window_field<volatile unsigned>(&scratch, 1752) = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 1756) = incoming_value_2;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_four_07c358(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1752)), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2)));
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x68630-0x68644. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_068630_068640_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x2c8u);
    window_field<volatile unsigned>(&scratch, 1736) = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 1740) = incoming_value_2;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_four_07c358(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+1736)), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2)));
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x68738-0x68758. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_068738_068754_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = 0x4u;
    const unsigned computed_value_1 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_2 = (computed_value_1 & 0xffu);
    window_field<unsigned>(&scratch, 1496) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1444));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 76));
    const unsigned computed_value_6 = incoming_value_2;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x68e68-0x68e7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_068e68_068e78_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame700 &frame)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_two_0907fc(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1636));
    window_field<unsigned char>(&scratch, 300) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(&scratch, 312) = computed_value_1;
    window_field<unsigned>(&scratch, 316) = incoming_value_2;
    frame=scratch;
}

// CRO file offsets 0x69230-0x69244. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_069230_069240_1_volatile(unsigned incoming_value_0, VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1576));
    window_field<volatile unsigned char>(&scratch, 1120) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 1132) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1464));
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x69250-0x69264. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_069250_069260_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame700 &frame, unsigned *scalar_results)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_two_0907fc(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1512));
    window_field<volatile unsigned char>(&scratch, 1140) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 1152) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1508));
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x6badc-0x6baf0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_06badc_06baec_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame38 &frame, unsigned *scalar_results)
{
    VfpWindowFrame38 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 40);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 44);
    const unsigned computed_value_3 = (computed_value_1 != 0x0u) ? (incoming_value_0) : (incoming_value_1);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x6e628-0x6e650. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_06e628_06e64c_0_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4));
    const unsigned computed_value_6 = (computed_value_3 + 0x4u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 84));
    const unsigned computed_value_8 = 0x10u;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_three_000350(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_10 = computed_value_9;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_7;
}

// CRO file offsets 0x6f400-0x6f454. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_06f400_06f450_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_6, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_3;
    cro_target_Battle_two_001468(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 140) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_2 = incoming_value_4;
    const unsigned computed_value_3 = 0x3u;
    const unsigned computed_value_4 = 0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 128) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 132) = incoming_value_2;
    cro_target_Battle_skillcursorvisible_0014d0(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 152) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(incoming_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 156) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 148) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 144) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 160) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 164) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 168) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 172) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_5 = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 176) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x6fa10-0x6fa64. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_06fa10_06fa60_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_6, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = incoming_value_3;
    cro_target_Battle_two_001468(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 140) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_2 = incoming_value_4;
    const unsigned computed_value_3 = 0x3u;
    const unsigned computed_value_4 = 0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 128) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 132) = incoming_value_2;
    cro_target_Battle_skillcursorvisible_0014d0(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_3));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 152) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(incoming_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 156) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 148) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 144) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 160) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 164) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 168) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 172) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_5 = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 176) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x6ffdc-0x6fff0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_06ffdc_06ffec_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame38 &frame, unsigned *scalar_results)
{
    VfpWindowFrame38 scratch=frame;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(&scratch, 6) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = incoming_value_2;
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x716e4-0x71708. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0716e4_071704_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8)
{
    const float computed_value_0 = fabsf(incoming_float_0);
    const float computed_value_1 = fabsf(incoming_float_1);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_3;
    const unsigned computed_value_3 = (computed_value_2 + 0x10u);
    const unsigned computed_value_4 = (computed_value_2 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_float_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 8) = incoming_float_6;
    const unsigned computed_value_5 = (computed_value_2 + 0x8u);
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 4) = incoming_float_8;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_4;
    float_results[0] = computed_value_0;
    float_results[1] = computed_value_1;
}

// CRO file offsets 0x71b74-0x71bc4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_071b74_071bc0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7)
{
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 64);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76);
    const float computed_value_4 = computed_value_3 + computed_value_1 * incoming_float_4;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68);
    const float computed_value_6 = computed_value_5 * incoming_float_5;
    const float computed_value_7 = computed_value_6 + incoming_float_6 * incoming_float_1;
    const float computed_value_9 = computed_value_4 + computed_value_7;
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 12);
    const float computed_value_18 = computed_value_17 + computed_value_15 * incoming_float_4;
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    float_results[0] = computed_value_19;
    float_results[1] = computed_value_18;
    float_results[2] = computed_value_9;
}

// CRO file offsets 0x71bc4-0x71bfc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_071bc4_071bf8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_2 = (incoming_value_1 + 0x80u);
    const float computed_value_3 = computed_value_0 + computed_value_1 * incoming_float_2;
    const float computed_value_4 = incoming_float_3 + computed_value_3;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 128);
    const float computed_value_6 = computed_value_5 * incoming_float_4;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 132);
    const float computed_value_8 = computed_value_6 + computed_value_7 * incoming_float_5;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 136);
    const float computed_value_10 = computed_value_8 + computed_value_9 * incoming_float_6;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 144);
    const float computed_value_12 = computed_value_11 * incoming_float_4;
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 148);
    scalar_results[0] = computed_value_2;
    float_results[0] = computed_value_13;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_12;
    float_results[3] = computed_value_4;
}

// CRO file offsets 0x71bc4-0x71c34. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_071bc4_071c30_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_2 = (incoming_value_1 + 0x80u);
    const float computed_value_3 = computed_value_0 + computed_value_1 * incoming_float_2;
    const float computed_value_4 = incoming_float_3 + computed_value_3;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 128);
    const float computed_value_6 = computed_value_5 * incoming_float_4;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 132);
    const float computed_value_8 = computed_value_6 + computed_value_7 * incoming_float_5;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 136);
    const float computed_value_10 = computed_value_8 + computed_value_9 * incoming_float_6;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 144);
    const float computed_value_12 = computed_value_11 * incoming_float_4;
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 148);
    const float computed_value_14 = computed_value_12 + computed_value_13 * incoming_float_5;
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 152);
    const float computed_value_16 = computed_value_14 + computed_value_15 * incoming_float_6;
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 160);
    const float computed_value_18 = computed_value_17 * incoming_float_4;
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 164);
    const unsigned computed_value_20 = (incoming_value_1 + 0xc0u);
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_20), 4);
    const float computed_value_22 = window_field<float>(reinterpret_cast<void *>(computed_value_20), 20);
    const float computed_value_23 = computed_value_18 + computed_value_19 * incoming_float_5;
    const float computed_value_24 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 40);
    const float computed_value_25 = computed_value_23 + computed_value_24 * incoming_float_6;
    scalar_results[0] = computed_value_20;
    float_results[0] = computed_value_10;
    float_results[1] = computed_value_16;
    float_results[2] = computed_value_25;
    float_results[3] = computed_value_4;
    float_results[4] = computed_value_21;
    float_results[5] = computed_value_22;
}

// CRO file offsets 0x71bd8-0x71c48. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_071bd8_071c44_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 128);
    const float computed_value_1 = computed_value_0 * incoming_float_0;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 132);
    const float computed_value_3 = computed_value_1 + computed_value_2 * incoming_float_1;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 136);
    const float computed_value_5 = computed_value_3 + computed_value_4 * incoming_float_2;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 144);
    const float computed_value_7 = computed_value_6 * incoming_float_0;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 148);
    const float computed_value_9 = computed_value_7 + computed_value_8 * incoming_float_1;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 152);
    const float computed_value_11 = computed_value_9 + computed_value_10 * incoming_float_2;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160);
    const float computed_value_13 = computed_value_12 * incoming_float_0;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164);
    const unsigned computed_value_15 = (incoming_value_0 + 0xc0u);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 4);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 20);
    const float computed_value_18 = computed_value_13 + computed_value_14 * incoming_float_1;
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40);
    const float computed_value_20 = computed_value_18 + computed_value_19 * incoming_float_2;
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 0);
    const float computed_value_22 = computed_value_21 * incoming_float_0;
    const float computed_value_23 = computed_value_22 + computed_value_16 * incoming_float_1;
    const float computed_value_24 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 8);
    const float computed_value_25 = computed_value_23 + computed_value_24 * incoming_float_2;
    scalar_results[0] = computed_value_15;
    float_results[0] = computed_value_25;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_11;
    float_results[3] = computed_value_20;
    float_results[4] = computed_value_17;
}

// CRO file offsets 0x71bfc-0x71c10. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_071bfc_071c0c_1_volatile(unsigned incoming_value_0, float *float_results, float incoming_float_4, float incoming_float_1, float incoming_float_3, float incoming_float_0, float incoming_float_2)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 152);
    const float computed_value_2 = computed_value_0 + computed_value_1 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160);
    const float computed_value_4 = computed_value_3 * incoming_float_4;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_4;
}

// CRO file offsets 0x71bec-0x71c5c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_071bec_071c58_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_3, float incoming_float_4, float incoming_float_1, float incoming_float_0, float incoming_float_2, float incoming_float_5)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 144);
    const float computed_value_2 = computed_value_1 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 148);
    const float computed_value_4 = computed_value_2 + computed_value_3 * incoming_float_4;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 152);
    const float computed_value_6 = computed_value_4 + computed_value_5 * incoming_float_1;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160);
    const float computed_value_8 = computed_value_7 * incoming_float_3;
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 164);
    const unsigned computed_value_10 = (incoming_value_0 + 0xc0u);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 4);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 20);
    const float computed_value_13 = computed_value_8 + computed_value_9 * incoming_float_4;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40);
    const float computed_value_15 = computed_value_13 + computed_value_14 * incoming_float_1;
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 0);
    const float computed_value_17 = computed_value_16 * incoming_float_3;
    const float computed_value_18 = computed_value_17 + computed_value_11 * incoming_float_4;
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 8);
    const float computed_value_20 = computed_value_18 + computed_value_19 * incoming_float_1;
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 16);
    const float computed_value_22 = computed_value_21 * incoming_float_3;
    const float computed_value_23 = incoming_float_5 + computed_value_20;
    const float computed_value_24 = computed_value_22 + computed_value_12 * incoming_float_4;
    const float computed_value_25 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 24);
    scalar_results[0] = computed_value_10;
    float_results[0] = computed_value_23;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_6;
    float_results[3] = computed_value_15;
    float_results[4] = computed_value_24;
    float_results[5] = computed_value_25;
}

// CRO file offsets 0x71c18-0x71c2c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_071c18_071c28_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20);
    const float computed_value_2 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40);
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_0;
    float_results[3] = computed_value_1;
}

// CRO file offsets 0x71bfc-0x71c6c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_071bfc_071c68_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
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
    const float computed_value_18 = computed_value_17 * incoming_float_4;
    const float computed_value_19 = incoming_float_5 + computed_value_16;
    const float computed_value_20 = computed_value_18 + computed_value_8 * incoming_float_1;
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 24);
    const float computed_value_22 = computed_value_20 + computed_value_21 * incoming_float_3;
    const float computed_value_23 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 32);
    const float computed_value_24 = computed_value_23 * incoming_float_4;
    const float computed_value_25 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 36);
    scalar_results[0] = computed_value_6;
    float_results[0] = computed_value_24;
    float_results[1] = computed_value_19;
    float_results[2] = computed_value_2;
    float_results[3] = computed_value_11;
    float_results[4] = computed_value_22;
    float_results[5] = computed_value_25;
}

// CRO file offsets 0x71c40-0x71c78. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_071c40_071c74_0_fields(unsigned incoming_value_0, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_1 = incoming_float_1 + computed_value_0 * incoming_float_0;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_3 = computed_value_2 * incoming_float_2;
    const float computed_value_4 = incoming_float_3 + computed_value_1;
    const float computed_value_5 = computed_value_3 + incoming_float_4 * incoming_float_5;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_7 = computed_value_5 + computed_value_6 * incoming_float_0;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_9 = computed_value_8 * incoming_float_2;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_11 = computed_value_9 + computed_value_10 * incoming_float_5;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_12;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_7;
}

// CRO file offsets 0x72094-0x72104. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_072094_072100_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame1bc &frame, unsigned *scalar_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4)
{
    VfpWindowFrame1bc scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 68);
    const float computed_value_1 = window_field<float>(&scratch, 64);
    const float computed_value_2 = incoming_float_0 + incoming_float_1;
    const float computed_value_3 = window_field<float>(&scratch, 52);
    const float computed_value_4 = window_field<float>(&scratch, 48);
    const float computed_value_5 = incoming_float_2 + incoming_float_3;
    const float computed_value_6 = computed_value_0 + computed_value_1;
    const float computed_value_7 = computed_value_3 + computed_value_4;
    const unsigned computed_value_8 = (incoming_value_0 + 0x60u);
    window_field<float>(&scratch, 32) = computed_value_2;
    window_field<float>(&scratch, 36) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_6;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const BattleFloatVector *>(incoming_value_2));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12) = static_cast<unsigned>(computed_value_12);
    window_field<float>(&scratch, 0) = incoming_float_4;
    window_field<float>(&scratch, 4) = incoming_float_4;
    window_field<float>(&scratch, 8) = incoming_float_4;
    window_field<float>(&scratch, 12) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 112) = incoming_float_4;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    scalar_results[0] = computed_value_13;
    frame=scratch;
}

// CRO file offsets 0x726e4-0x7271c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0726e4_072718_1_volatile(unsigned incoming_value_0, float *float_results, float incoming_float_6, float incoming_float_4, float incoming_float_3, float incoming_float_0, float incoming_float_1, float incoming_float_5, float incoming_float_2)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_2 = incoming_float_0 * incoming_float_1;
    const float computed_value_3 = incoming_float_2 * incoming_float_3;
    const float computed_value_4 = incoming_float_1 * incoming_float_4;
    const float computed_value_5 = incoming_float_5 * incoming_float_6;
    const float computed_value_6 = computed_value_2 + computed_value_0 * incoming_float_5;
    const float computed_value_7 = computed_value_3 - incoming_float_6 * incoming_float_1;
    const float computed_value_8 = computed_value_4 - incoming_float_3 * incoming_float_5;
    const float computed_value_9 = computed_value_5 - incoming_float_4 * incoming_float_2;
    const float computed_value_10 = computed_value_6 + computed_value_1 * incoming_float_2;
    const float computed_value_11 = -computed_value_10;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_13 = computed_value_12 * computed_value_9;
    float_results[0] = computed_value_13;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_0;
    float_results[3] = computed_value_9;
    float_results[4] = computed_value_7;
    float_results[5] = computed_value_8;
    float_results[6] = computed_value_11;
}

// CRO file offsets 0x726e4-0x72744. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0726e4_072740_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_2 = incoming_float_0 * incoming_float_1;
    const float computed_value_3 = incoming_float_2 * incoming_float_3;
    const float computed_value_4 = incoming_float_1 * incoming_float_4;
    const float computed_value_5 = incoming_float_5 * incoming_float_6;
    const float computed_value_6 = computed_value_2 + computed_value_0 * incoming_float_5;
    const float computed_value_7 = computed_value_3 - incoming_float_6 * incoming_float_1;
    const float computed_value_8 = computed_value_4 - incoming_float_3 * incoming_float_5;
    const float computed_value_9 = computed_value_5 - incoming_float_4 * incoming_float_2;
    const float computed_value_10 = computed_value_6 + computed_value_1 * incoming_float_2;
    const float computed_value_11 = -computed_value_10;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_13 = computed_value_12 * computed_value_9;
    const float computed_value_14 = computed_value_13 + computed_value_0 * computed_value_7;
    const float computed_value_15 = computed_value_14 + computed_value_1 * computed_value_8;
    const float computed_value_16 = -computed_value_15;
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_20 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_21 = computed_value_17 * incoming_float_3;
    const float computed_value_22 = computed_value_21 + computed_value_18 * incoming_float_4;
    const float computed_value_23 = computed_value_22 + computed_value_19 * incoming_float_6;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const void *>(computed_value_20), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_24), 12) = computed_value_11;
    scalar_results[0] = computed_value_24;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_8;
    float_results[3] = computed_value_23;
    float_results[4] = computed_value_16;
}

// CRO file offsets 0x726e4-0x72744. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0726e4_072740_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_6, float incoming_float_4, float incoming_float_3, float incoming_float_0, float incoming_float_1, float incoming_float_5, float incoming_float_2)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_2 = incoming_float_0 * incoming_float_1;
    const float computed_value_3 = incoming_float_2 * incoming_float_3;
    const float computed_value_4 = incoming_float_1 * incoming_float_4;
    const float computed_value_5 = incoming_float_5 * incoming_float_6;
    const float computed_value_6 = computed_value_2 + computed_value_0 * incoming_float_5;
    const float computed_value_7 = computed_value_3 - incoming_float_6 * incoming_float_1;
    const float computed_value_8 = computed_value_4 - incoming_float_3 * incoming_float_5;
    const float computed_value_9 = computed_value_5 - incoming_float_4 * incoming_float_2;
    const float computed_value_10 = computed_value_6 + computed_value_1 * incoming_float_2;
    const float computed_value_11 = -computed_value_10;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_13 = computed_value_12 * computed_value_9;
    const float computed_value_14 = computed_value_13 + computed_value_0 * computed_value_7;
    const float computed_value_15 = computed_value_14 + computed_value_1 * computed_value_8;
    const float computed_value_16 = -computed_value_15;
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_19 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_20 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_21 = computed_value_17 * incoming_float_3;
    const float computed_value_22 = computed_value_21 + computed_value_18 * incoming_float_4;
    const float computed_value_23 = computed_value_22 + computed_value_19 * incoming_float_6;
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const void *>(computed_value_20), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_24), 12) = computed_value_11;
    scalar_results[0] = computed_value_24;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_8;
    float_results[3] = computed_value_23;
    float_results[4] = computed_value_16;
}

// CRO file offsets 0x7271c-0x72744. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_07271c_072740_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_7, float incoming_float_6, float incoming_float_5, float incoming_float_2, float incoming_float_3, float incoming_float_0, float incoming_float_1, float incoming_float_4, float incoming_float_8)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = computed_value_0 + incoming_float_3 * incoming_float_4;
    const float computed_value_2 = -computed_value_1;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const float computed_value_7 = computed_value_3 * incoming_float_5;
    const float computed_value_8 = computed_value_7 + computed_value_4 * incoming_float_6;
    const float computed_value_9 = computed_value_8 + computed_value_5 * incoming_float_7;
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const void *>(computed_value_6), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_10), 12) = incoming_float_8;
    scalar_results[0] = computed_value_10;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_2;
}

// CRO file offsets 0x727a4-0x72814. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0727a4_072810_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame3c &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    const unsigned computed_value_1 = (incoming_value_0 + 0x3cu);
    const unsigned computed_value_2 = incoming_value_1;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 0);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 4);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 8);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 12);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 16);
    const float computed_value_8 = incoming_float_0;
    window_field<float>(&scratch, 8) = incoming_float_1;
    window_field<float>(&scratch, 12) = incoming_float_1;
    window_field<float>(&scratch, 16) = incoming_float_1;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const float computed_value_10 = 1.0f;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 36));
    const unsigned computed_value_12 = computed_value_2;
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_11)(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_17 = window_field<float>(&scratch, 8);
    const float computed_value_18 = window_field<float>(&scratch, 12);
    const float computed_value_19 = window_field<float>(&scratch, 16);
    const float computed_value_20 = computed_value_14 - computed_value_17;
    const float computed_value_21 = computed_value_15 - computed_value_18;
    const float computed_value_22 = computed_value_16 - computed_value_19;
    window_field<float>(&scratch, 8) = computed_value_20;
    window_field<float>(&scratch, 12) = computed_value_21;
    window_field<float>(&scratch, 16) = computed_value_22;
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_23), 88));
    const unsigned computed_value_25 = computed_value_2;
    scalar_results[0] = computed_value_25;
    scalar_results[1] = computed_value_24;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_5;
    float_results[3] = computed_value_6;
    float_results[4] = computed_value_7;
    float_results[5] = computed_value_8;
    float_results[6] = computed_value_0;
    float_results[7] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x727ac-0x7281c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0727ac_072818_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame3c &frame, float *float_results, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 12);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 16);
    const float computed_value_6 = incoming_float_0;
    window_field<float>(&scratch, 8) = incoming_float_1;
    window_field<float>(&scratch, 12) = incoming_float_1;
    window_field<float>(&scratch, 16) = incoming_float_1;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const float computed_value_8 = 1.0f;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 36));
    const unsigned computed_value_10 = computed_value_0;
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_15 = window_field<float>(&scratch, 8);
    const float computed_value_16 = window_field<float>(&scratch, 12);
    const float computed_value_17 = window_field<float>(&scratch, 16);
    const float computed_value_18 = computed_value_12 - computed_value_15;
    const float computed_value_19 = computed_value_13 - computed_value_16;
    const float computed_value_20 = computed_value_14 - computed_value_17;
    window_field<float>(&scratch, 8) = computed_value_18;
    window_field<float>(&scratch, 12) = computed_value_19;
    window_field<float>(&scratch, 16) = computed_value_20;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 88));
    const unsigned computed_value_23 = computed_value_0;
    reinterpret_cast<unsigned (*)(void *)>(computed_value_22)(reinterpret_cast<void *>(computed_value_23));
    const float computed_value_25 = 0.7111111283302307f;
    float_results[0] = computed_value_25;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_2;
    float_results[3] = computed_value_3;
    float_results[4] = computed_value_4;
    float_results[5] = computed_value_5;
    float_results[6] = computed_value_6;
    float_results[7] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x72a0c-0x72a7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_072a0c_072a78_1_volatile(unsigned incoming_value_0, VfpWindowFrame8c &frame, float *float_results, float incoming_float_0, float incoming_float_2, float incoming_float_10, float incoming_float_1, float incoming_float_4, float incoming_float_8, float incoming_float_11, float incoming_float_6, float incoming_float_12, float incoming_float_3, float incoming_float_9, float incoming_float_5, float incoming_float_7)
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
    window_field<volatile float>(&scratch, 40) = computed_value_9;
    window_field<volatile float>(&scratch, 48) = computed_value_10;
    const float computed_value_13 = window_field<float>(&scratch, 44);
    const float computed_value_14 = computed_value_9 - computed_value_11;
    const float computed_value_15 = computed_value_12 - computed_value_9;
    const float computed_value_16 = computed_value_13 - computed_value_2;
    const float computed_value_17 = computed_value_10 - computed_value_5;
    const float computed_value_18 = incoming_float_12 - incoming_float_7;
    const float computed_value_19 = computed_value_6 - computed_value_13;
    float_results[0] = computed_value_19;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_15;
    float_results[3] = computed_value_17;
    float_results[4] = computed_value_16;
    float_results[5] = computed_value_18;
    float_results[6] = computed_value_7;
    float_results[7] = computed_value_8;
    float_results[8] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0x72a14-0x72a84. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_072a14_072a80_0_fields(VfpWindowFrame8c &frame, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 68);
    const float computed_value_1 = window_field<float>(&scratch, 64);
    const float computed_value_2 = incoming_float_0 - incoming_float_1;
    const float computed_value_3 = incoming_float_2 * computed_value_0;
    const float computed_value_4 = incoming_float_2 * computed_value_1;
    const float computed_value_5 = incoming_float_3 - incoming_float_1;
    const float computed_value_6 = incoming_float_4 + incoming_float_1;
    const float computed_value_7 = incoming_float_5 + incoming_float_1;
    const float computed_value_8 = incoming_float_6 - incoming_float_7;
    const float computed_value_9 = computed_value_3 - incoming_float_8 * computed_value_1;
    const float computed_value_10 = computed_value_4 + incoming_float_8 * computed_value_0;
    const float computed_value_11 = incoming_float_9 - incoming_float_1;
    const float computed_value_12 = incoming_float_10 + incoming_float_1;
    window_field<float>(&scratch, 40) = computed_value_9;
    window_field<float>(&scratch, 48) = computed_value_10;
    const float computed_value_13 = window_field<float>(&scratch, 44);
    const float computed_value_14 = computed_value_9 - computed_value_11;
    const float computed_value_15 = computed_value_12 - computed_value_9;
    const float computed_value_16 = computed_value_13 - computed_value_2;
    const float computed_value_17 = computed_value_10 - computed_value_5;
    const float computed_value_18 = incoming_float_11 - incoming_float_6;
    const float computed_value_19 = computed_value_6 - computed_value_13;
    const float computed_value_20 = computed_value_7 - computed_value_10;
    window_field<float>(&scratch, 88) = computed_value_14;
    float_results[0] = computed_value_19;
    float_results[1] = computed_value_20;
    float_results[2] = computed_value_15;
    float_results[3] = computed_value_17;
    float_results[4] = computed_value_16;
    float_results[5] = computed_value_18;
    float_results[6] = computed_value_8;
    float_results[7] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0x73944-0x73968. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_073944_073964_0_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_resetview_078664(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 542));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 543));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 544));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 545));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 546));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 547));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 536) = static_cast<unsigned char>(computed_value_1);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_6;
    scalar_results[5] = computed_value_5;
}

// CRO file offsets 0x76678-0x766e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_076678_0766e0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame24 &frame, unsigned *scalar_results, float incoming_float_0)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_2 = 0x1u;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 8) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 16) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 20) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 24) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 28) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 32) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 36) = incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 40) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 48) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_4 = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 52) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 56) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 60) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = computed_value_0;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_resetmotion_06e0e4(reinterpret_cast<SceneMotion *>(computed_value_6), reinterpret_cast<const MotionVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<const MotionVector *>(computed_value_4), static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(incoming_value_4));
    const unsigned computed_value_7 = computed_value_0;
    scalar_results[0] = computed_value_7;
    frame=scratch;
}
