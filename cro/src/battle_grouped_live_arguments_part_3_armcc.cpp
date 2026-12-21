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

struct BattleIncomingCore1 { unsigned values[1]; };
struct BattleIncomingCore2 { unsigned values[2]; };
struct BattleIncomingCore4 { unsigned values[4]; };
struct BattleIncomingCore7 { unsigned values[7]; };
struct BattleIncomingCore8 { unsigned values[8]; };
struct BattleIncomingCore9 { unsigned values[9]; };
struct BattleIncomingFloat2 { float values[2]; };
struct BattleIncomingFloat3 { float values[3]; };
struct BattleIncomingFloat9 { float values[9]; };
struct ViewSettings;
extern "C" int cro_target_Battle_side_06ae28(void *, int);
extern "C" int cro_target_Battle_slot_06a51c(void *, int, void *);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void cro_target_Battle_configure_001030(void *, void *, void *, ViewSettings *);
extern "C" unsigned char cro_address_Battle_04f078[];
extern "C" unsigned char cro_address_Battle_071720[];
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame88 { unsigned words[34]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame15c { unsigned words[87]; };

// CRO file offsets 0x22bc-0x22d8. Recover the field expressions with a typed incoming live-value record.

// CRO file offsets 0x4e384-0x4e3c0. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_04e384_04e3bc_2_fields(BattleIncomingCore4 incoming_core, VfpWindowFrame88 &frame, unsigned *scalar_results)
{
    VfpWindowFrame88 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 332));
    const unsigned computed_value_1 = reinterpret_cast<unsigned (*)(void *)>(computed_value_0)(reinterpret_cast<void *>(incoming_core.values[1]));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 160));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), 708));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
    const unsigned computed_value_5 = computed_value_1;
    const unsigned computed_value_6 = computed_value_3;
    cro_target_Battle_configure_001030(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(computed_value_4), reinterpret_cast<ViewSettings *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), 132));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 332));
    const unsigned computed_value_10 = reinterpret_cast<unsigned (*)(void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 160));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), 712));
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_12;
    frame=scratch;
}

// CRO file offsets 0x4ef60-0x4efc0. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_04ef60_04efbc_3_volatile(unsigned incoming_value_0, float incoming_float_7, float incoming_float_10, float incoming_float_3, float incoming_float_4, float incoming_float_2, float incoming_float_5, BattleIncomingFloat9 incoming_floats, VfpWindowFrame144 &frame, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_floats.values[4];
    const float computed_value_1 = incoming_floats.values[0];
    const float computed_value_2 = incoming_floats.values[4] + incoming_float_2 * incoming_float_3;
    const float computed_value_3 = incoming_floats.values[6] + incoming_float_4 * incoming_float_5;
    const float computed_value_4 = incoming_floats.values[3] + incoming_float_2 * incoming_float_7;
    const float computed_value_5 = incoming_floats.values[2] - incoming_float_2 * incoming_float_7;
    const float computed_value_6 = computed_value_0 - incoming_float_2 * incoming_float_3;
    const float computed_value_7 = computed_value_1 + incoming_float_2 * incoming_float_10;
    const float computed_value_8 = incoming_floats.values[0] - incoming_float_2 * incoming_float_10;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_11 = 0x3u;
    const unsigned computed_value_12 = 0x10u;
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_10), static_cast<int>(computed_value_12), static_cast<int>(computed_value_11)));
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 0) = incoming_floats.values[1];
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_5;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 8) = computed_value_7;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 12) = incoming_floats.values[7];
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 16) = computed_value_4;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 20) = incoming_floats.values[5];
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 24) = computed_value_6;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 28) = incoming_floats.values[8];
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_13), 32) = computed_value_8;
    scalar_results[0] = computed_value_13;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x5382c-0x53850. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_05382c_05384c_2_fields(BattleIncomingCore1 incoming_core, BattleIncomingFloat3 incoming_floats, VfpWindowFrame48 &frame, unsigned *scalar_results)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 4));
    const unsigned computed_value_1 = (computed_value_0 + 0x6u);
    window_field<float>(&scratch, 16) = incoming_floats.values[0];
    window_field<float>(&scratch, 20) = incoming_floats.values[1];
    window_field<float>(&scratch, 24) = incoming_floats.values[2];
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 292));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_4)(reinterpret_cast<void *>(computed_value_2));
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x549a4-0x549c0. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0549a4_0549bc_2_fields(BattleIncomingCore4 incoming_core, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_side_06ae28(reinterpret_cast<void *>(incoming_core.values[0]), static_cast<int>(incoming_core.values[1])));
    const unsigned computed_value_1 = (incoming_core.values[2] + (incoming_core.values[3] << 2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 240));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x55614-0x5564c. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_055614_055648_2_fields(BattleIncomingCore7 incoming_core, VfpWindowFrame20 &frame)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_core.values[0]), 209));
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 216) = static_cast<unsigned char>(incoming_core.values[1]);
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 220) = static_cast<unsigned>(incoming_core.values[2]);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 216) = static_cast<unsigned char>(incoming_core.values[2]);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 220) = static_cast<unsigned>(incoming_core.values[3]);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_2 = ((incoming_core.values[4] + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_core.values[4]))) : (incoming_core.values[5]);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_2), reinterpret_cast<void *>(incoming_core.values[6])));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 32) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 228) = static_cast<unsigned char>(incoming_core.values[1]);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 229) = static_cast<unsigned char>(incoming_core.values[2]);
    frame=scratch;
}

// CRO file offsets 0x579b4-0x579d0. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0579b4_0579cc_3_volatile(unsigned, unsigned, unsigned, unsigned, BattleIncomingCore2 incoming_core, VfpWindowFrame1c &frame, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 220));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 340));
    const unsigned computed_value_2 = 0x0u;
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16));
    const unsigned computed_value_4 = (static_cast<int>(computed_value_3) > static_cast<int>(0x0u)) ? (0x0u) : (incoming_core.values[0]);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x6304c-0x630ac. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_06304c_0630a8_2_fields(BattleIncomingCore8 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (incoming_core.values[0] + incoming_core.values[1]);
    const unsigned computed_value_2 = (computed_value_1 + incoming_core.values[2]);
    const unsigned computed_value_3 = (computed_value_0 << incoming_core.values[0]);
    const unsigned computed_value_4 = (computed_value_0 << incoming_core.values[3]);
    const unsigned computed_value_5 = (computed_value_3 - 0x1u);
    const unsigned computed_value_6 = (computed_value_0 << incoming_core.values[1]);
    const unsigned computed_value_7 = (incoming_core.values[1] + incoming_core.values[2]);
    const unsigned computed_value_8 = (computed_value_6 - 0x1u);
    const unsigned computed_value_9 = (computed_value_0 << incoming_core.values[2]);
    const unsigned computed_value_10 = (computed_value_2 + incoming_core.values[4]);
    const unsigned computed_value_11 = (computed_value_9 - 0x1u);
    const unsigned computed_value_12 = (computed_value_0 << incoming_core.values[4]);
    const unsigned computed_value_13 = (computed_value_4 - 0x1u);
    const unsigned computed_value_14 = (computed_value_12 - 0x1u);
    const unsigned computed_value_15 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_13));
    const unsigned computed_value_16 = (incoming_core.values[5] >> computed_value_10);
    const unsigned computed_value_17 = (computed_value_16 & computed_value_15);
    const unsigned computed_value_18 = (computed_value_7 + incoming_core.values[4]);
    const unsigned computed_value_19 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_5));
    const unsigned computed_value_20 = (incoming_core.values[5] >> computed_value_18);
    const unsigned computed_value_21 = (computed_value_20 & computed_value_19);
    const unsigned computed_value_22 = (incoming_core.values[6] + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[7]), (incoming_core.values[6] << 2)) = static_cast<unsigned>(computed_value_17);
    scalar_results[0] = computed_value_22;
    scalar_results[1] = computed_value_14;
    scalar_results[2] = computed_value_11;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_21;
}

// CRO file offsets 0x6305c-0x63098. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_06305c_063094_2_fields(BattleIncomingCore8 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_core.values[0] << incoming_core.values[1]);
    const unsigned computed_value_1 = (incoming_core.values[2] - 0x1u);
    const unsigned computed_value_2 = (incoming_core.values[0] << incoming_core.values[3]);
    const unsigned computed_value_3 = (incoming_core.values[3] + incoming_core.values[4]);
    const unsigned computed_value_4 = (computed_value_2 - 0x1u);
    const unsigned computed_value_5 = (incoming_core.values[0] << incoming_core.values[4]);
    const unsigned computed_value_6 = (incoming_core.values[5] + incoming_core.values[6]);
    const unsigned computed_value_7 = (computed_value_5 - 0x1u);
    const unsigned computed_value_8 = (incoming_core.values[0] << incoming_core.values[6]);
    const unsigned computed_value_9 = (computed_value_0 - 0x1u);
    const unsigned computed_value_10 = (computed_value_8 - 0x1u);
    const unsigned computed_value_11 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_9));
    const unsigned computed_value_12 = (incoming_core.values[7] >> computed_value_6);
    const unsigned computed_value_13 = (computed_value_12 & computed_value_11);
    const unsigned computed_value_14 = (computed_value_3 + incoming_core.values[6]);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_14;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_13;
    scalar_results[5] = computed_value_1;
}

// CRO file offsets 0x63078-0x630d8. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_063078_0630d4_3_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, BattleIncomingCore9 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0x1u);
    const unsigned computed_value_1 = (incoming_value_1 << incoming_core.values[7]);
    const unsigned computed_value_2 = (incoming_value_3 - 0x1u);
    const unsigned computed_value_3 = (computed_value_1 - 0x1u);
    const unsigned computed_value_4 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_2));
    const unsigned computed_value_5 = (incoming_core.values[4] >> incoming_core.values[3]);
    const unsigned computed_value_6 = (computed_value_5 & computed_value_4);
    const unsigned computed_value_7 = (incoming_core.values[2] + incoming_core.values[7]);
    const unsigned computed_value_8 = static_cast<unsigned>(static_cast<unsigned short>(incoming_core.values[0]));
    const unsigned computed_value_9 = (incoming_core.values[4] >> computed_value_7);
    const unsigned computed_value_10 = (computed_value_9 & computed_value_8);
    const unsigned computed_value_11 = (incoming_core.values[1] + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[5]), (incoming_core.values[1] << 2)) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_12 = (incoming_core.values[8] + incoming_core.values[7]);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[5]), (computed_value_11 << 2)) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_13 = (incoming_core.values[4] >> computed_value_12);
    const unsigned computed_value_14 = static_cast<unsigned>(static_cast<unsigned short>(incoming_core.values[6]));
    const unsigned computed_value_15 = (incoming_core.values[1] + 0x2u);
    const unsigned computed_value_16 = (computed_value_14 & computed_value_13);
    const unsigned computed_value_17 = (incoming_core.values[4] >> incoming_core.values[7]);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[5]), (computed_value_15 << 2)) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_18 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_0));
    const unsigned computed_value_19 = (incoming_core.values[1] + 0x3u);
    const unsigned computed_value_20 = (computed_value_18 & computed_value_17);
    scalar_results[0] = computed_value_19;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_20;
}

// CRO file offsets 0x630ac-0x630c8. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0630ac_0630c4_3_volatile(unsigned incoming_value_4, unsigned, unsigned, unsigned, BattleIncomingCore7 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_core.values[6] + incoming_core.values[5]);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), (incoming_value_4 << 2)) = static_cast<unsigned>(incoming_core.values[0]);
    const unsigned computed_value_1 = (incoming_core.values[2] >> computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(static_cast<unsigned short>(incoming_core.values[4]));
    const unsigned computed_value_3 = (incoming_core.values[1] + 0x2u);
    const unsigned computed_value_4 = (computed_value_2 & computed_value_1);
    const unsigned computed_value_5 = (incoming_core.values[2] >> incoming_core.values[5]);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
}

// CRO file offsets 0x65a30-0x65a4c. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_065a30_065a48_2_fields(BattleIncomingCore1 incoming_core, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = 0x3u;
    const unsigned computed_value_1 = (incoming_core.values[0] + 0x1e0u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 480) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28);
    window_field<unsigned>(&scratch, 112) = computed_value_2;
    window_field<unsigned>(&scratch, 116) = computed_value_3;
    window_field<unsigned>(&scratch, 120) = computed_value_4;
    window_field<unsigned>(&scratch, 124) = computed_value_5;
    window_field<unsigned>(&scratch, 128) = computed_value_6;
    window_field<unsigned>(&scratch, 132) = computed_value_7;
    window_field<unsigned>(&scratch, 136) = computed_value_8;
    window_field<unsigned>(&scratch, 140) = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x65a4c-0x65aac. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_065a4c_065aa8_3_volatile(unsigned, unsigned, unsigned, unsigned, BattleIncomingCore1 incoming_core, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = (incoming_core.values[0] + 0x204u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 512));
    window_field<volatile unsigned>(&scratch, 144) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x4u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 516) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    const unsigned computed_value_11 = (incoming_core.values[0] + 0x130u);
    window_field<volatile unsigned>(&scratch, 148) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 152) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 156) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 160) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 164) = computed_value_7;
    window_field<volatile unsigned>(&scratch, 168) = computed_value_8;
    window_field<volatile unsigned>(&scratch, 172) = computed_value_9;
    window_field<volatile unsigned>(&scratch, 176) = computed_value_10;
    const unsigned computed_value_12 = 0x5u;
    const unsigned computed_value_13 = (incoming_core.values[0] + 0xe8u);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 548));
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_14);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 228) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 24);
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_22 = 0x7u;
    window_field<volatile unsigned>(&scratch, 188) = computed_value_15;
    window_field<volatile unsigned>(&scratch, 192) = computed_value_16;
    window_field<volatile unsigned>(&scratch, 196) = computed_value_17;
    window_field<volatile unsigned>(&scratch, 200) = computed_value_18;
    window_field<volatile unsigned>(&scratch, 204) = computed_value_19;
    window_field<volatile unsigned>(&scratch, 208) = computed_value_20;
    window_field<volatile unsigned>(&scratch, 212) = computed_value_21;
    const unsigned computed_value_23 = 0x9u;
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 260));
    window_field<volatile unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = 0x6u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 300) = static_cast<unsigned>(computed_value_25);
    scalar_results[0] = computed_value_25;
    scalar_results[1] = computed_value_22;
    scalar_results[2] = computed_value_11;
    scalar_results[3] = computed_value_23;
    frame=scratch;
}

// CRO file offsets 0x716a4-0x71704. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0716a4_071700_3_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, BattleIncomingFloat2 incoming_floats, unsigned *scalar_results, float *float_results)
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
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 0);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 4);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 8);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_19 = reinterpret_cast<unsigned>(cro_address_Battle_071720);
    const float computed_value_20 = fabsf(computed_value_15);
    const float computed_value_21 = fabsf(computed_value_16);
    const float computed_value_22 = fabsf(computed_value_17);
    const float computed_value_23 = fabsf(computed_value_18);
    const unsigned computed_value_24 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const void *>(computed_value_19), static_cast<int>(computed_value_10), static_cast<int>(incoming_value_2)));
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_24), 0) = incoming_floats.values[1];
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_24), 4) = incoming_floats.values[0];
    const unsigned computed_value_25 = (computed_value_24 + 0x10u);
    const unsigned computed_value_26 = (computed_value_24 + 0x20u);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_25), 0) = computed_value_2;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_25), 4) = computed_value_3;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_25), 8) = computed_value_4;
    const unsigned computed_value_27 = (computed_value_24 + 0x8u);
    scalar_results[0] = computed_value_24;
    scalar_results[1] = computed_value_26;
    scalar_results[2] = computed_value_27;
    float_results[0] = computed_value_20;
    float_results[1] = computed_value_21;
    float_results[2] = computed_value_22;
    float_results[3] = computed_value_23;
    float_results[4] = computed_value_11;
    float_results[5] = computed_value_12;
    float_results[6] = computed_value_13;
    float_results[7] = computed_value_14;
    float_results[8] = computed_value_5;
}
