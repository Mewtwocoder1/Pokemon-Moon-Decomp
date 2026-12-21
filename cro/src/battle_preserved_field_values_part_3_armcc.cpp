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

extern "C" int cro_target_Battle_side_06ae28(void *, int);
extern "C" unsigned cro_target_Battle_taggroup_0013f0(const unsigned short *);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void cro_target_Battle_skillcursorvisible_0014d0(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_statdetailtext_001530(void *, void *, unsigned);
extern "C" unsigned char cro_address_Battle_06cb7c[];
extern "C" unsigned char cro_address_Battle_06fc08[];
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame700 { unsigned words[448]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x4e768-0x4e77c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_04e768_04e778_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const float computed_value_0 = 0.0024999999441206455f;
    const float computed_value_1 = 0.004166666883975267f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_0;
    const float computed_value_2 = -(incoming_float_0 * computed_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_0;
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    float_results[2] = incoming_float_0;
}

// CRO file offsets 0x4edc0-0x4ee08. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_04edc0_04ee04_2_fields(VfpWindowFrame144 &frame, unsigned *scalar_results, float *float_results, float incoming_float_1, float incoming_float_7, float incoming_float_6, float incoming_float_2, float incoming_float_0, float incoming_float_5, float, float incoming_float_4, float, float, float, float, float, float, float, float, float incoming_float_8, float incoming_float_3)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 40);
    const unsigned computed_value_1 = 0xbf7fff58u;
    const float computed_value_2 = incoming_float_1 + incoming_float_0 * incoming_float_0;
    const float computed_value_3 = computed_value_2 + incoming_float_2 * incoming_float_2;
    const float computed_value_4 = sqrtf(computed_value_3);
    const float computed_value_5 = incoming_float_3 / computed_value_4;
    const float computed_value_6 = incoming_float_4 * computed_value_5;
    const float computed_value_7 = incoming_float_0 * computed_value_5;
    const float computed_value_8 = incoming_float_2 * computed_value_5;
    const float computed_value_9 = incoming_float_5 * incoming_float_5;
    window_field<float>(&scratch, 0) = computed_value_6;
    const float computed_value_10 = -computed_value_8;
    const float computed_value_11 = computed_value_9 + incoming_float_6 * incoming_float_6;
    const float computed_value_13 = computed_value_11 + incoming_float_7 * incoming_float_7;
    const float computed_value_14 = sqrtf(computed_value_13);
    const float computed_value_15 = incoming_float_3 / computed_value_14;
    scalar_results[0] = computed_value_1;
    float_results[0] = computed_value_8;
    float_results[1] = computed_value_15;
    float_results[2] = computed_value_0;
    float_results[3] = computed_value_7;
    float_results[4] = incoming_float_8;
    float_results[5] = computed_value_10;
    float_results[6] = incoming_float_3;
    frame=scratch;
}

// CRO file offsets 0x4edb4-0x4ee18. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_04edb4_04ee14_2_fields(VfpWindowFrame144 &frame, unsigned *scalar_results, float *float_results, float incoming_float_1, float, float incoming_float_6, float incoming_float_2, float incoming_float_0, float incoming_float_5, float, float incoming_float_4, float, float, float, float, float, float, float, float, float incoming_float_7, float incoming_float_3)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 36);
    const float computed_value_1 = window_field<float>(&scratch, 8);
    const float computed_value_2 = window_field<float>(&scratch, 24);
    const float computed_value_3 = window_field<float>(&scratch, 40);
    const unsigned computed_value_4 = 0xbf7fff58u;
    const float computed_value_5 = incoming_float_1 + incoming_float_0 * incoming_float_0;
    const float computed_value_6 = computed_value_5 + incoming_float_2 * incoming_float_2;
    const float computed_value_7 = sqrtf(computed_value_6);
    const float computed_value_8 = incoming_float_3 / computed_value_7;
    const float computed_value_9 = incoming_float_4 * computed_value_8;
    const float computed_value_10 = incoming_float_0 * computed_value_8;
    const float computed_value_11 = incoming_float_2 * computed_value_8;
    const float computed_value_12 = incoming_float_5 * incoming_float_5;
    window_field<float>(&scratch, 0) = computed_value_9;
    const float computed_value_13 = -computed_value_11;
    const float computed_value_14 = computed_value_12 + incoming_float_6 * incoming_float_6;
    const float computed_value_16 = computed_value_14 + computed_value_0 * computed_value_0;
    const float computed_value_17 = sqrtf(computed_value_16);
    const float computed_value_18 = incoming_float_3 / computed_value_17;
    const float computed_value_19 = incoming_float_5 * computed_value_18;
    const float computed_value_20 = computed_value_0 * computed_value_18;
    const float computed_value_21 = computed_value_1 * computed_value_1;
    const float computed_value_22 = incoming_float_6 * computed_value_18;
    scalar_results[0] = computed_value_4;
    float_results[0] = computed_value_19;
    float_results[1] = computed_value_21;
    float_results[2] = computed_value_22;
    float_results[3] = computed_value_11;
    float_results[4] = computed_value_20;
    float_results[5] = computed_value_3;
    float_results[6] = computed_value_2;
    float_results[7] = computed_value_10;
    float_results[8] = computed_value_1;
    float_results[9] = incoming_float_7;
    float_results[10] = computed_value_13;
    float_results[11] = incoming_float_3;
    frame=scratch;
}

// CRO file offsets 0x4ef44-0x4ef58. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_04ef44_04ef54_3_volatile(float *float_results, float incoming_float_3, float incoming_float_1, float, float incoming_float_4, float, float incoming_float_2, float, float incoming_float_5, float incoming_float_0, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_11, float incoming_float_10, float incoming_float_9, float incoming_float_8, float incoming_float_7)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    const float computed_value_2 = incoming_float_0 * incoming_float_3;
    const float computed_value_3 = incoming_float_3 * incoming_float_3;
    const float computed_value_4 = incoming_float_6 + incoming_float_4 * incoming_float_5;
    float_results[0] = computed_value_3;
    float_results[1] = incoming_float_7;
    float_results[2] = incoming_float_8;
    float_results[3] = incoming_float_9;
    float_results[4] = incoming_float_10;
    float_results[5] = incoming_float_11;
    float_results[6] = computed_value_1;
    float_results[7] = computed_value_0;
    float_results[8] = computed_value_4;
    float_results[9] = computed_value_2;
}

// CRO file offsets 0x5c150-0x5c160. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_05c150_05c15c_3_volatile(unsigned, unsigned incoming_value_1, unsigned, unsigned, VfpWindowFrame44 &frame, unsigned *scalar_results, unsigned incoming_value_0, unsigned incoming_value_2)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_side_06ae28(reinterpret_cast<void *>(computed_value_0), static_cast<int>(incoming_value_1)));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x60288-0x602dc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_060288_0602d8_3_volatile(unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_1, unsigned, unsigned *scalar_results, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_6, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = (incoming_value_0 | (incoming_value_1 << 24));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 20) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 16) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(computed_value_0);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_float_0;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 26) = static_cast<unsigned char>(incoming_value_4);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_2), 56) = static_cast<unsigned short>(incoming_value_5);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 58) = static_cast<unsigned char>(incoming_value_6);
    const unsigned computed_value_3 = (computed_value_2 & ~0xdf000000u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 12));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const unsigned computed_value_6 = (computed_value_5 | 0x20000000u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 24) = static_cast<unsigned>(computed_value_6);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = computed_value_0;
}

// CRO file offsets 0x6304c-0x63094. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_06304c_063090_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2)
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
    scalar_results[0] = computed_value_14;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = computed_value_8;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_5;
    scalar_results[7] = computed_value_17;
    scalar_results[8] = computed_value_7;
    scalar_results[9] = incoming_value_7;
    scalar_results[10] = computed_value_5;
}

// CRO file offsets 0x64aec-0x64b14. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_064aec_064b10_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_taggroup_0013f0(reinterpret_cast<const unsigned short *>(computed_value_1));
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), computed_value_3));
    const unsigned computed_value_6 = (computed_value_5 <= computed_value_3) ? ((computed_value_0 - computed_value_5)) : (computed_value_3);
    const unsigned computed_value_7 = incoming_value_1;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = incoming_value_5;
    scalar_results[7] = incoming_value_6;
}

// CRO file offsets 0x692d0-0x692e4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0692d0_0692e0_3_volatile(unsigned, unsigned, unsigned, unsigned, VfpWindowFrame700 &frame, unsigned *scalar_results, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    VfpWindowFrame700 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1520));
    window_field<volatile unsigned>(&scratch, 1272) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1516));
    window_field<volatile unsigned>(&scratch, 1276) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 1536));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
    frame=scratch;
}

// CRO file offsets 0x6cb10-0x6cb58. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_06cb10_06cb54_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_2, unsigned incoming_value_0)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0x48u);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_06cb7c);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_2 = 0x4u;
    const unsigned computed_value_3 = 0xdu;
    const unsigned computed_value_4 = (computed_value_0 + 0x4u);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<const void *>(computed_value_1), static_cast<int>(computed_value_3), static_cast<int>(computed_value_2)));
    const unsigned computed_value_6 = (computed_value_5 - 0x4u);
    const float computed_value_7 = 1.0f;
    const unsigned computed_value_8 = 0x7fu;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_6), 56) = computed_value_7;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 60) = static_cast<unsigned char>(computed_value_8);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_6), 63) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 64) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_0;
}

// CRO file offsets 0x6f610-0x6f624. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_06f610_06f620_2_fields(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_6, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132) = incoming_value_2;
    cro_target_Battle_skillcursorvisible_0014d0(reinterpret_cast<void *>(incoming_value_3), static_cast<unsigned>(incoming_value_4), static_cast<unsigned>(incoming_value_5));
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_06fc08);
    const unsigned computed_value_1 = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_6;
}

// CRO file offsets 0x6fbc4-0x6fbd0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_06fbc4_06fbcc_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1048));
    const unsigned computed_value_1 = 0x4cu;
    cro_target_Battle_statdetailtext_001530(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_3;
}

// CRO file offsets 0x710d8-0x710fc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0710d8_0710f8_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_2 = 0xa1u;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_6 = 0x34u;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 672));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = computed_value_8;
    scalar_results[7] = computed_value_2;
    scalar_results[8] = computed_value_4;
}

// CRO file offsets 0x727a4-0x727c8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0727a4_0727c4_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame3c &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_2 = incoming_value_1;
    const float computed_value_8 = incoming_float_0;
    window_field<float>(&scratch, 8) = incoming_float_1;
    window_field<float>(&scratch, 12) = incoming_float_1;
    window_field<float>(&scratch, 16) = incoming_float_1;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_2;
    float_results[0] = incoming_float_1;
    float_results[1] = computed_value_8;
    frame=scratch;
}
