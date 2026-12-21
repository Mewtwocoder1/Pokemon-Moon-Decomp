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

struct MotionVector;
struct SceneMotionTransform;
struct Vector3;
extern "C" float cro_target_Battle_cosindex_000b18(float);
extern "C" float cro_target_Battle_sinindex_000b10(float);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_pathresume_03e040();
extern "C" void cro_target_Battle_pathresume_03e0d8();
extern "C" void cro_target_Battle_pathresume_03e100();
extern "C" void cro_target_Battle_pathresume_03e1fc();
extern "C" void cro_target_Battle_pathresume_04a2a4();
extern "C" void cro_target_Battle_pathresume_04a2b8();
extern "C" void cro_target_Battle_pathresume_050cd0();
extern "C" void cro_target_Battle_pathresume_050ce4();
extern "C" void cro_target_Battle_pathresume_0510d4();
extern "C" void cro_target_Battle_pathresume_0510e8();
extern "C" void cro_target_Battle_pathresume_054548();
extern "C" void cro_target_Battle_pathresume_05455c();
extern "C" void cro_target_Battle_pathresume_096040();
extern "C" void cro_target_Battle_pathresume_096074();
extern "C" void cro_target_Battle_resetselection_073b48(void *);
extern "C" void cro_target_Battle_updatetransform_07930c(SceneMotionTransform *, const MotionVector *, const MotionVector *);
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFramea4 { unsigned words[41]; };
struct VfpWindowFrame160 { unsigned words[88]; };

// CRO file offsets 0x3e030-0x3e040. Preserve floating-point expressions and their original comparison paths.
extern "C" void battle_float_path_at_03e030_0_fields(unsigned incoming_value_0, float incoming_float_0)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 108);
    if (computed_value_0 == incoming_float_0) return cro_target_Battle_pathresume_03e1fc();
    return cro_target_Battle_pathresume_03e040();
}

// CRO file offsets 0x3e040-0x3e0d8. Preserve floating-point expressions and their original comparison paths.
extern "C" void battle_float_path_at_03e040_0_fields(VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 64) = incoming_float_0;
    window_field<float>(&scratch, 68) = incoming_float_0;
    window_field<float>(&scratch, 72) = incoming_float_1;
    const float computed_value_0 = window_field<float>(&scratch, 168);
    const float computed_value_1 = window_field<float>(&scratch, 100);
    const float computed_value_2 = window_field<float>(&scratch, 164);
    const float computed_value_3 = window_field<float>(&scratch, 96);
    const float computed_value_4 = incoming_float_2 - incoming_float_3;
    const float computed_value_5 = computed_value_0 - computed_value_1;
    const float computed_value_6 = computed_value_2 - computed_value_3;
    window_field<float>(&scratch, 4) = computed_value_4;
    window_field<float>(&scratch, 8) = computed_value_6;
    window_field<float>(&scratch, 12) = computed_value_5;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+116)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    const float computed_value_8 = 40.7436637878418f;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_10);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 108);
    const float computed_value_12 = computed_value_11 * computed_value_8;
    const float computed_value_13 = cro_target_Battle_sinindex_000b10(computed_value_12);
    const float computed_value_14 = computed_value_13;
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 108);
    const float computed_value_16 = computed_value_15 * computed_value_8;
    const float computed_value_17 = cro_target_Battle_cosindex_000b18(computed_value_16);
    window_field<float>(&scratch, 76) = computed_value_14;
    window_field<float>(&scratch, 80) = computed_value_17;
    window_field<float>(&scratch, 84) = incoming_float_0;
    const float computed_value_18 = window_field<float>(&scratch, 64);
    const float computed_value_19 = window_field<float>(&scratch, 4);
    frame=scratch;
    if (computed_value_18 != computed_value_19) return cro_target_Battle_pathresume_03e100();
    return cro_target_Battle_pathresume_03e0d8();
}

// CRO file offsets 0x4a27c-0x4a2a4. Preserve floating-point expressions and their original comparison paths.
extern "C" void battle_float_path_at_04a27c_0_fields(VfpWindowFrame5c &frame, float incoming_float_0)
{
    VfpWindowFrame5c scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 20);
    const float computed_value_1 = (computed_value_0 != incoming_float_0) ? (window_field<float>(&scratch, 24)) : (computed_value_0);
    const float computed_value_2 = (((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (window_field<float>(&scratch, 28)) : (computed_value_1);
    frame=scratch;
    if (((((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (((((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (computed_value_2 != incoming_float_0) : (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))))) : (((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))))) return cro_target_Battle_pathresume_04a2b8();
    return cro_target_Battle_pathresume_04a2a4();
}

// CRO file offsets 0x50ca8-0x50cd0. Preserve floating-point expressions and their original comparison paths.
extern "C" void battle_float_path_at_050ca8_0_fields(VfpWindowFrame5c &frame, float incoming_float_0)
{
    VfpWindowFrame5c scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 20);
    const float computed_value_1 = (computed_value_0 != incoming_float_0) ? (window_field<float>(&scratch, 24)) : (computed_value_0);
    const float computed_value_2 = (((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (window_field<float>(&scratch, 28)) : (computed_value_1);
    frame=scratch;
    if (((((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (((((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (computed_value_2 != incoming_float_0) : (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))))) : (((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))))) return cro_target_Battle_pathresume_050ce4();
    return cro_target_Battle_pathresume_050cd0();
}

// CRO file offsets 0x510ac-0x510d4. Preserve floating-point expressions and their original comparison paths.
extern "C" void battle_float_path_at_0510ac_0_fields(VfpWindowFrame54 &frame, float incoming_float_0)
{
    VfpWindowFrame54 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 20);
    const float computed_value_1 = (computed_value_0 != incoming_float_0) ? (window_field<float>(&scratch, 24)) : (computed_value_0);
    const float computed_value_2 = (((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (window_field<float>(&scratch, 28)) : (computed_value_1);
    frame=scratch;
    if (((((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (((((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (computed_value_2 != incoming_float_0) : (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))))) : (((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))))) return cro_target_Battle_pathresume_0510e8();
    return cro_target_Battle_pathresume_0510d4();
}

// CRO file offsets 0x54520-0x54548. Preserve floating-point expressions and their original comparison paths.
extern "C" void battle_float_path_at_054520_0_fields(VfpWindowFrame5c &frame, float incoming_float_0)
{
    VfpWindowFrame5c scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 20);
    const float computed_value_1 = (computed_value_0 != incoming_float_0) ? (window_field<float>(&scratch, 24)) : (computed_value_0);
    const float computed_value_2 = (((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (window_field<float>(&scratch, 28)) : (computed_value_1);
    frame=scratch;
    if (((((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (((((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))) ? (computed_value_2 != incoming_float_0) : (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))))) : (((computed_value_0 != incoming_float_0) ? (((computed_value_0 != incoming_float_0) ? (computed_value_1 != incoming_float_0) : (computed_value_0 != incoming_float_0))) : (computed_value_0 != incoming_float_0))))) return cro_target_Battle_pathresume_05455c();
    return cro_target_Battle_pathresume_054548();
}

// CRO file offsets 0x9604c-0x96074. Preserve floating-point expressions and their original comparison paths.
extern "C" void battle_float_path_at_09604c_0_fields(VfpWindowFramea4 &frame, unsigned incoming_value_0, float incoming_float_0)
{
    VfpWindowFramea4 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_resetselection_073b48(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    cro_target_Battle_updatetransform_07930c(reinterpret_cast<SceneMotionTransform *>(computed_value_1), reinterpret_cast<const MotionVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+72)), reinterpret_cast<const MotionVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)));
    const float computed_value_2 = window_field<float>(&scratch, 124);
    frame=scratch;
    if (computed_value_2 == incoming_float_0) return cro_target_Battle_pathresume_096040();
    return cro_target_Battle_pathresume_096074();
}
