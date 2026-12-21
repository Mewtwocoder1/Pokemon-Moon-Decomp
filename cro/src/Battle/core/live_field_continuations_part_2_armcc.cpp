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

struct Light;
struct MotionVector;
struct Projection;
struct SceneMotionTransform;
struct ScenePositionState;
struct SceneStatDisplay;
struct SceneVector;
struct Vector3;
extern "C" SceneVector * cro_target_Battle_getsceneorigin_076a20(void *);
extern "C" float cro_target_Battle_asin_000af0(float);
extern "C" float cro_target_Battle_atan_000ae8(float, float);
extern "C" float cro_target_Battle_cosindex_000b18(float);
extern "C" float cro_target_Battle_sinindex_000b10(float);
extern "C" int cro_target_Battle_percentdivide_000528(int, int);
extern "C" uint32_t cro_target_Battle_four_000b50(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_getactormodelcontext_000ca0(void *);
extern "C" unsigned cro_target_Battle_getcameratime_000ac8(void *);
extern "C" unsigned cro_target_Battle_height_000b28(void *, void *);
extern "C" unsigned cro_target_Battle_readlevel_076c54(ScenePositionState *, unsigned);
extern "C" unsigned cro_target_Battle_resolveanimation_07b390(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" unsigned cro_target_Battle_width_000b20(void *, void *);
extern "C" void * cro_target_Battle_widgetelement_0004e8(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_addlight_000d38(void *, Light *);
extern "C" void cro_target_Battle_getviewactorposition_072eb0(SceneVector *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_initializeactormodel_000ca8(void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_printstatnumber_072394(SceneStatDisplay *, void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_projection_0718cc(Projection *, unsigned, float, float, float, float);
extern "C" void cro_target_Battle_refresh_000d60(void *);
extern "C" void cro_target_Battle_resolvecameraposition_03ce68(void *);
extern "C" void cro_target_Battle_setcandidatecontext_0005e8(void *, void *, void *);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_updatetransform_07930c(SceneMotionTransform *, const MotionVector *, const MotionVector *);
extern "C" unsigned char cro_address_Battle_0366e0[];
extern "C" unsigned char cro_address_Battle_03675c[];
extern "C" unsigned char cro_address_Battle_03d9cc[];
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFrame114 { unsigned words[69]; };
struct VfpWindowFrame160 { unsigned words[88]; };

// CRO file offsets 0x22bc-0x22dc. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x27f30-0x27f38. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_027f30_027f34_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 | (incoming_value_1 << 3));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 1128) = static_cast<unsigned char>(computed_value_0);
}

// CRO file offsets 0x282c8-0x282e8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0282c8_0282e4_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x80u);
    const unsigned computed_value_1 = (incoming_value_1 | computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 28) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 28));
    const unsigned computed_value_3 = (computed_value_1 & ~0x100u);
    const unsigned computed_value_4 = (computed_value_2 & 0x100u);
    const unsigned computed_value_5 = (computed_value_3 | computed_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 28) = static_cast<unsigned short>(computed_value_5);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x282f0-0x2830c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0282f0_028308_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0xfe00u);
    const unsigned computed_value_1 = (incoming_value_1 | computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 28) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_3 + 0x20u);
    const unsigned computed_value_3 = (incoming_value_2 + 0x20u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<const void *>(computed_value_2), static_cast<unsigned>(incoming_value_4));
    const unsigned computed_value_4 = 0x2au;
    scalar_results[0] = computed_value_4;
}

// CRO file offsets 0x2830c-0x2835c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_02830c_028358_2_fields(unsigned, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x170u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x170u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 410));
    const unsigned computed_value_3 = 0x1b4u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 410) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 411));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 411) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 415));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 415) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 419));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 419) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 423));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 423) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 427));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 427) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 431));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 431) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), incoming_value_0));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), incoming_value_1) = static_cast<unsigned short>(computed_value_10);
}

// CRO file offsets 0x28314-0x28364. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_028314_028360_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 410));
    const unsigned computed_value_1 = 0x1b4u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 410) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 411));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 411) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 415));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 415) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 419));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 419) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 423));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 423) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 427));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 427) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 431));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 431) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), incoming_value_3));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), incoming_value_4) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 438));
    const unsigned computed_value_10 = (incoming_value_4 + 0x1b8u);
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_10;
}

// CRO file offsets 0x28408-0x28438. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_028408_028434_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x100u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 490) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 238));
    const unsigned computed_value_2 = (incoming_value_3 + 0x200u);
    const unsigned computed_value_3 = (incoming_value_0 + 0x200u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 238) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 496));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 496) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 52));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 52) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 54));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 54) = static_cast<unsigned short>(computed_value_6);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
}

// CRO file offsets 0x28970-0x289c0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_028970_0289bc_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1fcu);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 522));
    const unsigned computed_value_2 = (incoming_value_3 + 0x200u);
    const unsigned computed_value_3 = (incoming_value_0 + 0x200u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 522) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 526));
    const unsigned computed_value_5 = 0xeu;
    const unsigned computed_value_6 = (incoming_value_3 + 0x218u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 526) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 530));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 530) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 22));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 22) = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_9 = (incoming_value_0 + 0x218u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<const void *>(computed_value_6), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 38));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 38) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 42));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 42) = static_cast<unsigned>(computed_value_11);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
}

// CRO file offsets 0x28990-0x289d8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_028990_0289d4_2_fields(unsigned incoming_value_1, unsigned, unsigned incoming_value_5, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x218u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 526) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 530));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 530) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 22));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 22) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = (incoming_value_2 + 0x218u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(incoming_value_5));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 38));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 38) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 42));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 42) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 46));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 46) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 50));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 50) = static_cast<unsigned short>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 568));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 568) = static_cast<unsigned char>(computed_value_8);
}

// CRO file offsets 0x289a8-0x289d8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0289a8_0289d4_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x218u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 38));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 38) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 42));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 42) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 46));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 46) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 50));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 50) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 568));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 568) = static_cast<unsigned char>(computed_value_5);
}

// CRO file offsets 0x29394-0x293c4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_029394_0293c0_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float, float incoming_float_4, float incoming_float_2, float incoming_float_3)
{
    const float computed_value_0 = static_cast<float>(static_cast<int>(window_float_bits(incoming_float_0)));
    const float computed_value_1 = static_cast<float>(static_cast<int>(window_float_bits(incoming_float_1)));
    const float computed_value_2 = incoming_float_2 * computed_value_1;
    const float computed_value_3 = computed_value_2 / incoming_float_3;
    const float computed_value_4 = incoming_float_4 + computed_value_3;
    const float computed_value_5 = computed_value_0 + computed_value_3;
    const float computed_value_6 = window_float_from_bits(static_cast<int>(computed_value_4));
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40) = computed_value_6;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 164);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 168);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_9;
    float_results[0] = computed_value_5;
}

// CRO file offsets 0x295b0-0x295d8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0295b0_0295d4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x13u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 - incoming_value_1);
    const unsigned computed_value_3 = 0x64u;
    const unsigned computed_value_4 = (incoming_value_2 - incoming_value_1);
    const unsigned computed_value_5 = (computed_value_2 * computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_percentdivide_000528(static_cast<int>(computed_value_5), static_cast<int>(computed_value_4)));
    const unsigned computed_value_7 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 184) = static_cast<unsigned>(computed_value_6);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_7;
}

// CRO file offsets 0x29d4c-0x29d7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_029d4c_029d78_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_2 = (computed_value_0 - 0x1eu);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 240));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 2));
    const unsigned computed_value_5 = (computed_value_3 + 0xbcu);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_resolveanimation_07b390(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_9 = (computed_value_8 != 0xau) ? ((computed_value_8 + 0x8u)) : (incoming_value_3);
    const unsigned computed_value_10 = (computed_value_8 == 0xau) ? (0x0u) : (computed_value_9);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x2ac48-0x2ac5c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_02ac48_02ac58_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_setcandidatecontext_0005e8(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(incoming_value_2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 2521));
    const unsigned computed_value_2 = (computed_value_1 <= 0xau) ? (0x1u) : (computed_value_1);
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x2b588-0x2b5b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_02b588_02b5b4_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame24 &frame, unsigned *scalar_results)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228));
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 244));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 248));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_3;
    const unsigned computed_value_6 = incoming_value_3;
    window_field<unsigned>(&scratch, 24) = computed_value_4;
    window_field<unsigned>(&scratch, 28) = computed_value_5;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 12));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 569));
    const unsigned computed_value_9 = computed_value_7;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x2b668-0x2b674. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_02b668_02b670_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = (incoming_value_2 + computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1) = static_cast<unsigned char>(computed_value_1);
}

// CRO file offsets 0x2b780-0x2b788. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_02b780_02b784_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_2), 7) = static_cast<unsigned char>(computed_value_0);
}

// CRO file offsets 0x2ce88-0x2ce9c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_02ce88_02ce98_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0x5cu);
    const unsigned computed_value_1 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_2 = 0x60u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(computed_value_2));
}

// CRO file offsets 0x31f00-0x31f18. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_031f00_031f14_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 144));
    const unsigned computed_value_1 = 0x200u;
    window_field<unsigned char>(&scratch, 94) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x32178-0x32198. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_032178_032194_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_0, VfpWindowFrame9c &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame9c scratch=frame;
    window_field<float>(&scratch, 0) = incoming_float_0;
    window_field<float>(&scratch, 4) = incoming_float_1;
    window_field<float>(&scratch, 8) = incoming_float_2;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    cro_target_Battle_updatetransform_07930c(reinterpret_cast<SceneMotionTransform *>(computed_value_0), reinterpret_cast<const MotionVector *>(incoming_value_1), reinterpret_cast<const MotionVector *>(incoming_value_2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const float computed_value_2 = 30.0f;
    const float computed_value_3 = 16.0f;
    const float computed_value_4 = 6000.0f;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 96) = computed_value_2;
    scalar_results[0] = computed_value_1;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x32168-0x321b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_032168_0321b4_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame9c &frame, unsigned *scalar_results, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame9c scratch=frame;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_2;
    const float computed_value_0 = -45.0f;
    const float computed_value_1 = 70.0f;
    const float computed_value_2 = -20.0f;
    window_field<float>(&scratch, 0) = computed_value_0;
    window_field<float>(&scratch, 4) = computed_value_1;
    window_field<float>(&scratch, 8) = computed_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    cro_target_Battle_updatetransform_07930c(reinterpret_cast<SceneMotionTransform *>(computed_value_3), reinterpret_cast<const MotionVector *>(incoming_value_0), reinterpret_cast<const MotionVector *>(incoming_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const float computed_value_5 = 30.0f;
    const float computed_value_6 = 16.0f;
    const float computed_value_7 = 6000.0f;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 96) = computed_value_5;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 56) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 100) = computed_value_6;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 56) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 104) = computed_value_7;
    scalar_results[0] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x32ed8-0x32ef8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_032ed8_032ef4_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame20 &frame, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_0);
    const float computed_value_1 = window_field<float>(&scratch, 16);
    const float computed_value_2 = window_field<float>(&scratch, 20);
    const float computed_value_3 = incoming_float_2 * computed_value_1;
    const float computed_value_4 = incoming_float_2 * computed_value_2;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_3;
    float_results[3] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x32ef0-0x32f20. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_032ef0_032f1c_2_fields(unsigned, unsigned incoming_value_0, VfpWindowFrame20 &frame, float *float_results, float incoming_float_1, float incoming_float_4, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_2, float incoming_float_5, float incoming_float_3, float incoming_float_6)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 + incoming_float_2 * incoming_float_1;
    const float computed_value_2 = computed_value_0 - incoming_float_2 * incoming_float_4;
    const float computed_value_3 = incoming_float_5 * incoming_float_6;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<float *>(incoming_value_0), computed_value_3);
    const float computed_value_4 = window_field<float>(&scratch, 16);
    const float computed_value_5 = window_field<float>(&scratch, 20);
    const float computed_value_6 = incoming_float_2 * computed_value_4;
    const float computed_value_7 = incoming_float_2 * computed_value_5;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_6;
    float_results[3] = computed_value_1;
    float_results[4] = computed_value_7;
    float_results[5] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x32f28-0x32f48. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_032f28_032f44_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame20 &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_0);
    const float computed_value_1 = window_field<float>(&scratch, 20);
    const float computed_value_2 = window_field<float>(&scratch, 16);
    const float computed_value_3 = incoming_float_2 * computed_value_1;
    const float computed_value_4 = incoming_float_2 * computed_value_2;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x32f48-0x32f78. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_032f48_032f74_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame20 &frame, unsigned *scalar_results, float *float_results, float incoming_float_3, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_2, float incoming_float_5, float incoming_float_0, float incoming_float_4)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_4 + incoming_float_0 * incoming_float_3;
    const float computed_value_2 = incoming_float_5 * incoming_float_6;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_2);
    const float computed_value_3 = window_field<float>(&scratch, 20);
    const float computed_value_4 = window_field<float>(&scratch, 16);
    const unsigned computed_value_5 = 0x0u;
    const float computed_value_6 = incoming_float_0 * computed_value_3;
    const float computed_value_7 = incoming_float_0 * computed_value_4;
    const unsigned computed_value_8 = 0xb4u;
    const float computed_value_9 = computed_value_6 - computed_value_0 * computed_value_4;
    const float computed_value_10 = computed_value_7 + computed_value_0 * computed_value_3;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_8;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x3309c-0x330a8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03309c_0330a4_2_fields(float *float_results, float incoming_float_0, float incoming_float_2, float incoming_float_1)
{
    const float computed_value_0 = (incoming_float_0 >= incoming_float_1) ? (incoming_float_1) : (incoming_float_2);
    float_results[0] = computed_value_0;
}

// CRO file offsets 0x330ec-0x330f8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0330ec_0330f4_2_fields(float *float_results, float incoming_float_0, float, float incoming_float_1, float, float incoming_float_2)
{
    const float computed_value_0 = (incoming_float_0 <= incoming_float_1) ? (incoming_float_2) : (incoming_float_0);
    float_results[0] = computed_value_0;
}

// CRO file offsets 0x33148-0x33154. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_033148_033150_2_fields(float *float_results, float incoming_float_0, float, float incoming_float_1, float, float incoming_float_2)
{
    const float computed_value_0 = (incoming_float_0 <= incoming_float_1) ? (incoming_float_2) : (incoming_float_0);
    float_results[0] = computed_value_0;
}

// CRO file offsets 0x33154-0x33184. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_033154_033180_2_fields(float *float_results, float incoming_float_0, float, float, float incoming_float_4, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_5, float incoming_float_3, float incoming_float_2)
{
    const float computed_value_0 = 20.0f;
    const float computed_value_1 = -0.05000000074505806f;
    const float computed_value_2 = -30.0f;
    const float computed_value_3 = incoming_float_0;
    const float computed_value_4 = incoming_float_0 - incoming_float_1;
    const float computed_value_5 = computed_value_0 - computed_value_4;
    const float computed_value_6 = computed_value_5 * computed_value_1;
    const float computed_value_7 = incoming_float_2 * computed_value_2;
    const float computed_value_8 = incoming_float_3;
    const float computed_value_9 = computed_value_6 * incoming_float_4;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_9;
    float_results[3] = computed_value_0;
    float_results[4] = computed_value_1;
    float_results[5] = computed_value_3;
}

// CRO file offsets 0x33164-0x33188. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_033164_033184_2_fields(float *float_results, float incoming_float_0, float, float incoming_float_5, float incoming_float_7, float incoming_float_1, float incoming_float_2, float incoming_float_3, float, float, float, float, float, float, float, float, float, float incoming_float_8, float incoming_float_6, float incoming_float_4)
{
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = incoming_float_2 - computed_value_0;
    const float computed_value_2 = computed_value_1 * incoming_float_3;
    const float computed_value_3 = incoming_float_4 * incoming_float_5;
    const float computed_value_4 = incoming_float_6;
    const float computed_value_5 = computed_value_2 * incoming_float_7;
    const float computed_value_6 = (computed_value_3 >= incoming_float_8) ? (incoming_float_8) : (computed_value_3);
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_5;
}

// CRO file offsets 0x33220-0x33240. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_033220_03323c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame20 &frame, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = computed_value_0 * incoming_float_2;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_1);
    const float computed_value_2 = window_float_from_bits(incoming_value_2);
    const float computed_value_3 = window_field<float>(&scratch, 0);
    const float computed_value_4 = window_field<float>(&scratch, 4);
    const float computed_value_5 = incoming_float_3;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_3;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x33210-0x33260. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_033210_03325c_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame20 &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const float computed_value_1 = window_float_from_bits(computed_value_0);
    const float computed_value_2 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_1)));
    const float computed_value_3 = computed_value_2 * incoming_float_0;
    const float computed_value_4 = computed_value_3 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<float *>(incoming_value_2), computed_value_4);
    const float computed_value_5 = window_float_from_bits(computed_value_0);
    const float computed_value_6 = window_field<float>(&scratch, 0);
    const float computed_value_7 = window_field<float>(&scratch, 4);
    const float computed_value_8 = incoming_float_2;
    const float computed_value_9 = incoming_float_3 * computed_value_6;
    const float computed_value_10 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_5)));
    const float computed_value_11 = incoming_float_3 * computed_value_7;
    const float computed_value_12 = computed_value_9 + incoming_float_4 * computed_value_7;
    const float computed_value_13 = computed_value_10 * incoming_float_0;
    const float computed_value_14 = computed_value_11 - incoming_float_4 * computed_value_6;
    const float computed_value_15 = computed_value_13 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), computed_value_15);
    float_results[0] = computed_value_12;
    float_results[1] = computed_value_14;
    float_results[2] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x33224-0x33274. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_033224_033270_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame20 &frame, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_6, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_1)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_0);
    const float computed_value_1 = window_float_from_bits(incoming_value_2);
    const float computed_value_2 = window_field<float>(&scratch, 0);
    const float computed_value_3 = window_field<float>(&scratch, 4);
    const float computed_value_4 = incoming_float_2;
    const float computed_value_5 = incoming_float_3 * computed_value_2;
    const float computed_value_6 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_1)));
    const float computed_value_7 = incoming_float_3 * computed_value_3;
    const float computed_value_8 = computed_value_5 + incoming_float_4 * computed_value_3;
    const float computed_value_9 = computed_value_6 * incoming_float_5;
    const float computed_value_10 = computed_value_7 - incoming_float_4 * computed_value_2;
    const float computed_value_11 = computed_value_9 * incoming_float_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), computed_value_11);
    const float computed_value_12 = window_field<float>(&scratch, 8);
    const float computed_value_13 = window_field<float>(&scratch, 12);
    const float computed_value_14 = incoming_float_6 * computed_value_12;
    const float computed_value_15 = incoming_float_6 * computed_value_13;
    const float computed_value_16 = computed_value_14 + computed_value_4 * computed_value_13;
    float_results[0] = computed_value_12;
    float_results[1] = computed_value_16;
    float_results[2] = computed_value_8;
    float_results[3] = computed_value_15;
    float_results[4] = computed_value_10;
    float_results[5] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x341a4-0x341b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0341a4_0341b4_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned (*)(void *)>(incoming_value_1)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0x26u) : (computed_value_1);
    if (computed_value_1 != 0x0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 480) = static_cast<unsigned>(computed_value_2);
}

// CRO file offsets 0x362f4-0x36324. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0362f4_036320_3_volatile(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_readlevel_076c54(reinterpret_cast<ScenePositionState *>(computed_value_0), static_cast<unsigned>(incoming_value_1)));
    const float computed_value_2 = 30.0f;
    const unsigned computed_value_3 = computed_value_1;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 124));
    const unsigned computed_value_6 = incoming_value_0;
    const unsigned computed_value_7 = reinterpret_cast<unsigned (*)(void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_6));
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_address_Battle_0366e0);
    const float computed_value_9 = 360.0f;
    const float computed_value_10 = 380.0f;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_8;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_9;
    float_results[2] = computed_value_10;
}

// CRO file offsets 0x364b4-0x364e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0364b4_0364e0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_4, float incoming_float_1, float incoming_float_2)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_float_0;
    const float computed_value_0 = 60.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 44) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 52) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 56) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 60) = incoming_float_0;
    const unsigned computed_value_1 = (incoming_value_0 + 0x40u);
    const float computed_value_2 = 90.0f;
    const unsigned computed_value_3 = (incoming_value_0 + 0x48u);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
    float_results[0] = computed_value_2;
}

// CRO file offsets 0x36530-0x36580. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_036530_03657c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_3)
{
    const float computed_value_0 = 200.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_0;
    const float computed_value_1 = 530.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 16) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_1;
    const float computed_value_2 = 120.0f;
    const float computed_value_3 = 580.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 24) = incoming_float_3;
    const unsigned computed_value_4 = (incoming_value_1 + 0x1cu);
    const unsigned computed_value_5 = (incoming_value_1 + 0x34u);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_3;
    const unsigned computed_value_6 = (incoming_value_1 + 0x40u);
    const float computed_value_7 = 600.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 36) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 40) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 44) = computed_value_7;
    const float computed_value_8 = 630.0f;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    float_results[0] = computed_value_8;
}

// CRO file offsets 0x3657c-0x365ac. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03657c_0365a8_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results, float *float_results, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_2)
{
    const float computed_value_0 = 630.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_0;
    const unsigned computed_value_1 = (incoming_value_0 + 0x4cu);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_0;
    const unsigned computed_value_2 = (incoming_value_0 + 0x58u);
    const float computed_value_3 = 160.0f;
    const float computed_value_4 = 660.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 60) = incoming_float_2;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_03675c);
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_4;
    const float computed_value_6 = 340.0f;
    const float computed_value_7 = 620.0f;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_7;
}

// CRO file offsets 0x36b38-0x36b88. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_036b38_036b84_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, float *float_results, float, float incoming_float_1, float, float, float incoming_float_0)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_1 = (incoming_value_1 + 0x58u);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 84);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 0);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 4);
    const float computed_value_5 = incoming_float_0 + computed_value_2;
    const unsigned computed_value_6 = incoming_value_1;
    const float computed_value_7 = incoming_float_1 + computed_value_3;
    const float computed_value_8 = computed_value_0 + computed_value_4;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_getsceneorigin_076a20(reinterpret_cast<void *>(computed_value_6)));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 180));
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_9), 0);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_9), 8);
    const unsigned computed_value_13 = (computed_value_10 + 0x54u);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(computed_value_9), 4);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(computed_value_13), 0);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_13), 4);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_13), 8);
    const float computed_value_18 = computed_value_11 + computed_value_15;
    const float computed_value_19 = computed_value_12 + computed_value_17;
    const float computed_value_20 = computed_value_14 + computed_value_16;
    const float computed_value_21 = computed_value_5 - computed_value_18;
    const float computed_value_22 = computed_value_8 - computed_value_19;
    float_results[0] = computed_value_20;
    float_results[1] = computed_value_22;
    float_results[2] = computed_value_21;
    float_results[3] = computed_value_7;
    float_results[4] = computed_value_8;
    float_results[5] = computed_value_5;
}

// CRO file offsets 0x36b50-0x36b70. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_036b50_036b6c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float incoming_float_2, float incoming_float_0, float incoming_float_1, float incoming_float_3)
{
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_getsceneorigin_076a20(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 0);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_6 = (computed_value_3 + 0x54u);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 4);
    scalar_results[0] = computed_value_6;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_0;
    float_results[4] = computed_value_1;
}

// CRO file offsets 0x38414-0x38444. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_038414_038440_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 136));
    const unsigned computed_value_4 = computed_value_0;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_4), computed_value_1);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 324));
    const unsigned computed_value_8 = incoming_value_2;
    const unsigned computed_value_9 = reinterpret_cast<unsigned (*)(void *)>(computed_value_7)(reinterpret_cast<void *>(computed_value_8));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 224));
    const unsigned computed_value_11 = computed_value_9;
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_10;
}

// CRO file offsets 0x38c6c-0x38c8c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_038c6c_038c88_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0x2000000u);
    const unsigned computed_value_1 = 0x2000000u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 576));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 572));
    const unsigned computed_value_4 = (computed_value_1 & (computed_value_2 << 25));
    const unsigned computed_value_5 = (computed_value_4 | computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_5);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x38c90-0x38ca4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_038c90_038ca0_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0x4000000u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 572));
    const unsigned computed_value_2 = (computed_value_0 | (incoming_value_2 << 26));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(computed_value_2);
}

// CRO file offsets 0x38c98-0x38ca4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_038c98_038ca0_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 | (incoming_value_1 << 26));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_0);
}

// CRO file offsets 0x390bc-0x390ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0390bc_0390e8_2_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 240));
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 184) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_3 << 2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 32));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 32));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 32) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 32) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 112));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 112));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 112) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 112) = static_cast<unsigned>(computed_value_6);
}

// CRO file offsets 0x398b4-0x398c8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0398b4_0398c4_2_fields(unsigned incoming_value_4, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), (incoming_value_1 << 2)) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 452) = static_cast<unsigned char>(incoming_value_4);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x3b088-0x3b0b8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03b088_03b0b4_2_fields(unsigned, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 724) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), incoming_value_1) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_0 = (incoming_value_1 + 0x2e4u);
    const unsigned computed_value_1 = incoming_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_float_2;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_1)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 732) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = incoming_value_4;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 752) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_3)));
    const unsigned computed_value_5 = (computed_value_4 + 0x300u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 548));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
}

// CRO file offsets 0x3b34c-0x3b36c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03b34c_03b368_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x978u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_2;
    if (computed_value_1 != computed_value_0) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_4 = 0x92au;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_2;
}

// CRO file offsets 0x3c970-0x3c990. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03c970_03c98c_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 208) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 212) = incoming_value_2;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_getcameratime_000ac8(reinterpret_cast<void *>(computed_value_0)));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 196) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_resolvecameraposition_03ce68(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_4 = incoming_value_3;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
}

// CRO file offsets 0x3cf94-0x3cfb4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03cf94_03cfb0_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 256));
    cro_target_Battle_getviewactorposition_072eb0(reinterpret_cast<SceneVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 116) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 120) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x3d634-0x3d684. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d634_03d680_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame160 &frame, float *float_results, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40));
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 56);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 68);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 64);
    const float computed_value_5 = computed_value_2 * computed_value_2;
    const float computed_value_6 = computed_value_2 * computed_value_3;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 60);
    const float computed_value_8 = computed_value_4 * computed_value_4;
    window_field<float>(&scratch, 136) = computed_value_2;
    const float computed_value_9 = computed_value_7 * computed_value_4;
    window_field<float>(&scratch, 140) = computed_value_7;
    window_field<float>(&scratch, 144) = computed_value_4;
    window_field<float>(&scratch, 148) = computed_value_3;
    const float computed_value_10 = incoming_float_1 - incoming_float_0 * computed_value_5;
    const float computed_value_11 = computed_value_6 * incoming_float_0;
    const float computed_value_12 = computed_value_10 - incoming_float_0 * computed_value_8;
    const float computed_value_13 = computed_value_11 - incoming_float_0 * computed_value_9;
    float_results[0] = computed_value_13;
    float_results[1] = computed_value_12;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_7;
    float_results[4] = computed_value_2;
    float_results[5] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x3d64c-0x3d66c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d64c_03d668_2_fields(unsigned incoming_value_0, VfpWindowFrame160 &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 64);
    const float computed_value_1 = incoming_float_0 * incoming_float_0;
    const float computed_value_2 = incoming_float_0 * incoming_float_1;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 60);
    const float computed_value_4 = computed_value_0 * computed_value_0;
    window_field<float>(&scratch, 136) = incoming_float_0;
    const float computed_value_5 = computed_value_3 * computed_value_0;
    window_field<float>(&scratch, 140) = computed_value_3;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_4;
    float_results[3] = computed_value_5;
    float_results[4] = computed_value_0;
    float_results[5] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x3d63c-0x3d68c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d63c_03d688_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame160 &frame, float *float_results, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 56);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 68);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 64);
    const float computed_value_4 = computed_value_1 * computed_value_1;
    const float computed_value_5 = computed_value_1 * computed_value_2;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 60);
    const float computed_value_7 = computed_value_3 * computed_value_3;
    window_field<float>(&scratch, 136) = computed_value_1;
    const float computed_value_8 = computed_value_6 * computed_value_3;
    window_field<float>(&scratch, 140) = computed_value_6;
    window_field<float>(&scratch, 144) = computed_value_3;
    window_field<float>(&scratch, 148) = computed_value_2;
    const float computed_value_9 = incoming_float_1 - incoming_float_0 * computed_value_4;
    const float computed_value_10 = computed_value_5 * incoming_float_0;
    const float computed_value_11 = computed_value_9 - incoming_float_0 * computed_value_7;
    const float computed_value_12 = computed_value_10 - incoming_float_0 * computed_value_8;
    const float computed_value_13 = cro_target_Battle_atan_000ae8(computed_value_12, computed_value_11);
    const float computed_value_14 = computed_value_13;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_6;
    float_results[2] = computed_value_1;
    float_results[3] = computed_value_2;
    float_results[4] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0x3d644-0x3d694. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d644_03d690_2_fields(unsigned incoming_value_0, VfpWindowFrame160 &frame, float *float_results, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 56);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 64);
    const float computed_value_3 = computed_value_0 * computed_value_0;
    const float computed_value_4 = computed_value_0 * computed_value_1;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 60);
    const float computed_value_6 = computed_value_2 * computed_value_2;
    window_field<float>(&scratch, 136) = computed_value_0;
    const float computed_value_7 = computed_value_5 * computed_value_2;
    window_field<float>(&scratch, 140) = computed_value_5;
    window_field<float>(&scratch, 144) = computed_value_2;
    window_field<float>(&scratch, 148) = computed_value_1;
    const float computed_value_8 = incoming_float_1 - incoming_float_0 * computed_value_3;
    const float computed_value_9 = computed_value_4 * incoming_float_0;
    const float computed_value_10 = computed_value_8 - incoming_float_0 * computed_value_6;
    const float computed_value_11 = computed_value_9 - incoming_float_0 * computed_value_7;
    const float computed_value_12 = cro_target_Battle_atan_000ae8(computed_value_11, computed_value_10);
    const float computed_value_13 = computed_value_12;
    const float computed_value_14 = computed_value_5 * computed_value_1;
    const float computed_value_15 = computed_value_5 * computed_value_5;
    float_results[0] = computed_value_14;
    float_results[1] = computed_value_15;
    float_results[2] = computed_value_2;
    float_results[3] = computed_value_5;
    float_results[4] = computed_value_0;
    float_results[5] = computed_value_1;
    float_results[6] = computed_value_13;
    frame=scratch;
}

// CRO file offsets 0x3d654-0x3d6a4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d654_03d6a0_3_volatile(unsigned incoming_value_0, VfpWindowFrame160 &frame, float *float_results, float incoming_float_4, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_6, float incoming_float_1, float incoming_float_0, float incoming_float_2)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 60);
    const float computed_value_2 = incoming_float_2 * incoming_float_2;
    window_field<volatile float>(&scratch, 136) = incoming_float_0;
    const float computed_value_3 = computed_value_1 * incoming_float_2;
    window_field<volatile float>(&scratch, 140) = computed_value_1;
    window_field<volatile float>(&scratch, 144) = incoming_float_2;
    window_field<volatile float>(&scratch, 148) = incoming_float_1;
    const float computed_value_4 = incoming_float_5 - incoming_float_3 * incoming_float_4;
    const float computed_value_5 = computed_value_0 * incoming_float_3;
    const float computed_value_6 = computed_value_4 - incoming_float_3 * computed_value_2;
    const float computed_value_7 = computed_value_5 - incoming_float_3 * computed_value_3;
    const float computed_value_8 = cro_target_Battle_atan_000ae8(computed_value_7, computed_value_6);
    const float computed_value_9 = computed_value_8;
    const float computed_value_10 = computed_value_1 * incoming_float_1;
    const float computed_value_11 = computed_value_1 * computed_value_1;
    const float computed_value_12 = incoming_float_6;
    const float computed_value_13 = incoming_float_0 * incoming_float_2;
    const float computed_value_14 = incoming_float_2 * incoming_float_2;
    const float computed_value_15 = computed_value_10 * incoming_float_3;
    float_results[0] = computed_value_15;
    float_results[1] = computed_value_12;
    float_results[2] = computed_value_11;
    float_results[3] = computed_value_13;
    float_results[4] = computed_value_14;
    float_results[5] = computed_value_1;
    float_results[6] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x3d694-0x3d6c4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d694_03d6c0_2_fields(float *float_results, float incoming_float_3, float, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_6, float incoming_float_1, float incoming_float_7, float incoming_float_0, float incoming_float_4)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_1 * incoming_float_2;
    const float computed_value_2 = incoming_float_2 * incoming_float_2;
    const float computed_value_3 = incoming_float_3 * incoming_float_4;
    const float computed_value_4 = computed_value_0 - incoming_float_4 * incoming_float_5;
    const float computed_value_5 = computed_value_3 - incoming_float_4 * computed_value_1;
    const float computed_value_6 = computed_value_4 - incoming_float_4 * computed_value_2;
    const float computed_value_7 = cro_target_Battle_atan_000ae8(computed_value_5, computed_value_6);
    const float computed_value_8 = computed_value_7;
    const float computed_value_9 = incoming_float_1 * incoming_float_6;
    const float computed_value_10 = incoming_float_2 * incoming_float_7;
    const float computed_value_11 = computed_value_9 * incoming_float_4;
    float_results[0] = computed_value_11;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_8;
}

// CRO file offsets 0x3d68c-0x3d6dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d68c_03d6d8_2_fields(unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_0, float incoming_float_3, float incoming_float_1, float incoming_float_6, float incoming_float_2, float incoming_float_5)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_0 * incoming_float_0;
    const float computed_value_2 = incoming_float_2;
    const float computed_value_3 = incoming_float_3 * incoming_float_4;
    const float computed_value_4 = incoming_float_4 * incoming_float_4;
    const float computed_value_5 = computed_value_0 * incoming_float_5;
    const float computed_value_6 = computed_value_2 - incoming_float_5 * computed_value_1;
    const float computed_value_7 = computed_value_5 - incoming_float_5 * computed_value_3;
    const float computed_value_8 = computed_value_6 - incoming_float_5 * computed_value_4;
    cro_target_Battle_atan_000ae8(computed_value_7, computed_value_8);
    const float computed_value_11 = incoming_float_3 * incoming_float_0;
    const float computed_value_12 = incoming_float_4 * incoming_float_1;
    const float computed_value_13 = computed_value_11 * incoming_float_5;
    const float computed_value_14 = computed_value_13 + incoming_float_5 * computed_value_12;
    cro_target_Battle_asin_000af0(computed_value_14);
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_address_Battle_03d9cc);
    scalar_results[0] = computed_value_16;
}

// CRO file offsets 0x3d68c-0x3d6dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d68c_03d6d8_3_volatile(unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_5, float incoming_float_2, float incoming_float_6, float incoming_float_1, float incoming_float_3, float incoming_float_0, float incoming_float_4)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_0 * incoming_float_0;
    const float computed_value_2 = incoming_float_2;
    const float computed_value_3 = incoming_float_3 * incoming_float_4;
    const float computed_value_4 = incoming_float_4 * incoming_float_4;
    const float computed_value_5 = computed_value_0 * incoming_float_5;
    const float computed_value_6 = computed_value_2 - incoming_float_5 * computed_value_1;
    const float computed_value_7 = computed_value_5 - incoming_float_5 * computed_value_3;
    const float computed_value_8 = computed_value_6 - incoming_float_5 * computed_value_4;
    cro_target_Battle_atan_000ae8(computed_value_7, computed_value_8);
    const float computed_value_11 = incoming_float_3 * incoming_float_0;
    const float computed_value_12 = incoming_float_4 * incoming_float_1;
    const float computed_value_13 = computed_value_11 * incoming_float_5;
    const float computed_value_14 = computed_value_13 + incoming_float_5 * computed_value_12;
    cro_target_Battle_asin_000af0(computed_value_14);
    const unsigned computed_value_16 = reinterpret_cast<unsigned>(cro_address_Battle_03d9cc);
    scalar_results[0] = computed_value_16;
}

// CRO file offsets 0x3d6bc-0x3d6ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d6bc_03d6e8_3_volatile(VfpWindowFrame160 &frame, float *float_results, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_5, float incoming_float_4, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    const float computed_value_2 = computed_value_1 + incoming_float_3 * computed_value_0;
    const float computed_value_3 = cro_target_Battle_asin_000af0(computed_value_2);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_03d9cc);
    const float computed_value_5 = computed_value_3;
    const float computed_value_6 = incoming_float_4;
    const float computed_value_7 = incoming_float_5;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12));
    reinterpret_cast<void (*)(void *,float,float,float)>(computed_value_8)(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88)), computed_value_7, computed_value_6, computed_value_5);
    const float computed_value_9 = window_field<float>(&scratch, 88);
    float_results[0] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x3d714-0x3d744. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d714_03d740_2_fields(VfpWindowFrame160 &frame, float *float_results, float, float incoming_float_0, float, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 124);
    const float computed_value_1 = sqrtf(incoming_float_0);
    const float computed_value_2 = computed_value_1 * incoming_float_1;
    const float computed_value_3 = incoming_float_2 / computed_value_1;
    const float computed_value_4 = window_field<float>(&scratch, 112);
    const float computed_value_5 = computed_value_4 - computed_value_0;
    const float computed_value_6 = window_field<float>(&scratch, 96);
    const float computed_value_7 = computed_value_5 * computed_value_3;
    const float computed_value_8 = window_field<float>(&scratch, 120);
    const float computed_value_9 = computed_value_8 - computed_value_6;
    const float computed_value_10 = window_field<float>(&scratch, 104);
    const float computed_value_11 = computed_value_9 * computed_value_3;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_7;
    float_results[3] = computed_value_11;
    float_results[4] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x3d8d8-0x3d908. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d8d8_03d904_2_fields(VfpWindowFrame160 &frame, float *float_results, float incoming_float_5, float, float incoming_float_4, float incoming_float_1, float incoming_float_2, float incoming_float_3, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_1 + incoming_float_0 * incoming_float_0;
    const float computed_value_1 = sqrtf(computed_value_0);
    const float computed_value_2 = window_field<float>(&scratch, 116);
    const float computed_value_3 = incoming_float_2 * computed_value_1;
    const float computed_value_4 = computed_value_2 * computed_value_1;
    const float computed_value_5 = incoming_float_3 * computed_value_1;
    const float computed_value_6 = incoming_float_4 - computed_value_3;
    const float computed_value_7 = incoming_float_5 - computed_value_4;
    const float computed_value_8 = incoming_float_0 - computed_value_5;
    window_field<float>(&scratch, 4) = computed_value_6;
    window_field<float>(&scratch, 8) = computed_value_7;
    window_field<float>(&scratch, 12) = computed_value_8;
    float_results[0] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x3d930-0x3d980. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03d930_03d97c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 128);
    const float computed_value_1 = 40.7436637878418f;
    const float computed_value_2 = window_field<float>(&scratch, 24);
    const float computed_value_3 = computed_value_0 * computed_value_1;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20)), computed_value_3);
    const float computed_value_4 = window_field<float>(&scratch, 20);
    const float computed_value_5 = window_field<float>(&scratch, 36);
    const float computed_value_6 = computed_value_2 * computed_value_4;
    const float computed_value_7 = computed_value_2 * computed_value_5;
    const float computed_value_8 = computed_value_6 - incoming_float_0 * computed_value_5;
    const float computed_value_9 = computed_value_7 + incoming_float_0 * computed_value_4;
    window_field<float>(&scratch, 24) = computed_value_8;
    window_field<float>(&scratch, 32) = computed_value_9;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 128);
    const float computed_value_11 = window_field<float>(&scratch, 4);
    const float computed_value_12 = window_field<float>(&scratch, 12);
    float_results[0] = computed_value_10;
    float_results[1] = computed_value_11;
    float_results[2] = computed_value_12;
    float_results[3] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x3da78-0x3da98. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03da78_03da94_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float, float, float incoming_float_4, float incoming_float_6, float incoming_float_5, float, float incoming_float_0, float incoming_float_2, float incoming_float_3, float, float, float incoming_float_1)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = incoming_float_0 + incoming_float_1;
    const unsigned computed_value_3 = (incoming_value_1 + 0x74u);
    const float computed_value_4 = incoming_float_2 + computed_value_0;
    const float computed_value_5 = incoming_float_3 + computed_value_1;
    const float computed_value_6 = incoming_float_4 + computed_value_2;
    const float computed_value_7 = incoming_float_5 + computed_value_4;
    const float computed_value_8 = incoming_float_6 + computed_value_5;
    scalar_results[0] = computed_value_3;
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_6;
    float_results[2] = computed_value_8;
}

// CRO file offsets 0x3dba0-0x3dbc0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03dba0_03dbbc_2_fields(VfpWindowFrame160 &frame, float *float_results, float, float incoming_float_5, float incoming_float_1, float, float incoming_float_0, float, float incoming_float_2, float, float incoming_float_3, float incoming_float_4)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 / incoming_float_1;
    const float computed_value_1 = incoming_float_2 * computed_value_0;
    const float computed_value_2 = incoming_float_3 * computed_value_0;
    const float computed_value_3 = incoming_float_4 * computed_value_0;
    const float computed_value_4 = incoming_float_5 * computed_value_0;
    window_field<float>(&scratch, 24) = computed_value_1;
    window_field<float>(&scratch, 32) = computed_value_2;
    window_field<float>(&scratch, 4) = computed_value_3;
    float_results[0] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x3e040-0x3e070. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03e040_03e06c_2_fields(VfpWindowFrame160 &frame, float *float_results, float incoming_float_2, float incoming_float_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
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
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_5;
    float_results[2] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x3e074-0x3e0c4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03e074_03e0c0_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, VfpWindowFrame160 &frame, float incoming_float_1, float incoming_float_2, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 4) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_2;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(incoming_value_1), reinterpret_cast<const Vector3 *>(incoming_value_2));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    const float computed_value_1 = 40.7436637878418f;
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 108);
    const float computed_value_5 = computed_value_4 * computed_value_1;
    const float computed_value_6 = cro_target_Battle_sinindex_000b10(computed_value_5);
    const float computed_value_7 = computed_value_6;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 108);
    const float computed_value_9 = computed_value_8 * computed_value_1;
    const float computed_value_10 = cro_target_Battle_cosindex_000b18(computed_value_9);
    window_field<float>(&scratch, 76) = computed_value_7;
    window_field<float>(&scratch, 80) = computed_value_10;
    window_field<float>(&scratch, 84) = incoming_float_3;
    frame=scratch;
}

// CRO file offsets 0x3e0c0-0x3e0d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03e0c0_03e0d0_2_fields(VfpWindowFrame160 &frame, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 84) = incoming_float_0;
    const float computed_value_1 = window_field<float>(&scratch, 4);
    float_results[0] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x3e5d8-0x3e628. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03e5d8_03e624_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = 0xe5u;
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_0), reinterpret_cast<void *>(incoming_value_1)));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 16));
    const unsigned computed_value_6 = 0x17u;
    const unsigned computed_value_7 = incoming_value_0;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(computed_value_7), reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_6), static_cast<int>(computed_value_5), static_cast<unsigned>(incoming_value_4), static_cast<unsigned>(incoming_value_3), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_8 = incoming_value_5;
    const unsigned computed_value_9 = 0xecu;
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_9), reinterpret_cast<void *>(computed_value_8)));
    const unsigned computed_value_13 = computed_value_12;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 18));
    const unsigned computed_value_15 = 0x17u;
    const unsigned computed_value_16 = incoming_value_0;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = computed_value_16;
    scalar_results[1] = computed_value_13;
    scalar_results[2] = computed_value_15;
    scalar_results[3] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0x3e690-0x3e6c0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03e690_03e6bc_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_8, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    cro_target_Battle_printstatnumber_072394(reinterpret_cast<SceneStatDisplay *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), static_cast<int>(incoming_value_3), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)));
    const unsigned computed_value_0 = incoming_value_4;
    const unsigned computed_value_1 = (incoming_value_5 | (incoming_value_5 << 8));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 20);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 24);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 24));
    const unsigned computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = 0x17u;
    const unsigned computed_value_8 = incoming_value_6;
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_7);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_8);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_7;
    scalar_results[3] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x3e9c8-0x3e9f8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03e9c8_03e9f4_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, VfpWindowFrame20 &frame, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_widgetelement_0004e8(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(incoming_value_3)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 44));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 14));
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = 0x3u;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 2));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_3);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_6 = (computed_value_2 - computed_value_5);
    const unsigned computed_value_7 = computed_value_0;
    const unsigned computed_value_8 = 0x17u;
    const unsigned computed_value_9 = incoming_value_4;
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x3ef9c-0x3efc0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03ef9c_03efbc_2_fields(unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x308u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 788));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_4 = (computed_value_2 + (computed_value_3 << 2));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 196));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 128));
    cro_target_Battle_four_000b50(static_cast<uint32_t>(computed_value_5), static_cast<uint32_t>(computed_value_6), static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(incoming_value_1));
}

// CRO file offsets 0x3f114-0x3f144. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03f114_03f140_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(&scratch, 0) = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 4) = incoming_value_2;
    const unsigned computed_value_0 = (incoming_value_3 + 0x308u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 316));
    const unsigned computed_value_5 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_4)(reinterpret_cast<void *>(computed_value_1), computed_value_2);
    const unsigned computed_value_6 = (incoming_value_3 + 0x308u);
    const unsigned computed_value_7 = computed_value_5;
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
    const unsigned computed_value_10 = (incoming_value_3 + 0x340u);
    const unsigned computed_value_11 = (computed_value_8 + (computed_value_9 << 2));
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x3f750-0x3f780. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03f750_03f77c_2_fields(VfpWindowFrame54 &frame, float *float_results, float incoming_float_5, float incoming_float_3, float incoming_float_10, float incoming_float_9, float incoming_float_8, float incoming_float_7, float incoming_float_0, float, float incoming_float_2, float incoming_float_4, float incoming_float_6, float, float, float, float, float, float incoming_float_1)
{
    VfpWindowFrame54 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = window_field<float>(&scratch, 44);
    const float computed_value_2 = incoming_float_2 + incoming_float_3;
    const float computed_value_3 = incoming_float_4 + incoming_float_5;
    const float computed_value_4 = incoming_float_6 + incoming_float_7;
    const float computed_value_5 = computed_value_1 + incoming_float_1;
    window_field<float>(&scratch, 16) = incoming_float_8;
    window_field<float>(&scratch, 20) = incoming_float_9;
    window_field<float>(&scratch, 24) = incoming_float_10;
    window_field<float>(&scratch, 28) = computed_value_0;
    window_field<float>(&scratch, 32) = computed_value_2;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x3fa88-0x3fab8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03fa88_03fab4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 8);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 12);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 16);
    const unsigned computed_value_5 = window_field<unsigned>(&scratch, 20);
    const unsigned computed_value_6 = window_field<unsigned>(&scratch, 24);
    const unsigned computed_value_7 = window_field<unsigned>(&scratch, 28);
    const unsigned computed_value_8 = (incoming_value_0 + 0x650u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 20) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 24) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 28) = computed_value_7;
    const unsigned computed_value_9 = (incoming_value_0 + 0x670u);
    const unsigned computed_value_10 = window_field<unsigned>(&scratch, 32);
    const unsigned computed_value_11 = window_field<unsigned>(&scratch, 36);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_10;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4) = computed_value_11;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 776));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 0));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 244));
    const unsigned computed_value_15 = 0x80000u;
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_14)(reinterpret_cast<void *>(computed_value_12), computed_value_15);
    frame=scratch;
}

// CRO file offsets 0x3fd40-0x3fd88. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03fd40_03fd84_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 1656) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_getactormodelcontext_000ca0(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_1 = (incoming_value_1 + 0x308u);
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 316));
    const unsigned computed_value_7 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_6)(reinterpret_cast<void *>(computed_value_3), computed_value_4);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 776));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_10 = computed_value_7;
    const unsigned computed_value_11 = computed_value_2;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12));
    const unsigned computed_value_13 = computed_value_9;
    cro_target_Battle_initializeactormodel_000ca8(reinterpret_cast<void *>(computed_value_13), reinterpret_cast<void *>(computed_value_12), reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_11));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 801) = static_cast<unsigned char>(incoming_value_3);
}

// CRO file offsets 0x3fdc0-0x3fde4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_03fdc0_03fde0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 796) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 776));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 320));
    reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 776));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 196));
    scalar_results[0] = computed_value_8;
}

// CRO file offsets 0x405d0-0x40600. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0405d0_0405fc_2_fields(VfpWindowFrame114 &frame, float *float_results, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame114 scratch=frame;
    const float computed_value_0 = static_cast<float>(window_float_bits(incoming_float_0));
    const float computed_value_1 = 1.0f;
    const float computed_value_2 = 0.5235987901687622f;
    const float computed_value_3 = 12000.0f;
    const float computed_value_4 = computed_value_1;
    const float computed_value_5 = static_cast<float>(window_float_bits(incoming_float_1));
    const unsigned computed_value_6 = 0x0u;
    const float computed_value_7 = computed_value_0 / computed_value_5;
    const float computed_value_8 = computed_value_2;
    const float computed_value_9 = computed_value_7;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(computed_value_6), computed_value_8, computed_value_9, computed_value_4, computed_value_3);
    float_results[0] = computed_value_7;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x40680-0x406a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_040680_04069c_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame114 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame114 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x40u);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8) = incoming_float_2;
    const float computed_value_1 = -45.0f;
    const float computed_value_2 = 70.0f;
    const float computed_value_3 = -20.0f;
    window_field<float>(&scratch, 68) = computed_value_1;
    window_field<float>(&scratch, 72) = computed_value_2;
    scalar_results[0] = computed_value_0;
    float_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x40848-0x40898. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_040848_040894_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 248) = static_cast<unsigned char>(incoming_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 276) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 280) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 284) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 288) = incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 916));
    const unsigned computed_value_1 = incoming_value_2;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<Light *>(computed_value_0));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_2;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<Light *>(computed_value_2));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 912));
    const unsigned computed_value_6 = incoming_value_2;
    const unsigned computed_value_7 = (computed_value_5 + (computed_value_4 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 360) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_5), computed_value_6);
}

// CRO file offsets 0x40ae4-0x40b14. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_040ae4_040b10_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results, float *float_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_value_1)));
    const float computed_value_2 = window_float_from_bits(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    const float computed_value_6 = window_float_from_bits(computed_value_5);
    const float computed_value_7 = static_cast<float>(window_float_bits(computed_value_2));
    const unsigned computed_value_8 = 0x0u;
    const float computed_value_9 = 1024.0f;
    const float computed_value_10 = static_cast<float>(window_float_bits(computed_value_6));
    scalar_results[0] = computed_value_8;
    float_results[0] = computed_value_10;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_9;
}

// CRO file offsets 0x40c94-0x40ca4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_040c94_040ca0_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_0)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 126) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    cro_target_Battle_refresh_000d60(reinterpret_cast<void *>(computed_value_0));
}

// CRO file offsets 0x40d88-0x40d98. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_040d88_040d94_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_0)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 126) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    cro_target_Battle_refresh_000d60(reinterpret_cast<void *>(computed_value_0));
}

// CRO file offsets 0x41484-0x4149c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_041484_041498_2_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x8u);
    const unsigned computed_value_1 = (computed_value_0 & 0x3f00u);
    const unsigned computed_value_2 = (incoming_value_1 & ~0x3f00u);
    const unsigned computed_value_3 = (computed_value_1 | computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_3);
}

// CRO file offsets 0x42334-0x42354. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_042334_042350_2_fields(unsigned incoming_value_1, unsigned incoming_value_4, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 96) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 92));
    const unsigned computed_value_1 = (computed_value_0 + (computed_value_0 << 1));
    const unsigned computed_value_2 = (incoming_value_2 + (computed_value_1 << 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 102) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 92));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4));
    const unsigned computed_value_5 = (computed_value_3 + (computed_value_3 << 1));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
}

// CRO file offsets 0x4232c-0x4235c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04232c_042358_2_fields(unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_1 = (incoming_value_1 + (computed_value_0 << 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 96) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
    const unsigned computed_value_3 = (computed_value_2 + (computed_value_2 << 1));
    const unsigned computed_value_4 = (incoming_value_1 + (computed_value_3 << 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 102) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4));
    const unsigned computed_value_7 = (computed_value_5 + (computed_value_5 << 1));
    const unsigned computed_value_8 = (incoming_value_1 + (computed_value_7 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 104) = static_cast<unsigned>(computed_value_6);
}

// CRO file offsets 0x42554-0x42578. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_042554_042574_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_2 = (computed_value_0 + (computed_value_0 << 1));
    const unsigned computed_value_3 = (incoming_value_0 + (computed_value_2 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 104) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92));
    const unsigned computed_value_5 = (computed_value_4 + (computed_value_4 << 1));
    const unsigned computed_value_6 = (incoming_value_0 + (computed_value_5 << 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), 98) = static_cast<unsigned short>(incoming_value_2);
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x4276c-0x42788. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04276c_042784_2_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 1));
    const unsigned computed_value_1 = (incoming_value_1 + (computed_value_0 << 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 102) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 92));
    const unsigned computed_value_3 = (computed_value_2 + (computed_value_2 << 1));
    const unsigned computed_value_4 = (incoming_value_1 + (computed_value_3 << 2));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 98) = static_cast<unsigned short>(incoming_value_3);
}
