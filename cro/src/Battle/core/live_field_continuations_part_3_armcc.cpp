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

struct BattleMoveTargetSide;
struct Matrix3;
struct ScenePanel;
struct ScenePanelContext;
struct ScenePanelLayoutDefaults;
struct ScenePanelTextDefaults;
struct Vector;
extern "C" Byte * cro_target_Battle_initializegroup_0717e4(Byte *);
extern "C" Byte * cro_target_Battle_render_000958(void *, unsigned);
extern "C" int cro_target_Battle_lastsourceparticipant_060478(BattleMoveTargetSide *);
extern "C" int cro_target_Battle_side_076348(void *, int, int);
extern "C" int cro_target_Battle_slot_06a51c(void *, int, void *);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_height_000b28(void *, void *);
extern "C" unsigned cro_target_Battle_mode_06e924(void *);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_slot_0627b4(void *, unsigned);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void ** cro_target_Battle_targets_06dc18(void *, int, int *);
extern "C" void cro_target_Battle_bindframe_000720(void *, void *);
extern "C" void cro_target_Battle_frame_06db8c(void *, int);
extern "C" void cro_target_Battle_move_000f28(void *, void *, void *, const Vector *, const Vector *, int, int);
extern "C" void cro_target_Battle_pan_000f48(unsigned, float);
extern "C" void cro_target_Battle_panelinitialize_001488(ScenePanel *, ScenePanelContext *, unsigned, unsigned, const ScenePanelTextDefaults *, unsigned, const ScenePanelLayoutDefaults *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_pitch_000f40(unsigned, float);
extern "C" void cro_target_Battle_pitch_000f60(unsigned, unsigned, float);
extern "C" void cro_target_Battle_position_000e90(void *, int, void *, int, int);
extern "C" void cro_target_Battle_read_000e80(void *, unsigned char *, int);
extern "C" void cro_target_Battle_read_000ee8(void *, Vector *, int);
extern "C" void cro_target_Battle_reset_000dc8(void *, void *, void *, const Vector *, const Vector *, int, int);
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
extern "C" void cro_target_Battle_scale_000f70(void *, int, float);
extern "C" void cro_target_Battle_setup_06ecd4(void *, int, int, int);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_sound_000f30(unsigned, int, void *);
extern "C" void cro_target_Battle_soundrequest_06cae4(void *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_texture_001090(void *, int, void *);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07d678(void *, unsigned);
extern "C" void cro_target_Battle_value_000818(const Vector *);
extern "C" void cro_target_Battle_value_000820(const Vector *);
extern "C" void cro_target_Battle_view_072638(Matrix3 *, Vector *, Vector *, Vector *);
extern "C" void cro_target_Battle_volume_000f38(unsigned, float);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
extern "C" void cro_target_Battle_words_000f68(unsigned, float, unsigned);
extern "C" unsigned char cro_address_Battle_04f078[];
extern "C" unsigned char cro_address_Battle_050890[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame4c { unsigned words[19]; };
struct VfpWindowFrame68 { unsigned words[26]; };
struct VfpWindowFrame84 { unsigned words[33]; };
struct VfpWindowFrame90 { unsigned words[36]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFramec4 { unsigned words[49]; };
struct VfpWindowFramee8 { unsigned words[58]; };
struct VfpWindowFramef4 { unsigned words[61]; };
struct VfpWindowFrame138 { unsigned words[78]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame14c { unsigned words[83]; };
struct VfpWindowFrame15c { unsigned words[87]; };

// CRO file offsets 0x22bc-0x22dc. Recover the typed field and scalar continuation with its actual live results.

// CRO file offsets 0x42bb0-0x42be0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_042bb0_042bdc_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16));
    const unsigned computed_value_2 = 0xa6u;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_6 = 0x36u;
    const unsigned computed_value_7 = (computed_value_5 + 0x2a0u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0));
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 4);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 352));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_11;
    scalar_results[3] = computed_value_9;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = computed_value_10;
    scalar_results[6] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x45c34-0x45c48. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_045c34_045c44_2_fields(unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame4c &frame)
{
    VfpWindowFrame4c scratch=frame;
    window_field<unsigned>(&scratch, 0) = incoming_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 224));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    cro_target_Battle_reset_000dc8(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(incoming_value_3), reinterpret_cast<const Vector *>(incoming_value_4), reinterpret_cast<const Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 233) = static_cast<unsigned char>(incoming_value_5);
    frame=scratch;
}

// CRO file offsets 0x4646c-0x4648c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04646c_046488_3_volatile(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, VfpWindowFrame34 &frame, unsigned *scalar_results, float *float_results, float, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_2)(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 204));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_5;
    float_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x4673c-0x4678c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04673c_046788_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame44 &frame, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1)
{
    VfpWindowFrame44 scratch=frame;
    window_field<float>(&scratch, 48) = incoming_float_0;
    const float computed_value_0 = window_field<float>(&scratch, 44);
    const unsigned computed_value_1 = (!(computed_value_0 > incoming_float_0)) ? (incoming_value_0) : (incoming_value_1);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 0);
    window_field<float>(&scratch, 44) = computed_value_2;
    const float computed_value_3 = -computed_value_2;
    window_field<float>(&scratch, 16) = computed_value_2;
    window_field<float>(&scratch, 24) = computed_value_2;
    window_field<float>(&scratch, 0) = computed_value_3;
    window_field<float>(&scratch, 8) = computed_value_3;
    window_field<float>(&scratch, 32) = incoming_float_1;
    window_field<float>(&scratch, 36) = incoming_float_1;
    window_field<float>(&scratch, 40) = incoming_float_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 36));
    const unsigned computed_value_6 = incoming_value_2;
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_5)(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32)));
    frame=scratch;
}

// CRO file offsets 0x467ac-0x467dc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0467ac_0467d8_2_fields(unsigned, unsigned incoming_value_0, VfpWindowFrame44 &frame, float *float_results, float incoming_float_2, float incoming_float_0, float incoming_float_4, float incoming_float_3, float, float, float, float incoming_float_1, float, float, float, float, float, float, float, float, float incoming_float_5)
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
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_11;
    float_results[2] = computed_value_9;
    float_results[3] = computed_value_7;
    float_results[4] = computed_value_13;
    float_results[5] = computed_value_12;
    float_results[6] = computed_value_2;
    float_results[7] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x467a4-0x467ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0467a4_0467e8_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame44 &frame, unsigned *scalar_results, float *float_results, float incoming_float_2, float incoming_float_0, float incoming_float_4, float incoming_float_3, float, float, float, float incoming_float_1, float, float, float, float, float, float, float, float, float incoming_float_5)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const float computed_value_1 = window_field<float>(&scratch, 32);
    const float computed_value_2 = window_field<float>(&scratch, 36);
    const float computed_value_3 = incoming_float_0 + incoming_float_1;
    const float computed_value_4 = window_field<float>(&scratch, 16);
    const float computed_value_5 = window_field<float>(&scratch, 20);
    const float computed_value_6 = window_field<float>(&scratch, 24);
    const float computed_value_7 = incoming_float_2 + computed_value_1;
    const float computed_value_8 = incoming_float_3 + computed_value_2;
    const float computed_value_9 = window_field<float>(&scratch, 28);
    const float computed_value_10 = incoming_float_4 + incoming_float_5;
    const float computed_value_11 = computed_value_6 + incoming_float_1;
    const float computed_value_12 = computed_value_9 + incoming_float_5;
    const float computed_value_13 = computed_value_5 + computed_value_2;
    const float computed_value_14 = computed_value_4 + computed_value_1;
    window_field<float>(&scratch, 0) = computed_value_7;
    window_field<float>(&scratch, 4) = computed_value_8;
    window_field<float>(&scratch, 8) = computed_value_3;
    scalar_results[0] = computed_value_0;
    float_results[0] = computed_value_12;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_14;
    float_results[3] = computed_value_13;
    float_results[4] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x46fe0-0x47004. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_046fe0_047000_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame30 &frame, unsigned *scalar_results)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = ~0x0u;
    const unsigned computed_value_1 = 0x77u;
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = incoming_value_0;
    window_field<unsigned>(&scratch, 8) = computed_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 200));
    const unsigned computed_value_4 = incoming_value_3;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 256));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x471e4-0x471f0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0471e4_0471ec_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, float incoming_float_0)
{
    const float computed_value_0 = 0.12999999523162842f;
    const unsigned computed_value_1 = (incoming_value_0 + 0xd0u);
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_0;
}

// CRO file offsets 0x47204-0x47210. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_047204_04720c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, float incoming_float_0)
{
    const float computed_value_0 = 0.20000000298023224f;
    const unsigned computed_value_1 = (incoming_value_0 + 0xd0u);
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_0;
}

// CRO file offsets 0x47218-0x47224. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_047218_047220_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, float incoming_float_0)
{
    const float computed_value_0 = 0.33000001311302185f;
    const unsigned computed_value_1 = (incoming_value_0 + 0xd0u);
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 4) = computed_value_0;
}

// CRO file offsets 0x4750c-0x4751c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04750c_047518_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5));
    const unsigned computed_value_1 = (incoming_value_0 != 0x4u) ? (static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_1), 4))) : (incoming_value_2);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0x479ec-0x47a0c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0479ec_047a08_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 48) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0x30u);
    const unsigned computed_value_2 = 0x80u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_3 = (computed_value_1 + 0x4u);
    const unsigned computed_value_4 = (computed_value_3 + 0x8u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned>(computed_value_0);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_2));
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x47ee0-0x47f30. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_047ee0_047f2c_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame8 &frame)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_1 = (incoming_value_0 + 0x3cu);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 112));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 672));
    const unsigned computed_value_5 = (computed_value_3 + 0x2a0u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4));
    const unsigned computed_value_7 = computed_value_4;
    const unsigned computed_value_8 = computed_value_2;
    const unsigned computed_value_9 = computed_value_6;
    cro_target_Battle_setup_06ecd4(reinterpret_cast<void *>(computed_value_8), static_cast<int>(computed_value_7), static_cast<int>(computed_value_9), static_cast<int>(computed_value_0));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 120));
    const unsigned computed_value_11 = computed_value_4;
    const unsigned computed_value_12 = computed_value_1;
    const unsigned computed_value_13 = 0x0u;
    const unsigned computed_value_14 = computed_value_10;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_6);
    cro_target_Battle_position_000e90(reinterpret_cast<void *>(computed_value_14), static_cast<int>(computed_value_13), reinterpret_cast<void *>(computed_value_12), static_cast<int>(computed_value_11), static_cast<int>(computed_value_6));
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const unsigned computed_value_16 = computed_value_10;
    cro_target_Battle_bindframe_000720(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(computed_value_16));
    frame=scratch;
}

// CRO file offsets 0x4807c-0x4809c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04807c_048098_2_fields(unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), incoming_value_4) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 28));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 4));
    const unsigned computed_value_3 = (incoming_value_7 + (incoming_value_1 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), computed_value_0) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 28));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), computed_value_3) = static_cast<unsigned>(incoming_value_8);
}

// CRO file offsets 0x48e6c-0x48e7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_048e6c_048e78_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 88));
    cro_target_Battle_mode_06e924(reinterpret_cast<void *>(incoming_value_1));
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x4a4e0-0x4a508. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04a4e0_04a504_2_fields(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x14u);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 12);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 16);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 20);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 24);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 28);
    const unsigned computed_value_10 = (computed_value_1 + 0x24u);
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 4) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 8) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 12) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 16) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 20) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 24) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 28) = computed_value_9;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 52));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 68) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = 0x6u;
    cro_target_Battle_frame_06db8c(reinterpret_cast<void *>(incoming_value_3), static_cast<int>(computed_value_12));
}

// CRO file offsets 0x4b528-0x4b53c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04b528_04b538_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 144) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 1080));
    if (computed_value_1 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 144) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x4b654-0x4b668. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04b654_04b664_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 144) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 1080));
    if (computed_value_1 == 0x0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 144) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = computed_value_0;
}

// CRO file offsets 0x4bd6c-0x4bda4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04bd6c_04bda0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, VfpWindowFrame10 &frame)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12));
    window_field<unsigned short>(&scratch, 12) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned short>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned short>(computed_value_0);
    frame=scratch;
}

// CRO file offsets 0x4be20-0x4be34. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04be20_04be30_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned (*)(void *)>(incoming_value_1)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_2 = (computed_value_1 == 0x0u) ? (0x2u) : (computed_value_1);
    if (computed_value_1 == 0x0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = static_cast<unsigned>(computed_value_2);
}

// CRO file offsets 0x4c8c8-0x4c8e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04c8c8_04c8e0_3_volatile(unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    const unsigned computed_value_0 = incoming_value_3;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 224));
    const unsigned computed_value_2 = incoming_value_5;
    const unsigned computed_value_3 = incoming_value_6;
    const unsigned computed_value_4 = computed_value_1;
    cro_target_Battle_move_000f28(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const Vector *>(computed_value_0), reinterpret_cast<const Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    frame=scratch;
}

// CRO file offsets 0x4c8c0-0x4c8e4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04c8c0_04c8e0_2_fields(unsigned incoming_value_3, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = incoming_value_2;
    const unsigned computed_value_0 = incoming_value_3;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 224));
    const unsigned computed_value_2 = incoming_value_5;
    const unsigned computed_value_3 = incoming_value_6;
    const unsigned computed_value_4 = computed_value_1;
    cro_target_Battle_move_000f28(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const Vector *>(computed_value_0), reinterpret_cast<const Vector *>(incoming_value_0), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    frame=scratch;
}

// CRO file offsets 0x4ca38-0x4ca68. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ca38_04ca64_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 56) = incoming_float_0;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 60) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 63) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 64) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_0 = (incoming_value_0 - 0x48u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 61) = static_cast<unsigned short>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 68) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_0 + 0x44u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 152) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 156) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 164) = static_cast<unsigned>(incoming_value_2);
}

// CRO file offsets 0x4ca64-0x4ca70. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ca64_04ca6c_2_fields(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFramec4 &frame, unsigned *scalar_results)
{
    VfpWindowFramec4 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 184));
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x4cac4-0x4cb14. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04cac4_04cb10_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFramec4 &frame, float incoming_float_0, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2)
{
    VfpWindowFramec4 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 172);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 176));
    const unsigned computed_value_2 = (incoming_value_0 & 0xffu);
    const float computed_value_3 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_0)));
    const float computed_value_4 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_5 = window_field<float>(&scratch, 168);
    const float computed_value_6 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_5)));
    const float computed_value_7 = computed_value_3 * incoming_float_1;
    const float computed_value_8 = computed_value_6 * incoming_float_1;
    cro_target_Battle_sound_000f30(static_cast<unsigned>(computed_value_2), static_cast<int>(computed_value_1), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const float computed_value_9 = computed_value_7;
    const unsigned computed_value_10 = (incoming_value_0 & 0xffu);
    cro_target_Battle_volume_000f38(static_cast<unsigned>(computed_value_10), computed_value_9);
    const float computed_value_11 = computed_value_4;
    const unsigned computed_value_12 = (incoming_value_0 & 0xffu);
    cro_target_Battle_pitch_000f40(static_cast<unsigned>(computed_value_12), computed_value_11);
    const float computed_value_13 = computed_value_8;
    const unsigned computed_value_14 = (incoming_value_0 & 0xffu);
    cro_target_Battle_pan_000f48(static_cast<unsigned>(computed_value_14), computed_value_13);
    frame=scratch;
}

// CRO file offsets 0x4cae4-0x4cb04. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04cae4_04cb00_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_2, float incoming_float_1, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_1;
    cro_target_Battle_sound_000f30(static_cast<unsigned>(incoming_value_0), static_cast<int>(incoming_value_1), reinterpret_cast<void *>(incoming_value_2));
    const float computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = (incoming_value_3 & 0xffu);
    cro_target_Battle_volume_000f38(static_cast<unsigned>(computed_value_3), computed_value_2);
    const float computed_value_4 = incoming_float_3;
    const unsigned computed_value_5 = (incoming_value_3 & 0xffu);
    scalar_results[0] = computed_value_5;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_1;
}

// CRO file offsets 0x4ccd8-0x4cd08. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ccd8_04cd04_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame20 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_2, float incoming_float_1, float incoming_float_3)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_2 = incoming_value_0;
    cro_target_Battle_pitch_000f60(static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_2), computed_value_0);
    const float computed_value_3 = incoming_float_1 + incoming_float_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_5 = incoming_value_0;
    cro_target_Battle_words_000f68(static_cast<unsigned>(computed_value_4), computed_value_3, static_cast<unsigned>(computed_value_5));
    const float computed_value_6 = incoming_float_3;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_8 = incoming_value_0;
    cro_target_Battle_scale_000f70(reinterpret_cast<void *>(computed_value_7), static_cast<int>(computed_value_8), computed_value_6);
    frame=scratch;
}

// CRO file offsets 0x4d11c-0x4d134. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04d11c_04d130_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 100));
    const unsigned computed_value_3 = 0x6cu;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_1)));
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0x4df28-0x4df78. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04df28_04df74_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFramee8 &frame, unsigned *scalar_results)
{
    VfpWindowFramee8 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 216) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 224) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 32) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 36) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 44) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    const unsigned computed_value_9 = (incoming_value_1 + 0x16cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 364) = static_cast<unsigned>(computed_value_8);
    scalar_results[0] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x4dfec-0x4e01c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04dfec_04e018_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFramee8 &frame, unsigned *scalar_results)
{
    VfpWindowFramee8 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 424) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 428) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + 0x1acu);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x4e76c-0x4e7bc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04e76c_04e7b8_2_fields(unsigned incoming_value_0, float *float_results, float, float, float, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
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
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20) = computed_value_4;
    const float computed_value_6 = 0.06666667014360428f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40) = computed_value_5;
    float_results[0] = computed_value_6;
}

// CRO file offsets 0x4e77c-0x4e7cc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04e77c_04e7c8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results, float *float_results, float, float, float incoming_float_1, float, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const float computed_value_0 = -(incoming_float_0 * incoming_float_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_0;
    const float computed_value_1 = 0.004999999888241291f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 52) = incoming_float_0;
    const float computed_value_2 = 0.008333333767950535f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_2;
    const float computed_value_3 = 0.0020833334419876337f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20) = computed_value_2;
    const float computed_value_4 = 0.06666667014360428f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40) = computed_value_3;
    const float computed_value_5 = 1.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 44) = computed_value_4;
    const unsigned computed_value_6 = (incoming_value_0 + 0x38u);
    const unsigned computed_value_7 = incoming_value_1;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    float_results[0] = computed_value_5;
}

// CRO file offsets 0x4e840-0x4e870. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04e840_04e86c_3_volatile(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame144 &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x21cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 524) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 528) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 532) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 536) = static_cast<unsigned>(computed_value_3);
    window_field<volatile float>(&scratch, 216) = incoming_float_0;
    window_field<volatile float>(&scratch, 220) = incoming_float_0;
    window_field<volatile float>(&scratch, 224) = incoming_float_0;
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x4e840-0x4e890. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04e840_04e88c_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame144 &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0, float incoming_float_2)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x21cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 524) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 528) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 532) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 536) = static_cast<unsigned>(computed_value_3);
    window_field<float>(&scratch, 216) = incoming_float_0;
    window_field<float>(&scratch, 220) = incoming_float_0;
    window_field<float>(&scratch, 224) = incoming_float_0;
    window_field<float>(&scratch, 228) = incoming_float_0;
    window_field<float>(&scratch, 232) = incoming_float_0;
    window_field<float>(&scratch, 236) = incoming_float_1;
    window_field<float>(&scratch, 240) = incoming_float_0;
    window_field<float>(&scratch, 244) = incoming_float_2;
    window_field<float>(&scratch, 248) = incoming_float_0;
    cro_target_Battle_view_072638(reinterpret_cast<Matrix3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+216)), reinterpret_cast<Vector *>(incoming_value_2), reinterpret_cast<Vector *>(incoming_value_3));
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x4e948-0x4e964. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04e948_04e960_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_0 << 2));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 148));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 592));
    cro_target_Battle_texture_001090(reinterpret_cast<void *>(computed_value_3), static_cast<int>(computed_value_0), reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_4 = (incoming_value_0 + 0x1u);
    scalar_results[0] = computed_value_4;
}

// CRO file offsets 0x4ea78-0x4eaa8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ea78_04eaa4_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame144 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1)));
    const float computed_value_1 = window_float_from_bits(computed_value_0);
    const float computed_value_2 = static_cast<float>(window_float_bits(incoming_float_0));
    const unsigned computed_value_3 = (incoming_value_2 + 0xfcu);
    const unsigned computed_value_4 = 0x0u;
    const float computed_value_5 = static_cast<float>(window_float_bits(computed_value_1));
    const float computed_value_6 = computed_value_2 / computed_value_5;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56))));
    const unsigned computed_value_8 = computed_value_7;
    const float computed_value_9 = 10.666666984558105f;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_4;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x4ea70-0x4eac0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ea70_04eabc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame144 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    const float computed_value_3 = window_float_from_bits(computed_value_2);
    const float computed_value_4 = static_cast<float>(window_float_bits(incoming_float_0));
    const unsigned computed_value_5 = (incoming_value_2 + 0xfcu);
    const unsigned computed_value_6 = 0x0u;
    const float computed_value_7 = static_cast<float>(window_float_bits(computed_value_3));
    const float computed_value_8 = computed_value_4 / computed_value_7;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56))));
    const unsigned computed_value_10 = computed_value_9;
    const float computed_value_11 = 10.666666984558105f;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+144)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+148)), computed_value_11);
    const float computed_value_12 = window_field<float>(&scratch, 148);
    const float computed_value_13 = window_field<float>(&scratch, 144);
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 8) = incoming_float_1;
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_6;
    float_results[0] = computed_value_12;
    float_results[1] = computed_value_13;
    float_results[2] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x4eab4-0x4eb04. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04eab4_04eb00_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame144 &frame, unsigned *scalar_results, float *float_results, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_0)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 144);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_0;
    const float computed_value_1 = incoming_float_1 / computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36) = incoming_float_0;
    const float computed_value_2 = -1.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 52) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 56) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 60) = incoming_float_0;
    const float computed_value_3 = 1.0009775161743164f;
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = incoming_value_0;
    const float computed_value_6 = computed_value_1 / incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = computed_value_6;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_4;
    float_results[0] = computed_value_3;
    float_results[1] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x4eb68-0x4ebb8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04eb68_04ebb4_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame144 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame144 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 300) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 304) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 308) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 312) = static_cast<unsigned>(computed_value_6);
    window_field<float>(&scratch, 232) = incoming_float_0;
    window_field<float>(&scratch, 236) = incoming_float_0;
    window_field<float>(&scratch, 240) = incoming_float_0;
    window_field<float>(&scratch, 244) = incoming_float_0;
    window_field<float>(&scratch, 248) = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x4ebbc-0x4ebec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ebbc_04ebe8_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame144 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame144 scratch=frame;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_2;
    window_field<float>(&scratch, 264) = incoming_float_1;
    cro_target_Battle_view_072638(reinterpret_cast<Matrix3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<Vector *>(incoming_value_1), reinterpret_cast<Vector *>(incoming_value_2), reinterpret_cast<Vector *>(incoming_value_3));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 12) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
}

// CRO file offsets 0x4edb0-0x4ee00. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04edb0_04edfc_2_fields(VfpWindowFrame144 &frame, unsigned *scalar_results, float *float_results, float incoming_float_1, float, float, float incoming_float_2, float incoming_float_0, float incoming_float_5, float, float incoming_float_4, float, float, float, float, float, float, float, float, float incoming_float_3)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 20);
    const float computed_value_1 = window_field<float>(&scratch, 36);
    const float computed_value_2 = window_field<float>(&scratch, 8);
    const float computed_value_3 = window_field<float>(&scratch, 24);
    const float computed_value_4 = window_field<float>(&scratch, 40);
    const unsigned computed_value_5 = 0xbf7fff58u;
    const float computed_value_6 = incoming_float_1 + incoming_float_0 * incoming_float_0;
    const float computed_value_7 = computed_value_6 + incoming_float_2 * incoming_float_2;
    const float computed_value_8 = sqrtf(computed_value_7);
    const float computed_value_9 = incoming_float_3 / computed_value_8;
    const float computed_value_10 = incoming_float_4 * computed_value_9;
    const float computed_value_11 = incoming_float_0 * computed_value_9;
    const float computed_value_12 = incoming_float_2 * computed_value_9;
    const float computed_value_13 = incoming_float_5 * incoming_float_5;
    window_field<float>(&scratch, 0) = computed_value_10;
    const float computed_value_14 = -computed_value_12;
    const float computed_value_15 = computed_value_13 + computed_value_0 * computed_value_0;
    const float computed_value_17 = computed_value_15 + computed_value_1 * computed_value_1;
    scalar_results[0] = computed_value_5;
    float_results[0] = computed_value_17;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_0;
    float_results[3] = computed_value_12;
    float_results[4] = computed_value_4;
    float_results[5] = computed_value_3;
    float_results[6] = computed_value_11;
    float_results[7] = computed_value_2;
    float_results[8] = computed_value_14;
    frame=scratch;
}

// CRO file offsets 0x4edd0-0x4edf0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04edd0_04edec_2_fields(VfpWindowFrame144 &frame, float *float_results, float incoming_float_0, float, float, float incoming_float_4, float incoming_float_3, float incoming_float_5, float, float incoming_float_2, float, float, float, float, float, float, float, float, float incoming_float_1)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = sqrtf(incoming_float_0);
    const float computed_value_1 = incoming_float_1 / computed_value_0;
    const float computed_value_2 = incoming_float_2 * computed_value_1;
    const float computed_value_3 = incoming_float_3 * computed_value_1;
    const float computed_value_4 = incoming_float_4 * computed_value_1;
    const float computed_value_5 = incoming_float_5 * incoming_float_5;
    window_field<float>(&scratch, 0) = computed_value_2;
    const float computed_value_6 = -computed_value_4;
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_3;
    float_results[3] = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x4eddc-0x4edfc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04eddc_04edf8_2_fields(unsigned, unsigned incoming_value_0, VfpWindowFrame144 &frame, float *float_results, float incoming_float_1, float, float incoming_float_5, float incoming_float_2, float incoming_float_0, float incoming_float_3, float, float incoming_float_4)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_1;
    const float computed_value_2 = incoming_float_3 * incoming_float_3;
    window_field<float>(&scratch, 0) = incoming_float_4;
    const float computed_value_3 = -computed_value_1;
    const float computed_value_4 = computed_value_2 + incoming_float_5 * incoming_float_5;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_0;
    float_results[3] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x4ee0c-0x4ee18. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ee0c_04ee14_2_fields(float *float_results, float, float incoming_float_0, float incoming_float_3, float, float incoming_float_1, float, float, float, float, float, float incoming_float_2)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_2;
    const float computed_value_2 = incoming_float_3 * incoming_float_1;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_0;
}

// CRO file offsets 0x4ef04-0x4ef54. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ef04_04ef50_2_fields(VfpWindowFrame144 &frame, float *float_results, float incoming_float_3, float incoming_float_0, float, float incoming_float_6, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_5, float incoming_float_2, float incoming_float_1, float incoming_float_4)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_0;
    const float computed_value_1 = incoming_float_1;
    const float computed_value_2 = computed_value_0 + incoming_float_2 * incoming_float_2;
    const float computed_value_3 = computed_value_2 + incoming_float_3 * incoming_float_3;
    const float computed_value_4 = sqrtf(computed_value_3);
    const float computed_value_5 = incoming_float_4 / computed_value_4;
    const float computed_value_6 = incoming_float_1;
    const float computed_value_7 = incoming_float_0 * computed_value_5;
    const float computed_value_8 = incoming_float_2 * computed_value_5;
    const float computed_value_9 = incoming_float_3 * computed_value_5;
    const float computed_value_10 = window_field<float>(&scratch, 0);
    const float computed_value_11 = incoming_float_5;
    const float computed_value_12 = incoming_float_6 * computed_value_7;
    const float computed_value_13 = incoming_float_6 * computed_value_8;
    const float computed_value_14 = computed_value_7 * computed_value_7;
    const float computed_value_15 = computed_value_8 * computed_value_8;
    const float computed_value_16 = computed_value_12 * computed_value_8;
    const float computed_value_17 = computed_value_13 * computed_value_9;
    const float computed_value_18 = computed_value_12 * computed_value_9;
    const float computed_value_19 = computed_value_9 * computed_value_9;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_8;
    float_results[2] = computed_value_7;
    float_results[3] = computed_value_10;
    float_results[4] = computed_value_19;
    float_results[5] = computed_value_15;
    float_results[6] = computed_value_14;
    float_results[7] = computed_value_11;
    float_results[8] = computed_value_6;
    float_results[9] = computed_value_17;
    float_results[10] = computed_value_16;
    float_results[11] = computed_value_1;
    float_results[12] = computed_value_18;
    frame=scratch;
}

// CRO file offsets 0x4ef28-0x4ef58. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ef28_04ef54_2_fields(VfpWindowFrame144 &frame, float *float_results, float incoming_float_0, float incoming_float_5, float incoming_float_4, float incoming_float_3, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_6)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(&scratch, 0);
    const float computed_value_2 = incoming_float_2;
    const float computed_value_3 = incoming_float_3 * incoming_float_4;
    const float computed_value_4 = incoming_float_3 * incoming_float_5;
    const float computed_value_5 = incoming_float_4 * incoming_float_4;
    const float computed_value_6 = incoming_float_5 * incoming_float_5;
    const float computed_value_7 = computed_value_3 * incoming_float_5;
    const float computed_value_8 = computed_value_4 * computed_value_0;
    const float computed_value_9 = computed_value_3 * computed_value_0;
    const float computed_value_10 = computed_value_0 * computed_value_0;
    const float computed_value_11 = incoming_float_6 + incoming_float_3 * computed_value_5;
    float_results[0] = computed_value_0;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_10;
    float_results[3] = computed_value_6;
    float_results[4] = computed_value_2;
    float_results[5] = computed_value_8;
    float_results[6] = computed_value_7;
    float_results[7] = computed_value_11;
    float_results[8] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0x4ef20-0x4ef70. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ef20_04ef6c_2_fields(VfpWindowFrame144 &frame, float *float_results, float incoming_float_3, float incoming_float_0, float, float incoming_float_5, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_2, float incoming_float_8, float incoming_float_7, float incoming_float_6)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_1;
    const float computed_value_2 = incoming_float_3 * incoming_float_1;
    const float computed_value_3 = window_field<float>(&scratch, 0);
    const float computed_value_4 = incoming_float_4;
    const float computed_value_5 = incoming_float_5 * computed_value_0;
    const float computed_value_6 = incoming_float_5 * computed_value_1;
    const float computed_value_7 = computed_value_0 * computed_value_0;
    const float computed_value_8 = computed_value_1 * computed_value_1;
    const float computed_value_9 = computed_value_5 * computed_value_1;
    const float computed_value_10 = computed_value_6 * computed_value_2;
    const float computed_value_11 = computed_value_5 * computed_value_2;
    const float computed_value_12 = computed_value_2 * computed_value_2;
    const float computed_value_13 = incoming_float_6 + incoming_float_5 * computed_value_7;
    const float computed_value_14 = incoming_float_7 + incoming_float_5 * computed_value_8;
    const float computed_value_15 = computed_value_9;
    const float computed_value_16 = computed_value_10;
    const float computed_value_17 = computed_value_11;
    const float computed_value_18 = computed_value_10 + computed_value_3 * computed_value_0;
    const float computed_value_19 = incoming_float_8 + incoming_float_5 * computed_value_12;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_0;
    float_results[3] = computed_value_3;
    float_results[4] = computed_value_4;
    float_results[5] = computed_value_19;
    float_results[6] = computed_value_14;
    float_results[7] = computed_value_18;
    float_results[8] = computed_value_9;
    float_results[9] = computed_value_16;
    float_results[10] = computed_value_15;
    float_results[11] = computed_value_13;
    float_results[12] = computed_value_17;
    float_results[13] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x4ef34-0x4ef84. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ef34_04ef80_2_fields(float *float_results, float incoming_float_3, float incoming_float_2, float incoming_float_1, float incoming_float_0, float incoming_float_6, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_7, float incoming_float_5, float incoming_float_4)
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
    const float computed_value_14 = incoming_float_7 + incoming_float_0 * computed_value_7;
    const float computed_value_15 = computed_value_4 + incoming_float_6 * incoming_float_3;
    const float computed_value_16 = computed_value_10 - incoming_float_6 * incoming_float_3;
    const float computed_value_17 = computed_value_11 - incoming_float_6 * incoming_float_1;
    const float computed_value_18 = computed_value_12 + incoming_float_6 * incoming_float_2;
    const float computed_value_19 = computed_value_6 - incoming_float_6 * incoming_float_2;
    float_results[0] = computed_value_14;
    float_results[1] = computed_value_9;
    float_results[2] = computed_value_13;
    float_results[3] = computed_value_15;
    float_results[4] = computed_value_17;
    float_results[5] = computed_value_16;
    float_results[6] = computed_value_8;
    float_results[7] = computed_value_18;
    float_results[8] = computed_value_19;
}

// CRO file offsets 0x4ef64-0x4efb4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ef64_04efb0_2_fields(unsigned incoming_value_0, VfpWindowFrame144 &frame, unsigned *scalar_results, float *float_results, float incoming_float_7, float incoming_float_11, float incoming_float_2, float incoming_float_4, float incoming_float_1, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float incoming_float_13, float incoming_float_6, float incoming_float_14, float incoming_float_3, float incoming_float_8, float incoming_float_10, float incoming_float_9, float incoming_float_12, float incoming_float_0)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_3 + incoming_float_1 * incoming_float_2;
    const float computed_value_2 = incoming_float_6 + incoming_float_4 * incoming_float_5;
    const float computed_value_3 = incoming_float_8 + incoming_float_1 * incoming_float_7;
    const float computed_value_4 = incoming_float_9 - incoming_float_1 * incoming_float_7;
    const float computed_value_5 = incoming_float_10 - incoming_float_1 * incoming_float_2;
    const float computed_value_6 = computed_value_0 + incoming_float_1 * incoming_float_11;
    const float computed_value_7 = incoming_float_0 - incoming_float_1 * incoming_float_11;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_10 = 0x3u;
    const unsigned computed_value_11 = 0x10u;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_9), static_cast<int>(computed_value_11), static_cast<int>(computed_value_10)));
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 0) = incoming_float_12;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 4) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 8) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 12) = incoming_float_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 16) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 20) = incoming_float_14;
    scalar_results[0] = computed_value_12;
    float_results[0] = computed_value_2;
    float_results[1] = computed_value_1;
    float_results[2] = computed_value_5;
    float_results[3] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x4ef8c-0x4efcc. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04ef8c_04efc8_2_fields(unsigned, unsigned incoming_value_0, VfpWindowFrame144 &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_11, float incoming_float_7, float incoming_float_3, float incoming_float_10, float incoming_float_5, float incoming_float_9, float incoming_float_4, float incoming_float_6, float incoming_float_1, float incoming_float_0, float incoming_float_2, float incoming_float_8)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = 0x3u;
    const unsigned computed_value_1 = 0x10u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(incoming_value_0), static_cast<int>(computed_value_1), static_cast<int>(computed_value_0)));
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 8) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 12) = incoming_float_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 16) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 20) = incoming_float_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 24) = incoming_float_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 28) = incoming_float_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 32) = incoming_float_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 36) = incoming_float_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 40) = incoming_float_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 44) = incoming_float_11;
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x4f684-0x4f6d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04f684_04f6d0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 112));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 672));
    const unsigned computed_value_4 = (computed_value_2 + 0x2a0u);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4));
    const unsigned computed_value_6 = computed_value_3;
    const unsigned computed_value_7 = computed_value_1;
    const unsigned computed_value_8 = computed_value_5;
    cro_target_Battle_setup_06ecd4(reinterpret_cast<void *>(computed_value_7), static_cast<int>(computed_value_6), static_cast<int>(computed_value_8), static_cast<int>(incoming_value_2));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 120));
    const unsigned computed_value_10 = computed_value_3;
    const unsigned computed_value_11 = incoming_value_3;
    const unsigned computed_value_12 = 0x0u;
    const unsigned computed_value_13 = computed_value_9;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_5);
    cro_target_Battle_position_000e90(reinterpret_cast<void *>(computed_value_13), static_cast<int>(computed_value_12), reinterpret_cast<void *>(computed_value_11), static_cast<int>(computed_value_10), static_cast<int>(computed_value_5));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52));
    const unsigned computed_value_15 = computed_value_9;
    cro_target_Battle_bindframe_000720(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_15));
    frame=scratch;
}

// CRO file offsets 0x4f684-0x4f6d4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_04f684_04f6d0_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 112));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 672));
    const unsigned computed_value_4 = (computed_value_2 + 0x2a0u);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4));
    const unsigned computed_value_6 = computed_value_3;
    const unsigned computed_value_7 = computed_value_1;
    const unsigned computed_value_8 = computed_value_5;
    cro_target_Battle_setup_06ecd4(reinterpret_cast<void *>(computed_value_7), static_cast<int>(computed_value_6), static_cast<int>(computed_value_8), static_cast<int>(incoming_value_2));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 120));
    const unsigned computed_value_10 = computed_value_3;
    const unsigned computed_value_11 = incoming_value_3;
    const unsigned computed_value_12 = 0x0u;
    const unsigned computed_value_13 = computed_value_9;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_5);
    cro_target_Battle_position_000e90(reinterpret_cast<void *>(computed_value_13), static_cast<int>(computed_value_12), reinterpret_cast<void *>(computed_value_11), static_cast<int>(computed_value_10), static_cast<int>(computed_value_5));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 52));
    const unsigned computed_value_15 = computed_value_9;
    cro_target_Battle_bindframe_000720(reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_15));
    frame=scratch;
}

// CRO file offsets 0x5079c-0x507ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05079c_0507e8_2_fields(VfpWindowFramef4 &frame, unsigned *scalar_results, float *float_results)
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
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8);
    window_field<unsigned>(&scratch, 220) = computed_value_5;
    window_field<unsigned>(&scratch, 224) = computed_value_6;
    window_field<unsigned>(&scratch, 228) = computed_value_7;
    cro_target_Battle_value_000820(reinterpret_cast<const Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+220)));
    const unsigned computed_value_8 = 0xc0120u;
    const float computed_value_9 = 1.2362204790115356f;
    const float computed_value_10 = 0.5039370059967041f;
    cro_target_Battle_soundrequest_06cae4(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    const unsigned computed_value_11 = 0x2u;
    const unsigned computed_value_12 = 0x80000u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_12);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_11;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_10;
    frame=scratch;
}

// CRO file offsets 0x51fb8-0x51ff8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_051fb8_051ff4_2_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned incoming_value_2)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 3) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 56));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 60));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_1 + 0x8u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 64));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68));
    const unsigned computed_value_5 = 0x16u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 72));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 76));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = (computed_value_2 + 0x10u);
    const unsigned computed_value_9 = (computed_value_8 + 0x4u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<const void *>(incoming_value_3), static_cast<unsigned>(computed_value_5));
}

// CRO file offsets 0x51fe8-0x51ff8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_051fe8_051ff4_2_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + 0x10u);
    const unsigned computed_value_2 = (computed_value_1 + 0x4u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(incoming_value_2), static_cast<unsigned>(incoming_value_3));
}

// CRO file offsets 0x51fe4-0x51ff8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_051fe4_051ff4_2_fields(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 76));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_1 + 0x10u);
    const unsigned computed_value_2 = (computed_value_1 + 0x4u);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<const void *>(incoming_value_3), static_cast<unsigned>(incoming_value_4));
}

// CRO file offsets 0x52538-0x52550. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_052538_05254c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame138 &frame, unsigned *scalar_results)
{
    VfpWindowFrame138 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 308));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 76) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_2 = (computed_value_1 == 0x2u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8))) : (computed_value_1);
    if (computed_value_1 == 0x2u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 64) = static_cast<unsigned char>(computed_value_2);
    scalar_results[0] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x53590-0x535a8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_053590_0535a4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame48 &frame, float, float, float incoming_float_0)
{
    VfpWindowFrame48 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28);
    const float computed_value_1 = window_field<float>(&scratch, 12);
    const float computed_value_2 = incoming_float_0 - computed_value_0;
    const float computed_value_3 = computed_value_1 + computed_value_2;
    window_field<float>(&scratch, 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(incoming_value_1);
    frame=scratch;
}

// CRO file offsets 0x549a8-0x549c8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0549a8_0549c4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 240));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x54ec8-0x54ef8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_054ec8_054ef4_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 264) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1064));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 276) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 284) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 32) = static_cast<unsigned short>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 28) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1064));
    const unsigned computed_value_2 = (incoming_value_2 & 0xffu);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_slot_0627b4(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4));
    const unsigned computed_value_5 = (incoming_value_1 + 0x104u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 36) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x54ee0-0x54f04. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_054ee0_054f00_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1064));
    const unsigned computed_value_1 = (incoming_value_1 & 0xffu);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_slot_0627b4(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4));
    const unsigned computed_value_4 = (incoming_value_0 + 0x104u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 36) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1040));
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_4;
}

// CRO file offsets 0x55760-0x55790. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_055760_05578c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4)
{
    if (((incoming_value_0 == 0x1u) || (incoming_value_0 == 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 168) = static_cast<unsigned char>(incoming_value_1);
    if (((incoming_value_0 != 0x1u) && (incoming_value_0 != 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 168) = static_cast<unsigned char>(incoming_value_3);
    if (((incoming_value_0 != 0x1u) && (incoming_value_0 != 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 172) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_2), 209));
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 216) = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 216) = static_cast<unsigned char>(incoming_value_3);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 220) = static_cast<unsigned>(incoming_value_4);
}

// CRO file offsets 0x55860-0x55890. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_055860_05588c_3_volatile(unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 230) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 216) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 220) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x3u;
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = incoming_value_5;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 231) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_4 = ((incoming_value_4 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_4))) : (computed_value_1);
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x56768-0x56798. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_056768_056794_3_volatile(unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0x100u);
    const unsigned computed_value_2 = (computed_value_0 == 0x3eu) ? ((incoming_value_1 + 0x12u)) : (incoming_value_1);
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_4), static_cast<int>(computed_value_3), static_cast<int>(incoming_value_3)));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 44));
    const unsigned computed_value_8 = computed_value_5;
    const unsigned computed_value_9 = incoming_value_2;
    const unsigned computed_value_10 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_7)(reinterpret_cast<void *>(computed_value_9), computed_value_8);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 25));
    scalar_results[0] = computed_value_11;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0x56a94-0x56ac4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_056a94_056ac0_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, VfpWindowFrame4c &frame, unsigned *scalar_results)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 144));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 224));
    const unsigned computed_value_4 = incoming_value_3;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_0), computed_value_1, computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 232));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_8)(reinterpret_cast<void *>(computed_value_6), computed_value_9);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    scalar_results[0] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x57774-0x5779c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_057774_057798_3_volatile(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame20 &frame, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_0)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x94u);
    const unsigned computed_value_1 = (incoming_value_0 + 0xe0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 68) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_float_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_3 = (computed_value_0 + 0x58u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(computed_value_4);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_1;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_3), 4) = incoming_float_2;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_3), 8) = incoming_float_3;
    frame=scratch;
}

// CRO file offsets 0x5776c-0x5779c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05776c_057798_3_volatile(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame20 &frame, unsigned *scalar_results, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_0)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_1 = (incoming_value_2 + 0x94u);
    const unsigned computed_value_2 = (incoming_value_2 + 0xe0u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 68) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_4 = (computed_value_1 + 0x58u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_5);
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_4), 0) = incoming_float_1;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_4), 4) = incoming_float_2;
    window_field<volatile float>(reinterpret_cast<void *>(computed_value_4), 8) = incoming_float_3;
    scalar_results[0] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x57778-0x5779c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_057778_057798_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame20 &frame, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_0)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xe0u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68) = static_cast<unsigned>(incoming_value_1);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_float_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_2 = (incoming_value_2 + 0x58u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(computed_value_3);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 8) = incoming_float_3;
    frame=scratch;
}

// CRO file offsets 0x579b0-0x579d0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0579b0_0579cc_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame1c &frame, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 220));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 340));
    const unsigned computed_value_3 = 0x0u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16));
    const unsigned computed_value_5 = (static_cast<int>(computed_value_4) > static_cast<int>(0x0u)) ? (0x0u) : (incoming_value_2);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x57b58-0x57b78. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_057b58_057b74_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame1c &frame, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_render_000958(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 104));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 224));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x58c34-0x58c48. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_058c34_058c44_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame2c &frame, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 272));
    const unsigned computed_value_3 = 0x0u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x59180-0x591a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_059180_05919c_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    const unsigned computed_value_1 = (incoming_value_0 + 0x180u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x18cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 364) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 368) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x5ac5c-0x5ac7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05ac5c_05ac78_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame90 &frame, unsigned *scalar_results)
{
    VfpWindowFrame90 scratch=frame;
    window_field<unsigned>(&scratch, 136) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 128) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 132) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 120) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1cu);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20));
    window_field<unsigned>(&scratch, 136) = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x5ae48-0x5ae78. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05ae48_05ae74_2_fields(unsigned, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame90 &frame, unsigned *scalar_results)
{
    VfpWindowFrame90 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned short>(&scratch, 80) = static_cast<unsigned short>(incoming_value_4);
    window_field<unsigned short>(&scratch, 76) = static_cast<unsigned short>(incoming_value_5);
    window_field<unsigned char>(&scratch, 82) = static_cast<unsigned char>(incoming_value_6);
    window_field<unsigned short>(&scratch, 72) = static_cast<unsigned short>(incoming_value_7);
    window_field<unsigned short>(&scratch, 78) = static_cast<unsigned short>(incoming_value_6);
    window_field<unsigned char>(&scratch, 83) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = incoming_value_4;
    window_field<unsigned char>(&scratch, 74) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned>(&scratch, 96) = static_cast<unsigned>(incoming_value_4);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x5ae80-0x5ae9c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05ae80_05ae98_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_1 = (incoming_value_1 + 0x2u);
    const unsigned computed_value_2 = (incoming_value_2 + (computed_value_0 << 1));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 36) = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_3 = (computed_value_0 + 0x1u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), 36) = static_cast<unsigned short>(incoming_value_3);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x5b1f4-0x5b224. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05b1f4_05b220_3_volatile(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, VfpWindowFrame30 &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame30 scratch=frame;
    window_field<volatile float>(&scratch, 16) = incoming_float_0;
    window_field<volatile float>(&scratch, 20) = incoming_float_0;
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    window_field<volatile float>(&scratch, 24) = incoming_float_0;
    window_field<volatile float>(&scratch, 28) = incoming_float_0;
    window_field<volatile float>(&scratch, 32) = incoming_float_0;
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_read_000ee8(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<Vector *>(incoming_value_3), static_cast<int>(computed_value_1));
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_2;
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x5b278-0x5b2c8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05b278_05b2c4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame30 &frame, float *float_results)
{
    VfpWindowFrame30 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 64);
    const float computed_value_1 = window_field<float>(&scratch, 16);
    const float computed_value_2 = computed_value_1 + computed_value_0;
    window_field<float>(&scratch, 16) = computed_value_2;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 68);
    const float computed_value_4 = window_field<float>(&scratch, 20);
    const float computed_value_5 = computed_value_4 + computed_value_3;
    window_field<float>(&scratch, 20) = computed_value_5;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const float computed_value_7 = window_field<float>(&scratch, 24);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 72);
    const float computed_value_9 = computed_value_7 + computed_value_8;
    window_field<float>(&scratch, 24) = computed_value_9;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 76);
    const float computed_value_11 = window_field<float>(&scratch, 28);
    const float computed_value_12 = computed_value_11 + computed_value_10;
    window_field<float>(&scratch, 28) = computed_value_12;
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 80);
    const float computed_value_14 = window_field<float>(&scratch, 32);
    const float computed_value_15 = computed_value_14 + computed_value_13;
    float_results[0] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0x5b524-0x5b554. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05b524_05b550_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame20 &frame, unsigned *scalar_results, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    const unsigned computed_value_2 = (computed_value_0 + 0x120u);
    const unsigned computed_value_3 = (computed_value_0 + 0x12cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_5);
    window_field<float>(reinterpret_cast<void *>(computed_value_3), 0) = incoming_float_1;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_3;
    frame=scratch;
}

// CRO file offsets 0x5b7f4-0x5b818. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05b7f4_05b814_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame84 &frame, unsigned *scalar_results)
{
    VfpWindowFrame84 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_read_000e80(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<unsigned char *>(incoming_value_1), static_cast<int>(incoming_value_2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 340));
    const unsigned computed_value_2 = incoming_value_4;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_targets_06dc18(reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_2), reinterpret_cast<int *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12))));
    const unsigned computed_value_4 = computed_value_3;
    scalar_results[0] = computed_value_4;
    frame=scratch;
}

// CRO file offsets 0x5caa4-0x5cab8. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05caa4_05cab4_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0x3fc00000u);
    const unsigned computed_value_1 = (incoming_value_1 & ~0x3fc0u);
    const unsigned computed_value_2 = (computed_value_0 & ~0x3fc000u);
    const unsigned computed_value_3 = (computed_value_1 | computed_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_3;
}

// CRO file offsets 0x5cc80-0x5cc98. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05cc80_05cc94_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame68 &frame)
{
    VfpWindowFrame68 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 33));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(&scratch, 32));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_side_076348(reinterpret_cast<void *>(computed_value_3), static_cast<int>(computed_value_2), static_cast<int>(computed_value_1)));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 144) = static_cast<unsigned char>(computed_value_4);
    frame=scratch;
}

// CRO file offsets 0x5cf08-0x5cf20. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05cf08_05cf1c_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame20 &frame, float, float incoming_float_0)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 132) = static_cast<unsigned char>(incoming_value_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 136) = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x5dd74-0x5dd7c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05dd74_05dd78_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_2 = (incoming_value_1 - incoming_value_2);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x5f104-0x5f144. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05f104_05f140_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_7, unsigned incoming_value_9, unsigned incoming_value_5, unsigned incoming_value_8, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(incoming_value_0), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_1 = computed_value_0;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4);
    const unsigned computed_value_4 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_6));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = computed_value_3;
    const unsigned computed_value_5 = incoming_value_7;
    const unsigned computed_value_6 = (computed_value_1 + 0x14u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 56) = static_cast<unsigned char>(incoming_value_8);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_7 = incoming_value_4;
    const unsigned computed_value_8 = (computed_value_1 + 0x14u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7));
}

// CRO file offsets 0x5f730-0x5f750. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05f730_05f74c_2_fields(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0x3fc000u);
    const unsigned computed_value_1 = (incoming_value_1 & ~0xc000003fu);
    const unsigned computed_value_2 = (computed_value_1 & ~0x3fc0u);
    const unsigned computed_value_3 = (computed_value_0 | 0x1u);
    const unsigned computed_value_4 = (incoming_value_2 | incoming_value_2);
    const unsigned computed_value_5 = (computed_value_2 | computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned>(computed_value_5);
}

// CRO file offsets 0x5f728-0x5f750. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_05f728_05f74c_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 & ~0x3fc00000u);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (computed_value_0 & ~0x3fc000u);
    const unsigned computed_value_3 = (incoming_value_1 & ~0xc000003fu);
    const unsigned computed_value_4 = (computed_value_3 & ~0x3fc0u);
    const unsigned computed_value_5 = (computed_value_2 | 0x1u);
    const unsigned computed_value_6 = (computed_value_1 | computed_value_1);
    const unsigned computed_value_7 = (computed_value_4 | computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = static_cast<unsigned>(computed_value_7);
}

// CRO file offsets 0x607bc-0x6080c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0607bc_060808_2_fields(unsigned incoming_value_0, unsigned incoming_value_4, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 760) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 574) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 80) = static_cast<unsigned short>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 82) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_4), 82) = static_cast<unsigned short>(incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_1 + 0x200u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 597) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = (computed_value_1 + 0x57u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 86) = static_cast<unsigned char>(incoming_value_2);
    cro_target_Battle_resetparticipantevent_090684(reinterpret_cast<void *>(computed_value_2));
    const unsigned computed_value_3 = 0x90u;
    const unsigned computed_value_4 = (incoming_value_1 + 0x25cu);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(computed_value_3));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 236) = static_cast<unsigned short>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 750) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 751) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 752) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 410) = static_cast<unsigned char>(incoming_value_2);
}

// CRO file offsets 0x60840-0x6084c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_060840_060848_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_lastsourceparticipant_060478(reinterpret_cast<BattleMoveTargetSide *>(incoming_value_0)));
    const unsigned computed_value_1 = (computed_value_0 - 0x0u);
    const unsigned computed_value_2 = (static_cast<int>(computed_value_0) > static_cast<int>(0x0u)) ? (0x0u) : (incoming_value_1);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
}

// CRO file offsets 0x6178c-0x617a0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_06178c_06179c_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_1 = (computed_value_0 + 0xc4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1216) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_value_3;
    const unsigned computed_value_2 = ~0x0u;
    scalar_results[0] = computed_value_2;
}

// CRO file offsets 0x61a20-0x61a28. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_061a20_061a24_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0xf7u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 124) = static_cast<unsigned char>(computed_value_0);
}

// CRO file offsets 0x61e0c-0x61e3c. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_061e0c_061e38_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame14c &frame, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame14c scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 295) = static_cast<unsigned char>(incoming_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 304) = incoming_float_0;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 292) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 293) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 300) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 256));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 268));
    const unsigned computed_value_5 = 0x1u;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
    frame=scratch;
}

// CRO file offsets 0x63060-0x63090. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_063060_06308c_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0x1u);
    const unsigned computed_value_1 = (incoming_value_1 << incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_2 + incoming_value_3);
    const unsigned computed_value_3 = (computed_value_1 - 0x1u);
    const unsigned computed_value_4 = (incoming_value_1 << incoming_value_3);
    const unsigned computed_value_5 = (incoming_value_4 + incoming_value_5);
    const unsigned computed_value_6 = (computed_value_4 - 0x1u);
    const unsigned computed_value_7 = (incoming_value_1 << incoming_value_5);
    const unsigned computed_value_8 = (incoming_value_6 - 0x1u);
    const unsigned computed_value_9 = (computed_value_7 - 0x1u);
    const unsigned computed_value_10 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_8));
    const unsigned computed_value_11 = (incoming_value_7 >> computed_value_5);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_11;
    scalar_results[4] = computed_value_3;
    scalar_results[5] = computed_value_2;
    scalar_results[6] = computed_value_0;
}

// CRO file offsets 0x63094-0x630b4. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_063094_0630b0_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_2));
    const unsigned computed_value_2 = (incoming_value_3 >> computed_value_0);
    const unsigned computed_value_3 = (computed_value_2 & computed_value_1);
    const unsigned computed_value_4 = (incoming_value_4 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_6), (incoming_value_4 << 2)) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_5 = (incoming_value_7 + incoming_value_1);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_6), (computed_value_4 << 2)) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = computed_value_5;
}

// CRO file offsets 0x630a0-0x630d0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0630a0_0630cc_3_volatile(unsigned incoming_value_1, unsigned, unsigned incoming_value_9, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_6, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 & incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), (incoming_value_2 << 2)) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_2 = (incoming_value_5 + incoming_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), (computed_value_1 << 2)) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = (incoming_value_7 >> computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_8));
    const unsigned computed_value_5 = (incoming_value_2 + 0x2u);
    const unsigned computed_value_6 = (computed_value_4 & computed_value_3);
    const unsigned computed_value_7 = (incoming_value_7 >> incoming_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_4), (computed_value_5 << 2)) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_9));
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_7;
}

// CRO file offsets 0x630b4-0x630ec. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0630b4_0630e8_3_volatile(unsigned, unsigned incoming_value_7, unsigned incoming_value_6, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 >> incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_2));
    const unsigned computed_value_2 = (incoming_value_3 + 0x2u);
    const unsigned computed_value_3 = (computed_value_1 & computed_value_0);
    const unsigned computed_value_4 = (incoming_value_0 >> incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_5), (computed_value_2 << 2)) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_6));
    const unsigned computed_value_6 = (incoming_value_3 + 0x3u);
    const unsigned computed_value_7 = (computed_value_5 & computed_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_5), (computed_value_6 << 2)) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_7));
    const unsigned computed_value_9 = (incoming_value_3 + 0x4u);
    const unsigned computed_value_10 = (computed_value_8 & incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_5), (computed_value_9 << 2)) = static_cast<unsigned>(computed_value_10);
}

// CRO file offsets 0x631e4-0x63204. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0631e4_063200_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 << incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 << incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_2 + incoming_value_3);
    const unsigned computed_value_3 = (incoming_value_0 << incoming_value_3);
    const unsigned computed_value_4 = (incoming_value_4 >> computed_value_2);
    const unsigned computed_value_5 = (computed_value_0 - 0x1u);
    const unsigned computed_value_6 = (computed_value_1 - 0x1u);
    const unsigned computed_value_7 = (computed_value_3 - 0x1u);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_4;
}

// CRO file offsets 0x631e0-0x63210. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_0631e0_06320c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (computed_value_0 << incoming_value_0);
    const unsigned computed_value_2 = (computed_value_0 << incoming_value_1);
    const unsigned computed_value_3 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_4 = (computed_value_0 << incoming_value_2);
    const unsigned computed_value_5 = (incoming_value_3 >> computed_value_3);
    const unsigned computed_value_6 = (computed_value_1 - 0x1u);
    const unsigned computed_value_7 = (computed_value_2 - 0x1u);
    const unsigned computed_value_8 = (computed_value_4 - 0x1u);
    const unsigned computed_value_9 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_6));
    const unsigned computed_value_10 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_7));
    const unsigned computed_value_11 = (computed_value_5 & computed_value_9);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = computed_value_11;
}

// CRO file offsets 0x63208-0x63234. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_063208_063230_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_0));
    const unsigned computed_value_1 = (incoming_value_1 & incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_3 >> incoming_value_4);
    const unsigned computed_value_3 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_5));
    const unsigned computed_value_4 = (computed_value_2 & computed_value_0);
    const unsigned computed_value_5 = (incoming_value_6 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (incoming_value_6 << 2)) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_5 << 2)) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = (incoming_value_6 + 0x2u);
    const unsigned computed_value_7 = (computed_value_3 & incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_6 << 2)) = static_cast<unsigned>(computed_value_7);
}

// CRO file offsets 0x63220-0x63234. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_063220_063230_3_volatile(unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_1)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_4 << 2)) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_0 = (incoming_value_2 + 0x2u);
    const unsigned computed_value_1 = (incoming_value_5 & incoming_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), (computed_value_0 << 2)) = static_cast<unsigned>(computed_value_1);
}

// CRO file offsets 0x6321c-0x63234. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_06321c_063230_2_fields(unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_0 << 2)) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (computed_value_0 << 2)) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = (incoming_value_0 + 0x2u);
    const unsigned computed_value_2 = (incoming_value_4 & incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (computed_value_1 << 2)) = static_cast<unsigned>(computed_value_2);
}

// CRO file offsets 0x65210-0x65224. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_065210_065220_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 == 0x4u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0))) : (incoming_value_2);
    const unsigned computed_value_1 = (incoming_value_1 + 0x1400u);
    const unsigned computed_value_2 = (computed_value_1 + 0x37cu);
    if (incoming_value_0 == 0x4u) window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(computed_value_0);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_2;
}

// CRO file offsets 0x65870-0x658c0. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_065870_0658bc_2_fields(unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 152));
    window_field<unsigned>(&scratch, 20) = computed_value_0;
    window_field<unsigned>(&scratch, 24) = incoming_value_5;
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_6);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 144));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), 4) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60));
    window_field<unsigned>(&scratch, 12) = computed_value_1;
    window_field<unsigned>(&scratch, 16) = computed_value_2;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 132));
    const unsigned computed_value_4 = 0x20u;
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = incoming_value_4;
    cro_target_Battle_panelinitialize_001488(reinterpret_cast<ScenePanel *>(computed_value_6), reinterpret_cast<ScenePanelContext *>(computed_value_3), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4), reinterpret_cast<const ScenePanelTextDefaults *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), reinterpret_cast<const ScenePanelLayoutDefaults *>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<unsigned>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)), static_cast<unsigned>(window_field<unsigned>(&scratch, 24)), static_cast<unsigned>(incoming_value_5));
    const unsigned computed_value_7 = incoming_value_4;
    const unsigned computed_value_8 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_7)));
    scalar_results[0] = computed_value_8;
    frame=scratch;
}

// CRO file offsets 0x65a58-0x65a88. Recover the typed field and scalar continuation with its actual live results.
extern "C" void battle_field_continuation_at_065a58_065a84_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(&scratch, 144) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x4u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 516) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28);
    const unsigned computed_value_9 = (incoming_value_1 + 0x130u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = computed_value_8;
    const unsigned computed_value_10 = 0x5u;
    const unsigned computed_value_11 = (incoming_value_1 + 0xe8u);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 548));
    window_field<unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(computed_value_10);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = computed_value_11;
    frame=scratch;
}
