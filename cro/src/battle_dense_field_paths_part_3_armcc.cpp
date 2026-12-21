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

struct BattleModeDispatchState;
struct Matrix4;
struct Vector;
extern "C" int cro_target_Battle_side_06ae28(void *, int);
extern "C" int cro_target_Battle_slot_06a51c(void *, int, void *);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" unsigned cro_target_Battle_divideunsigned_0001a8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_height_000b28(void *, void *);
extern "C" unsigned cro_target_Battle_isselectiongroupactive_030f7c(BattleModeDispatchState *, unsigned);
extern "C" unsigned cro_target_Battle_width_000b20(void *, void *);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void cro_target_Battle_configure_001078(void *, void *, int *);
extern "C" void cro_target_Battle_move_000f28(void *, void *, void *, const Vector *, const Vector *, int, int);
extern "C" void cro_target_Battle_projection_06d05c(Matrix4 *, int);
extern "C" void cro_target_Battle_refresh_069cd8(void *, void *, int, int, int);
extern "C" void cro_target_Battle_tagpart_000ba0(void *, int, int);
extern "C" unsigned char cro_address_Battle_04f078[];
extern "C" unsigned char cro_address_Battle_053cf4[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame90 { unsigned words[36]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFramef4 { unsigned words[61]; };
struct VfpWindowFrame138 { unsigned words[78]; };
struct VfpWindowFrame144 { unsigned words[81]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x3ea10-0x3ea24. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03ea10_03ea20_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame20 &frame, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 16));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 4));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x3f064-0x3f094. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03f064_03f090_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = ~0x0u;
    const unsigned computed_value_1 = 0x0u;
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 788));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 24));
    const unsigned computed_value_4 = (computed_value_3 == 0x1u) ? ((incoming_value_0 + 0x650u)) : (computed_value_3);
    if (computed_value_3 == 0x1u) window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 796));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x3fb9c-0x3fbb0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03fb9c_03fbac_1_volatile(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_2 + 0x308u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_0;
}

// CRO file offsets 0x40c68-0x40ca0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_040c68_040c9c_1_volatile(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 1212));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_6), 116) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_7), 120) = static_cast<unsigned>(incoming_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_8), 124) = static_cast<unsigned short>(computed_value_2);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_8), 126) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0));
    scalar_results[0] = computed_value_9;
}

// CRO file offsets 0x4141c-0x41430. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_04141c_04142c_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = (incoming_value_1 & 0x40000000u);
    const unsigned computed_value_2 = (incoming_value_2 & ~0x40000000u);
    const unsigned computed_value_3 = (computed_value_2 | computed_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_0;
}

// CRO file offsets 0x41690-0x416a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_041690_0416a0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame28 &frame, unsigned *scalar_results)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_1 = incoming_value_2;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x41df8-0x41e1c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_041df8_041e18_1_volatile(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = 0x0u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_isselectiongroupactive_030f7c(reinterpret_cast<BattleModeDispatchState *>(computed_value_2), static_cast<unsigned>(incoming_value_3)));
    const unsigned computed_value_4 = (computed_value_3 != 0x0u) ? (0x0u) : (incoming_value_4);
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? (computed_value_4) : (incoming_value_5);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x44bf4-0x44c08. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_044bf4_044c04_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = (incoming_value_1 & 0x3f00u);
    const unsigned computed_value_2 = (incoming_value_2 & ~0x3f00u);
    const unsigned computed_value_3 = (computed_value_2 | computed_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_0;
}

// CRO file offsets 0x467b4-0x467ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0467b4_0467e8_1_volatile(unsigned incoming_value_0, VfpWindowFrame44 &frame, float *float_results, float incoming_float_2, float incoming_float_0, float incoming_float_6, float incoming_float_4, float incoming_float_3, float incoming_float_5, float incoming_float_1, float incoming_float_7)
{
    VfpWindowFrame44 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_4 = incoming_float_2 + incoming_float_3;
    const float computed_value_5 = incoming_float_4 + incoming_float_5;
    const float computed_value_6 = window_field<float>(&scratch, 28);
    const float computed_value_7 = incoming_float_6 + incoming_float_7;
    const float computed_value_8 = computed_value_3 + incoming_float_1;
    const float computed_value_9 = computed_value_6 + incoming_float_7;
    const float computed_value_10 = computed_value_2 + incoming_float_5;
    const float computed_value_11 = computed_value_1 + incoming_float_3;
    window_field<volatile float>(&scratch, 0) = computed_value_4;
    window_field<volatile float>(&scratch, 4) = computed_value_5;
    window_field<volatile float>(&scratch, 8) = computed_value_0;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_11;
    float_results[3] = computed_value_10;
    float_results[4] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x467ac-0x467ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0467ac_0467e8_1_volatile(unsigned incoming_value_0, VfpWindowFrame44 &frame, float *float_results, float incoming_float_2, float incoming_float_0, float incoming_float_4, float incoming_float_3, float incoming_float_1, float incoming_float_5)
{
    VfpWindowFrame44 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = incoming_float_0 + incoming_float_1;
    const float computed_value_3 = window_field<float>(&scratch, 16);
    const float computed_value_4 = window_field<float>(&scratch, 20);
    const float computed_value_5 = window_field<float>(&scratch, 24);
    const float computed_value_6 = incoming_float_2 + computed_value_0;
    const float computed_value_7 = incoming_float_3 + computed_value_1;
    const float computed_value_8 = window_field<float>(&scratch, 28);
    const float computed_value_9 = incoming_float_4 + incoming_float_5;
    const float computed_value_10 = computed_value_5 + incoming_float_1;
    const float computed_value_11 = computed_value_8 + incoming_float_5;
    const float computed_value_12 = computed_value_4 + computed_value_1;
    const float computed_value_13 = computed_value_3 + computed_value_0;
    window_field<volatile float>(&scratch, 0) = computed_value_6;
    window_field<volatile float>(&scratch, 4) = computed_value_7;
    window_field<volatile float>(&scratch, 8) = computed_value_2;
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_9;
    float_results[2] = computed_value_13;
    float_results[3] = computed_value_12;
    float_results[4] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x46d1c-0x46d30. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_046d1c_046d2c_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned (*)(void *)>(incoming_value_0)(reinterpret_cast<void *>(incoming_value_1));
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = computed_value_0+4;
    const float computed_value_3 = 0.7111111283302307f;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    scalar_results[0] = computed_value_2;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_5;
}

// CRO file offsets 0x47044-0x47058. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_047044_047054_1_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 196));
    const unsigned computed_value_1 = static_cast<unsigned>(static_cast<short>(computed_value_0));
    const unsigned computed_value_2 = incoming_value_1;
    cro_target_Battle_tagpart_000ba0(reinterpret_cast<void *>(incoming_value_2), static_cast<int>(computed_value_2), static_cast<int>(computed_value_1));
    const unsigned computed_value_3 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x48054-0x4808c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_048054_048088_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_1 = 0xbcu;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 212));
    const unsigned computed_value_3 = (computed_value_2 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 212) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_5 = (incoming_value_2 + (incoming_value_2 << 1));
    const unsigned computed_value_6 = 0x3u;
    const unsigned computed_value_7 = (incoming_value_3 + (computed_value_5 << 2));
    const unsigned computed_value_8 = (incoming_value_4 + (computed_value_5 << 2));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), computed_value_7) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = computed_value_6;
    scalar_results[5] = computed_value_8;
}

// CRO file offsets 0x48064-0x4809c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_048064_048098_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 212) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_2 = (incoming_value_3 + (incoming_value_3 << 1));
    const unsigned computed_value_3 = 0x3u;
    const unsigned computed_value_4 = (incoming_value_4 + (computed_value_2 << 2));
    const unsigned computed_value_5 = (incoming_value_5 + (computed_value_2 << 2));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), computed_value_4) = static_cast<unsigned char>(incoming_value_6);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_7), 4));
    const unsigned computed_value_8 = (incoming_value_8 + (computed_value_2 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), computed_value_5) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), computed_value_8) = static_cast<unsigned>(incoming_value_9);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x4bbb4-0x4bbd4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_04bbb4_04bbd0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 * incoming_value_3);
    const unsigned computed_value_1 = incoming_value_4;
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_divideunsigned_0001a8(static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = (incoming_value_5 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 6) = static_cast<unsigned short>(computed_value_2);
    scalar_results[0] = computed_value_3;
}

// CRO file offsets 0x4c8c4-0x4c8e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_04c8c4_04c8e0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_3;
    const unsigned computed_value_0 = incoming_value_4;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 224));
    const unsigned computed_value_2 = incoming_value_6;
    const unsigned computed_value_3 = incoming_value_7;
    const unsigned computed_value_4 = computed_value_1;
    cro_target_Battle_move_000f28(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const Vector *>(computed_value_0), reinterpret_cast<const Vector *>(incoming_value_0), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    frame=scratch;
}

// CRO file offsets 0x4e6ec-0x4e710. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_04e6ec_04e70c_1_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame144 &frame, unsigned *scalar_results)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_configure_001078(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 664));
    const unsigned computed_value_2 = (incoming_value_2 + 0x8cu);
    const unsigned computed_value_3 = (incoming_value_2 + 0x16cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 108) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 668));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_4), 108) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x4eab4-0x4eb14. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_04eab4_04eb10_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame144 &frame, float incoming_float_1, float incoming_float_2, float incoming_float_0)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 144);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_0;
    const float computed_value_1 = incoming_float_1 / computed_value_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_0;
    const float computed_value_2 = -1.0f;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 52) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 56) = computed_value_2;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 60) = incoming_float_0;
    const float computed_value_3 = 1.0009775161743164f;
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = incoming_value_0;
    const float computed_value_6 = computed_value_1 / incoming_float_2;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_6;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 20) = computed_value_1;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 40) = computed_value_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 44) = computed_value_3;
    cro_target_Battle_projection_06d05c(reinterpret_cast<Matrix4 *>(computed_value_5), static_cast<int>(computed_value_4));
    frame=scratch;
}

// CRO file offsets 0x4ef34-0x4ef6c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_04ef34_04ef68_1_volatile(float *float_results, float incoming_float_3, float incoming_float_2, float incoming_float_1, float incoming_float_0, float incoming_float_6, float incoming_float_5, float incoming_float_4)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_0 * incoming_float_2;
    const float computed_value_2 = incoming_float_1 * incoming_float_1;
    const float computed_value_3 = incoming_float_2 * incoming_float_2;
    const float computed_value_4 = computed_value_0 * incoming_float_2;
    const float computed_value_5 = computed_value_1 * incoming_float_3;
    const float computed_value_6 = computed_value_0 * incoming_float_3;
    const float computed_value_7 = incoming_float_3 * incoming_float_3;
    const float computed_value_8 = incoming_float_4 + incoming_float_0 * computed_value_2;
    const float computed_value_9 = incoming_float_5 + incoming_float_0 * computed_value_3;
    const float computed_value_10 = computed_value_4;
    const float computed_value_11 = computed_value_5;
    const float computed_value_12 = computed_value_6;
    const float computed_value_13 = computed_value_5 + incoming_float_6 * incoming_float_1;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_9;
    float_results[2] = computed_value_13;
    float_results[3] = computed_value_4;
    float_results[4] = computed_value_11;
    float_results[5] = computed_value_10;
    float_results[6] = computed_value_8;
    float_results[7] = computed_value_12;
    float_results[8] = computed_value_6;
}

// CRO file offsets 0x4ef58-0x4ef90. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_04ef58_04ef8c_1_volatile(unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_10, float incoming_float_11, float incoming_float_7, float incoming_float_0, float incoming_float_6, float incoming_float_8, float incoming_float_1, float incoming_float_9, float incoming_float_2, float incoming_float_4, float incoming_float_3, float incoming_float_5)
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

// CRO file offsets 0x4ef50-0x4efc0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_04ef50_04efbc_0_fields(unsigned incoming_value_0, VfpWindowFrame144 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_11, float incoming_float_12, float incoming_float_13, float incoming_float_14)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_0;
    const float computed_value_1 = incoming_float_3 + incoming_float_1 * incoming_float_2;
    const float computed_value_2 = incoming_float_5 + incoming_float_1 * incoming_float_4;
    const float computed_value_3 = incoming_float_6;
    const float computed_value_4 = incoming_float_7;
    const float computed_value_5 = incoming_float_8;
    const float computed_value_6 = incoming_float_7 + incoming_float_9 * incoming_float_10;
    const float computed_value_7 = incoming_float_11 + incoming_float_1 * computed_value_0;
    const float computed_value_8 = incoming_float_6 + incoming_float_9 * incoming_float_0;
    const float computed_value_9 = computed_value_3 - incoming_float_9 * incoming_float_0;
    const float computed_value_10 = computed_value_4 - incoming_float_9 * incoming_float_10;
    const float computed_value_11 = computed_value_5 + incoming_float_9 * incoming_float_12;
    const float computed_value_12 = incoming_float_8 - incoming_float_9 * incoming_float_12;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_15 = 0x3u;
    const unsigned computed_value_16 = 0x10u;
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_14), static_cast<int>(computed_value_16), static_cast<int>(computed_value_15)));
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 4) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 8) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 12) = incoming_float_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 16) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 20) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 24) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 28) = incoming_float_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_17), 32) = computed_value_12;
    scalar_results[0] = computed_value_17;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x4f504-0x4f518. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_04f504_04f514_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = 0xaf000u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_2 = 0x4b000u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x50638-0x5064c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_050638_050648_0_fields(VfpWindowFramef4 &frame, unsigned *scalar_results)
{
    VfpWindowFramef4 scratch=frame;
    const unsigned computed_value_0 = 0x7u;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+192));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+176));
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x51e58-0x51e6c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_051e58_051e68_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = 0x180000u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_2 = 0x19000u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x52528-0x52550. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_052528_05254c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame138 &frame, unsigned *scalar_results)
{
    VfpWindowFrame138 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 300));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 304));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 308));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_4 = (computed_value_3 == 0x2u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8))) : (computed_value_3);
    if (computed_value_3 == 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 64) = static_cast<unsigned char>(computed_value_4);
    scalar_results[0] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x52ee0-0x52f18. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_052ee0_052f14_1_volatile(unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    window_field<volatile unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 25) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 16) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 26) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 32));
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x53ac0-0x53af8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_053ac0_053af4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results, float incoming_float_0, float incoming_float_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x2cu);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_1;
    const unsigned computed_value_1 = 0xcu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_053cf4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 60) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 64) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 68) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 72) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 76) = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x54834-0x54848. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_054834_054844_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_0 != 0xau) ? ((incoming_value_0 + 0x8u)) : (incoming_value_0);
    if (incoming_value_0 != 0xau) window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    if (incoming_value_0 == 0xau) window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_1);
    frame=scratch;
}

// CRO file offsets 0x54988-0x549d0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_054988_0549cc_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_0), static_cast<int>(computed_value_1)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    const unsigned computed_value_6 = incoming_value_1;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_side_06ae28(reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_5)));
    const unsigned computed_value_8 = (incoming_value_1 + (computed_value_4 << 2));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 240));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_9);
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_12);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x553c0-0x553d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0553c0_0553d0_1_volatile(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = (incoming_value_2 + 0x84u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28));
    const unsigned computed_value_4 = (computed_value_2 + (computed_value_2 << 1));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_3;
}

// CRO file offsets 0x55488-0x554f8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_055488_0554f4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFrame20 &frame, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    if (incoming_value_1 == 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned char>(incoming_value_2);
    if (incoming_value_1 == 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(incoming_value_3);
    if (incoming_value_1 != 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 72) = static_cast<unsigned char>(incoming_value_3);
    if (incoming_value_1 != 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 113));
    if (computed_value_1 == 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned char>(incoming_value_2);
    if (computed_value_1 == 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(incoming_value_3);
    if (computed_value_1 != 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned char>(incoming_value_3);
    if (computed_value_1 != 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 161));
    if (computed_value_2 == 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned char>(incoming_value_2);
    if (computed_value_2 == 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(incoming_value_3);
    if (computed_value_2 != 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned char>(incoming_value_3);
    if (computed_value_2 != 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 209));
    if (computed_value_3 == 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned char>(incoming_value_2);
    if (computed_value_3 == 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(incoming_value_3);
    if (computed_value_3 != 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned char>(incoming_value_3);
    if (computed_value_3 != 0x2u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_5 = ((incoming_value_5 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_5))) : (incoming_value_6);
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(computed_value_4), static_cast<int>(computed_value_5), reinterpret_cast<void *>(computed_value_0)));
    scalar_results[0] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x57288-0x5729c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_057288_057298_1_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    if (incoming_value_0 != 0x0u) window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_1 = (computed_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0))) : (incoming_value_3);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x5916c-0x591dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_05916c_0591d8_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame94 &frame, unsigned *scalar_results, float incoming_float_0)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    const unsigned computed_value_1 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_2 = (incoming_value_1 + 0x94u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 340) = static_cast<unsigned>(computed_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 360) = incoming_float_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    const unsigned computed_value_4 = (incoming_value_1 + 0x180u);
    const unsigned computed_value_5 = (incoming_value_1 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 364) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 368) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 344) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 372) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 376) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 380) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 200) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_14);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x5a6f8-0x5a728. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_05a6f8_05a724_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame10 &frame)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - 0x1u);
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = ((incoming_value_1 << 4) - incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40));
    const unsigned computed_value_4 = (incoming_value_2 + 0x28u);
    const unsigned computed_value_5 = (incoming_value_1 < computed_value_0) ? (0x1u) : (incoming_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16));
    const unsigned computed_value_7 = (incoming_value_1 >= computed_value_0) ? (0x0u) : (computed_value_5);
    const unsigned computed_value_8 = (computed_value_6 + (computed_value_2 << 2));
    const unsigned computed_value_9 = incoming_value_4;
    cro_target_Battle_refresh_069cd8(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_8), static_cast<int>(computed_value_9), static_cast<int>(computed_value_7), static_cast<int>(computed_value_1));
    frame=scratch;
}

// CRO file offsets 0x5aa30-0x5aa44. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_05aa30_05aa40_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame90 &frame)
{
    VfpWindowFrame90 scratch=frame;
    window_field<volatile unsigned char>(&scratch, 68) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 69) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(&scratch, 70) = static_cast<unsigned char>(incoming_value_1);
    frame=scratch;
}
