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

struct EffectParticipant;
struct SceneActorEntry;
extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_calculatenoticevalue_07d848(EffectParticipant *, unsigned);
extern "C" void * cro_target_Battle_skilldialogmanager_0010c8(void *);
extern "C" void cro_target_Battle_actorentrymode_066e08(SceneActorEntry *, unsigned, void *);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07d678(void *, unsigned);
extern "C" void cro_target_Battle_words_000180(void *, unsigned, int);
extern "C" unsigned char cro_address_Battle_0dc9a8[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0xa0278-0xa02e0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0a0278_0a02dc_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 392));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 306));
    const unsigned computed_value_5 = 0x50019u;
    const unsigned computed_value_6 = (computed_value_5 - 0x13u);
    const unsigned computed_value_7 = (computed_value_4 == 0x0u) ? (computed_value_5) : (incoming_value_3);
    const unsigned computed_value_8 = (computed_value_4 != 0x0u) ? (computed_value_6) : (computed_value_7);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 306));
    const unsigned computed_value_11 = (computed_value_10 == 0x0u) ? (computed_value_5) : (incoming_value_4);
    const unsigned computed_value_12 = (computed_value_10 != 0x0u) ? (computed_value_6) : (computed_value_11);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 306));
    const unsigned computed_value_15 = (computed_value_14 == 0x0u) ? (computed_value_5) : (incoming_value_5);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_15;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = computed_value_10;
    scalar_results[7] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0xa052c-0xa0554. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0a052c_0a0550_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_skilldialogmanager_0010c8(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_1 << 3));
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = (incoming_value_2 + (computed_value_1 << 2));
    const unsigned computed_value_4 = (computed_value_3 + 0x118u);
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = computed_value_4;
    cro_target_Battle_actorentrymode_066e08(reinterpret_cast<SceneActorEntry *>(computed_value_6), static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_2));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
}

// CRO file offsets 0xa2298-0xa2300. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0a2298_0a22fc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = ~0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 29) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 27) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = 0xffu;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 45) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 160) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 164) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 208) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 168) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 212) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 220) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = (incoming_value_3 + 0xacu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 216) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_3 = 0x5u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 4) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_value_0;
    const unsigned computed_value_4 = (computed_value_0 >> 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 184) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 180) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 188) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 192) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_7;
}

// CRO file offsets 0xa5618-0xa563c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0a5618_0a5638_2_fields(unsigned incoming_value_6, unsigned incoming_value_1, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    const unsigned computed_value_1 = (incoming_value_4 + 0xbcu);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 204));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_6 = 0x8u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4) = computed_value_2;
    const unsigned computed_value_7 = incoming_value_6;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_5;
    scalar_results[5] = computed_value_6;
}

// CRO file offsets 0xab7f4-0xab808. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0ab7f4_0ab804_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x7u);
    const unsigned computed_value_1 = (incoming_value_1 << 0x7u);
    const unsigned computed_value_2 = (incoming_value_2 & 0xfu);
    const unsigned computed_value_3 = (computed_value_1 | (computed_value_0 << 4));
    const unsigned computed_value_4 = (computed_value_3 | computed_value_2);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
}

// CRO file offsets 0xb0db4-0xb0dfc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0b0db4_0b0df8_2_fields(unsigned incoming_value_4, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_0 = 0x68u;
    const unsigned computed_value_1 = 0x69u;
    const unsigned computed_value_2 = (incoming_value_4 + 0xf7u);
    const unsigned computed_value_3 = 0x6cu;
    const unsigned computed_value_4 = (incoming_value_4 + 0xf3u);
    const unsigned computed_value_5 = (incoming_value_4 + 0xf4u);
    const unsigned computed_value_6 = (incoming_value_4 + 0xfcu);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_7 = (incoming_value_4 + 0xfbu);
    const unsigned computed_value_8 = 0x16u;
    const unsigned computed_value_9 = 0x18u;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = computed_value_6;
    scalar_results[6] = computed_value_3;
    scalar_results[7] = computed_value_8;
    scalar_results[8] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0xb0fd0-0xb0ff4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0b0fd0_0b0ff0_3_volatile(unsigned, unsigned, unsigned, unsigned, VfpWindowFrame94 &frame, unsigned *scalar_results, unsigned incoming_value_0)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x4du;
    const unsigned computed_value_1 = 0x2u;
    const unsigned computed_value_2 = 0x45u;
    const unsigned computed_value_3 = 0x4eu;
    const unsigned computed_value_4 = 0x50u;
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = 0x44u;
    const unsigned computed_value_6 = 0x4fu;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = computed_value_6;
    scalar_results[5] = computed_value_4;
    scalar_results[6] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0xb0fd0-0xb1038. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0b0fd0_0b1034_3_volatile(unsigned, unsigned, unsigned, unsigned, VfpWindowFrame94 &frame, unsigned *scalar_results, unsigned incoming_value_0)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x4du;
    const unsigned computed_value_1 = 0x2u;
    const unsigned computed_value_2 = 0x45u;
    const unsigned computed_value_3 = 0x4eu;
    const unsigned computed_value_4 = 0x50u;
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = 0x44u;
    const unsigned computed_value_6 = 0x4fu;
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = 0x43u;
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_6);
    window_field<volatile unsigned>(&scratch, 48) = computed_value_0;
    window_field<volatile unsigned>(&scratch, 52) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_0 + 0xf5u);
    const unsigned computed_value_9 = (computed_value_0 + 0xf6u);
    const unsigned computed_value_10 = (computed_value_0 + 0xf9u);
    const unsigned computed_value_11 = (computed_value_0 + 0xfdu);
    const unsigned computed_value_12 = ~0x0u;
    const unsigned computed_value_13 = 0x8u;
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_13);
    window_field<volatile unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_12);
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_12);
    scalar_results[0] = computed_value_12;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = computed_value_10;
    scalar_results[5] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0xb13c4-0xb13e8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0b13c4_0b13e4_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0xd2u;
    const unsigned computed_value_1 = 0xf3u;
    const unsigned computed_value_2 = 0xd1u;
    const unsigned computed_value_3 = 0xd3u;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_4 = 0xd0u;
    const unsigned computed_value_5 = 0xc6u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = computed_value_4;
    scalar_results[5] = computed_value_5;
    scalar_results[6] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0xc78a4-0xc78fc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0c78a4_0c78f8_3_volatile(unsigned, unsigned, unsigned, unsigned, VfpWindowFramec &frame, unsigned *scalar_results, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_1)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = 0x10u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 8) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_calculatenoticevalue_07d848(reinterpret_cast<EffectParticipant *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 10));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 9) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_2), 6) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_6 = (computed_value_5 | 0x1u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned char>(incoming_value_4);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 10) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = 0x5d2u;
    const unsigned computed_value_8 = 0x2u;
    const unsigned computed_value_9 = (incoming_value_2 + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 8));
    const unsigned computed_value_11 = (incoming_value_2 + 0x10u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_12 = incoming_value_2;
    const unsigned computed_value_13 = incoming_value_5;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_13), static_cast<uint32_t>(computed_value_12));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_4;
    frame=scratch;
}

// CRO file offsets 0xd1864-0xd1884. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0d1864_0d1880_3_volatile(unsigned, unsigned, unsigned, unsigned, VfpWindowFramec &frame, unsigned *scalar_results, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0x3u;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(computed_value_1)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 15));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0xdc5c0-0xdc5d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0dc5c0_0dc5d0_3_volatile(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = 0x6u;
    cro_target_Battle_words_000180(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1), static_cast<int>(incoming_value_2));
    const unsigned computed_value_2 = (incoming_value_3 + 0x1u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_0;
}

// CRO file offsets 0xdc90c-0xdc930. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0dc90c_0dc92c_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned *scalar_results, float *float_results, unsigned incoming_value_0, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_3, float incoming_float_5, float incoming_float_4)
{
    const float computed_value_0 = cro_target_Battle_rotationcosine_000b00(incoming_float_0);
    const float computed_value_1 = computed_value_0;
    const float computed_value_2 = incoming_float_1 * incoming_float_2;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_0dc9a8);
    const unsigned computed_value_4 = incoming_value_0;
    const float computed_value_5 = 0.0f;
    const unsigned computed_value_6 = 0x3u;
    const float computed_value_7 = incoming_float_1 * computed_value_1;
    const float computed_value_8 = incoming_float_3 * computed_value_1;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_6;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_7;
    float_results[3] = computed_value_5;
    float_results[4] = incoming_float_4;
    float_results[5] = incoming_float_5;
    float_results[6] = incoming_float_3;
    float_results[7] = incoming_float_1;
    float_results[8] = incoming_float_2;
    float_results[9] = computed_value_8;
}

// CRO file offsets 0xdc924-0xdc948. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0dc924_0dc944_2_fields(unsigned *scalar_results, float *float_results, float, float incoming_float_1, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_3, float incoming_float_5, float incoming_float_2, float incoming_float_0, float incoming_float_7)
{
    const unsigned computed_value_0 = 0x3u;
    const float computed_value_1 = incoming_float_0 * incoming_float_1;
    const float computed_value_2 = incoming_float_2 * incoming_float_1;
    const unsigned computed_value_3 = 0x10u;
    const float computed_value_4 = incoming_float_3 * incoming_float_4;
    const float computed_value_5 = incoming_float_5 * incoming_float_4;
    const float computed_value_6 = incoming_float_3 * computed_value_1;
    const float computed_value_7 = incoming_float_5 * computed_value_1;
    const float computed_value_8 = computed_value_4 + incoming_float_5 * incoming_float_1;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_0;
    float_results[0] = incoming_float_6;
    float_results[1] = incoming_float_3;
    float_results[2] = incoming_float_5;
    float_results[3] = incoming_float_2;
    float_results[4] = incoming_float_0;
    float_results[5] = computed_value_8;
    float_results[6] = computed_value_5;
    float_results[7] = computed_value_6;
    float_results[8] = computed_value_7;
    float_results[9] = incoming_float_7;
    float_results[10] = computed_value_2;
}
