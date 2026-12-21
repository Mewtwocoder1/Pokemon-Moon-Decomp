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

struct AnimationScene;
struct BackgroundArguments;
struct SceneVector;
extern "C" float cro_target_Battle_atan_000ae8(float, float);
extern "C" unsigned cro_target_Battle_readmove_000198(void *, Byte);
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_finisharchive_000a88(void *);
extern "C" void cro_target_Battle_format_0005b8(void *, void *, void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_getactorposition_07309c(SceneVector *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_getviewactorposition_072eb0(SceneVector *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_initializebackground_000840(void *, const BackgroundArguments *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_releaseslot_076210(AnimationScene *, unsigned);
extern "C" void cro_target_Battle_setcameraposition_072dfc(void *, SceneVector *);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" unsigned char cro_address_Battle_03555c[];
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFrame160 { unsigned words[88]; };

// CRO file offsets 0x210c-0x211c. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x254e0-0x254f4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0254e0_0254f0_0_fields(unsigned incoming_value_0, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x2000u);
    const unsigned computed_value_1 = (incoming_value_0 + 0xe00u);
    const unsigned computed_value_2 = (computed_value_0 + 0x134u);
    const unsigned computed_value_3 = (computed_value_1 + 0x45u);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x28324-0x2835c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_028324_028358_1_volatile(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 411));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 411) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 415));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 415) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 419));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 419) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 423));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 423) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 427));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 427) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 431));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 431) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), incoming_value_0));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_2), incoming_value_1) = static_cast<unsigned short>(computed_value_6);
}

// CRO file offsets 0x284a8-0x284e0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0284a8_0284dc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 751));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 751) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 752));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 752) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 242));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 242) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 244));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 244) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 758));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 758) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = (incoming_value_0 + 0x1fcu);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 0);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 4);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 8);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 12);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 16);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 20);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 24);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 28);
    const unsigned computed_value_14 = (incoming_value_1 + 0x1fcu);
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 0) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 4) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 8) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 12) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 16) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 20) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 24) = computed_value_12;
    window_field<float>(reinterpret_cast<void *>(computed_value_14), 28) = computed_value_13;
}

// CRO file offsets 0x28844-0x28858. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_028844_028854_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (computed_value_0 + 0x1fcu);
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_readmove_000198(reinterpret_cast<void *>(computed_value_2), static_cast<Byte>(incoming_value_3)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 0));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_0;
}

// CRO file offsets 0x29d48-0x29d6c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_029d48_029d68_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame3c &frame, unsigned *scalar_results)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_2 = (computed_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_3 = (computed_value_1 - 0x1eu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 240));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_2), 2));
    const unsigned computed_value_6 = (computed_value_4 + 0xbcu);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x29eec-0x29f3c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_029eec_029f38_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 52));
    const unsigned computed_value_2 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 324));
    const unsigned computed_value_7 = reinterpret_cast<unsigned (*)(void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_4));
    const unsigned computed_value_8 = (incoming_value_2 + 0x5cu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(&scratch, 0) = computed_value_8;
    window_field<unsigned>(&scratch, 4) = incoming_value_3;
    const unsigned computed_value_10 = 0x4u;
    window_field<unsigned>(&scratch, 8) = computed_value_10;
    window_field<unsigned>(&scratch, 12) = incoming_value_3;
    const unsigned computed_value_11 = computed_value_7;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 236));
    const unsigned computed_value_13 = 0xaau;
    const unsigned computed_value_14 = computed_value_3;
    const unsigned computed_value_15 = computed_value_12;
    cro_target_Battle_format_0005b8(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_14), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x2b2e0-0x2b304. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_02b2e0_02b300_1_volatile(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1u;
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_1 = incoming_value_1;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 7) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = 0x204u;
    const unsigned computed_value_3 = 0x2u;
    const unsigned computed_value_4 = (incoming_value_1 + 0x8u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2));
    const unsigned computed_value_5 = incoming_value_2;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0x2be8c-0x2bec4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_02be8c_02bec0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_1 = 0x60u;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 & 0xffu);
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_4 = (computed_value_0 == incoming_value_1) ? (0x1fu) : (computed_value_0);
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = (computed_value_3 & 0xffu);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_7 = incoming_value_3;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 25));
    const unsigned computed_value_9 = computed_value_8;
    const unsigned computed_value_10 = 0x3u;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_6;
}

// CRO file offsets 0x2d6ec-0x2d704. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_02d6ec_02d700_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (static_cast<int>(incoming_value_0) >> 0x1fu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 160) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_3;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 176) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 116));
    scalar_results[0] = computed_value_1;
}

// CRO file offsets 0x32bb0-0x32c20. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_032bb0_032c1c_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame9c &frame, float incoming_float_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 188));
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 8);
    cro_target_Battle_initializebackground_000840(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<const BackgroundArguments *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+112)), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 480) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 484) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 488) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 476) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 492) = static_cast<unsigned>(incoming_value_1);
    const float computed_value_4 = 0.5f;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 368) = static_cast<unsigned char>(incoming_value_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 428) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 432) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 436) = computed_value_4;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 460) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 511) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 512) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 788) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 789) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 256));
    const unsigned computed_value_7 = incoming_value_0;
    const unsigned computed_value_8 = reinterpret_cast<unsigned (*)(void *)>(computed_value_6)(reinterpret_cast<void *>(computed_value_7));
    if (computed_value_8 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 700) = static_cast<unsigned char>(incoming_value_1);
    if (computed_value_8 != 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 700) = static_cast<unsigned char>(incoming_value_2);
    frame=scratch;
}

// CRO file offsets 0x33220-0x3327c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_033220_033278_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame20 &frame, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = computed_value_0 * incoming_float_2;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(incoming_value_0), reinterpret_cast<float *>(incoming_value_1), computed_value_1);
    const float computed_value_2 = window_float_from_bits(incoming_value_2);
    const float computed_value_3 = window_field<float>(&scratch, 0);
    const float computed_value_4 = window_field<float>(&scratch, 4);
    const float computed_value_6 = incoming_float_4 * computed_value_3;
    const float computed_value_7 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_2)));
    const float computed_value_8 = incoming_float_4 * computed_value_4;
    const float computed_value_9 = computed_value_6 + incoming_float_5 * computed_value_4;
    const float computed_value_10 = computed_value_7 * incoming_float_1;
    const float computed_value_11 = computed_value_8 - incoming_float_5 * computed_value_3;
    const float computed_value_12 = computed_value_10 * incoming_float_2;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), computed_value_12);
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x34a6c-0x34a80. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_034a6c_034a7c_0_fields(unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_03555c);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), (computed_value_0 << 2)));
    const unsigned computed_value_3 = (computed_value_2 - 0x400u);
    const unsigned computed_value_4 = (computed_value_3 - 0x27u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_4;
}

// CRO file offsets 0x35d34-0x35d48. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_035d34_035d44_1_volatile(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results, float incoming_float_0)
{
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_3 << 2)));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_3 << 2)) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)) = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0x377e8-0x37818. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_0377e8_037814_1_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned (*)(void *, unsigned)>(incoming_value_0)(reinterpret_cast<void *>(incoming_value_1), incoming_value_2);
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_3 = incoming_value_4;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 376));
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_4)(reinterpret_cast<void *>(computed_value_5), computed_value_3);
    const unsigned computed_value_7 = (computed_value_1 != computed_value_6) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), incoming_value_6))) : (computed_value_6);
    if (computed_value_1 != computed_value_6) window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_7), incoming_value_6) = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = (incoming_value_6 + 0x1u);
    scalar_results[0] = computed_value_8;
}

// CRO file offsets 0x38c74-0x38c88. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_038c74_038c84_1_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 576));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 572));
    const unsigned computed_value_2 = (incoming_value_3 & (computed_value_0 << 25));
    const unsigned computed_value_3 = (computed_value_2 | incoming_value_4);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x39900-0x39914. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_039900_039910_1_volatile(unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), (incoming_value_4 << 2)) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_6), 0) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 452));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_7), 452));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
}

// CRO file offsets 0x3a9d0-0x3a9e8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03a9d0_03a9e4_0_fields(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = 0x10f1u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    if (computed_value_1 != computed_value_0) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
}

// CRO file offsets 0x3b08c-0x3b0a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03b08c_03b09c_1_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x2e4u);
    const unsigned computed_value_1 = incoming_value_3;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_1;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_float_2;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_1)));
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x3bae8-0x3baf4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03bae8_03baf0_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    cro_target_Battle_releaseslot_076210(reinterpret_cast<AnimationScene *>(incoming_value_0), static_cast<unsigned>(incoming_value_1));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 704));
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x3bcfc-0x3bd08. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03bcfc_03bd04_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_finisharchive_000a88(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 196));
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x3cf5c-0x3cf74. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03cf5c_03cf70_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame18 &frame, float *float_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_getactorposition_07309c(reinterpret_cast<SceneVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const float computed_value_3 = window_field<float>(&scratch, 0);
    const float computed_value_4 = window_field<float>(&scratch, 4);
    const float computed_value_5 = window_field<float>(&scratch, 8);
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x3d024-0x3d04c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03d024_03d048_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame18 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_getactorposition_07309c(reinterpret_cast<SceneVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&scratch, 12) = computed_value_1;
    window_field<unsigned>(&scratch, 16) = computed_value_2;
    window_field<unsigned>(&scratch, 20) = computed_value_3;
    const unsigned computed_value_4 = incoming_value_0;
    window_field<float>(&scratch, 0) = incoming_float_0;
    window_field<float>(&scratch, 4) = incoming_float_1;
    window_field<float>(&scratch, 8) = incoming_float_2;
    cro_target_Battle_setcameraposition_072dfc(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<SceneVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x3d05c-0x3d084. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03d05c_03d080_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame18 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_getviewactorposition_072eb0(reinterpret_cast<SceneVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&scratch, 12) = computed_value_1;
    window_field<unsigned>(&scratch, 16) = computed_value_2;
    window_field<unsigned>(&scratch, 20) = computed_value_3;
    const unsigned computed_value_4 = incoming_value_0;
    window_field<float>(&scratch, 0) = incoming_float_0;
    window_field<float>(&scratch, 4) = incoming_float_1;
    window_field<float>(&scratch, 8) = incoming_float_2;
    cro_target_Battle_setcameraposition_072dfc(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<SceneVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x3d678-0x3d68c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03d678_03d688_1_volatile(float *float_results, float incoming_float_3, float incoming_float_0, float incoming_float_2, float incoming_float_4, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 - incoming_float_1 * incoming_float_2;
    const float computed_value_2 = computed_value_0 - incoming_float_1 * incoming_float_4;
    const float computed_value_3 = cro_target_Battle_atan_000ae8(computed_value_2, computed_value_1);
    const float computed_value_4 = computed_value_3;
    float_results[0] = computed_value_4;
}

// CRO file offsets 0x3d710-0x3d734. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03d710_03d730_0_fields(VfpWindowFrame160 &frame, float *float_results, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = -0.5f;
    const float computed_value_1 = window_field<float>(&scratch, 124);
    const float computed_value_2 = sqrtf(incoming_float_0);
    const float computed_value_3 = computed_value_2 * incoming_float_1;
    const float computed_value_4 = computed_value_0 / computed_value_2;
    const float computed_value_5 = window_field<float>(&scratch, 112);
    const float computed_value_6 = computed_value_5 - computed_value_1;
    const float computed_value_7 = window_field<float>(&scratch, 96);
    const float computed_value_8 = computed_value_6 * computed_value_4;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_7;
    float_results[2] = computed_value_8;
    float_results[3] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x3df98-0x3e008. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03df98_03e004_0_fields(unsigned incoming_value_0, VfpWindowFrame160 &frame, float *float_results, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 76) = incoming_float_0;
    window_field<float>(&scratch, 80) = incoming_float_1;
    window_field<float>(&scratch, 84) = incoming_float_0;
    const unsigned computed_value_0 = (incoming_value_0 + 0x3cu);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const unsigned computed_value_5 = (incoming_value_0 + 0x58u);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 0);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_5), 4);
    const float computed_value_8 = computed_value_2 + computed_value_1;
    const float computed_value_9 = computed_value_3 + computed_value_6;
    const float computed_value_10 = computed_value_4 + computed_value_7;
    window_field<float>(&scratch, 160) = computed_value_8;
    window_field<float>(&scratch, 164) = computed_value_9;
    window_field<float>(&scratch, 168) = computed_value_10;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 72);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 76);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 88);
    const float computed_value_15 = computed_value_11 + computed_value_12;
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 80);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 92);
    const float computed_value_18 = computed_value_13 + computed_value_14;
    const float computed_value_19 = computed_value_16 + computed_value_17;
    window_field<float>(&scratch, 92) = computed_value_15;
    window_field<float>(&scratch, 96) = computed_value_18;
    window_field<float>(&scratch, 100) = computed_value_19;
    float_results[0] = computed_value_8;
    float_results[1] = computed_value_15;
    float_results[2] = computed_value_10;
    float_results[3] = computed_value_19;
    frame=scratch;
}

// CRO file offsets 0x3dfc0-0x3e01c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_dense_field_path_at_03dfc0_03e018_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame160 &frame, unsigned *scalar_results, float *float_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_1;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 72);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 84);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 76);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 88);
    const float computed_value_6 = computed_value_2 + computed_value_3;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 80);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 92);
    const float computed_value_9 = computed_value_4 + computed_value_5;
    const float computed_value_10 = computed_value_7 + computed_value_8;
    window_field<float>(&scratch, 92) = computed_value_6;
    window_field<float>(&scratch, 96) = computed_value_9;
    window_field<float>(&scratch, 100) = computed_value_10;
    const float computed_value_11 = (((incoming_float_4 == computed_value_6) ? (((incoming_float_4 == computed_value_6) ? (computed_value_1 == computed_value_10) : (incoming_float_4 == computed_value_6))) : (incoming_float_4 == computed_value_6))) ? (computed_value_10 + incoming_float_5) : (computed_value_1);
    if (((incoming_float_4 == computed_value_6) ? (((incoming_float_4 == computed_value_6) ? (computed_value_1 == computed_value_10) : (incoming_float_4 == computed_value_6))) : (incoming_float_4 == computed_value_6))) window_field<float>(&scratch, 100) = computed_value_11;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 108));
    scalar_results[0] = computed_value_12;
    float_results[0] = computed_value_6;
    frame=scratch;
}
