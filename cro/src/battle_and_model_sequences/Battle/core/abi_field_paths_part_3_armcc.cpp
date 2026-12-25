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

struct Color;
struct Light;
struct Matrix3;
struct Vector;
extern "C" unsigned cro_target_Battle_targetslot_090850(void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void ** cro_target_Battle_targets_06c9e4(void *, int, int *);
extern "C" void cro_target_Battle_addlight_000d38(void *, Light *);
extern "C" void cro_target_Battle_colorchannel_0f76d4(void *, Color *, Color *, int, void *);
extern "C" void cro_target_Battle_view_072638(Matrix3 *, Vector *, Vector *, Vector *);
extern "C" unsigned char cro_address_Battle_040dac[];
extern "C" unsigned char cro_address_Battle_040db0[];
extern "C" unsigned char cro_address_Battle_04f078[];
extern "C" unsigned char cro_address_Battle_053cf4[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame4c { unsigned words[19]; };
struct VfpWindowFrame90 { unsigned words[36]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame114 { unsigned words[69]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame204 { unsigned words[129]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x409f8-0x40a1c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0409f8_040a18_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 920));
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<Light *>(computed_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 124));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 912));
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = (computed_value_3 + (computed_value_2 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 360) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
}

// CRO file offsets 0x40c14-0x40c28. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_040c14_040c24_2_fields(unsigned incoming_value_0, VfpWindowFrame114 &frame, unsigned *scalar_results)
{
    VfpWindowFrame114 scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_040dac);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_040db0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 716) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x41684-0x416f4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_041684_0416f0_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame28 &frame, unsigned *scalar_results)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_targetslot_090850(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = computed_value_2;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_4 = incoming_value_0;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned short>(&scratch, 26) = static_cast<unsigned short>(incoming_value_2);
    window_field<unsigned short>(&scratch, 28) = static_cast<unsigned short>(incoming_value_2);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = incoming_value_0;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 10));
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 54));
    const unsigned computed_value_11 = (incoming_value_0 + (computed_value_10 << 3));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 56));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 2800));
    const unsigned computed_value_15 = computed_value_12;
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_15)));
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x42b54-0x42b68. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_042b54_042b64_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0xa1u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20));
    const unsigned computed_value_4 = (incoming_value_3 + (incoming_value_4 << 2));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_3;
}

// CRO file offsets 0x45f08-0x45f2c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_045f08_045f28_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 2));
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 36));
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 6));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 4));
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = computed_value_0;
    scalar_results[6] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x467c8-0x467dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_0467c8_0467d8_2_fields(float *float_results, float, float incoming_float_4, float incoming_float_0, float, float incoming_float_8, float incoming_float_6, float, float incoming_float_3, float incoming_float_7, float incoming_float_5, float incoming_float_2, float, float, float, float, float, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    const float computed_value_2 = incoming_float_4 + incoming_float_1;
    const float computed_value_3 = incoming_float_5 + incoming_float_6;
    const float computed_value_4 = incoming_float_7 + incoming_float_8;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_3;
    float_results[4] = computed_value_1;
}

// CRO file offsets 0x4ca28-0x4ca60. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_04ca28_04ca5c_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    const float computed_value_1 = 1.0f;
    const unsigned computed_value_2 = (computed_value_0 - 0x4u);
    const unsigned computed_value_3 = 0x7fu;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_2), 56) = computed_value_1;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 60) = static_cast<unsigned char>(computed_value_3);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 63) = static_cast<unsigned char>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_4 = (computed_value_2 - 0x48u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_2), 61) = static_cast<unsigned short>(incoming_value_4);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 68) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_5 = (computed_value_2 + 0x44u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), 8) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 152) = static_cast<unsigned>(incoming_value_4);
    scalar_results[0] = computed_value_4;
    float_results[0] = computed_value_1;
}

// CRO file offsets 0x4eb80-0x4ebf0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_04eb80_04ebec_2_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_1, VfpWindowFrame144 &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0, float incoming_float_2)
{
    VfpWindowFrame144 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 300) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 304) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 308) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 312) = static_cast<unsigned>(computed_value_3);
    window_field<float>(&scratch, 232) = incoming_float_0;
    window_field<float>(&scratch, 236) = incoming_float_0;
    window_field<float>(&scratch, 240) = incoming_float_0;
    window_field<float>(&scratch, 244) = incoming_float_0;
    window_field<float>(&scratch, 248) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_3), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_3), 4) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_3), 8) = incoming_float_2;
    window_field<float>(&scratch, 264) = incoming_float_0;
    cro_target_Battle_view_072638(reinterpret_cast<Matrix3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+232)), reinterpret_cast<Vector *>(incoming_value_4), reinterpret_cast<Vector *>(incoming_value_5));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 4) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 8) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    scalar_results[0] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x4ef64-0x4ef88. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_04ef64_04ef84_2_fields(unsigned incoming_value_0, float *float_results, float incoming_float_7, float incoming_float_11, float incoming_float_2, float incoming_float_4, float incoming_float_1, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_3, float incoming_float_8, float incoming_float_10, float incoming_float_9, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_3 + incoming_float_1 * incoming_float_2;
    const float computed_value_2 = incoming_float_6 + incoming_float_4 * incoming_float_5;
    const float computed_value_3 = incoming_float_8 + incoming_float_1 * incoming_float_7;
    const float computed_value_4 = incoming_float_9 - incoming_float_1 * incoming_float_7;
    const float computed_value_5 = incoming_float_10 - incoming_float_1 * incoming_float_2;
    const float computed_value_6 = computed_value_0 + incoming_float_1 * incoming_float_11;
    const float computed_value_7 = incoming_float_0 - incoming_float_1 * incoming_float_11;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_3;
    float_results[3] = computed_value_5;
    float_results[4] = computed_value_4;
    float_results[5] = computed_value_6;
    float_results[6] = computed_value_7;
}

// CRO file offsets 0x4ef58-0x4ef90. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_04ef58_04ef8c_3_volatile(unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_10, float incoming_float_11, float incoming_float_7, float incoming_float_0, float incoming_float_6, float incoming_float_8, float incoming_float_1, float, float, float, float, float, float, float, float, float, float incoming_float_5, float incoming_float_3, float incoming_float_4, float incoming_float_2, float incoming_float_9)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3;
    const float computed_value_2 = incoming_float_4;
    const float computed_value_3 = incoming_float_5;
    const float computed_value_4 = incoming_float_4 + incoming_float_6 * incoming_float_7;
    const float computed_value_5 = incoming_float_9 + incoming_float_0 * incoming_float_8;
    const float computed_value_6 = incoming_float_3 + incoming_float_6 * incoming_float_10;
    const float computed_value_7 = computed_value_1 - incoming_float_6 * incoming_float_10;
    const float computed_value_8 = computed_value_2 - incoming_float_6 * incoming_float_7;
    const float computed_value_9 = computed_value_3 + incoming_float_6 * incoming_float_11;
    const float computed_value_10 = incoming_float_5 - incoming_float_6 * incoming_float_11;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    scalar_results[0] = computed_value_12;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_6;
    float_results[4] = computed_value_8;
    float_results[5] = computed_value_7;
    float_results[6] = computed_value_9;
    float_results[7] = computed_value_10;
}

// CRO file offsets 0x4ef68-0x4ef8c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_04ef68_04ef88_3_volatile(unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_6, float incoming_float_10, float incoming_float_1, float incoming_float_3, float incoming_float_0, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float incoming_float_12, float incoming_float_11, float incoming_float_8, float incoming_float_9, float incoming_float_7, float incoming_float_2, float incoming_float_5)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_5 + incoming_float_3 * incoming_float_4;
    const float computed_value_2 = incoming_float_7 + incoming_float_0 * incoming_float_6;
    const float computed_value_3 = incoming_float_8 - incoming_float_0 * incoming_float_6;
    const float computed_value_4 = incoming_float_9 - incoming_float_0 * incoming_float_1;
    const float computed_value_5 = incoming_float_11 + incoming_float_0 * incoming_float_10;
    const float computed_value_6 = incoming_float_12 - incoming_float_0 * incoming_float_10;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    scalar_results[0] = computed_value_8;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_0;
    float_results[2] = computed_value_2;
    float_results[3] = computed_value_4;
    float_results[4] = computed_value_3;
    float_results[5] = computed_value_5;
    float_results[6] = computed_value_6;
}

// CRO file offsets 0x4ef5c-0x4ef94. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_04ef5c_04ef90_2_fields(unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_8, float incoming_float_9, float incoming_float_4, float incoming_float_5, float incoming_float_3, float incoming_float_6, float, float, float, float, float, float, float, float, float, float, float incoming_float_7, float incoming_float_1, float incoming_float_0, float incoming_float_2)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_1;
    const float computed_value_2 = incoming_float_2;
    const float computed_value_3 = incoming_float_1 + incoming_float_3 * incoming_float_4;
    const float computed_value_4 = incoming_float_7 + incoming_float_5 * incoming_float_6;
    const float computed_value_5 = incoming_float_0 + incoming_float_3 * incoming_float_8;
    const float computed_value_6 = computed_value_0 - incoming_float_3 * incoming_float_8;
    const float computed_value_7 = computed_value_1 - incoming_float_3 * incoming_float_4;
    const float computed_value_8 = computed_value_2 + incoming_float_3 * incoming_float_9;
    const float computed_value_9 = incoming_float_2 - incoming_float_3 * incoming_float_9;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_12 = 0x3u;
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_12;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_5;
    float_results[3] = computed_value_7;
    float_results[4] = computed_value_6;
    float_results[5] = computed_value_8;
    float_results[6] = computed_value_9;
}

// CRO file offsets 0x4ef5c-0x4ef94. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_04ef5c_04ef90_3_volatile(unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_8, float incoming_float_9, float incoming_float_4, float incoming_float_5, float incoming_float_3, float incoming_float_6, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_0, float incoming_float_1, float incoming_float_7)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_1;
    const float computed_value_2 = incoming_float_2;
    const float computed_value_3 = incoming_float_1 + incoming_float_3 * incoming_float_4;
    const float computed_value_4 = incoming_float_7 + incoming_float_5 * incoming_float_6;
    const float computed_value_5 = incoming_float_0 + incoming_float_3 * incoming_float_8;
    const float computed_value_6 = computed_value_0 - incoming_float_3 * incoming_float_8;
    const float computed_value_7 = computed_value_1 - incoming_float_3 * incoming_float_4;
    const float computed_value_8 = computed_value_2 + incoming_float_3 * incoming_float_9;
    const float computed_value_9 = incoming_float_2 - incoming_float_3 * incoming_float_9;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_12 = 0x3u;
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_12;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_5;
    float_results[3] = computed_value_7;
    float_results[4] = computed_value_6;
    float_results[5] = computed_value_8;
    float_results[6] = computed_value_9;
}

// CRO file offsets 0x4f770-0x4f794. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_04f770_04f790_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame14 &frame, unsigned *scalar_results, float *float_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 84));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76));
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 88));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_1;
    float_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x53ad4-0x53b08. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_053ad4_053b04_2_fields(unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame48 &frame, unsigned *scalar_results)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = 0xcu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_053cf4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 60) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 64) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 68) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 72) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 76) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = incoming_value_3;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_colorchannel_0f76d4(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<Color *>(incoming_value_5), reinterpret_cast<Color *>(incoming_value_6), static_cast<int>(computed_value_0), reinterpret_cast<void *>(incoming_value_4));
    const unsigned computed_value_3 = incoming_value_3;
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x5413c-0x54150. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_05413c_05414c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame204 &frame, unsigned *scalar_results)
{
    VfpWindowFrame204 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 348));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 412));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x55614-0x55638. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_055614_055634_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame20 &frame, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 209));
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(incoming_value_2);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned char>(incoming_value_2);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    scalar_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x59168-0x591d8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_059168_0591d4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame94 &frame, unsigned *scalar_results, float incoming_float_0)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    const unsigned computed_value_2 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_3 = (computed_value_0 + 0x94u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 340) = static_cast<unsigned>(computed_value_1);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 360) = incoming_float_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    const unsigned computed_value_5 = (computed_value_0 + 0x180u);
    const unsigned computed_value_6 = (computed_value_0 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 364) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 368) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 344) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 372) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 376) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 380) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 200) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_6;
    scalar_results[5] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0x59298-0x592ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_059298_0592a8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame4c &frame, unsigned *scalar_results)
{
    VfpWindowFrame4c scratch=frame;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 348));
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_targets_06c9e4(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_1), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+52))));
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x5ae44-0x5ae68. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_abi_field_path_at_05ae44_05ae64_3_volatile(unsigned, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, VfpWindowFrame90 &frame, unsigned *scalar_results)
{
    VfpWindowFrame90 scratch=frame;
    const unsigned computed_value_0 = 0x3u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_2;
    const unsigned computed_value_1 = 0x0u;
    window_field<volatile unsigned short>(&scratch, 80) = static_cast<unsigned short>(incoming_value_3);
    window_field<volatile unsigned short>(&scratch, 76) = static_cast<unsigned short>(incoming_value_4);
    window_field<volatile unsigned char>(&scratch, 82) = static_cast<unsigned char>(incoming_value_5);
    window_field<volatile unsigned short>(&scratch, 72) = static_cast<unsigned short>(incoming_value_6);
    window_field<volatile unsigned short>(&scratch, 78) = static_cast<unsigned short>(incoming_value_5);
    window_field<volatile unsigned char>(&scratch, 83) = static_cast<unsigned char>(incoming_value_4);
    scalar_results[0] = computed_value_1;
    frame=scratch;
}
