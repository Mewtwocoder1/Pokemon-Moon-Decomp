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
static inline float window_float_from_bits(unsigned value)
{
    union { float value; unsigned bits; } word;
    word.bits=value;
    return word.value;
}

struct BattleFloatMatrix;
struct BattleFloatVector;
struct BattleMatrixWords;
struct Matrix3;
struct Vector;
struct Vector3;
extern "C" void cro_target_Battle_copymatrix_071848(BattleMatrixWords *, const BattleMatrixWords *);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_normalizeplane_071724(BattleFloatVector *, const BattleFloatVector *);
extern "C" void cro_target_Battle_transposematrix_071778(BattleFloatMatrix *, const BattleFloatMatrix *);
extern "C" void cro_target_Battle_view_072638(Matrix3 *, Vector *, Vector *, Vector *);
struct VfpWindowFrame160 { unsigned words[88]; };
struct VfpWindowFrame1bc { unsigned words[111]; };

// CRO file offsets 0x3dca8-0x3dda8. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_03dca8_1_volatile(VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    cro_target_Battle_view_072638(reinterpret_cast<Matrix3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+160)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+224)));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 160));
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 164));
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 168));
    window_field<volatile unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 172));
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 176));
    window_field<volatile unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 180));
    window_field<volatile unsigned>(&scratch, 60) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 184));
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 188));
    window_field<volatile unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 192));
    window_field<volatile unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 196));
    window_field<volatile unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 200));
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 204));
    window_field<volatile unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 148) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 152) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 156) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 160) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 164) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 168) = static_cast<unsigned>(computed_value_18);
    window_field<volatile float>(&scratch, 100) = incoming_float_0;
    window_field<volatile float>(&scratch, 104) = incoming_float_0;
    window_field<volatile float>(&scratch, 108) = incoming_float_1;
    const float computed_value_19 = window_field<float>(&scratch, 32);
    const float computed_value_20 = window_field<float>(&scratch, 12);
    const float computed_value_21 = window_field<float>(&scratch, 8);
    const float computed_value_22 = window_field<float>(&scratch, 4);
    const float computed_value_23 = computed_value_19 - computed_value_20;
    const float computed_value_24 = window_field<float>(&scratch, 24);
    const float computed_value_25 = window_field<float>(&scratch, 28);
    const float computed_value_26 = computed_value_24 - computed_value_22;
    const float computed_value_27 = computed_value_25 - computed_value_21;
    window_field<volatile float>(&scratch, 96) = computed_value_23;
    window_field<volatile float>(&scratch, 88) = computed_value_26;
    window_field<volatile float>(&scratch, 92) = computed_value_27;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+320)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88)));
    const float computed_value_28 = window_field<float>(&scratch, 320);
    window_field<volatile float>(&scratch, 88) = computed_value_28;
    const float computed_value_29 = window_field<float>(&scratch, 324);
    window_field<volatile float>(&scratch, 92) = computed_value_29;
    frame=scratch;
}

// CRO file offsets 0x72040-0x7213c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_072040_1_volatile(VfpWindowFrame1bc &frame, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, float incoming_float_3, float incoming_float_2, float incoming_float_0, float incoming_float_4, float incoming_float_1, float incoming_float_5)
{
    VfpWindowFrame1bc scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const unsigned computed_value_1 = (incoming_value_0 + 0x50u);
    window_field<volatile float>(&scratch, 24) = incoming_float_2;
    window_field<volatile float>(&scratch, 28) = incoming_float_3;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_float_4;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const BattleFloatVector *>(incoming_value_2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned>(computed_value_5);
    const float computed_value_6 = window_field<float>(&scratch, 84);
    const float computed_value_7 = window_field<float>(&scratch, 80);
    const float computed_value_8 = window_field<float>(&scratch, 100);
    const float computed_value_9 = window_field<float>(&scratch, 96);
    const float computed_value_10 = window_field<float>(&scratch, 68);
    const float computed_value_11 = window_field<float>(&scratch, 64);
    const float computed_value_12 = computed_value_6 + computed_value_7;
    const float computed_value_13 = window_field<float>(&scratch, 52);
    const float computed_value_14 = window_field<float>(&scratch, 48);
    const float computed_value_15 = computed_value_8 + computed_value_9;
    const float computed_value_16 = computed_value_10 + computed_value_11;
    const float computed_value_17 = computed_value_13 + computed_value_14;
    const unsigned computed_value_18 = (incoming_value_0 + 0x60u);
    window_field<volatile float>(&scratch, 32) = computed_value_12;
    window_field<volatile float>(&scratch, 36) = computed_value_15;
    window_field<volatile float>(&scratch, 24) = computed_value_17;
    window_field<volatile float>(&scratch, 28) = computed_value_16;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_18), 0) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_18), 4) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_18), 8) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_18), 12) = static_cast<unsigned>(computed_value_22);
    window_field<volatile float>(&scratch, 0) = incoming_float_5;
    window_field<volatile float>(&scratch, 4) = incoming_float_5;
    window_field<volatile float>(&scratch, 8) = incoming_float_5;
    window_field<volatile float>(&scratch, 12) = incoming_float_5;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 112) = incoming_float_5;
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 116) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 120) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 124) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = incoming_value_0;
    cro_target_Battle_transposematrix_071778(reinterpret_cast<BattleFloatMatrix *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<const BattleFloatMatrix *>(computed_value_26));
    const unsigned computed_value_27 = incoming_value_0;
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_27), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)));
    const unsigned computed_value_28 = (incoming_value_0 + 0x40u);
    cro_target_Battle_transposematrix_071778(reinterpret_cast<BattleFloatMatrix *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+184)), reinterpret_cast<const BattleFloatMatrix *>(computed_value_28));
    frame=scratch;
}
