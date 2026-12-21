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

struct BattleWordSet;
struct SceneTimer;
struct TimedScene;
struct Vector3;
extern "C" float cro_target_Battle_acos_000af8(float);
extern "C" float cro_target_Battle_asin_000af0(float);
extern "C" float cro_target_Battle_atan_000ae8(float, float);
extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" float cro_target_Battle_sin_000b08(float);
extern "C" unsigned cro_target_Battle_checkactorslot_0b2010(void *, unsigned);
extern "C" void * cro_target_Battle_getcameracontext_071d24(void *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void cro_target_Battle_initialize_08c068(void *, unsigned);
extern "C" void cro_target_Battle_menulabelexpand_000d88(void *, void *, const void *);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_registertype_000d80(BattleWordSet *, unsigned, unsigned);
extern "C" void cro_target_Battle_reset_07a1f4(TimedScene *);
extern "C" void cro_target_Battle_timerpause_07a36c(SceneTimer *, unsigned);
extern "C" void cro_target_Battle_words_000208(void *);
extern "C" unsigned char cro_address_Battle_036aec[];
extern "C" unsigned char cro_address_Battle_03d9cc[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame160 { unsigned words[88]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x2dae8-0x2daf8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_02dae8_02daf4_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_6, unsigned *scalar_results)
{
    cro_target_Battle_timerpause_07a36c(reinterpret_cast<SceneTimer *>(incoming_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_0 = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 202) = static_cast<unsigned char>(incoming_value_3);
    cro_target_Battle_reset_07a1f4(reinterpret_cast<TimedScene *>(computed_value_0));
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_6;
}

// CRO file offsets 0x32d4c-0x32d6c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_032d4c_032d68_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_2 = (incoming_value_2 + 0x2u);
    const unsigned computed_value_3 = (incoming_value_0 + (computed_value_1 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 10) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_4 = (computed_value_1 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 10) = static_cast<unsigned short>(incoming_value_3);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_3;
}

// CRO file offsets 0x340b8-0x340dc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0340b8_0340d8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 368) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 324));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x14u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_4)));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_1;
}

// CRO file offsets 0x36a5c-0x36a70. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_036a5c_036a6c_2_fields(unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_036aec);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0xbc5u;
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = computed_value_1;
    scalar_results[6] = computed_value_3;
}

// CRO file offsets 0x37800-0x37818. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_037800_037814_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned *scalar_results, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_5, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned (*)(void *, unsigned)>(incoming_value_0)(reinterpret_cast<void *>(incoming_value_1), incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_3 != computed_value_0) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_5))) : (computed_value_0);
    if (incoming_value_3 != computed_value_0) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_6), incoming_value_5) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_5 + 0x1u);
    scalar_results[0] = incoming_value_7;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = incoming_value_8;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_6;
}

// CRO file offsets 0x378d0-0x378e8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0378d0_0378e4_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned *scalar_results, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_5, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned (*)(void *, unsigned)>(incoming_value_0)(reinterpret_cast<void *>(incoming_value_1), incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_3 != computed_value_0) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_5))) : (computed_value_0);
    if (incoming_value_3 != computed_value_0) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_6), incoming_value_5) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_5 + 0x1u);
    scalar_results[0] = incoming_value_7;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = incoming_value_8;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_6;
}

// CRO file offsets 0x379b8-0x379c8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_0379b8_0379c4_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned *scalar_results, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_5, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned (*)(void *, unsigned)>(incoming_value_0)(reinterpret_cast<void *>(incoming_value_1), incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_3 == computed_value_0) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_5))) : (computed_value_0);
    if (incoming_value_3 == computed_value_0) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_6), incoming_value_5) = static_cast<unsigned char>(computed_value_1);
    scalar_results[0] = incoming_value_7;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_8;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_6;
}

// CRO file offsets 0x3950c-0x39520. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_03950c_03951c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x681u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    if (computed_value_1 != computed_value_0) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = 0x0u;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_1;
}

// CRO file offsets 0x3b28c-0x3b2a4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_03b28c_03b2a0_3_volatile(unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned *scalar_results, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned (*)(void *, unsigned)>(incoming_value_1)(reinterpret_cast<void *>(computed_value_0), incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 535) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x218u);
    const unsigned computed_value_3 = 0xffu;
    cro_target_Battle_initialize_08c068(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_3));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
}

// CRO file offsets 0x3b6ec-0x3b6f8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_03b6ec_03b6f4_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3)
{
    cro_target_Battle_checkactorslot_0b2010(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 240));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
}

// CRO file offsets 0x3bb34-0x3bb40. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_03bb34_03bb3c_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_1, unsigned incoming_value_2)
{
    cro_target_Battle_words_000208(reinterpret_cast<void *>(incoming_value_0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 188) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
}

// CRO file offsets 0x3d684-0x3d6ec. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_03d684_03d6e8_2_fields(VfpWindowFrame160 &frame, float *float_results, float incoming_float_0, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_2, float incoming_float_5, float incoming_float_3, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_4, float incoming_float_12, float incoming_float_7)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = cro_target_Battle_atan_000ae8(incoming_float_0, incoming_float_1);
    const float computed_value_1 = computed_value_0;
    const float computed_value_2 = incoming_float_2 * incoming_float_3;
    const float computed_value_3 = incoming_float_2 * incoming_float_2;
    const float computed_value_4 = incoming_float_4;
    const float computed_value_5 = incoming_float_5 * incoming_float_6;
    const float computed_value_6 = incoming_float_6 * incoming_float_6;
    const float computed_value_7 = computed_value_2 * incoming_float_7;
    const float computed_value_8 = computed_value_4 - incoming_float_7 * computed_value_3;
    const float computed_value_9 = computed_value_7 - incoming_float_7 * computed_value_5;
    const float computed_value_10 = computed_value_8 - incoming_float_7 * computed_value_6;
    const float computed_value_11 = cro_target_Battle_atan_000ae8(computed_value_9, computed_value_10);
    const float computed_value_12 = computed_value_11;
    const float computed_value_13 = incoming_float_5 * incoming_float_2;
    const float computed_value_14 = incoming_float_6 * incoming_float_3;
    const float computed_value_15 = computed_value_13 * incoming_float_7;
    const float computed_value_16 = computed_value_15 + incoming_float_7 * computed_value_14;
    const float computed_value_17 = cro_target_Battle_asin_000af0(computed_value_16);
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_address_Battle_03d9cc);
    const float computed_value_19 = computed_value_17;
    const float computed_value_20 = computed_value_12;
    const float computed_value_21 = computed_value_1;
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_18), 12));
    reinterpret_cast<void (*)(void *,float,float,float)>(computed_value_22)(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88)), computed_value_21, computed_value_20, computed_value_19);
    const float computed_value_23 = window_field<float>(&scratch, 88);
    float_results[0] = computed_value_23;
    float_results[1] = incoming_float_8;
    float_results[2] = incoming_float_9;
    float_results[3] = incoming_float_10;
    float_results[4] = incoming_float_11;
    float_results[5] = incoming_float_4;
    float_results[6] = incoming_float_12;
    frame=scratch;
}

// CRO file offsets 0x3d6b8-0x3d6dc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_03d6b8_03d6d8_2_fields(unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_0, float incoming_float_3, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_5, float incoming_float_6, float incoming_float_11, float incoming_float_12, float incoming_float_4)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    const float computed_value_2 = computed_value_0 * incoming_float_4;
    const float computed_value_3 = computed_value_2 + incoming_float_4 * computed_value_1;
    cro_target_Battle_asin_000af0(computed_value_3);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_03d9cc);
    scalar_results[0] = computed_value_5;
    float_results[0] = incoming_float_7;
    float_results[1] = incoming_float_8;
    float_results[2] = incoming_float_9;
    float_results[3] = incoming_float_10;
    float_results[4] = incoming_float_11;
    float_results[5] = incoming_float_12;
}

// CRO file offsets 0x3de3c-0x3de84. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_03de3c_03de80_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_1, float incoming_float_5, float incoming_float_2, float incoming_float_3, float incoming_float_6)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(&scratch, 92);
    const float computed_value_2 = window_field<float>(&scratch, 96);
    const float computed_value_3 = computed_value_0 + computed_value_1 * incoming_float_1;
    const float computed_value_4 = computed_value_3 + computed_value_2 * incoming_float_2;
    const float computed_value_5 = cro_target_Battle_acos_000af8(computed_value_4);
    const float computed_value_6 = computed_value_5;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+208)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+100)));
    const float computed_value_7 = computed_value_6;
    const float computed_value_8 = computed_value_7 * incoming_float_3;
    const float computed_value_9 = computed_value_8;
    const float computed_value_10 = cro_target_Battle_rotationcosine_000b00(computed_value_9);
    const float computed_value_11 = computed_value_10;
    const float computed_value_12 = computed_value_8;
    const float computed_value_13 = cro_target_Battle_sin_000b08(computed_value_12);
    scalar_results[0] = incoming_value_0;
    float_results[0] = computed_value_13;
    float_results[1] = incoming_float_4;
    float_results[2] = computed_value_11;
    float_results[3] = incoming_float_5;
    float_results[4] = incoming_float_6;
    frame=scratch;
}

// CRO file offsets 0x3f614-0x3f63c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_03f614_03f638_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned *scalar_results, float *float_results, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1)
{
    cro_target_Battle_getcameracontext_071d24(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1612));
    const float computed_value_3 = 0.0f;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    float_results[0] = computed_value_3;
}

// CRO file offsets 0x42bb0-0x42c18. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_042bb0_042c14_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_2 = 0xa6u;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_6 = 0x36u;
    const unsigned computed_value_7 = (computed_value_5 + 0x2a0u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 352));
    const unsigned computed_value_12 = computed_value_9;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_11)(reinterpret_cast<void *>(computed_value_5), computed_value_12, computed_value_6);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_15 = incoming_value_1;
    const unsigned computed_value_16 = computed_value_3;
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_14), 680));
    const unsigned computed_value_18 = computed_value_17;
    cro_target_Battle_registertype_000d80(reinterpret_cast<BattleWordSet *>(computed_value_18), static_cast<unsigned>(computed_value_16), static_cast<unsigned>(computed_value_15));
    const unsigned computed_value_19 = computed_value_9;
    const unsigned computed_value_20 = computed_value_10;
    const unsigned computed_value_21 = computed_value_17;
    cro_target_Battle_menulabelexpand_000d88(reinterpret_cast<void *>(computed_value_21), reinterpret_cast<void *>(computed_value_20), reinterpret_cast<const void *>(computed_value_19));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    scalar_results[0] = computed_value_23;
    scalar_results[1] = computed_value_22;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x4bcd8-0x4bce4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_preserved_field_path_at_04bcd8_04bce0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 13));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_1;
}
