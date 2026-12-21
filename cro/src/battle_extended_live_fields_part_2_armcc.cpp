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

struct Vector;
extern "C" float cro_target_Battle_asin_000af0(float);
extern "C" float cro_target_Battle_atan_000ae8(float, float);
extern "C" int cro_target_Battle_slot_06a51c(void *, int, void *);
extern "C" uint32_t cro_target_Battle_four_000b50(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_querytransition_000980(unsigned);
extern "C" void cro_target_Battle_resetview_078664(void *);
extern "C" void cro_target_Battle_second_076f2c(void *);
extern "C" void cro_target_Battle_value_000818(const Vector *);
extern "C" unsigned char cro_address_Battle_03953c[];
extern "C" unsigned char cro_address_Battle_03d9cc[];
extern "C" unsigned char cro_address_Battle_050890[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFramef4 { unsigned words[61]; };
struct VfpWindowFrame160 { unsigned words[88]; };

// CRO file offsets 0x228c-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x363d4-0x363f0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0363d4_0363ec_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned *scalar_results, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_1, float incoming_float_2, float incoming_float_11, float incoming_float_12, float incoming_float_13, float incoming_float_14, float incoming_float_15)
{
    const float computed_value_0 = 110.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_1;
    const float computed_value_1 = 185.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24) = computed_value_1;
    const float computed_value_2 = 236.0f;
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_0;
    scalar_results[7] = incoming_value_7;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_0;
    float_results[2] = incoming_float_3;
    float_results[3] = incoming_float_4;
    float_results[4] = incoming_float_5;
    float_results[5] = incoming_float_6;
    float_results[6] = incoming_float_7;
    float_results[7] = incoming_float_8;
    float_results[8] = incoming_float_9;
    float_results[9] = incoming_float_10;
    float_results[10] = incoming_float_1;
    float_results[11] = incoming_float_11;
    float_results[12] = incoming_float_12;
    float_results[13] = incoming_float_13;
    float_results[14] = incoming_float_14;
    float_results[15] = incoming_float_15;
}

// CRO file offsets 0x382c0-0x382fc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0382c0_0382f8_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    if (incoming_value_0 != incoming_value_1) window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = incoming_value_3;
    cro_target_Battle_resetview_078664(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 216));
    cro_target_Battle_second_076f2c(reinterpret_cast<void *>(computed_value_1));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 535) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_2 = 0x0u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 536) = static_cast<unsigned char>(incoming_value_4);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 534) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 548) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_querytransition_000980(static_cast<unsigned>(computed_value_3)));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 556) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_8;
    scalar_results[5] = computed_value_2;
}

// CRO file offsets 0x39504-0x39520. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_039504_03951c_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_03953c);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0x681u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    if (computed_value_3 != computed_value_2) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = 0x0u;
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = computed_value_1;
}

// CRO file offsets 0x39908-0x3991c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_039908_039918_3_volatile(unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 452));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 452));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 452) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 452) = static_cast<unsigned char>(computed_value_1);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_8;
}

// CRO file offsets 0x39b60-0x39b70. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_039b60_039b6c_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (incoming_value_0 - 0x200u);
    const unsigned computed_value_2 = (computed_value_1 - 0x6eu);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_0;
}

// CRO file offsets 0x3ad84-0x3ad8c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_03ad84_03ad88_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 84))) : (incoming_value_2);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
}

// CRO file offsets 0x3cd6c-0x3cd84. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_03cd6c_03cd80_3_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (static_cast<int>(incoming_value_0) > static_cast<int>(incoming_value_1)) ? (0x2u) : (incoming_value_2);
    const unsigned computed_value_3 = (static_cast<int>(incoming_value_0) <= static_cast<int>(incoming_value_1)) ? (computed_value_0) : (computed_value_2);
    const unsigned computed_value_4 = computed_value_1;
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = computed_value_0;
    scalar_results[6] = computed_value_3;
}

// CRO file offsets 0x3d6a4-0x3d6ec. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_03d6a4_03d6e8_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame, unsigned *scalar_results, float *float_results, float incoming_float_4, float incoming_float_2, float incoming_float_1, float incoming_float_3, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_13, float incoming_float_14, float incoming_float_15, float incoming_float_16)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_4 - incoming_float_0 * incoming_float_3;
    const float computed_value_2 = computed_value_0 - incoming_float_0 * incoming_float_5;
    const float computed_value_3 = cro_target_Battle_atan_000ae8(computed_value_1, computed_value_2);
    const float computed_value_4 = computed_value_3;
    const float computed_value_5 = incoming_float_6 * incoming_float_7;
    const float computed_value_6 = incoming_float_8 * incoming_float_9;
    const float computed_value_7 = computed_value_5 * incoming_float_0;
    const float computed_value_8 = computed_value_7 + incoming_float_0 * computed_value_6;
    const float computed_value_9 = cro_target_Battle_asin_000af0(computed_value_8);
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_address_Battle_03d9cc);
    const float computed_value_11 = computed_value_9;
    const float computed_value_12 = computed_value_4;
    const float computed_value_13 = incoming_float_10;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12));
    reinterpret_cast<void (*)(void *,float,float,float)>(computed_value_14)(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88)), computed_value_13, computed_value_12, computed_value_11);
    const float computed_value_15 = window_field<float>(&scratch, 88);
    scalar_results[0] = incoming_value_0;
    float_results[0] = computed_value_15;
    float_results[1] = incoming_float_11;
    float_results[2] = incoming_float_12;
    float_results[3] = incoming_float_13;
    float_results[4] = incoming_float_14;
    float_results[5] = incoming_float_15;
    float_results[6] = incoming_float_16;
    frame=scratch;
}

// CRO file offsets 0x3f0b0-0x3f0cc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_03f0b0_03f0c8_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x308u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 796));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = (computed_value_2 + (computed_value_3 << 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 196));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 128));
    cro_target_Battle_four_000b50(static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_1));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
}

// CRO file offsets 0x47a4c-0x47a68. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_047a4c_047a64_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame8 &frame, unsigned *scalar_results)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = 0xe1000u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_2 = 0x4b000u;
    const unsigned computed_value_3 = (computed_value_1 + 0x8u);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = incoming_value_1;
    frame=scratch;
}

// CRO file offsets 0x4ca48-0x4ca64. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_04ca48_04ca60_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0x48u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 61) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 68) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 + 0x44u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 152) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 156) = static_cast<unsigned char>(incoming_value_1);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_1;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x4e76c-0x4e7ac. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_04e76c_04e7a8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float, float, float, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_0)
{
    const float computed_value_0 = 0.004166666883975267f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_0;
    const float computed_value_1 = -(incoming_float_0 * incoming_float_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_0;
    const float computed_value_2 = -(incoming_float_0 * computed_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_0;
    const float computed_value_3 = 0.004999999888241291f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 52) = incoming_float_0;
    const float computed_value_4 = 0.008333333767950535f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_1;
    const float computed_value_5 = 0.0020833334419876337f;
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_2;
    float_results[3] = incoming_float_2;
    float_results[4] = incoming_float_0;
}

// CRO file offsets 0x5079c-0x507b8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_05079c_0507b4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFramef4 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFramef4 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_050890);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    window_field<unsigned>(&scratch, 208) = computed_value_1;
    window_field<unsigned>(&scratch, 212) = computed_value_2;
    window_field<unsigned>(&scratch, 216) = computed_value_3;
    cro_target_Battle_value_000818(reinterpret_cast<const Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+208)));
    const unsigned computed_value_4 = (computed_value_0 + 0xcu);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    float_results[0] = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x5553c-0x5557c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_05553c_055578_2_fields(unsigned incoming_value_6, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_8, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 120) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 229) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 168) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 230) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 216) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = 0x2u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = incoming_value_1;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 231) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_2 = ((incoming_value_4 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_4))) : (computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(incoming_value_6), static_cast<int>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_8;
}

// CRO file offsets 0x5727c-0x57298. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_05727c_057294_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_4, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    if (incoming_value_0 == incoming_value_1) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    if (computed_value_0 != 0x0u) window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
}
