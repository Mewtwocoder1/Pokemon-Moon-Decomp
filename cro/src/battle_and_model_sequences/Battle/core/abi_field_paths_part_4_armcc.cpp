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
struct BattleMatrixWords;
extern "C" float cro_target_Battle_heading_000960(float, float);
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" unsigned cro_target_Battle_two_0907fc(void *, unsigned);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_absolutematrix_07167c(BattleFloatMatrix *, const BattleFloatMatrix *);
extern "C" void cro_target_Battle_copymatrix_071848(BattleMatrixWords *, const BattleMatrixWords *);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_skillcursorvisible_0014d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_001468(void *, unsigned);
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFramee4 { unsigned words[57]; };
struct VfpWindowFrame15c { unsigned words[87]; };
struct VfpWindowFrame1bc { unsigned words[111]; };
struct VfpWindowFrame700 { unsigned words[448]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x62a24-0x62a50. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_062a24_062a4c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_soundenabled_06eb28(reinterpret_cast<void *>(incoming_value_0)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 225) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_3 = 0x0u;
    if (computed_value_3 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 229) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 224) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 1));
    if (computed_value_4 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 217) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = computed_value_4;
}

// CRO file offsets 0x6304c-0x630bc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_06304c_0630b8_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_6, unsigned *scalar_results)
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

// CRO file offsets 0x63050-0x63088. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_063050_063084_2_fields(unsigned incoming_value_3, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned *scalar_results)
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
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_10;
    scalar_results[2] = computed_value_12;
    scalar_results[3] = computed_value_7;
    scalar_results[4] = computed_value_9;
    scalar_results[5] = computed_value_6;
    scalar_results[6] = computed_value_4;
}

// CRO file offsets 0x63084-0x63098. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_063084_063094_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0x1u);
    const unsigned computed_value_1 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_1));
    const unsigned computed_value_2 = (incoming_value_2 >> incoming_value_3);
    const unsigned computed_value_3 = (computed_value_2 & computed_value_1);
    const unsigned computed_value_4 = (incoming_value_4 + incoming_value_5);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_3;
}

// CRO file offsets 0x6307c-0x630a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_06307c_06309c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 << incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 - 0x1u);
    const unsigned computed_value_2 = (computed_value_0 - 0x1u);
    const unsigned computed_value_3 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_1));
    const unsigned computed_value_4 = (incoming_value_3 >> incoming_value_4);
    const unsigned computed_value_5 = (computed_value_4 & computed_value_3);
    const unsigned computed_value_6 = (incoming_value_5 + incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_6));
    const unsigned computed_value_8 = (incoming_value_3 >> computed_value_6);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_8;
}

// CRO file offsets 0x63088-0x630ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_063088_0630e8_2_fields(unsigned, unsigned incoming_value_11, unsigned incoming_value_10, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_4, unsigned incoming_value_9, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_0));
    const unsigned computed_value_1 = (incoming_value_1 >> incoming_value_2);
    const unsigned computed_value_2 = (computed_value_1 & computed_value_0);
    const unsigned computed_value_3 = (incoming_value_3 + incoming_value_4);
    const unsigned computed_value_4 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_5));
    const unsigned computed_value_5 = (incoming_value_1 >> computed_value_3);
    const unsigned computed_value_6 = (computed_value_5 & computed_value_4);
    const unsigned computed_value_7 = (incoming_value_6 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (incoming_value_6 << 2)) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_8 = (incoming_value_8 + incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_7 << 2)) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_9 = (incoming_value_1 >> computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_9));
    const unsigned computed_value_11 = (incoming_value_6 + 0x2u);
    const unsigned computed_value_12 = (computed_value_10 & computed_value_9);
    const unsigned computed_value_13 = (incoming_value_1 >> incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_11 << 2)) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_14 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_10));
    const unsigned computed_value_15 = (incoming_value_6 + 0x3u);
    const unsigned computed_value_16 = (computed_value_14 & computed_value_13);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_15 << 2)) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_11));
    const unsigned computed_value_18 = (incoming_value_6 + 0x4u);
    const unsigned computed_value_19 = (computed_value_17 & incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_18 << 2)) = static_cast<unsigned>(computed_value_19);
}

// CRO file offsets 0x630ac-0x630e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0630ac_0630e0_2_fields(unsigned incoming_value_4, unsigned incoming_value_9, unsigned incoming_value_8, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), (incoming_value_4 << 2)) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_5 >> computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_6));
    const unsigned computed_value_3 = (incoming_value_7 + 0x2u);
    const unsigned computed_value_4 = (computed_value_2 & computed_value_1);
    const unsigned computed_value_5 = (incoming_value_5 >> incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), (computed_value_3 << 2)) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_8));
    const unsigned computed_value_7 = (incoming_value_7 + 0x3u);
    const unsigned computed_value_8 = (computed_value_6 & computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), (computed_value_7 << 2)) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_9));
    const unsigned computed_value_10 = (incoming_value_7 + 0x4u);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
}

// CRO file offsets 0x65418-0x6542c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_065418_065428_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x5e1u;
    const unsigned computed_value_1 = 0x1778u;
    const unsigned computed_value_2 = (incoming_value_0 * computed_value_0);
    const unsigned computed_value_3 = (incoming_value_1 + (computed_value_2 << 2));
    const unsigned computed_value_4 = (computed_value_3 + 0x1800u);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x65a84-0x65a98. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_065a84_065a94_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_7 = 0x7u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = computed_value_6;
    scalar_results[0] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x65ac8-0x65adc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_065ac8_065ad8_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 372) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    window_field<unsigned>(&scratch, 256) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_7 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = computed_value_6;
    scalar_results[0] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x667dc-0x66800. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0667dc_0667fc_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned *scalar_results, float *float_results)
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

// CRO file offsets 0x67e18-0x67e28. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_067e18_067e24_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_1 + (incoming_value_2 << 2));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = (incoming_value_0 < 0xbu) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 152))) : (incoming_value_3);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x68e68-0x68e7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_068e68_068e78_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame700 &frame)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_two_0907fc(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1636));
    window_field<volatile unsigned char>(&scratch, 300) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 312) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 316) = incoming_value_2;
    frame=scratch;
}

// CRO file offsets 0x6badc-0x6baf0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_06badc_06baec_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame38 &frame, unsigned *scalar_results)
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

// CRO file offsets 0x6d084-0x6d098. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_06d084_06d094_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, float *float_results, float incoming_float_0, float, float, float, float, float incoming_float_1, float, float incoming_float_2)
{
    const float computed_value_0 = -incoming_float_0;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_5 = -incoming_float_1;
    const float computed_value_6 = -incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_0;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_3;
    float_results[3] = computed_value_4;
    float_results[4] = computed_value_5;
    float_results[5] = computed_value_6;
}

// CRO file offsets 0x6d6d4-0x6d6f8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_06d6d4_06d6f4_2_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_0, VfpWindowFrame48 &frame, unsigned *scalar_results)
{
    VfpWindowFrame48 scratch=frame;
    window_field<unsigned char>(&scratch, 0) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(&scratch, 1) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 2) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = 0x96u;
    window_field<unsigned char>(&scratch, 3) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_3 = 0x1u;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x6f408-0x6f440. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_06f408_06f43c_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_two_001468(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 140) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = 0x3u;
    const unsigned computed_value_3 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132) = incoming_value_4;
    cro_target_Battle_skillcursorvisible_0014d0(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 152) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 144) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 160) = static_cast<unsigned>(incoming_value_4);
}

// CRO file offsets 0x6f89c-0x6f8d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_06f89c_06f8d0_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFramee4 &frame, unsigned *scalar_results)
{
    VfpWindowFramee4 scratch=frame;
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 64));
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 12);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 16);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 20);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 24);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 28);
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 12) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 16) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 20) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 24) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 28) = computed_value_8;
    const unsigned computed_value_9 = incoming_value_3;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 32));
    window_field<unsigned>(&scratch, 156) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 148) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = (incoming_value_1 + 0x14u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(incoming_value_4), reinterpret_cast<void *>(computed_value_13)));
    window_field<unsigned>(&scratch, 160) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_16;
    frame=scratch;
}

// CRO file offsets 0x70684-0x706a8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_070684_0706a4_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = incoming_value_4;
    const unsigned computed_value_0 = (incoming_value_5 + (incoming_value_3 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36));
    const unsigned computed_value_2 = (computed_value_0 + 0x24u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 28));
    const unsigned computed_value_5 = (incoming_value_5 + 0x10u);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x71b7c-0x71bb4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_071b7c_071bb0_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, float *float_results, float, float, float, float incoming_float_3, float incoming_float_4, float incoming_float_6, float incoming_float_0, float, float, float incoming_float_1, float incoming_float_2, float incoming_float_5, float incoming_float_7)
{
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76);
    const float computed_value_2 = computed_value_1 + incoming_float_2 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68);
    const float computed_value_4 = computed_value_3 * incoming_float_4;
    const float computed_value_5 = computed_value_4 + incoming_float_5 * incoming_float_6;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    const float computed_value_7 = computed_value_2 + computed_value_5;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 92);
    const float computed_value_9 = computed_value_8 + computed_value_6 * incoming_float_3;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_11 = computed_value_10 * incoming_float_4;
    const float computed_value_12 = computed_value_11 + incoming_float_7 * incoming_float_6;
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_12;
    float_results[3] = computed_value_13;
}

// CRO file offsets 0x71c04-0x71c3c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_071c04_071c38_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_3, float incoming_float_4, float incoming_float_1, float incoming_float_0, float, float incoming_float_2)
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
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 0);
    const float computed_value_11 = computed_value_10 * incoming_float_3;
    scalar_results[0] = computed_value_4;
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_9;
    float_results[3] = computed_value_5;
    float_results[4] = computed_value_6;
}

// CRO file offsets 0x71bfc-0x71c6c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_071bfc_071c68_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_4, float incoming_float_1, float incoming_float_3, float incoming_float_0, float, float incoming_float_2, float, float, float, float, float incoming_float_5)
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

// CRO file offsets 0x71c4c-0x71c70. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_071c4c_071c6c_2_fields(unsigned incoming_value_0, float *float_results, float incoming_float_1, float incoming_float_5, float incoming_float_6, float incoming_float_3, float, float, float, float, float, float, float incoming_float_2, float, float, float incoming_float_0, float incoming_float_4)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    const float computed_value_2 = computed_value_0 + incoming_float_4 * incoming_float_5;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_4 = computed_value_2 + computed_value_3 * incoming_float_6;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_6 = computed_value_5 * incoming_float_1;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_8 = computed_value_6 + computed_value_7 * incoming_float_5;
    float_results[0] = computed_value_8;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_4;
}

// CRO file offsets 0x71c38-0x71ca8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_071c38_071ca4_3_volatile(unsigned incoming_value_0, VfpWindowFrame18 &frame, float *float_results, float incoming_float_1, float incoming_float_3, float incoming_float_4, float incoming_float_0, float incoming_float_8, float incoming_float_12, float incoming_float_10, float incoming_float_7, float incoming_float_11, float incoming_float_9, float incoming_float_5, float incoming_float_13, float incoming_float_14, float incoming_float_2, float incoming_float_6)
{
    VfpWindowFrame18 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = computed_value_0 + incoming_float_2 * incoming_float_3;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = computed_value_1 + computed_value_2 * incoming_float_4;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_5 = computed_value_4 * incoming_float_1;
    const float computed_value_6 = incoming_float_5 + computed_value_3;
    const float computed_value_7 = computed_value_5 + incoming_float_6 * incoming_float_3;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_9 = computed_value_7 + computed_value_8 * incoming_float_4;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_11 = computed_value_10 * incoming_float_1;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_13 = computed_value_11 + computed_value_12 * incoming_float_3;
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_15 = computed_value_13 + computed_value_14 * incoming_float_4;
    const float computed_value_16 = incoming_float_7 + incoming_float_8;
    const float computed_value_17 = incoming_float_9 + incoming_float_10;
    const float computed_value_18 = incoming_float_11 + incoming_float_12;
    const float computed_value_19 = incoming_float_13 + computed_value_9;
    const float computed_value_20 = incoming_float_14 + computed_value_15;
    window_field<volatile float>(&scratch, 8) = computed_value_17;
    window_field<volatile float>(&scratch, 12) = computed_value_6;
    window_field<volatile float>(&scratch, 16) = computed_value_19;
    window_field<volatile float>(&scratch, 20) = computed_value_20;
    float_results[0] = computed_value_20;
    float_results[1] = computed_value_16;
    float_results[2] = computed_value_18;
    float_results[3] = computed_value_17;
    float_results[4] = computed_value_19;
    frame=scratch;
}

// CRO file offsets 0x7214c-0x72170. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_07214c_07216c_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame1bc &frame)
{
    VfpWindowFrame1bc scratch=frame;
    cro_target_Battle_absolutematrix_07167c(reinterpret_cast<BattleFloatMatrix *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<const BattleFloatMatrix *>(incoming_value_0));
    const unsigned computed_value_0 = (incoming_value_1 + 0x80u);
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_0), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)));
    const unsigned computed_value_1 = (incoming_value_1 + 0x40u);
    cro_target_Battle_absolutematrix_07167c(reinterpret_cast<BattleFloatMatrix *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<const BattleFloatMatrix *>(computed_value_1));
    frame=scratch;
}

// CRO file offsets 0x726ec-0x72724. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0726ec_072720_3_volatile(unsigned, unsigned incoming_value_0, float *float_results, float incoming_float_6, float incoming_float_4, float incoming_float_3, float incoming_float_0, float incoming_float_8, float incoming_float_7, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_5, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    const float computed_value_2 = incoming_float_1 * incoming_float_4;
    const float computed_value_3 = incoming_float_5 * incoming_float_6;
    const float computed_value_4 = computed_value_0 + incoming_float_7 * incoming_float_5;
    const float computed_value_5 = computed_value_1 - incoming_float_6 * incoming_float_1;
    const float computed_value_6 = computed_value_2 - incoming_float_3 * incoming_float_5;
    const float computed_value_7 = computed_value_3 - incoming_float_4 * incoming_float_2;
    const float computed_value_8 = computed_value_4 + incoming_float_8 * incoming_float_2;
    const float computed_value_9 = -computed_value_8;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_11 = computed_value_10 * computed_value_7;
    const float computed_value_12 = computed_value_11 + incoming_float_7 * computed_value_5;
    const float computed_value_13 = computed_value_12 + incoming_float_8 * computed_value_6;
    float_results[0] = computed_value_13;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_5;
    float_results[3] = computed_value_6;
    float_results[4] = computed_value_9;
}

// CRO file offsets 0x72a00-0x72a70. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_072a00_072a6c_3_volatile(VfpWindowFrame8c &frame, float *float_results, float incoming_float_0, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_8, float incoming_float_6, float incoming_float_4, float incoming_float_7, float incoming_float_11, float incoming_float_9, float incoming_float_5, float incoming_float_2, float incoming_float_10, float incoming_float_3)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 48);
    const float computed_value_1 = incoming_float_0 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+64)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+68)), computed_value_1);
    const float computed_value_2 = window_field<float>(&scratch, 68);
    const float computed_value_3 = window_field<float>(&scratch, 64);
    const float computed_value_4 = incoming_float_2 - incoming_float_3;
    const float computed_value_5 = incoming_float_4 * computed_value_2;
    const float computed_value_6 = incoming_float_4 * computed_value_3;
    const float computed_value_7 = incoming_float_5 - incoming_float_3;
    const float computed_value_8 = incoming_float_6 + incoming_float_3;
    const float computed_value_9 = incoming_float_7 + incoming_float_3;
    const float computed_value_10 = incoming_float_8 - incoming_float_9;
    const float computed_value_11 = computed_value_5 - computed_value_0 * computed_value_3;
    const float computed_value_12 = computed_value_6 + computed_value_0 * computed_value_2;
    const float computed_value_13 = incoming_float_10 - incoming_float_3;
    const float computed_value_14 = incoming_float_11 + incoming_float_3;
    window_field<volatile float>(&scratch, 40) = computed_value_11;
    window_field<volatile float>(&scratch, 48) = computed_value_12;
    const float computed_value_15 = window_field<float>(&scratch, 44);
    const float computed_value_16 = computed_value_11 - computed_value_13;
    const float computed_value_17 = computed_value_14 - computed_value_11;
    const float computed_value_18 = computed_value_15 - computed_value_4;
    float_results[0] = computed_value_12;
    float_results[1] = computed_value_17;
    float_results[2] = computed_value_18;
    float_results[3] = computed_value_7;
    float_results[4] = computed_value_8;
    float_results[5] = computed_value_9;
    float_results[6] = computed_value_10;
    float_results[7] = computed_value_16;
    float_results[8] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0x74210-0x74280. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_074210_07427c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame34 &frame, float *float_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned (*)(void *)>(computed_value_0)(reinterpret_cast<void *>(computed_value_1));
    const float computed_value_3 = window_field<float>(&scratch, 20);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 8);
    const float computed_value_5 = window_field<float>(&scratch, 16);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 4);
    const float computed_value_7 = computed_value_3 - computed_value_4;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 20);
    const float computed_value_9 = computed_value_5 - computed_value_6;
    const float computed_value_10 = 0.009999999776482582f;
    const float computed_value_11 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_8)));
    const float computed_value_12 = window_field<float>(&scratch, 12);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const float computed_value_15 = computed_value_12 - computed_value_13;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 12));
    const unsigned computed_value_17 = incoming_value_1;
    const float computed_value_18 = computed_value_11 * computed_value_10;
    const float computed_value_19 = computed_value_15 * computed_value_18;
    const float computed_value_20 = computed_value_9 * computed_value_18;
    const float computed_value_21 = computed_value_7 * computed_value_18;
    const unsigned computed_value_22 = reinterpret_cast<unsigned (*)(void *)>(computed_value_16)(reinterpret_cast<void *>(computed_value_17));
    const float computed_value_23 = window_field<float>(reinterpret_cast<void *>(computed_value_22), 0);
    const float computed_value_24 = window_field<float>(reinterpret_cast<void *>(computed_value_22), 4);
    const float computed_value_25 = window_field<float>(reinterpret_cast<void *>(computed_value_22), 8);
    const float computed_value_26 = computed_value_23 + computed_value_19;
    const float computed_value_27 = computed_value_25 + computed_value_21;
    const float computed_value_28 = computed_value_24 + computed_value_20;
    float_results[0] = computed_value_26;
    float_results[1] = computed_value_28;
    float_results[2] = computed_value_27;
    frame=scratch;
}

// CRO file offsets 0x74ac4-0x74ad8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_074ac4_074ad4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1)
{
    const float computed_value_0 = cro_target_Battle_heading_000960(incoming_float_0, incoming_float_1);
    const float computed_value_1 = 1.40625f;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_3 = 0x43340000u;
    const float computed_value_4 = computed_value_0 * computed_value_1;
    scalar_results[0] = computed_value_3;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_1;
}

// CRO file offsets 0x74ab0-0x74ae8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_074ab0_074ae4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, float *float_results, float incoming_float_0, float incoming_float_4, float incoming_float_2, float incoming_float_3, float incoming_float_5, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 - incoming_float_3;
    const float computed_value_2 = incoming_float_4 - incoming_float_5;
    const float computed_value_3 = computed_value_0;
    const float computed_value_4 = computed_value_2;
    const float computed_value_5 = cro_target_Battle_heading_000960(computed_value_0, computed_value_2);
    const float computed_value_6 = 1.40625f;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_9 = computed_value_5 * computed_value_6;
    const float computed_value_10 = 360.0f;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_7;
    float_results[3] = computed_value_4;
    float_results[4] = computed_value_3;
    float_results[5] = computed_value_1;
    float_results[6] = computed_value_6;
}
