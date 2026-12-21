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

struct BattleItemCallbackOwner;
struct BattleRosterMoveParameter;
extern "C" const BattleRosterMoveParameter * cro_target_Battle_getrostermoveparameter_0ddc78(BattleItemCallbackOwner *, unsigned, unsigned);
extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" unsigned char cro_address_Battle_0dc9a8[];

// CRO file offsets 0x228c-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0xbbe5c-0xbbe70. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0bbe5c_0bbe6c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_getrostermoveparameter_0ddc78(reinterpret_cast<BattleItemCallbackOwner *>(incoming_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    const unsigned computed_value_2 = (computed_value_1 & 0xffu);
    const unsigned computed_value_3 = (computed_value_2 == 0x2u) ? (0x6u) : (incoming_value_3);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
}

// CRO file offsets 0xbbe4c-0xbbe70. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0bbe4c_0bbe6c_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 56));
    const unsigned computed_value_1 = (computed_value_0 & 0xffu);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_getrostermoveparameter_0ddc78(reinterpret_cast<BattleItemCallbackOwner *>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20));
    const unsigned computed_value_6 = (computed_value_5 & 0xffu);
    const unsigned computed_value_7 = (computed_value_6 == 0x2u) ? (0x6u) : (incoming_value_3);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_2;
}

// CRO file offsets 0xc3648-0xc3664. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0c3648_0c3660_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    const unsigned computed_value_0 = 0x12u;
    const unsigned computed_value_1 = 0x74cu;
    const unsigned computed_value_2 = 0x2u;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = 0x3u;
    cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_4));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = computed_value_1;
    scalar_results[6] = incoming_value_3;
    scalar_results[7] = computed_value_2;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
}

// CRO file offsets 0xc7638-0xc7654. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0c7638_0c7650_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (computed_value_0 + 0x20u);
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 56));
    const unsigned computed_value_5 = (computed_value_4 - 0x200u);
    const unsigned computed_value_6 = (computed_value_5 - 0x2eu);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = computed_value_2;
}

// CRO file offsets 0xcb8d8-0xcb8f0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0cb8d8_0cb8ec_2_fields(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 9) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = (incoming_value_1 + 0x5u);
    const unsigned computed_value_2 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5) = static_cast<unsigned char>(computed_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = incoming_value_5;
    scalar_results[7] = incoming_value_6;
    scalar_results[8] = incoming_value_7;
}

// CRO file offsets 0xdc8f4-0xdc974. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0dc8f4_0dc970_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_5, float incoming_float_1, float incoming_float_3, float incoming_float_4)
{
    const float computed_value_0 = cro_target_Battle_rotationcosine_000b00(incoming_float_0);
    const float computed_value_1 = computed_value_0;
    const float computed_value_2 = incoming_float_1;
    const float computed_value_3 = cro_target_Battle_rotationcosine_000b00(computed_value_2);
    const float computed_value_4 = computed_value_3;
    const float computed_value_5 = incoming_float_2;
    const float computed_value_6 = cro_target_Battle_rotationcosine_000b00(computed_value_5);
    const float computed_value_7 = computed_value_6;
    const float computed_value_8 = incoming_float_3 * incoming_float_4;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_address_Battle_0dc9a8);
    const unsigned computed_value_10 = incoming_value_0;
    const float computed_value_11 = 0.0f;
    const unsigned computed_value_12 = 0x3u;
    const float computed_value_13 = incoming_float_3 * computed_value_7;
    const float computed_value_14 = computed_value_4 * computed_value_7;
    const unsigned computed_value_15 = 0x10u;
    const float computed_value_16 = incoming_float_5 * computed_value_8;
    const float computed_value_17 = computed_value_1 * computed_value_8;
    const float computed_value_18 = incoming_float_5 * computed_value_13;
    const float computed_value_19 = computed_value_1 * computed_value_13;
    const float computed_value_20 = computed_value_16 + computed_value_1 * computed_value_7;
    const float computed_value_21 = computed_value_17 - incoming_float_5 * computed_value_7;
    const float computed_value_22 = computed_value_18 - computed_value_1 * incoming_float_4;
    const float computed_value_23 = computed_value_19 + incoming_float_5 * incoming_float_4;
    const float computed_value_24 = computed_value_4 * incoming_float_4;
    const float computed_value_25 = incoming_float_5 * computed_value_4;
    const float computed_value_26 = computed_value_1 * computed_value_4;
    const float computed_value_27 = -incoming_float_3;
    const unsigned computed_value_28 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<const void *>(computed_value_9), static_cast<int>(computed_value_15), static_cast<int>(computed_value_12)));
    window_field<float>(reinterpret_cast<void *>(computed_value_28), 0) = computed_value_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_28), 12) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_28), 16) = computed_value_24;
    scalar_results[0] = computed_value_28;
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_25;
    float_results[2] = computed_value_26;
    float_results[3] = computed_value_27;
    float_results[4] = computed_value_20;
    float_results[5] = computed_value_21;
    float_results[6] = computed_value_22;
    float_results[7] = computed_value_23;
}

// CRO file offsets 0xde354-0xde370. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0de354_0de36c_2_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x2u);
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 519));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 533));
    const unsigned computed_value_4 = ((computed_value_2 & 0xfu) != 0u) ? ((incoming_value_3 + 0x1u)) : (incoming_value_3);
    const unsigned computed_value_5 = ((computed_value_2 & 0xfu) != 0u) ? ((computed_value_4 & 0xffu)) : (computed_value_4);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = incoming_value_5;
}
