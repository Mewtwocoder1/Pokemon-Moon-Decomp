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

struct BattleMenuCarousel;
struct BattleModeTwoParticipant;
struct ChoiceSelectionState;
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_readparticipantorder_0dde70(BattleModeTwoParticipant *);
extern "C" unsigned cro_target_Battle_three_0651a4(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_two_069638(void *, unsigned);
extern "C" void * cro_target_Battle_constructintermediatedata_001dd8(void *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_widgetelement_0004e8(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_clearpayload_001678(void *, unsigned);
extern "C" void cro_target_Battle_initialize_08c068(void *, unsigned);
extern "C" void cro_target_Battle_initializemenucarousel_0714f0(BattleMenuCarousel *);
extern "C" void cro_target_Battle_one_0899d4(void *);
extern "C" void cro_target_Battle_selectioncommit_0014a8(ChoiceSelectionState *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_unbind_001020(void *, void *);
extern "C" void cro_target_Battle_words_000180(void *, unsigned, int);
extern "C" void cro_target_Battle_words_000208(void *);
extern "C" unsigned char cro_address_Battle_0a5084[];
extern "C" unsigned char cro_address_Battle_0b2740[];
extern "C" unsigned char cro_address_Battle_0f0654[];
extern "C" unsigned char cro_address_Battle_0f0658[];
extern "C" unsigned char cro_address_Battle_0f3040[];
extern "C" unsigned char cro_address_Battle_0f3044[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame94 { unsigned words[37]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0xa3364-0xa3374. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a3364_0a3370_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 368) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0xa33e0-0xa33f0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a33e0_0a33ec_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 368) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0xa3c14-0xa3c34. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a3c14_0a3c30_3_volatile(unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 360));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 5));
    const unsigned computed_value_2 = (incoming_value_3 + computed_value_1);
    const unsigned computed_value_3 = (incoming_value_4 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = (incoming_value_2 - 0x1u);
    const unsigned computed_value_5 = (incoming_value_5 + 0x1u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_1;
}

// CRO file offsets 0xa4d98-0xa4dc0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a4d98_0a4dbc_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame1c &frame, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    cro_target_Battle_selectioncommit_0014a8(reinterpret_cast<ChoiceSelectionState *>(incoming_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a5084);
    const unsigned computed_value_1 = 0xffffu;
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_7 = computed_value_2;
    window_field<unsigned>(&scratch, 8) = computed_value_3;
    window_field<unsigned>(&scratch, 12) = computed_value_4;
    window_field<unsigned>(&scratch, 16) = computed_value_5;
    window_field<unsigned>(&scratch, 20) = computed_value_6;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0xa5760-0xa5770. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a5760_0a576c_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 244) = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
}

// CRO file offsets 0xa735c-0xa736c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a735c_0a7368_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_words_000208(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0xa7420-0xa7430. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a7420_0a742c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_words_000208(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0xa9488-0xa94c0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a9488_0a94bc_2_fields(unsigned, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_1 + 0x4cu);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(incoming_value_2));
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 8);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 12);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 16);
    const unsigned computed_value_7 = (incoming_value_1 + 0xa4u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20));
    const unsigned computed_value_9 = (incoming_value_3 + 0x14u);
    const unsigned computed_value_10 = (computed_value_9 + 0x4u);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 0);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_10), 4);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 8) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 12) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 16) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 184) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_13 = (incoming_value_1 + 0xbcu);
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_12;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(incoming_value_4);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_0;
}

// CRO file offsets 0xa97a0-0xa97c8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a97a0_0a97c4_3_volatile(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0xff00u);
    const unsigned computed_value_1 = (computed_value_0 | incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_2 << 0x10u);
    const unsigned computed_value_3 = (computed_value_2 & 0xff0000u);
    const unsigned computed_value_4 = (computed_value_1 & ~0xff0000u);
    const unsigned computed_value_5 = (computed_value_4 | computed_value_3);
    const unsigned computed_value_6 = (computed_value_5 & ~0xff000000u);
    const unsigned computed_value_7 = (computed_value_6 | (incoming_value_3 << 24));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 218) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), 214) = static_cast<unsigned>(computed_value_7);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
}

// CRO file offsets 0xa9e54-0xa9e7c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0a9e54_0a9e78_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_2 = 0x1770u;
    const unsigned computed_value_3 = (computed_value_1 + 0x4u);
    cro_target_Battle_clearpayload_001678(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = incoming_value_4;
    const unsigned computed_value_7 = (computed_value_4 + 0x4u);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_0;
    scalar_results[7] = incoming_value_6;
}

// CRO file offsets 0xaa554-0xaa574. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0aa554_0aa570_2_fields(unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 2) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 13));
    if (computed_value_0 < incoming_value_5) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 13) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 12));
    const unsigned computed_value_2 = (computed_value_1 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned char>(computed_value_2);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_8;
    scalar_results[4] = incoming_value_9;
}

// CRO file offsets 0xaa7c4-0xaa7e4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0aa7c4_0aa7e0_2_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 * incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 + (computed_value_0 << 2));
    const unsigned computed_value_2 = (computed_value_1 + 0x1800u);
    const unsigned computed_value_3 = (computed_value_2 + 0x2b8u);
    const unsigned computed_value_4 = computed_value_3;
    cro_target_Battle_three_0651a4(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(incoming_value_3), static_cast<unsigned>(incoming_value_4));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_2;
}

// CRO file offsets 0xaecdc-0xaece4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0aecdc_0aece0_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 == 0x80u) ? (0x4au) : (incoming_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_7;
}

// CRO file offsets 0xb0abc-0xb0b0c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b0abc_0b0b08_2_fields(unsigned, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x6u;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0xe6u;
    window_field<unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0xe7u;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = 0xe8u;
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = 0x152u;
    const unsigned computed_value_5 = 0xe9u;
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = 0x3bu;
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = (computed_value_4 | static_cast<unsigned>(static_cast<int>(computed_value_4) >> 8));
    const unsigned computed_value_8 = 0x3cu;
    const unsigned computed_value_9 = (computed_value_4 | static_cast<unsigned>(static_cast<int>(computed_value_4) >> 2));
    const unsigned computed_value_10 = (computed_value_4 + 0x9u);
    const unsigned computed_value_11 = (computed_value_4 | static_cast<unsigned>(static_cast<int>(computed_value_4) >> 5));
    window_field<unsigned>(&scratch, 88) = computed_value_4;
    window_field<unsigned>(&scratch, 92) = computed_value_7;
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = computed_value_11;
    scalar_results[4] = computed_value_10;
    scalar_results[5] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0xb0db8-0xb0e08. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b0db8_0b0e04_2_fields(unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = 0x68u;
    const unsigned computed_value_1 = 0x69u;
    const unsigned computed_value_2 = (incoming_value_3 + 0xf7u);
    const unsigned computed_value_3 = 0x6cu;
    const unsigned computed_value_4 = (incoming_value_3 + 0xf3u);
    const unsigned computed_value_5 = (incoming_value_3 + 0xf4u);
    const unsigned computed_value_6 = (incoming_value_3 + 0xfcu);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_7 = (incoming_value_3 + 0xfbu);
    const unsigned computed_value_8 = 0x16u;
    const unsigned computed_value_9 = 0x18u;
    const unsigned computed_value_10 = 0x14u;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = computed_value_6;
    scalar_results[5] = computed_value_8;
    scalar_results[6] = computed_value_9;
    scalar_results[7] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0xb0f80-0xb0fa8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b0f80_0b0fa4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1336) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 44));
    const unsigned computed_value_3 = 0x3u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0), computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_3;
}

// CRO file offsets 0xb10a0-0xb10c8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b10a0_0b10c4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1336) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 44));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0), computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = incoming_value_2;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_3;
}

// CRO file offsets 0xb1cac-0xb1cb4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b1cac_0b1cb0_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 1372) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_initializemenucarousel_0714f0(reinterpret_cast<BattleMenuCarousel *>(incoming_value_0));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
}

// CRO file offsets 0xb2100-0xb2110. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b2100_0b210c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1348) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0xb2130-0xb2140. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b2130_0b213c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1324) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0xb21d0-0xb21e0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b21d0_0b21dc_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1380) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0xb2424-0xb2474. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b2424_0b2470_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 248) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 240) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 252) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 256) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = 0x9u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 328) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + 0x148u);
    const unsigned computed_value_2 = (computed_value_1 + 0x4u);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_4 = (computed_value_3 + 0x28u);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_6 = (computed_value_5 + 0x28u);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_6)));
    const unsigned computed_value_8 = (computed_value_7 + 0x28u);
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_constructintermediatedata_001dd8(reinterpret_cast<void *>(computed_value_8)));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 40) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 44) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 48) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_9), 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_9), 56) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_10 = 0x5u;
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_10;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
}

// CRO file offsets 0xb2494-0xb24e4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b2494_0b24e0_2_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 100) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 101) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = (incoming_value_1 - 0x7cu);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 102) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 227) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 228) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 229) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 230) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 232) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 204) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = (computed_value_0 + 0xd3u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 208) = static_cast<unsigned short>(incoming_value_0);
    cro_target_Battle_one_0899d4(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_2 = incoming_value_4;
    const unsigned computed_value_3 = (computed_value_0 + 0xeau);
    cro_target_Battle_initialize_08c068(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 192) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_0b2740);
    const unsigned computed_value_5 = 0x2u;
    const unsigned computed_value_6 = 0xcu;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_5;
}

// CRO file offsets 0xb27d4-0xb27fc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b27d4_0b27f8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1312) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 308));
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x8u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_7 = computed_value_6;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_7;
}

// CRO file offsets 0xb3638-0xb364c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b3638_0b3648_2_fields(unsigned, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 132));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? ((incoming_value_0 + (incoming_value_2 << 2))) : (incoming_value_3);
    const unsigned computed_value_3 = (computed_value_1 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 116))) : (incoming_value_4);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = incoming_value_5;
}

// CRO file offsets 0xb3704-0xb3718. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b3704_0b3714_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = (incoming_value_1 != 0u) ? (incoming_value_3) : (computed_value_2);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = incoming_value_5;
    scalar_results[7] = computed_value_3;
    scalar_results[8] = incoming_value_6;
}

// CRO file offsets 0xb39e4-0xb39f8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b39e4_0b39f4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_readparticipantorder_0dde70(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_0)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1) = static_cast<unsigned char>(computed_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0xb3b04-0xb3b14. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0b3b04_0b3b10_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_8, VfpWindowFrame54 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_0 != 0u) ? (incoming_value_2) : (computed_value_1);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_7;
    scalar_results[8] = incoming_value_8;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
    frame=scratch;
}

// CRO file offsets 0xc3068-0xc30b8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0c3068_0c30b4_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 18));
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = ~0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_3 = (computed_value_0 | 0x26u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 17) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 18) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_4), static_cast<uint32_t>(incoming_value_2));
    const unsigned computed_value_6 = incoming_value_5;
    const unsigned computed_value_7 = 0xdu;
    const unsigned computed_value_8 = incoming_value_3;
    const unsigned computed_value_9 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_8), static_cast<uint32_t>(computed_value_7), static_cast<uint32_t>(computed_value_6)));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 18));
    const unsigned computed_value_12 = 0x3u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 16) = static_cast<unsigned char>(computed_value_1);
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_10;
    scalar_results[2] = computed_value_12;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = incoming_value_3;
    scalar_results[7] = computed_value_2;
}

// CRO file offsets 0xc30b4-0xc30dc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0c30b4_0c30d8_2_fields(unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 17) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_0 = (incoming_value_5 | 0x26u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 18) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_7;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_1));
    const unsigned computed_value_3 = incoming_value_8;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_8;
    scalar_results[2] = incoming_value_7;
}

// CRO file offsets 0xc6668-0xc6680. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0c6668_0c667c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame10 &frame, unsigned *scalar_results)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 14));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = computed_value_0;
    cro_target_Battle_two_069638(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0xdbe60-0xdbe74. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0dbe60_0dbe70_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 59));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_5;
    scalar_results[7] = computed_value_0;
    scalar_results[8] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0xdbf6c-0xdbf8c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0dbf6c_0dbf88_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 58));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 56));
    const unsigned computed_value_2 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_6 = incoming_value_2;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_0;
    scalar_results[8] = incoming_value_5;
    scalar_results[9] = incoming_value_1;
    scalar_results[10] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0xdc5c0-0xdc5d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0dc5c0_0dc5d0_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = 0x6u;
    cro_target_Battle_words_000180(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<int>(incoming_value_2));
    const unsigned computed_value_2 = (incoming_value_3 + 0x1u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_0;
}

// CRO file offsets 0xe0304-0xe0310. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0e0304_0e030c_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 8));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = computed_value_1;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_5;
}

// CRO file offsets 0xe099c-0xe09d0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0e099c_0e09cc_2_fields(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 176));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 912));
    const unsigned computed_value_2 = (computed_value_1 + (incoming_value_1 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 360) = static_cast<unsigned>(incoming_value_2);
    cro_target_Battle_unbind_001020(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(incoming_value_3));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 124));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 496));
    const unsigned computed_value_5 = incoming_value_4;
    const unsigned computed_value_6 = (computed_value_4 + (computed_value_3 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 360) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 16));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_8)(reinterpret_cast<void *>(computed_value_4), computed_value_5);
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_2;
}

// CRO file offsets 0xe267c-0xe26a4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0e267c_0e26a0_3_volatile(unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0xfcu);
    const unsigned computed_value_1 = (computed_value_0 + 0x0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 200) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 204) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 208) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 212) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 216) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 220) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 224) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 228) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = computed_value_1;
}

// CRO file offsets 0xf03c4-0xf03d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0f03c4_0f03d0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0f0658);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0f0654);
    const float computed_value_2 = 0.6981317400932312f;
    const unsigned computed_value_3 = (computed_value_0 - 0x4u);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = incoming_value_0;
    float_results[0] = computed_value_2;
}

// CRO file offsets 0xf2db8-0xf2dc8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_live_through_path_at_0f2db8_0f2dc4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0f3044);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0f3040);
    const float computed_value_2 = 0.6981317400932312f;
    const unsigned computed_value_3 = (computed_value_0 - 0x4u);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = incoming_value_0;
    float_results[0] = computed_value_2;
}
