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

struct BattleFloatVector;
struct BattleMatrixWords;
struct DamageEventState;
struct DamageParticipant;
struct EffectParticipant;
struct EffectState;
struct FollowActor;
struct FollowMove;
struct FollowState;
struct Light;
struct Matrix3;
struct Matrix34;
struct Matrix4;
struct ModelMove;
struct MotionVector;
struct Projection;
struct Quaternion;
struct SceneBounds;
struct SceneMotion;
struct SceneMotionTransform;
struct SceneVector;
struct Vec4;
struct Vector;
struct Vector3;
extern "C" Byte * cro_target_Battle_initializegroup_0717e4(Byte *);
extern "C" SceneVector * cro_target_Battle_getsceneorigin_076a20(void *);
extern "C" SceneVector * cro_target_Battle_getsceneposition_07705c(void *);
extern "C" float cro_target_Battle_acos_000af8(float);
extern "C" float cro_target_Battle_asin_000af0(float);
extern "C" float cro_target_Battle_atan_000ae8(float, float);
extern "C" float cro_target_Battle_cosindex_000b18(float);
extern "C" float cro_target_Battle_heading_000960(float, float);
extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" float cro_target_Battle_sin_000b08(float);
extern "C" float cro_target_Battle_sinindex_000b10(float);
extern "C" int cro_target_Battle_side_06ae28(void *, int);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" int cro_target_Battle_targetfilter_020868(FollowState *, const FollowMove *, FollowActor *, FollowActor *, const Byte *, unsigned);
extern "C" unsigned cro_target_Battle_checkcamerabounds_071ab4(void *, const SceneBounds *);
extern "C" unsigned cro_target_Battle_conditioncheck_07de14(EffectState *, EffectParticipant *, EffectParticipant *, unsigned, const void *, unsigned, unsigned, unsigned, signed char, unsigned);
extern "C" unsigned cro_target_Battle_effectpresent_07e0cc(const void *);
extern "C" unsigned cro_target_Battle_height_000b28(void *, void *);
extern "C" unsigned cro_target_Battle_recordgroup_085fd0(void *, unsigned);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_width_000b20(void *, void *);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void * cro_target_Battle_packet_000ed8(void *, const void *, int, int);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void cro_target_Battle_addlight_000d38(void *, Light *);
extern "C" void cro_target_Battle_animate_0011f0(void *, void *, void *, int, float, float, float, float, int);
extern "C" void cro_target_Battle_animatecamera_000ae0(void *);
extern "C" void cro_target_Battle_applystage_07d9b4(DamageEventState *, DamageParticipant *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_buildprojection_072548(void *, float, float, float, float);
extern "C" void cro_target_Battle_copymatrix_071848(BattleMatrixWords *, const BattleMatrixWords *);
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_frame_06db8c(void *, int);
extern "C" void cro_target_Battle_getactorposition_07309c(SceneVector *, void *, unsigned, unsigned);
extern "C" void cro_target_Battle_initializecamera_03c484(void *);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_normalizeplane_071724(BattleFloatVector *, const BattleFloatVector *);
extern "C" void cro_target_Battle_pan_000f48(unsigned, float);
extern "C" void cro_target_Battle_pitch_000f40(unsigned, float);
extern "C" void cro_target_Battle_pitch_000f60(unsigned, unsigned, float);
extern "C" void cro_target_Battle_projection_06d05c(Matrix4 *, int);
extern "C" void cro_target_Battle_projection_0718cc(Projection *, unsigned, float, float, float, float);
extern "C" void cro_target_Battle_registerqueue_0007a8(void *, void *const *);
extern "C" void cro_target_Battle_resetmotion_06e0e4(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *);
extern "C" void cro_target_Battle_resetselection_073b48(void *);
extern "C" void cro_target_Battle_resolve_073bb0(void *, ModelMove *, Vector *, Vector *, Vector *, int);
extern "C" void cro_target_Battle_rotatevector_072b1c(Vector3 *, const Quaternion *, const Vector3 *);
extern "C" void cro_target_Battle_scale_000f70(void *, int, float);
extern "C" void cro_target_Battle_selectsound_07372c(void *, int);
extern "C" void cro_target_Battle_setcameraposition_072dfc(void *, SceneVector *);
extern "C" void cro_target_Battle_setcolor_000890(void *, unsigned, const Vec4 *);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" void cro_target_Battle_sound_000dc0(unsigned, int, int, int);
extern "C" void cro_target_Battle_sound_000f30(unsigned, int, void *);
extern "C" void cro_target_Battle_soundrequest_06cae4(void *);
extern "C" void cro_target_Battle_starteffect_074128(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_update_0010b0(void *);
extern "C" void cro_target_Battle_updateprojection_0724d8(void *, const Matrix34 *);
extern "C" void cro_target_Battle_updatetransform_07930c(SceneMotionTransform *, const MotionVector *, const MotionVector *);
extern "C" void cro_target_Battle_value_000818(const Vector *);
extern "C" void cro_target_Battle_value_000820(const Vector *);
extern "C" void cro_target_Battle_view_072638(Matrix3 *, Vector *, Vector *, Vector *);
extern "C" void cro_target_Battle_visitsecondaryresource_001100(void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_volume_000f38(unsigned, float);
extern "C" void cro_target_Battle_volume_000f58(unsigned, int, unsigned, float);
extern "C" void cro_target_Battle_words_000f68(unsigned, float, unsigned);
extern "C" unsigned char cro_address_Battle_032e28[];
extern "C" unsigned char cro_address_Battle_04098c[];
extern "C" unsigned char cro_address_Battle_040990[];
extern "C" unsigned char cro_address_Battle_040bf0[];
extern "C" unsigned char cro_address_Battle_04b828[];
extern "C" unsigned char cro_address_Battle_04b950[];
extern "C" unsigned char cro_address_Battle_04f078[];
extern "C" unsigned char cro_address_Battle_050890[];
extern "C" unsigned char cro_address_Battle_05db64[];
extern "C" unsigned char cro_address_Battle_05dbf4[];
extern "C" unsigned char cro_address_Battle_0717e0[];
extern "C" unsigned char cro_address_Battle_07276c[];
extern "C" unsigned char cro_address_Battle_0a78d8[];
extern "C" unsigned char cro_address_Battle_0a78dc[];
extern "C" unsigned char cro_address_Battle_0dc9a8[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame60 { unsigned words[24]; };
struct VfpWindowFrame68 { unsigned words[26]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFramea4 { unsigned words[41]; };
struct VfpWindowFramec4 { unsigned words[49]; };
struct VfpWindowFramef4 { unsigned words[61]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame114 { unsigned words[69]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame160 { unsigned words[88]; };
struct VfpWindowFrame1bc { unsigned words[111]; };

// CRO file offsets 0x23b4c-0x23bbc. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_023b4c_1_fields(VfpWindowFrame5c &frame, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    const unsigned computed_value_1 = 0x4u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 2) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 3) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5));
    const unsigned computed_value_8 = (computed_value_7 & ~0x3u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 5) = static_cast<unsigned char>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(incoming_value_1);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 168);
    window_field<float>(&scratch, 8) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3516));
    const unsigned computed_value_11 = window_float_bits(computed_value_9);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 45));
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = incoming_value_3;
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 25));
    const unsigned computed_value_15 = computed_value_14;
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(cro_target_Battle_recordgroup_085fd0(reinterpret_cast<void *>(computed_value_16), static_cast<unsigned>(computed_value_15)));
    const unsigned computed_value_18 = 0x4u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 2) = static_cast<unsigned char>(computed_value_17);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_10), 3) = static_cast<unsigned char>(computed_value_18);
    frame=scratch;
}

// CRO file offsets 0x32150-0x3224c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_032150_0_fields(VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame9c scratch=frame;
    cro_target_Battle_initializecamera_03c484(reinterpret_cast<void *>(incoming_value_0));
    const float computed_value_0 = 256.0f;
    const float computed_value_1 = 106.0f;
    const float computed_value_2 = 465.0f;
    window_field<float>(&scratch, 40) = computed_value_0;
    window_field<float>(&scratch, 44) = computed_value_1;
    window_field<float>(&scratch, 48) = computed_value_2;
    const float computed_value_3 = -45.0f;
    const float computed_value_4 = 70.0f;
    const float computed_value_5 = -20.0f;
    window_field<float>(&scratch, 0) = computed_value_3;
    window_field<float>(&scratch, 4) = computed_value_4;
    window_field<float>(&scratch, 8) = computed_value_5;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    cro_target_Battle_updatetransform_07930c(reinterpret_cast<SceneMotionTransform *>(computed_value_6), reinterpret_cast<const MotionVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)), reinterpret_cast<const MotionVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const float computed_value_8 = 30.0f;
    const float computed_value_9 = 16.0f;
    const float computed_value_10 = 6000.0f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 96) = computed_value_8;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 56) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 100) = computed_value_9;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_11), 56) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 104) = computed_value_10;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 56) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 152));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 176));
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 1212));
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_17), 604));
    cro_target_Battle_registerqueue_0007a8(reinterpret_cast<void *>(computed_value_18), reinterpret_cast<void *const *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 176));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_21), 1212));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 616));
    cro_target_Battle_registerqueue_0007a8(reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *const *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 160));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 176));
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_26), 1212));
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 612));
    cro_target_Battle_registerqueue_0007a8(reinterpret_cast<void *>(computed_value_28), reinterpret_cast<void *const *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 164));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 176));
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_31), 1212));
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_32), 600));
    cro_target_Battle_registerqueue_0007a8(reinterpret_cast<void *>(computed_value_33), reinterpret_cast<void *const *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x32ab4-0x32b14. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_032ab4_0_fields(VfpWindowFrame9c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 680) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 688) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 689) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_032e28);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 696) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 690) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 697) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = (computed_value_0 + 0x90u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 691) = static_cast<unsigned char>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 698) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    window_field<unsigned>(&scratch, 124) = computed_value_2;
    window_field<unsigned>(&scratch, 128) = computed_value_3;
    window_field<unsigned>(&scratch, 132) = computed_value_4;
    cro_target_Battle_value_000818(reinterpret_cast<const Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+124)));
    const unsigned computed_value_5 = (computed_value_0 + 0x9cu);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    window_field<unsigned>(&scratch, 136) = computed_value_6;
    window_field<unsigned>(&scratch, 140) = computed_value_7;
    window_field<unsigned>(&scratch, 144) = computed_value_8;
    cro_target_Battle_value_000820(reinterpret_cast<const Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136)));
    window_field<float>(&scratch, 100) = incoming_float_0;
    window_field<float>(&scratch, 104) = incoming_float_0;
    window_field<float>(&scratch, 108) = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x33384-0x333a4. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_033384_0_fields(VfpWindowFrame20 &frame, unsigned incoming_value_0, float incoming_float_0)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = incoming_float_0;
    const unsigned computed_value_1 = 0x5u;
    window_field<float>(&scratch, 16) = computed_value_0;
    window_field<float>(&scratch, 20) = computed_value_0;
    window_field<float>(&scratch, 24) = computed_value_0;
    window_field<float>(&scratch, 28) = computed_value_0;
    cro_target_Battle_setcolor_000890(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(computed_value_1), reinterpret_cast<const Vec4 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    frame=scratch;
}

// CRO file offsets 0x36b20-0x36bc4. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_036b20_1_fields(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_getsceneposition_07705c(reinterpret_cast<void *>(computed_value_1)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 0);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_7 = (computed_value_3 + 0x58u);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_3), 84);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_7), 0);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_7), 4);
    const float computed_value_11 = computed_value_4 + computed_value_8;
    const unsigned computed_value_12 = computed_value_3;
    const float computed_value_13 = computed_value_5 + computed_value_9;
    const float computed_value_14 = computed_value_6 + computed_value_10;
    const unsigned computed_value_15 = reinterpret_cast<unsigned>(cro_target_Battle_getsceneorigin_076a20(reinterpret_cast<void *>(computed_value_12)));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 0);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 8);
    const unsigned computed_value_19 = (computed_value_16 + 0x54u);
    const float computed_value_20 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 4);
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_19), 0);
    const float computed_value_22 = window_field<float>(reinterpret_cast<void *>(computed_value_19), 4);
    const float computed_value_23 = window_field<float>(reinterpret_cast<void *>(computed_value_19), 8);
    const float computed_value_24 = computed_value_17 + computed_value_21;
    const float computed_value_25 = computed_value_18 + computed_value_23;
    const float computed_value_26 = computed_value_20 + computed_value_22;
    const float computed_value_27 = computed_value_11 - computed_value_24;
    const float computed_value_28 = computed_value_14 - computed_value_25;
    const float computed_value_29 = computed_value_13 - computed_value_26;
    const float computed_value_30 = computed_value_27 * computed_value_27;
    const float computed_value_31 = computed_value_30 + computed_value_29 * computed_value_29;
    const float computed_value_32 = computed_value_31 + computed_value_28 * computed_value_28;
    const float computed_value_33 = sqrtf(computed_value_32);
    const float computed_value_34 = computed_value_0 / computed_value_33;
    const float computed_value_35 = computed_value_27 * computed_value_34;
    const float computed_value_36 = computed_value_29 * computed_value_34;
    const float computed_value_37 = computed_value_28 * computed_value_34;
    const float computed_value_38 = computed_value_11 - computed_value_35;
    const float computed_value_39 = computed_value_13 - computed_value_36;
    const float computed_value_40 = computed_value_14 - computed_value_37;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_38;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_39;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_40;
}

// CRO file offsets 0x36bdc-0x36c48. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_036bdc_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_getsceneposition_07705c(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_getsceneorigin_076a20(reinterpret_cast<void *>(computed_value_3)));
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_6 = computed_value_2+4;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 0);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 8);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 4);
    const float computed_value_10 = computed_value_5 - computed_value_7;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 4);
    const float computed_value_13 = 0.0f;
    const float computed_value_14 = computed_value_11 - computed_value_9;
    const float computed_value_15 = computed_value_12 - computed_value_8;
    const float computed_value_16 = computed_value_10 * computed_value_10;
    const float computed_value_17 = computed_value_16 + computed_value_15 * computed_value_15;
    const float computed_value_18 = sqrtf(computed_value_17);
    const float computed_value_19 = cro_target_Battle_heading_000960(computed_value_14, computed_value_18);
    const float computed_value_20 = 1.40625f;
    const float computed_value_21 = computed_value_15;
    const float computed_value_22 = computed_value_19 * computed_value_20;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_22;
    const float computed_value_23 = computed_value_10;
    const float computed_value_24 = cro_target_Battle_heading_000960(computed_value_23, computed_value_21);
    const float computed_value_25 = computed_value_24 * computed_value_20;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_25;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_13;
}

// CRO file offsets 0x36bdc-0x36c48. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_036bdc_1_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_getsceneposition_07705c(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_getsceneorigin_076a20(reinterpret_cast<void *>(computed_value_3)));
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_6 = computed_value_2+4;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 0);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 8);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_4), 4);
    const float computed_value_10 = computed_value_5 - computed_value_7;
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 0);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(computed_value_6), 4);
    const float computed_value_13 = 0.0f;
    const float computed_value_14 = computed_value_11 - computed_value_9;
    const float computed_value_15 = computed_value_12 - computed_value_8;
    const float computed_value_16 = computed_value_10 * computed_value_10;
    const float computed_value_17 = computed_value_16 + computed_value_15 * computed_value_15;
    const float computed_value_18 = sqrtf(computed_value_17);
    const float computed_value_19 = cro_target_Battle_heading_000960(computed_value_14, computed_value_18);
    const float computed_value_20 = 1.40625f;
    const float computed_value_21 = computed_value_15;
    const float computed_value_22 = computed_value_19 * computed_value_20;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_22;
    const float computed_value_23 = computed_value_10;
    const float computed_value_24 = cro_target_Battle_heading_000960(computed_value_23, computed_value_21);
    const float computed_value_25 = computed_value_24 * computed_value_20;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_25;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_13;
}

// CRO file offsets 0x3d020-0x3d04c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_03d020_0_fields(VfpWindowFrame18 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_getactorposition_07309c(reinterpret_cast<SceneVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&scratch, 12) = computed_value_2;
    window_field<unsigned>(&scratch, 16) = computed_value_3;
    window_field<unsigned>(&scratch, 20) = computed_value_4;
    const unsigned computed_value_5 = incoming_value_1;
    window_field<float>(&scratch, 0) = incoming_float_0;
    window_field<float>(&scratch, 4) = incoming_float_1;
    window_field<float>(&scratch, 8) = incoming_float_2;
    cro_target_Battle_setcameraposition_072dfc(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<SceneVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x3d020-0x3d04c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_03d020_1_fields(VfpWindowFrame18 &frame, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    cro_target_Battle_getactorposition_07309c(reinterpret_cast<SceneVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(incoming_value_2), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_2 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_3 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_4 = window_field<unsigned>(&scratch, 8);
    window_field<unsigned>(&scratch, 12) = computed_value_2;
    window_field<unsigned>(&scratch, 16) = computed_value_3;
    window_field<unsigned>(&scratch, 20) = computed_value_4;
    const unsigned computed_value_5 = incoming_value_1;
    window_field<float>(&scratch, 0) = incoming_float_0;
    window_field<float>(&scratch, 4) = incoming_float_1;
    window_field<float>(&scratch, 8) = incoming_float_2;
    cro_target_Battle_setcameraposition_072dfc(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<SceneVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x3d5ec-0x3d6cc. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_03d5ec_0_fields(VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    cro_target_Battle_animatecamera_000ae0(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const float computed_value_2 = 180.0f;
    const float computed_value_3 = 0.31830987334251404f;
    const float computed_value_4 = 2.0f;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 200);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 204));
    const float computed_value_7 = computed_value_5 * computed_value_2;
    window_field<unsigned>(&scratch, 152) = static_cast<unsigned>(computed_value_6);
    const float computed_value_10 = computed_value_7 * computed_value_3;
    const float computed_value_11 = incoming_float_0;
    window_field<float>(&scratch, 236) = computed_value_10;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 32));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 36));
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 40));
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 56);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 68);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 64);
    const float computed_value_19 = computed_value_16 * computed_value_16;
    const float computed_value_20 = computed_value_16 * computed_value_17;
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 60);
    const float computed_value_22 = computed_value_18 * computed_value_18;
    window_field<float>(&scratch, 136) = computed_value_16;
    const float computed_value_23 = computed_value_21 * computed_value_18;
    window_field<float>(&scratch, 140) = computed_value_21;
    window_field<float>(&scratch, 144) = computed_value_18;
    window_field<float>(&scratch, 148) = computed_value_17;
    const float computed_value_24 = computed_value_11 - computed_value_4 * computed_value_19;
    const float computed_value_25 = computed_value_20 * computed_value_4;
    const float computed_value_26 = computed_value_24 - computed_value_4 * computed_value_22;
    const float computed_value_27 = computed_value_25 - computed_value_4 * computed_value_23;
    cro_target_Battle_atan_000ae8(computed_value_27, computed_value_26);
    const float computed_value_30 = computed_value_21 * computed_value_17;
    const float computed_value_31 = computed_value_21 * computed_value_21;
    const float computed_value_32 = incoming_float_0;
    const float computed_value_33 = computed_value_16 * computed_value_18;
    const float computed_value_34 = computed_value_18 * computed_value_18;
    const float computed_value_35 = computed_value_30 * computed_value_4;
    const float computed_value_36 = computed_value_32 - computed_value_4 * computed_value_31;
    const float computed_value_37 = computed_value_35 - computed_value_4 * computed_value_33;
    const float computed_value_38 = computed_value_36 - computed_value_4 * computed_value_34;
    cro_target_Battle_atan_000ae8(computed_value_37, computed_value_38);
    const float computed_value_41 = computed_value_16 * computed_value_21;
    const float computed_value_42 = computed_value_18 * computed_value_17;
    const float computed_value_43 = computed_value_41 * computed_value_4;
    const float computed_value_44 = computed_value_43 + computed_value_4 * computed_value_42;
    cro_target_Battle_asin_000af0(computed_value_44);
    frame=scratch;
}

// CRO file offsets 0x3d5ec-0x3d6cc. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_03d5ec_1_volatile(VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    cro_target_Battle_animatecamera_000ae0(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const float computed_value_2 = 180.0f;
    const float computed_value_3 = 0.31830987334251404f;
    const float computed_value_4 = 2.0f;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 200);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 204));
    const float computed_value_7 = computed_value_5 * computed_value_2;
    window_field<volatile unsigned>(&scratch, 152) = static_cast<unsigned>(computed_value_6);
    const float computed_value_10 = computed_value_7 * computed_value_3;
    const float computed_value_11 = incoming_float_0;
    window_field<volatile float>(&scratch, 236) = computed_value_10;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 32));
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 36));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 40));
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40));
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 56);
    const float computed_value_17 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 68);
    const float computed_value_18 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 64);
    const float computed_value_19 = computed_value_16 * computed_value_16;
    const float computed_value_20 = computed_value_16 * computed_value_17;
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_15), 60);
    const float computed_value_22 = computed_value_18 * computed_value_18;
    window_field<volatile float>(&scratch, 136) = computed_value_16;
    const float computed_value_23 = computed_value_21 * computed_value_18;
    window_field<volatile float>(&scratch, 140) = computed_value_21;
    window_field<volatile float>(&scratch, 144) = computed_value_18;
    window_field<volatile float>(&scratch, 148) = computed_value_17;
    const float computed_value_24 = computed_value_11 - computed_value_4 * computed_value_19;
    const float computed_value_25 = computed_value_20 * computed_value_4;
    const float computed_value_26 = computed_value_24 - computed_value_4 * computed_value_22;
    const float computed_value_27 = computed_value_25 - computed_value_4 * computed_value_23;
    cro_target_Battle_atan_000ae8(computed_value_27, computed_value_26);
    const float computed_value_30 = computed_value_21 * computed_value_17;
    const float computed_value_31 = computed_value_21 * computed_value_21;
    const float computed_value_32 = incoming_float_0;
    const float computed_value_33 = computed_value_16 * computed_value_18;
    const float computed_value_34 = computed_value_18 * computed_value_18;
    const float computed_value_35 = computed_value_30 * computed_value_4;
    const float computed_value_36 = computed_value_32 - computed_value_4 * computed_value_31;
    const float computed_value_37 = computed_value_35 - computed_value_4 * computed_value_33;
    const float computed_value_38 = computed_value_36 - computed_value_4 * computed_value_34;
    cro_target_Battle_atan_000ae8(computed_value_37, computed_value_38);
    const float computed_value_41 = computed_value_16 * computed_value_21;
    const float computed_value_42 = computed_value_18 * computed_value_17;
    const float computed_value_43 = computed_value_41 * computed_value_4;
    const float computed_value_44 = computed_value_43 + computed_value_4 * computed_value_42;
    cro_target_Battle_asin_000af0(computed_value_44);
    frame=scratch;
}

// CRO file offsets 0x3d874-0x3d908. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_03d874_0_fields(VfpWindowFrame160 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 136) = incoming_float_0;
    window_field<float>(&scratch, 140) = incoming_float_1;
    window_field<float>(&scratch, 144) = incoming_float_2;
    window_field<float>(&scratch, 148) = incoming_float_3;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)));
    window_field<float>(&scratch, 296) = incoming_float_4;
    window_field<float>(&scratch, 300) = incoming_float_4;
    window_field<float>(&scratch, 304) = incoming_float_5;
    cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+112)), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+296)));
    window_field<float>(&scratch, 308) = incoming_float_4;
    window_field<float>(&scratch, 312) = incoming_float_5;
    window_field<float>(&scratch, 316) = incoming_float_4;
    cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+224)), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+308)));
    const float computed_value_1 = window_field<float>(&scratch, 24);
    const float computed_value_2 = window_field<float>(&scratch, 28);
    const float computed_value_3 = window_field<float>(&scratch, 32);
    const float computed_value_4 = computed_value_1 * computed_value_1;
    const float computed_value_5 = window_field<float>(&scratch, 112);
    const float computed_value_6 = window_field<float>(&scratch, 120);
    const float computed_value_7 = computed_value_4 + computed_value_2 * computed_value_2;
    const float computed_value_8 = computed_value_7 + computed_value_3 * computed_value_3;
    const float computed_value_9 = sqrtf(computed_value_8);
    const float computed_value_10 = window_field<float>(&scratch, 116);
    const float computed_value_11 = computed_value_5 * computed_value_9;
    const float computed_value_12 = computed_value_10 * computed_value_9;
    const float computed_value_13 = computed_value_6 * computed_value_9;
    const float computed_value_14 = computed_value_1 - computed_value_11;
    const float computed_value_15 = computed_value_2 - computed_value_12;
    const float computed_value_16 = computed_value_3 - computed_value_13;
    window_field<float>(&scratch, 4) = computed_value_14;
    window_field<float>(&scratch, 8) = computed_value_15;
    window_field<float>(&scratch, 12) = computed_value_16;
    frame=scratch;
}

// CRO file offsets 0x3d9d8-0x3dad8. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_03d9d8_1_fields(VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_2, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(&scratch, 232);
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)), computed_value_0);
    const float computed_value_2 = window_field<float>(&scratch, 36);
    const float computed_value_3 = window_field<float>(&scratch, 20);
    const float computed_value_4 = incoming_float_2 * computed_value_2;
    const float computed_value_5 = incoming_float_2 * computed_value_3;
    const float computed_value_6 = computed_value_4 - computed_value_1 * computed_value_3;
    const float computed_value_7 = computed_value_5 + computed_value_1 * computed_value_2;
    window_field<float>(&scratch, 224) = computed_value_6;
    window_field<float>(&scratch, 232) = computed_value_7;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 132);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 136);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 140);
    const float computed_value_11 = window_field<float>(&scratch, 32);
    const float computed_value_12 = window_field<float>(&scratch, 24);
    const float computed_value_13 = window_field<float>(&scratch, 28);
    const unsigned computed_value_14 = (incoming_value_0 + 0x84u);
    const float computed_value_15 = computed_value_12 * computed_value_8;
    const float computed_value_16 = computed_value_13 * computed_value_9;
    const float computed_value_17 = computed_value_11 * computed_value_10;
    window_field<float>(&scratch, 24) = computed_value_15;
    window_field<float>(&scratch, 28) = computed_value_16;
    window_field<float>(&scratch, 32) = computed_value_17;
    const float computed_value_18 = window_field<float>(&scratch, 4);
    const float computed_value_19 = window_field<float>(&scratch, 8);
    const float computed_value_20 = window_field<float>(&scratch, 12);
    const float computed_value_21 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 0);
    const float computed_value_22 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 4);
    const float computed_value_23 = window_field<float>(reinterpret_cast<void *>(computed_value_14), 8);
    const unsigned computed_value_24 = (incoming_value_0 + 0x74u);
    const float computed_value_25 = computed_value_18 * computed_value_21;
    const float computed_value_26 = computed_value_19 * computed_value_22;
    const float computed_value_27 = computed_value_20 * computed_value_23;
    window_field<float>(&scratch, 4) = computed_value_25;
    window_field<float>(&scratch, 8) = computed_value_26;
    window_field<float>(&scratch, 12) = computed_value_27;
    const float computed_value_28 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_29 = window_field<float>(reinterpret_cast<void *>(computed_value_24), 0);
    const float computed_value_30 = window_field<float>(reinterpret_cast<void *>(computed_value_24), 4);
    const float computed_value_31 = window_field<float>(reinterpret_cast<void *>(computed_value_24), 8);
    const unsigned computed_value_32 = (incoming_value_0 + 0x58u);
    const float computed_value_33 = window_field<float>(reinterpret_cast<void *>(computed_value_32), 0);
    const float computed_value_34 = window_field<float>(reinterpret_cast<void *>(computed_value_32), 4);
    const float computed_value_35 = computed_value_29 + computed_value_28;
    const unsigned computed_value_36 = (incoming_value_0 + 0x74u);
    const float computed_value_37 = computed_value_30 + computed_value_33;
    const float computed_value_38 = computed_value_31 + computed_value_34;
    const float computed_value_39 = computed_value_15 + computed_value_35;
    const float computed_value_40 = computed_value_16 + computed_value_37;
    const float computed_value_41 = computed_value_17 + computed_value_38;
    window_field<float>(&scratch, 24) = computed_value_39;
    window_field<float>(&scratch, 28) = computed_value_40;
    window_field<float>(&scratch, 32) = computed_value_41;
    const float computed_value_42 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 84);
    const float computed_value_46 = window_field<float>(reinterpret_cast<void *>(computed_value_36), 0);
    const float computed_value_49 = computed_value_46 + computed_value_42;
    const float computed_value_52 = computed_value_25 + computed_value_49;
    window_field<float>(&scratch, 4) = computed_value_52;
    frame=scratch;
}

// CRO file offsets 0x3ddd8-0x3deb4. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_03ddd8_0_fields(VfpWindowFrame160 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    const float computed_value_2 = incoming_float_4 * incoming_float_3;
    window_field<float>(&scratch, 124) = incoming_float_3;
    window_field<float>(&scratch, 128) = incoming_float_3;
    window_field<float>(&scratch, 132) = incoming_float_1;
    const float computed_value_3 = computed_value_0 - incoming_float_3 * incoming_float_2;
    const float computed_value_4 = computed_value_1 - incoming_float_1 * incoming_float_4;
    const float computed_value_5 = computed_value_2 - incoming_float_3 * incoming_float_0;
    window_field<float>(&scratch, 100) = computed_value_3;
    window_field<float>(&scratch, 104) = computed_value_4;
    window_field<float>(&scratch, 108) = computed_value_5;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+124)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+100)));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    window_field<unsigned>(&scratch, 100) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_8);
    window_field<float>(&scratch, 124) = incoming_float_3;
    window_field<float>(&scratch, 128) = incoming_float_3;
    window_field<float>(&scratch, 132) = incoming_float_1;
    const float computed_value_9 = window_field<float>(&scratch, 88);
    const float computed_value_10 = computed_value_9 * incoming_float_3;
    const float computed_value_11 = window_field<float>(&scratch, 92);
    const float computed_value_12 = window_field<float>(&scratch, 96);
    const float computed_value_13 = computed_value_10 + computed_value_11 * incoming_float_3;
    const float computed_value_14 = computed_value_13 + computed_value_12 * incoming_float_1;
    const float computed_value_15 = cro_target_Battle_acos_000af8(computed_value_14);
    const float computed_value_16 = computed_value_15;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+208)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+100)));
    const float computed_value_17 = computed_value_16;
    const float computed_value_18 = computed_value_17 * incoming_float_5;
    const float computed_value_19 = computed_value_18;
    const float computed_value_20 = cro_target_Battle_rotationcosine_000b00(computed_value_19);
    const float computed_value_21 = computed_value_20;
    const float computed_value_22 = computed_value_18;
    const float computed_value_23 = cro_target_Battle_sin_000b08(computed_value_22);
    const float computed_value_24 = window_field<float>(&scratch, 208);
    const float computed_value_25 = window_field<float>(&scratch, 212);
    const float computed_value_26 = window_field<float>(&scratch, 216);
    const float computed_value_27 = computed_value_24 * computed_value_23;
    const float computed_value_28 = computed_value_25 * computed_value_23;
    const float computed_value_29 = computed_value_26 * computed_value_23;
    window_field<float>(&scratch, 344) = computed_value_29;
    window_field<float>(&scratch, 348) = computed_value_21;
    window_field<float>(&scratch, 336) = computed_value_27;
    window_field<float>(&scratch, 340) = computed_value_28;
    cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+124)), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+336)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+224)));
    frame=scratch;
}

// CRO file offsets 0x3dee0-0x3df88. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_03dee0_0_fields(VfpWindowFrame160 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = cro_target_Battle_atan_000ae8(incoming_float_0, incoming_float_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 184) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 176) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 180) = incoming_float_3;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 236));
    const float computed_value_2 = incoming_float_3;
    const float computed_value_3 = incoming_float_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 172) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const float computed_value_5 = incoming_float_4;
    const float computed_value_6 = window_field<float>(&scratch, 152);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 176));
    cro_target_Battle_buildprojection_072548(reinterpret_cast<void *>(computed_value_7), computed_value_5, computed_value_6, computed_value_3, computed_value_2);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 176));
    cro_target_Battle_updateprojection_0724d8(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<const Matrix34 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40)));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    const unsigned computed_value_11 = (incoming_value_0 + 0xd8u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 216) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 220) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 224) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 228) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 232) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 236) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 240) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 244) = static_cast<unsigned>(computed_value_18);
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 32) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 36) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 40) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 44) = static_cast<unsigned>(computed_value_22);
    frame=scratch;
}

// CRO file offsets 0x3e100-0x3e1fc. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_03e100_0_fields(VfpWindowFrame160 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 128) = incoming_float_0;
    window_field<float>(&scratch, 132) = incoming_float_0;
    window_field<float>(&scratch, 136) = incoming_float_1;
    const float computed_value_0 = incoming_float_2 * incoming_float_0;
    const float computed_value_1 = window_field<float>(&scratch, 8);
    const float computed_value_2 = window_field<float>(&scratch, 12);
    const float computed_value_3 = computed_value_1 * incoming_float_1;
    const float computed_value_4 = computed_value_2 * incoming_float_0;
    const float computed_value_5 = computed_value_0 - incoming_float_0 * computed_value_1;
    const float computed_value_6 = computed_value_3 - incoming_float_0 * computed_value_2;
    const float computed_value_7 = computed_value_4 - incoming_float_1 * incoming_float_2;
    window_field<float>(&scratch, 64) = computed_value_6;
    window_field<float>(&scratch, 68) = computed_value_7;
    window_field<float>(&scratch, 72) = computed_value_5;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+128)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+64)));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_10);
    window_field<float>(&scratch, 128) = incoming_float_0;
    window_field<float>(&scratch, 132) = incoming_float_0;
    window_field<float>(&scratch, 136) = incoming_float_1;
    const float computed_value_11 = window_field<float>(&scratch, 4);
    const float computed_value_12 = computed_value_11 * incoming_float_0;
    const float computed_value_13 = window_field<float>(&scratch, 8);
    const float computed_value_14 = window_field<float>(&scratch, 12);
    const float computed_value_15 = computed_value_12 + computed_value_13 * incoming_float_0;
    const float computed_value_16 = computed_value_15 + computed_value_14 * incoming_float_1;
    const float computed_value_17 = cro_target_Battle_acos_000af8(computed_value_16);
    const float computed_value_18 = computed_value_17;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+104)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+64)));
    const float computed_value_19 = computed_value_18 * incoming_float_3;
    const float computed_value_20 = computed_value_19;
    const float computed_value_21 = cro_target_Battle_rotationcosine_000b00(computed_value_20);
    const float computed_value_22 = computed_value_21;
    const float computed_value_23 = computed_value_19;
    const float computed_value_24 = cro_target_Battle_sin_000b08(computed_value_23);
    const float computed_value_25 = window_field<float>(&scratch, 104);
    const float computed_value_26 = window_field<float>(&scratch, 108);
    const float computed_value_27 = window_field<float>(&scratch, 112);
    const float computed_value_28 = -(computed_value_25 * computed_value_24);
    const float computed_value_29 = -(computed_value_26 * computed_value_24);
    const float computed_value_30 = -(computed_value_27 * computed_value_24);
    window_field<float>(&scratch, 144) = computed_value_28;
    window_field<float>(&scratch, 148) = computed_value_29;
    window_field<float>(&scratch, 152) = computed_value_30;
    window_field<float>(&scratch, 156) = computed_value_22;
    cro_target_Battle_rotatevector_072b1c(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+128)), reinterpret_cast<const Quaternion *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+144)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+76)));
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_31);
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_32);
    const unsigned computed_value_33 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(&scratch, 84) = static_cast<unsigned>(computed_value_33);
    frame=scratch;
}

// CRO file offsets 0x3e2a0-0x3e344. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_03e2a0_0_fields(VfpWindowFrame160 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame160 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<void *>(computed_value_11)));
    const float computed_value_14 = window_float_from_bits(computed_value_13);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_17 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<void *>(computed_value_15)));
    const float computed_value_18 = window_float_from_bits(computed_value_17);
    const float computed_value_19 = static_cast<float>(window_float_bits(computed_value_14));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 32));
    const unsigned computed_value_21 = (incoming_value_3 + 0x64u);
    const float computed_value_22 = static_cast<float>(window_float_bits(computed_value_18));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_20), 176));
    const float computed_value_24 = computed_value_19 / computed_value_22;
    const float computed_value_25 = window_field<float>(reinterpret_cast<void *>(incoming_value_3), 96);
    const float computed_value_26 = 0.01745329424738884f;
    const float computed_value_27 = computed_value_25 * computed_value_26;
    const float computed_value_28 = window_field<float>(reinterpret_cast<void *>(computed_value_21), 0);
    const float computed_value_29 = window_field<float>(reinterpret_cast<void *>(computed_value_21), 4);
    cro_target_Battle_buildprojection_072548(reinterpret_cast<void *>(computed_value_23), computed_value_27, computed_value_24, computed_value_28, computed_value_29);
    frame=scratch;
}

// CRO file offsets 0x405a4-0x406a4. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_0405a4_0_fields(VfpWindowFrame114 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3)
{
    VfpWindowFrame114 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1208));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 100));
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2)));
    const float computed_value_5 = window_float_from_bits(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6)));
    const float computed_value_9 = window_float_from_bits(computed_value_8);
    const float computed_value_10 = static_cast<float>(window_float_bits(computed_value_5));
    const float computed_value_11 = 1.0f;
    const float computed_value_12 = 0.5235987901687622f;
    const float computed_value_13 = 12000.0f;
    const float computed_value_14 = computed_value_11;
    const float computed_value_15 = static_cast<float>(window_float_bits(computed_value_9));
    const unsigned computed_value_16 = 0x0u;
    const float computed_value_17 = computed_value_10 / computed_value_15;
    const float computed_value_18 = computed_value_12;
    const float computed_value_19 = computed_value_17;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(computed_value_16), computed_value_18, computed_value_19, computed_value_14, computed_value_13);
    const unsigned computed_value_20 = incoming_value_3;
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_20), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_address_Battle_04098c);
    const float computed_value_22 = computed_value_11;
    const float computed_value_23 = computed_value_17;
    const float computed_value_24 = computed_value_12;
    const float computed_value_25 = window_field<float>(reinterpret_cast<void *>(computed_value_21), 0);
    const unsigned computed_value_26 = 0x0u;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(computed_value_26), computed_value_24, computed_value_23, computed_value_22, computed_value_25);
    const unsigned computed_value_27 = (incoming_value_3 + 0x150u);
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_27), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    const unsigned computed_value_28 = reinterpret_cast<unsigned>(cro_address_Battle_040990);
    const float computed_value_29 = computed_value_11;
    const float computed_value_30 = computed_value_17;
    const float computed_value_31 = computed_value_12;
    const float computed_value_32 = window_field<float>(reinterpret_cast<void *>(computed_value_28), 0);
    const unsigned computed_value_33 = 0x0u;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(computed_value_33), computed_value_31, computed_value_30, computed_value_29, computed_value_32);
    const unsigned computed_value_34 = (incoming_value_3 + 0x270u);
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_34), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    const unsigned computed_value_35 = 0x1u;
    const float computed_value_36 = 256.0f;
    const float computed_value_37 = 106.0f;
    const float computed_value_38 = 465.0f;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 940) = static_cast<unsigned char>(computed_value_35);
    window_field<float>(&scratch, 56) = computed_value_36;
    window_field<float>(&scratch, 60) = computed_value_37;
    window_field<float>(&scratch, 64) = computed_value_38;
    const float computed_value_41 = -45.0f;
    const float computed_value_42 = 70.0f;
    const float computed_value_43 = -20.0f;
    window_field<float>(&scratch, 68) = computed_value_41;
    window_field<float>(&scratch, 72) = computed_value_42;
    window_field<float>(&scratch, 76) = computed_value_43;
    frame=scratch;
}

// CRO file offsets 0x405a4-0x406a4. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_0405a4_1_volatile(VfpWindowFrame114 &frame, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0)
{
    VfpWindowFrame114 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1208));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 100));
    window_field<volatile unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2)));
    const float computed_value_5 = window_float_from_bits(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6)));
    const float computed_value_9 = window_float_from_bits(computed_value_8);
    const float computed_value_10 = static_cast<float>(window_float_bits(computed_value_5));
    const float computed_value_11 = 1.0f;
    const float computed_value_12 = 0.5235987901687622f;
    const float computed_value_13 = 12000.0f;
    const float computed_value_14 = computed_value_11;
    const float computed_value_15 = static_cast<float>(window_float_bits(computed_value_9));
    const unsigned computed_value_16 = 0x0u;
    const float computed_value_17 = computed_value_10 / computed_value_15;
    const float computed_value_18 = computed_value_12;
    const float computed_value_19 = computed_value_17;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(computed_value_16), computed_value_18, computed_value_19, computed_value_14, computed_value_13);
    const unsigned computed_value_20 = incoming_value_3;
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_20), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_address_Battle_04098c);
    const float computed_value_22 = computed_value_11;
    const float computed_value_23 = computed_value_17;
    const float computed_value_24 = computed_value_12;
    const float computed_value_25 = window_field<float>(reinterpret_cast<void *>(computed_value_21), 0);
    const unsigned computed_value_26 = 0x0u;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(computed_value_26), computed_value_24, computed_value_23, computed_value_22, computed_value_25);
    const unsigned computed_value_27 = (incoming_value_3 + 0x150u);
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_27), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    const unsigned computed_value_28 = reinterpret_cast<unsigned>(cro_address_Battle_040990);
    const float computed_value_29 = computed_value_11;
    const float computed_value_30 = computed_value_17;
    const float computed_value_31 = computed_value_12;
    const float computed_value_32 = window_field<float>(reinterpret_cast<void *>(computed_value_28), 0);
    const unsigned computed_value_33 = 0x0u;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<unsigned>(computed_value_33), computed_value_31, computed_value_30, computed_value_29, computed_value_32);
    const unsigned computed_value_34 = (incoming_value_3 + 0x270u);
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(computed_value_34), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)));
    const unsigned computed_value_35 = 0x1u;
    const float computed_value_36 = 256.0f;
    const float computed_value_37 = 106.0f;
    const float computed_value_38 = 465.0f;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_3), 940) = static_cast<unsigned char>(computed_value_35);
    window_field<volatile float>(&scratch, 56) = computed_value_36;
    window_field<volatile float>(&scratch, 60) = computed_value_37;
    window_field<volatile float>(&scratch, 64) = computed_value_38;
    const float computed_value_41 = -45.0f;
    const float computed_value_42 = 70.0f;
    const float computed_value_43 = -20.0f;
    window_field<volatile float>(&scratch, 68) = computed_value_41;
    window_field<volatile float>(&scratch, 72) = computed_value_42;
    window_field<volatile float>(&scratch, 76) = computed_value_43;
    frame=scratch;
}

// CRO file offsets 0x40840-0x4088c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_040840_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 308) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 248) = static_cast<unsigned char>(computed_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 276) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 280) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 284) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 288) = incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 916));
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<Light *>(computed_value_1));
    const unsigned computed_value_3 = incoming_value_0;
    const unsigned computed_value_4 = incoming_value_2;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<Light *>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 912));
    const unsigned computed_value_8 = (computed_value_6 + (computed_value_5 << 2));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 360) = static_cast<unsigned>(incoming_value_2);
}

// CRO file offsets 0x40a94-0x40b94. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_040a94_1_fields(VfpWindowFrame114 &frame, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, float incoming_float_0, float incoming_float_2, float incoming_float_1)
{
    VfpWindowFrame114 scratch=frame;
    cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(incoming_value_0));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_040bf0);
    const unsigned computed_value_2 = 0x3u;
    const unsigned computed_value_3 = 0x10u;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)), reinterpret_cast<const void *>(computed_value_1), static_cast<int>(computed_value_3), static_cast<int>(computed_value_2)));
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 8) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 12) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 16) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 20) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 24) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 28) = incoming_float_0;
    const unsigned computed_value_5 = (computed_value_4 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 4) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 8) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 12) = incoming_float_0;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(computed_value_6)));
    const float computed_value_9 = window_float_from_bits(computed_value_8);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_12 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(computed_value_10)));
    const float computed_value_13 = window_float_from_bits(computed_value_12);
    const float computed_value_14 = static_cast<float>(window_float_bits(computed_value_9));
    const unsigned computed_value_15 = 0x0u;
    const float computed_value_16 = 1024.0f;
    const float computed_value_17 = static_cast<float>(window_float_bits(computed_value_13));
    const float computed_value_18 = computed_value_14 / computed_value_17;
    const float computed_value_19 = incoming_float_1;
    const float computed_value_20 = incoming_float_2;
    cro_target_Battle_projection_0718cc(reinterpret_cast<Projection *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+208)), static_cast<unsigned>(computed_value_15), computed_value_20, computed_value_18, computed_value_19, computed_value_16);
    cro_target_Battle_copymatrix_071848(reinterpret_cast<BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+104)), reinterpret_cast<const BattleMatrixWords *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+208)));
    window_field<float>(&scratch, 168) = incoming_float_0;
    window_field<float>(&scratch, 172) = incoming_float_0;
    window_field<float>(&scratch, 176) = incoming_float_0;
    const float computed_value_21 = 200.0f;
    window_field<float>(&scratch, 180) = incoming_float_0;
    window_field<float>(&scratch, 184) = incoming_float_0;
    window_field<float>(&scratch, 188) = computed_value_21;
    window_field<float>(&scratch, 192) = incoming_float_0;
    window_field<float>(&scratch, 196) = incoming_float_1;
    window_field<float>(&scratch, 200) = incoming_float_0;
    cro_target_Battle_view_072638(reinterpret_cast<Matrix3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+168)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+180)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+192)));
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_25);
    frame=scratch;
}

// CRO file offsets 0x4678c-0x46800. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04678c_0_fields(VfpWindowFrame44 &frame, unsigned incoming_value_0, float incoming_float_0)
{
    VfpWindowFrame44 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 0);
    const float computed_value_1 = window_field<float>(&scratch, 40);
    const float computed_value_2 = window_field<float>(&scratch, 4);
    const float computed_value_3 = window_field<float>(&scratch, 8);
    const float computed_value_4 = window_field<float>(&scratch, 12);
    const unsigned computed_value_5 = incoming_value_0;
    const float computed_value_6 = window_field<float>(&scratch, 32);
    const float computed_value_7 = window_field<float>(&scratch, 36);
    const float computed_value_8 = computed_value_3 + computed_value_1;
    const float computed_value_9 = window_field<float>(&scratch, 16);
    const float computed_value_10 = window_field<float>(&scratch, 20);
    const float computed_value_11 = window_field<float>(&scratch, 24);
    const float computed_value_12 = computed_value_0 + computed_value_6;
    const float computed_value_13 = computed_value_2 + computed_value_7;
    const float computed_value_14 = window_field<float>(&scratch, 28);
    const float computed_value_15 = computed_value_4 + incoming_float_0;
    const float computed_value_16 = computed_value_11 + computed_value_1;
    const float computed_value_17 = computed_value_14 + incoming_float_0;
    const float computed_value_18 = computed_value_10 + computed_value_7;
    const float computed_value_19 = computed_value_9 + computed_value_6;
    window_field<float>(&scratch, 0) = computed_value_12;
    window_field<float>(&scratch, 4) = computed_value_13;
    window_field<float>(&scratch, 8) = computed_value_8;
    window_field<float>(&scratch, 12) = computed_value_15;
    window_field<float>(&scratch, 24) = computed_value_16;
    window_field<float>(&scratch, 28) = computed_value_17;
    window_field<float>(&scratch, 16) = computed_value_19;
    window_field<float>(&scratch, 20) = computed_value_18;
    cro_target_Battle_checkcamerabounds_071ab4(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<const SceneBounds *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    frame=scratch;
}

// CRO file offsets 0x4a4d8-0x4a508. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04a4d8_1_fields(unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 72) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_0 + 0x14u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 0);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 8);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 12);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 16);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 20);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 24);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(computed_value_2), 28);
    const unsigned computed_value_12 = (computed_value_3 + 0x24u);
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 0) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 4) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 8) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 12) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 16) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 20) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 24) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 28) = computed_value_11;
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 68) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = 0x6u;
    cro_target_Battle_frame_06db8c(reinterpret_cast<void *>(incoming_value_1), static_cast<int>(computed_value_14));
}

// CRO file offsets 0x4b72c-0x4b770. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04b72c_0_fields(VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_04b828);
    const unsigned computed_value_1 = 0x30u;
    const unsigned computed_value_2 = 0x10u;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_packet_000ed8(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(computed_value_0), static_cast<int>(computed_value_2), static_cast<int>(computed_value_1)));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 16));
    const unsigned computed_value_5 = 0x0u;
    const float computed_value_6 = 0.0f;
    const float computed_value_7 = -60.0f;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<float>(&scratch, 4) = computed_value_6;
    window_field<float>(&scratch, 8) = computed_value_6;
    window_field<float>(&scratch, 12) = computed_value_7;
    window_field<float>(&scratch, 20) = computed_value_6;
    window_field<float>(&scratch, 24) = computed_value_6;
    window_field<float>(&scratch, 28) = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x4b894-0x4b8e0. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04b894_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_04b950);
    const float computed_value_1 = 360.0f;
    const float computed_value_2 = 0.0f;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_0);
    const float computed_value_3 = incoming_float_0 * computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(incoming_value_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_2;
    const float computed_value_4 = 1.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned char>(incoming_value_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32) = computed_value_2;
    const float computed_value_5 = cro_target_Battle_sinindex_000b10(computed_value_2);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_8 = computed_value_7 + computed_value_5 * computed_value_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36) = computed_value_8;
}

// CRO file offsets 0x4cac4-0x4cb14. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04cac4_0_fields(VfpWindowFramec4 &frame, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2)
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

// CRO file offsets 0x4ccbc-0x4cd08. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04ccbc_0_fields(VfpWindowFrame20 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    cro_target_Battle_sound_000dc0(static_cast<unsigned>(incoming_value_0), static_cast<int>(computed_value_0), static_cast<int>(incoming_value_1), static_cast<int>(incoming_value_2));
    const float computed_value_1 = incoming_float_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = 0x0u;
    cro_target_Battle_volume_000f58(static_cast<unsigned>(computed_value_2), static_cast<int>(computed_value_4), static_cast<unsigned>(computed_value_3), computed_value_1);
    const float computed_value_5 = incoming_float_1;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_7 = incoming_value_3;
    cro_target_Battle_pitch_000f60(static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_7), computed_value_5);
    const float computed_value_8 = incoming_float_2 + incoming_float_3;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_10 = incoming_value_3;
    cro_target_Battle_words_000f68(static_cast<unsigned>(computed_value_9), computed_value_8, static_cast<unsigned>(computed_value_10));
    const float computed_value_11 = incoming_float_4;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_13 = incoming_value_3;
    cro_target_Battle_scale_000f70(reinterpret_cast<void *>(computed_value_12), static_cast<int>(computed_value_13), computed_value_11);
    frame=scratch;
}

// CRO file offsets 0x4ccbc-0x4cd08. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04ccbc_1_fields(VfpWindowFrame20 &frame, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_1, float incoming_float_3, float incoming_float_2, float incoming_float_0, float incoming_float_4)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = 0x0u;
    cro_target_Battle_sound_000dc0(static_cast<unsigned>(incoming_value_0), static_cast<int>(computed_value_0), static_cast<int>(incoming_value_1), static_cast<int>(incoming_value_2));
    const float computed_value_1 = incoming_float_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = 0x0u;
    cro_target_Battle_volume_000f58(static_cast<unsigned>(computed_value_2), static_cast<int>(computed_value_4), static_cast<unsigned>(computed_value_3), computed_value_1);
    const float computed_value_5 = incoming_float_1;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_7 = incoming_value_3;
    cro_target_Battle_pitch_000f60(static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_7), computed_value_5);
    const float computed_value_8 = incoming_float_2 + incoming_float_3;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_10 = incoming_value_3;
    cro_target_Battle_words_000f68(static_cast<unsigned>(computed_value_9), computed_value_8, static_cast<unsigned>(computed_value_10));
    const float computed_value_11 = incoming_float_4;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_13 = incoming_value_3;
    cro_target_Battle_scale_000f70(reinterpret_cast<void *>(computed_value_12), static_cast<int>(computed_value_13), computed_value_11);
    frame=scratch;
}

// CRO file offsets 0x4e740-0x4e83c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04e740_1_fields(VfpWindowFrame144 &frame, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame144 scratch=frame;
    cro_target_Battle_width_000b20(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_4 = (incoming_value_4 + 0x1dcu);
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32))));
    const float computed_value_8 = 0.0f;
    const float computed_value_9 = 0.0024999999441206455f;
    const float computed_value_10 = 0.004166666883975267f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_8;
    const float computed_value_11 = -(computed_value_8 * computed_value_9);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 8) = computed_value_8;
    const float computed_value_12 = -(computed_value_8 * computed_value_10);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 16) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 24) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 32) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 36) = computed_value_8;
    const float computed_value_13 = 0.004999999888241291f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 48) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 52) = computed_value_8;
    const float computed_value_14 = 0.008333333767950535f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 12) = computed_value_11;
    const float computed_value_15 = 0.0020833334419876337f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 20) = computed_value_14;
    const float computed_value_16 = 0.06666667014360428f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 28) = computed_value_12;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 40) = computed_value_15;
    const float computed_value_17 = 1.0f;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 44) = computed_value_16;
    const unsigned computed_value_18 = (computed_value_7 + 0x38u);
    const unsigned computed_value_19 = incoming_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 0) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 4) = computed_value_17;
    cro_target_Battle_projection_06d05c(reinterpret_cast<Matrix4 *>(computed_value_7), static_cast<int>(computed_value_19));
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 20) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24) = static_cast<unsigned>(computed_value_26);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 28) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 32) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 36) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 40) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 44) = static_cast<unsigned>(computed_value_31);
    frame=scratch;
}

// CRO file offsets 0x4e840-0x4e8e8. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04e840_0_fields(VfpWindowFrame144 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0, float incoming_float_1, float incoming_float_2)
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
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 124));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 128));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 32) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 132));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 136));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 40) = static_cast<unsigned>(computed_value_14);
    frame=scratch;
}

// CRO file offsets 0x4ea5c-0x4eb5c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04ea5c_0_fields(VfpWindowFrame144 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0)
{
    VfpWindowFrame144 scratch=frame;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_width_000b20(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_1)));
    const float computed_value_4 = window_float_from_bits(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_height_000b28(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_5)));
    const float computed_value_8 = window_float_from_bits(computed_value_7);
    const float computed_value_9 = static_cast<float>(window_float_bits(computed_value_4));
    const unsigned computed_value_10 = (incoming_value_3 + 0xfcu);
    const unsigned computed_value_11 = 0x0u;
    const float computed_value_12 = static_cast<float>(window_float_bits(computed_value_8));
    const float computed_value_13 = computed_value_9 / computed_value_12;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56))));
    const unsigned computed_value_15 = computed_value_14;
    const float computed_value_16 = 10.666666984558105f;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+144)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+148)), computed_value_16);
    const float computed_value_17 = window_field<float>(&scratch, 148);
    const float computed_value_18 = window_field<float>(&scratch, 144);
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 4) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 8) = incoming_float_0;
    const float computed_value_19 = computed_value_17 / computed_value_18;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 12) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 16) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 24) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 28) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 32) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 36) = incoming_float_0;
    const float computed_value_20 = -1.0f;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 48) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 52) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 56) = computed_value_20;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 60) = incoming_float_0;
    const float computed_value_21 = 1.0009775161743164f;
    const unsigned computed_value_22 = computed_value_11;
    const unsigned computed_value_23 = computed_value_15;
    const float computed_value_24 = computed_value_19 / computed_value_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_24;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 20) = computed_value_19;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 40) = computed_value_21;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 44) = computed_value_21;
    cro_target_Battle_projection_06d05c(reinterpret_cast<Matrix4 *>(computed_value_23), static_cast<int>(computed_value_22));
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 56));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_27 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4) = static_cast<unsigned>(computed_value_27);
    const unsigned computed_value_28 = static_cast<unsigned>(window_field<unsigned>(&scratch, 64));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8) = static_cast<unsigned>(computed_value_28);
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(&scratch, 68));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(&scratch, 72));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 16) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 20) = static_cast<unsigned>(computed_value_31);
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 24) = static_cast<unsigned>(computed_value_32);
    frame=scratch;
}

// CRO file offsets 0x4ed18-0x4edec. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04ed18_0_fields(VfpWindowFrame144 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
{
    VfpWindowFrame144 scratch=frame;
    cro_target_Battle_update_0010b0(reinterpret_cast<void *>(incoming_value_0));
    const float computed_value_0 = 1.0f;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_4 = 0x3u;
    const unsigned computed_value_5 = 0x10u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const void *>(computed_value_1), static_cast<int>(computed_value_5), static_cast<int>(computed_value_4)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 0) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 8) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 12) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 16) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 20) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 24) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 28) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 32) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 36) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 40) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_18 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 44) = static_cast<unsigned>(computed_value_18);
    const float computed_value_19 = window_field<float>(&scratch, 0);
    const float computed_value_20 = window_field<float>(&scratch, 16);
    const float computed_value_21 = window_field<float>(&scratch, 32);
    const float computed_value_22 = computed_value_19 * computed_value_19;
    const float computed_value_30 = computed_value_22 + computed_value_20 * computed_value_20;
    const float computed_value_31 = computed_value_30 + computed_value_21 * computed_value_21;
    const float computed_value_32 = sqrtf(computed_value_31);
    const float computed_value_33 = computed_value_0 / computed_value_32;
    const float computed_value_34 = computed_value_19 * computed_value_33;
    window_field<float>(&scratch, 0) = computed_value_34;
    frame=scratch;
}

// CRO file offsets 0x4eecc-0x4efcc. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04eecc_0_fields(VfpWindowFrame144 &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = 40.7436637878418f;
    const float computed_value_1 = 0.02454369328916073f;
    const float computed_value_2 = -(computed_value_0 * incoming_float_0);
    const float computed_value_3 = computed_value_2 * computed_value_1;
    const float computed_value_4 = computed_value_3 * computed_value_0;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), computed_value_4);
    const float computed_value_5 = incoming_float_1;
    const float computed_value_6 = incoming_float_1;
    const float computed_value_7 = window_field<float>(&scratch, 4);
    const float computed_value_8 = incoming_float_1;
    const float computed_value_9 = incoming_float_2 - computed_value_7;
    const float computed_value_10 = computed_value_5 * computed_value_5;
    const float computed_value_11 = computed_value_7;
    const float computed_value_12 = computed_value_10 + incoming_float_3 * incoming_float_3;
    const float computed_value_13 = computed_value_12 + computed_value_6 * computed_value_6;
    const float computed_value_14 = sqrtf(computed_value_13);
    const float computed_value_15 = incoming_float_2 / computed_value_14;
    const float computed_value_16 = computed_value_7;
    const float computed_value_17 = computed_value_5 * computed_value_15;
    const float computed_value_18 = incoming_float_3 * computed_value_15;
    const float computed_value_19 = computed_value_6 * computed_value_15;
    const float computed_value_20 = window_field<float>(&scratch, 0);
    const float computed_value_21 = incoming_float_1;
    const float computed_value_22 = computed_value_9 * computed_value_17;
    const float computed_value_23 = computed_value_9 * computed_value_18;
    const float computed_value_24 = computed_value_17 * computed_value_17;
    const float computed_value_25 = computed_value_18 * computed_value_18;
    const float computed_value_26 = computed_value_22 * computed_value_18;
    const float computed_value_27 = computed_value_23 * computed_value_19;
    const float computed_value_28 = computed_value_22 * computed_value_19;
    const float computed_value_29 = computed_value_19 * computed_value_19;
    const float computed_value_30 = computed_value_11 + computed_value_9 * computed_value_24;
    const float computed_value_31 = computed_value_16 + computed_value_9 * computed_value_25;
    const float computed_value_32 = computed_value_26;
    const float computed_value_33 = computed_value_27;
    const float computed_value_34 = computed_value_28;
    const float computed_value_35 = computed_value_27 + computed_value_20 * computed_value_17;
    const float computed_value_36 = computed_value_7 + computed_value_9 * computed_value_29;
    const float computed_value_37 = computed_value_26 + computed_value_20 * computed_value_19;
    const float computed_value_38 = computed_value_32 - computed_value_20 * computed_value_19;
    const float computed_value_39 = computed_value_33 - computed_value_20 * computed_value_17;
    const float computed_value_40 = computed_value_34 + computed_value_20 * computed_value_18;
    const float computed_value_41 = computed_value_28 - computed_value_20 * computed_value_18;
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)));
    const unsigned computed_value_43 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_44 = 0x3u;
    const unsigned computed_value_45 = 0x10u;
    const unsigned computed_value_46 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_43), static_cast<int>(computed_value_45), static_cast<int>(computed_value_44)));
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 0) = computed_value_30;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 4) = computed_value_38;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 8) = computed_value_40;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 12) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 16) = computed_value_37;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 20) = computed_value_31;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 24) = computed_value_39;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 28) = computed_value_21;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 32) = computed_value_41;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 36) = computed_value_35;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 40) = computed_value_36;
    window_field<float>(reinterpret_cast<void *>(computed_value_46), 44) = incoming_float_1;
    frame=scratch;
}

// CRO file offsets 0x4f770-0x4f7a4. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_04f770_0_fields(VfpWindowFrame14 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 84));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 88));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 92));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_7));
    frame=scratch;
}

// CRO file offsets 0x50714-0x5077c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_050714_0_fields(VfpWindowFramef4 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFramef4 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_3 = 0x21u;
    cro_target_Battle_visitsecondaryresource_001100(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_3));
    window_field<float>(&scratch, 28) = incoming_float_0;
    window_field<float>(&scratch, 32) = incoming_float_0;
    const unsigned computed_value_4 = 0xfu;
    window_field<float>(&scratch, 36) = incoming_float_0;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0x64u;
    window_field<float>(&scratch, 32) = incoming_float_1;
    window_field<unsigned>(&scratch, 40) = computed_value_5;
    window_field<unsigned>(&scratch, 44) = incoming_value_2;
    window_field<unsigned>(&scratch, 48) = incoming_value_2;
    window_field<unsigned>(&scratch, 52) = incoming_value_3;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned char>(&scratch, 60) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 16));
    const unsigned computed_value_7 = 0x0u;
    window_field<unsigned char>(&scratch, 20) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 16));
    window_field<unsigned char>(&scratch, 21) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_10 = incoming_value_1;
    cro_target_Battle_starteffect_074128(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_7), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20)));
    frame=scratch;
}

// CRO file offsets 0x50714-0x5077c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_050714_1_fields(VfpWindowFramef4 &frame, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFramef4 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_3 = 0x21u;
    cro_target_Battle_visitsecondaryresource_001100(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_3));
    window_field<float>(&scratch, 28) = incoming_float_0;
    window_field<float>(&scratch, 32) = incoming_float_0;
    const unsigned computed_value_4 = 0xfu;
    window_field<float>(&scratch, 36) = incoming_float_0;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = 0x64u;
    window_field<float>(&scratch, 32) = incoming_float_1;
    window_field<unsigned>(&scratch, 40) = computed_value_5;
    window_field<unsigned>(&scratch, 44) = incoming_value_2;
    window_field<unsigned>(&scratch, 48) = incoming_value_2;
    window_field<unsigned>(&scratch, 52) = incoming_value_3;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned char>(&scratch, 60) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 16));
    const unsigned computed_value_7 = 0x0u;
    window_field<unsigned char>(&scratch, 20) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 16));
    window_field<unsigned char>(&scratch, 21) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    const unsigned computed_value_10 = incoming_value_1;
    cro_target_Battle_starteffect_074128(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_7), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20)));
    frame=scratch;
}

// CRO file offsets 0x5079c-0x50804. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_05079c_0_fields(VfpWindowFramef4 &frame, unsigned incoming_value_0, unsigned incoming_value_1)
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
    cro_target_Battle_soundrequest_06cae4(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    const unsigned computed_value_11 = 0x2u;
    const unsigned computed_value_12 = 0x80000u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 272));
    const unsigned computed_value_14 = computed_value_8;
    const unsigned computed_value_15 = computed_value_13;
    cro_target_Battle_selectsound_07372c(reinterpret_cast<void *>(computed_value_15), static_cast<int>(computed_value_14));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_13), 156) = static_cast<unsigned char>(incoming_value_1);
    frame=scratch;
}

// CRO file offsets 0x57180-0x571b0. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_057180_0_fields(VfpWindowFrame54 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    VfpWindowFrame54 scratch=frame;
    const float computed_value_0 = 0.009999999776482582f;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned>(incoming_value_1);
    window_field<float>(&scratch, 56) = computed_value_0;
    window_field<float>(&scratch, 60) = computed_value_0;
    const float computed_value_1 = 1.0f;
    window_field<float>(&scratch, 64) = computed_value_0;
    window_field<float>(&scratch, 68) = computed_value_1;
    window_field<float>(&scratch, 72) = computed_value_1;
    window_field<float>(&scratch, 76) = computed_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = 0x40u;
    cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2));
    frame=scratch;
}

// CRO file offsets 0x5c224-0x5c268. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_05c224_0_fields(VfpWindowFrame44 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, float incoming_float_0)
{
    VfpWindowFrame44 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_0), static_cast<int>(computed_value_1)));
    const unsigned computed_value_4 = (incoming_value_1 + (computed_value_3 << 2));
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 240));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    const float computed_value_7 = window_field<float>(&scratch, 48);
    const float computed_value_8 = window_field<float>(&scratch, 24);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 224));
    const float computed_value_10 = computed_value_7 * incoming_float_0;
    const float computed_value_11 = computed_value_8 * incoming_float_0;
    const float computed_value_12 = window_field<float>(&scratch, 28);
    const float computed_value_13 = window_field<float>(&scratch, 32);
    const unsigned computed_value_14 = incoming_value_4;
    cro_target_Battle_animate_0011f0(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(computed_value_14), reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_5), computed_value_13, computed_value_12, computed_value_11, computed_value_10, static_cast<int>(window_field<unsigned>(&scratch, 0)));
    frame=scratch;
}

// CRO file offsets 0x5cc98-0x5ccd0. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_05cc98_0_fields(VfpWindowFrame68 &frame, unsigned incoming_value_0)
{
    VfpWindowFrame68 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 96);
    const float computed_value_1 = -0.01745329424738884f;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const float computed_value_3 = computed_value_0 * computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 128) = computed_value_3;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 76));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 132) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 80));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 136) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 140) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = incoming_value_0;
    cro_target_Battle_resetselection_073b48(reinterpret_cast<void *>(computed_value_8));
    frame=scratch;
}

// CRO file offsets 0x5dae4-0x5db54. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_05dae4_0_fields(unsigned incoming_value_0, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = cro_target_Battle_rotationcosine_000b00(incoming_float_0);
    const float computed_value_2 = computed_value_1;
    const float computed_value_3 = computed_value_0;
    const float computed_value_4 = cro_target_Battle_sin_000b08(computed_value_3);
    const float computed_value_5 = -computed_value_4;
    const float computed_value_6 = computed_value_4;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_address_Battle_05db64);
    const unsigned computed_value_8 = incoming_value_0;
    const float computed_value_9 = 0.0f;
    const float computed_value_10 = 1.0f;
    const unsigned computed_value_11 = 0x3u;
    const unsigned computed_value_12 = 0x10u;
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<const void *>(computed_value_7), static_cast<int>(computed_value_12), static_cast<int>(computed_value_11)));
    const float computed_value_14 = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 8) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 12) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 16) = computed_value_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 20) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 24) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 28) = computed_value_9;
    const unsigned computed_value_15 = (computed_value_13 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 4) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 8) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 12) = computed_value_9;
}

// CRO file offsets 0x5db74-0x5dbe4. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_05db74_0_fields(unsigned incoming_value_0, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = cro_target_Battle_rotationcosine_000b00(incoming_float_0);
    const float computed_value_2 = computed_value_1;
    const float computed_value_3 = computed_value_0;
    const float computed_value_4 = cro_target_Battle_sin_000b08(computed_value_3);
    const float computed_value_5 = computed_value_4;
    const float computed_value_6 = -computed_value_4;
    const unsigned computed_value_7 = reinterpret_cast<unsigned>(cro_address_Battle_05dbf4);
    const unsigned computed_value_8 = incoming_value_0;
    const float computed_value_9 = 0.0f;
    const float computed_value_10 = 1.0f;
    const unsigned computed_value_11 = 0x3u;
    const unsigned computed_value_12 = 0x10u;
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<const void *>(computed_value_7), static_cast<int>(computed_value_12), static_cast<int>(computed_value_11)));
    const float computed_value_14 = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 0) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 4) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 8) = computed_value_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 12) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 16) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 20) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 24) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_13), 28) = computed_value_9;
    const unsigned computed_value_15 = (computed_value_13 + 0x20u);
    const unsigned computed_value_16 = (computed_value_15 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 0) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_16), 0) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_16), 4) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_15), 12) = computed_value_9;
}

// CRO file offsets 0x69784-0x697a4. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_069784_0_fields(VfpWindowFrame24 &frame, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame24 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 28);
    const float computed_value_1 = 0.7111111283302307f;
    const float computed_value_4 = -(computed_value_1 * computed_value_0);
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), computed_value_4);
    frame=scratch;
}

// CRO file offsets 0x71784-0x717d8. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_071784_1_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x10u;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 28);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 36);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40);
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 44);
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 48);
    const float computed_value_14 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 52);
    const float computed_value_15 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 56);
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 60);
    const unsigned computed_value_17 = reinterpret_cast<unsigned>(cro_address_Battle_0717e0);
    const unsigned computed_value_18 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const void *>(computed_value_17), static_cast<int>(computed_value_0), static_cast<int>(incoming_value_2)));
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 4) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 8) = computed_value_9;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 12) = computed_value_13;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 16) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 20) = computed_value_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 24) = computed_value_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 28) = computed_value_14;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 32) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 36) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 40) = computed_value_11;
    window_field<float>(reinterpret_cast<void *>(computed_value_18), 44) = computed_value_15;
    const unsigned computed_value_19 = (computed_value_18 + 0x30u);
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 0) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 4) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 8) = computed_value_12;
    window_field<float>(reinterpret_cast<void *>(computed_value_19), 12) = computed_value_16;
}

// CRO file offsets 0x71e40-0x71f18. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_071e40_0_fields(VfpWindowFrame1bc &frame, unsigned incoming_value_0)
{
    VfpWindowFrame1bc scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 100);
    const float computed_value_1 = window_field<float>(&scratch, 88);
    const float computed_value_2 = window_field<float>(&scratch, 52);
    const float computed_value_3 = window_field<float>(&scratch, 40);
    const float computed_value_4 = window_field<float>(&scratch, 68);
    const float computed_value_5 = window_field<float>(&scratch, 56);
    const float computed_value_6 = window_field<float>(&scratch, 84);
    const float computed_value_7 = window_field<float>(&scratch, 72);
    const float computed_value_8 = computed_value_0 - computed_value_1;
    const float computed_value_9 = computed_value_2 - computed_value_3;
    const float computed_value_10 = computed_value_4 - computed_value_5;
    const float computed_value_11 = computed_value_6 - computed_value_7;
    window_field<float>(&scratch, 0) = computed_value_9;
    window_field<float>(&scratch, 4) = computed_value_10;
    window_field<float>(&scratch, 8) = computed_value_11;
    window_field<float>(&scratch, 12) = computed_value_8;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), reinterpret_cast<const BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    const unsigned computed_value_13 = (incoming_value_0 + 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = static_cast<unsigned>(computed_value_15);
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = static_cast<unsigned>(computed_value_16);
    const float computed_value_17 = window_field<float>(&scratch, 52);
    const float computed_value_18 = window_field<float>(&scratch, 40);
    const float computed_value_19 = window_field<float>(&scratch, 68);
    const float computed_value_20 = window_field<float>(&scratch, 56);
    const float computed_value_21 = window_field<float>(&scratch, 84);
    const float computed_value_22 = window_field<float>(&scratch, 72);
    const float computed_value_23 = window_field<float>(&scratch, 100);
    const float computed_value_24 = window_field<float>(&scratch, 88);
    const float computed_value_25 = computed_value_17 + computed_value_18;
    const float computed_value_26 = computed_value_19 + computed_value_20;
    const float computed_value_27 = computed_value_21 + computed_value_22;
    const float computed_value_28 = computed_value_23 + computed_value_24;
    window_field<float>(&scratch, 24) = computed_value_25;
    window_field<float>(&scratch, 28) = computed_value_26;
    window_field<float>(&scratch, 32) = computed_value_27;
    window_field<float>(&scratch, 36) = computed_value_28;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)));
    const unsigned computed_value_29 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0) = static_cast<unsigned>(computed_value_29);
    const unsigned computed_value_30 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4) = static_cast<unsigned>(computed_value_30);
    const unsigned computed_value_31 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8) = static_cast<unsigned>(computed_value_31);
    const unsigned computed_value_32 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12) = static_cast<unsigned>(computed_value_32);
    frame=scratch;
}

// CRO file offsets 0x71f40-0x72014. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_071f40_0_fields(VfpWindowFrame1bc &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6)
{
    VfpWindowFrame1bc scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    const unsigned computed_value_2 = (incoming_value_0 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 12) = incoming_float_5;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const BattleFloatVector *>(incoming_value_2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12) = static_cast<unsigned>(computed_value_6);
    window_field<float>(&scratch, 0) = incoming_float_6;
    window_field<float>(&scratch, 4) = incoming_float_6;
    window_field<float>(&scratch, 8) = incoming_float_6;
    window_field<float>(&scratch, 12) = incoming_float_6;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 48) = incoming_float_6;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_8 = (incoming_value_0 + 0x40u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 56) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 60) = static_cast<unsigned>(computed_value_10);
    const float computed_value_11 = window_field<float>(&scratch, 100);
    const float computed_value_12 = window_field<float>(&scratch, 92);
    const float computed_value_13 = window_field<float>(&scratch, 52);
    const float computed_value_14 = window_field<float>(&scratch, 44);
    const float computed_value_15 = window_field<float>(&scratch, 68);
    const float computed_value_16 = window_field<float>(&scratch, 60);
    const float computed_value_17 = window_field<float>(&scratch, 84);
    const float computed_value_18 = window_field<float>(&scratch, 76);
    const float computed_value_19 = computed_value_11 - computed_value_12;
    const float computed_value_20 = computed_value_13 - computed_value_14;
    const float computed_value_21 = computed_value_15 - computed_value_16;
    const float computed_value_22 = computed_value_17 - computed_value_18;
    window_field<float>(&scratch, 24) = computed_value_20;
    window_field<float>(&scratch, 28) = computed_value_21;
    window_field<float>(&scratch, 32) = computed_value_22;
    window_field<float>(&scratch, 36) = computed_value_19;
    cro_target_Battle_normalizeplane_071724(reinterpret_cast<BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const BattleFloatVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)));
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0) = static_cast<unsigned>(computed_value_23);
    const unsigned computed_value_24 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4) = static_cast<unsigned>(computed_value_24);
    const unsigned computed_value_25 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8) = static_cast<unsigned>(computed_value_25);
    const unsigned computed_value_26 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12) = static_cast<unsigned>(computed_value_26);
    frame=scratch;
}

// CRO file offsets 0x72644-0x72744. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_072644_1_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, float incoming_float_0)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_4 = computed_value_0 - computed_value_1;
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_7 = computed_value_2 - computed_value_3;
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_9 = computed_value_5 - computed_value_6;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    const float computed_value_11 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_12 = 0x3u;
    const unsigned computed_value_13 = 0x10u;
    const float computed_value_14 = computed_value_4 * computed_value_4;
    const float computed_value_15 = computed_value_14 + computed_value_9 * computed_value_9;
    const float computed_value_16 = computed_value_15 + computed_value_7 * computed_value_7;
    const float computed_value_17 = sqrtf(computed_value_16);
    const float computed_value_18 = incoming_float_0 / computed_value_17;
    const float computed_value_19 = computed_value_9 * computed_value_18;
    const float computed_value_20 = computed_value_4 * computed_value_18;
    const float computed_value_21 = computed_value_7 * computed_value_18;
    const float computed_value_22 = computed_value_19 * computed_value_8;
    const float computed_value_23 = computed_value_20 * computed_value_10;
    const float computed_value_24 = computed_value_21 * computed_value_11;
    const float computed_value_28 = computed_value_22 - computed_value_10 * computed_value_21;
    const float computed_value_29 = computed_value_23 - computed_value_11 * computed_value_19;
    const float computed_value_30 = computed_value_24 - computed_value_8 * computed_value_20;
    const float computed_value_31 = computed_value_28 * computed_value_28;
    const float computed_value_32 = computed_value_31 + computed_value_30 * computed_value_30;
    const float computed_value_33 = computed_value_32 + computed_value_29 * computed_value_29;
    const float computed_value_34 = sqrtf(computed_value_33);
    const float computed_value_35 = incoming_float_0 / computed_value_34;
    const float computed_value_36 = computed_value_28 * computed_value_35;
    const float computed_value_37 = computed_value_29 * computed_value_35;
    const float computed_value_38 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_39 = computed_value_30 * computed_value_35;
    const float computed_value_40 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_41 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_42 = computed_value_38 * computed_value_36;
    const float computed_value_46 = computed_value_42 + computed_value_40 * computed_value_39;
    const float computed_value_50 = computed_value_46 + computed_value_41 * computed_value_37;
    const float computed_value_51 = -computed_value_50;
    const unsigned computed_value_60 = reinterpret_cast<unsigned>(cro_address_Battle_07276c);
    const unsigned computed_value_64 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_3), reinterpret_cast<const void *>(computed_value_60), static_cast<int>(computed_value_13), static_cast<int>(computed_value_12)));
    window_field<float>(reinterpret_cast<void *>(computed_value_64), 12) = computed_value_51;
}

// CRO file offsets 0x72818-0x728b0. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_072818_0_fields(VfpWindowFrame3c &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9)
{
    VfpWindowFrame3c scratch=frame;
    const float computed_value_0 = 0.7111111283302307f;
    const float computed_value_1 = window_field<float>(&scratch, 8);
    const float computed_value_2 = window_field<float>(&scratch, 16);
    const float computed_value_3 = incoming_float_0 * computed_value_0;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), computed_value_3);
    const float computed_value_4 = window_field<float>(&scratch, 4);
    const float computed_value_5 = window_field<float>(&scratch, 0);
    const float computed_value_6 = incoming_float_1 - incoming_float_2;
    const float computed_value_7 = computed_value_1 * computed_value_4;
    const float computed_value_8 = computed_value_1 * computed_value_5;
    const float computed_value_9 = computed_value_7 + computed_value_2 * computed_value_5;
    const float computed_value_10 = incoming_float_3;
    const float computed_value_11 = computed_value_8 - computed_value_2 * computed_value_4;
    const float computed_value_12 = incoming_float_2 - incoming_float_1;
    const float computed_value_13 = incoming_float_4 + computed_value_10;
    window_field<float>(&scratch, 8) = computed_value_11;
    window_field<float>(&scratch, 16) = computed_value_9;
    window_field<float>(&scratch, 36) = computed_value_12;
    const float computed_value_20 = computed_value_13 - computed_value_11;
    window_field<float>(&scratch, 40) = computed_value_20;
    window_field<float>(&scratch, 52) = computed_value_6;
    frame=scratch;
}

// CRO file offsets 0x729f8-0x72a84. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_0729f8_0_fields(VfpWindowFrame8c &frame, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_9, float incoming_float_10)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = 0.7111111283302307f;
    const float computed_value_1 = window_field<float>(&scratch, 40);
    const float computed_value_2 = window_field<float>(&scratch, 48);
    const float computed_value_3 = incoming_float_0 * computed_value_0;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+64)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+68)), computed_value_3);
    const float computed_value_4 = window_field<float>(&scratch, 68);
    const float computed_value_5 = window_field<float>(&scratch, 64);
    const float computed_value_7 = computed_value_1 * computed_value_4;
    const float computed_value_8 = computed_value_1 * computed_value_5;
    const float computed_value_13 = computed_value_7 - computed_value_2 * computed_value_5;
    const float computed_value_14 = computed_value_8 + computed_value_2 * computed_value_4;
    const float computed_value_15 = incoming_float_8 - incoming_float_2;
    window_field<float>(&scratch, 40) = computed_value_13;
    window_field<float>(&scratch, 48) = computed_value_14;
    const float computed_value_18 = computed_value_13 - computed_value_15;
    window_field<float>(&scratch, 88) = computed_value_18;
    frame=scratch;
}

// CRO file offsets 0x76678-0x766e0. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_076678_0_fields(VfpWindowFrame24 &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, float incoming_float_0)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_2 = 0x1u;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 4) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 8) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 16) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 20) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 24) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 28) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 32) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 36) = incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 40) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 48) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_4 = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 52) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 56) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 60) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = computed_value_0;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_resetmotion_06e0e4(reinterpret_cast<SceneMotion *>(computed_value_6), reinterpret_cast<const MotionVector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), reinterpret_cast<const MotionVector *>(computed_value_4), static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(window_field<unsigned>(&scratch, 0)));
    frame=scratch;
}

// CRO file offsets 0x7d574-0x7d5a0. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_07d574_1_volatile(VfpWindowFrame24 &frame, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame24 scratch=frame;
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = incoming_value_3;
    window_field<volatile float>(&scratch, 0) = incoming_float_0;
    window_field<volatile float>(&scratch, 4) = incoming_float_1;
    window_field<volatile float>(&scratch, 8) = incoming_float_2;
    cro_target_Battle_applystage_07d9b4(reinterpret_cast<DamageEventState *>(computed_value_3), reinterpret_cast<DamageParticipant *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<int>(computed_value_0), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)));
    const unsigned computed_value_4 = (incoming_value_3 + 0x1c00u);
    const unsigned computed_value_5 = (computed_value_4 + 0x124u);
    cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_5));
    frame=scratch;
}

// CRO file offsets 0x7e9ac-0x7e9e8. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_07e9ac_0_fields(VfpWindowFrame1c &frame, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3)
{
    VfpWindowFrame1c scratch=frame;
    cro_target_Battle_effectpresent_07e0cc(reinterpret_cast<const void *>(incoming_value_0));
    const unsigned computed_value_2 = 0x0u;
    window_field<float>(&scratch, 8) = incoming_float_0;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_2);
    window_field<float>(&scratch, 16) = incoming_float_1;
    window_field<float>(&scratch, 20) = incoming_float_2;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88));
    window_field<float>(&scratch, 4) = incoming_float_3;
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = incoming_value_4;
    cro_target_Battle_conditioncheck_07de14(reinterpret_cast<EffectState *>(computed_value_6), reinterpret_cast<EffectParticipant *>(computed_value_5), reinterpret_cast<EffectParticipant *>(computed_value_4), static_cast<unsigned>(computed_value_3), reinterpret_cast<const void *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<signed char>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)));
    frame=scratch;
}

// CRO file offsets 0x7e9ac-0x7e9e8. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_07e9ac_1_fields(VfpWindowFrame1c &frame, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, float incoming_float_3, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame1c scratch=frame;
    cro_target_Battle_effectpresent_07e0cc(reinterpret_cast<const void *>(incoming_value_0));
    const unsigned computed_value_2 = 0x0u;
    window_field<float>(&scratch, 8) = incoming_float_0;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_2);
    window_field<float>(&scratch, 16) = incoming_float_1;
    window_field<float>(&scratch, 20) = incoming_float_2;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88));
    window_field<float>(&scratch, 4) = incoming_float_3;
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = incoming_value_4;
    cro_target_Battle_conditioncheck_07de14(reinterpret_cast<EffectState *>(computed_value_6), reinterpret_cast<EffectParticipant *>(computed_value_5), reinterpret_cast<EffectParticipant *>(computed_value_4), static_cast<unsigned>(computed_value_3), reinterpret_cast<const void *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<signed char>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)));
    frame=scratch;
}

// CRO file offsets 0x7e9ac-0x7e9e8. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_07e9ac_1_volatile(VfpWindowFrame1c &frame, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, float incoming_float_3, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    VfpWindowFrame1c scratch=frame;
    cro_target_Battle_effectpresent_07e0cc(reinterpret_cast<const void *>(incoming_value_0));
    const unsigned computed_value_2 = 0x0u;
    window_field<volatile float>(&scratch, 8) = incoming_float_0;
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_2);
    window_field<volatile float>(&scratch, 16) = incoming_float_1;
    window_field<volatile float>(&scratch, 20) = incoming_float_2;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+88));
    window_field<volatile float>(&scratch, 4) = incoming_float_3;
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = incoming_value_4;
    cro_target_Battle_conditioncheck_07de14(reinterpret_cast<EffectState *>(computed_value_6), reinterpret_cast<EffectParticipant *>(computed_value_5), reinterpret_cast<EffectParticipant *>(computed_value_4), static_cast<unsigned>(computed_value_3), reinterpret_cast<const void *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)), static_cast<signed char>(window_field<unsigned>(&scratch, 16)), static_cast<unsigned>(window_field<unsigned>(&scratch, 20)));
    frame=scratch;
}

// CRO file offsets 0x7f074-0x7f08c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_07f074_1_volatile(VfpWindowFramec &frame, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = incoming_value_3;
    window_field<volatile float>(&scratch, 0) = incoming_float_0;
    window_field<volatile float>(&scratch, 4) = incoming_float_1;
    cro_target_Battle_targetfilter_020868(reinterpret_cast<FollowState *>(computed_value_3), reinterpret_cast<const FollowMove *>(computed_value_2), reinterpret_cast<FollowActor *>(computed_value_1), reinterpret_cast<FollowActor *>(computed_value_0), reinterpret_cast<const Byte *>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)));
    frame=scratch;
}

// CRO file offsets 0x938b8-0x93934. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_0938b8_0_fields(VfpWindowFrame60 &frame)
{
    VfpWindowFrame60 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 68);
    const float computed_value_1 = 0.7111111283302307f;
    const float computed_value_2 = window_field<float>(&scratch, 28);
    const float computed_value_3 = window_field<float>(&scratch, 36);
    const float computed_value_4 = -(computed_value_1 * computed_value_0);
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), computed_value_4);
    const float computed_value_5 = window_field<float>(&scratch, 56);
    const float computed_value_6 = window_field<float>(&scratch, 60);
    const float computed_value_7 = computed_value_2 * computed_value_5;
    const float computed_value_8 = computed_value_2 * computed_value_6;
    const float computed_value_9 = computed_value_7 - computed_value_3 * computed_value_6;
    const float computed_value_10 = computed_value_8 + computed_value_3 * computed_value_5;
    window_field<float>(&scratch, 28) = computed_value_9;
    window_field<float>(&scratch, 36) = computed_value_10;
    const float computed_value_11 = window_field<float>(&scratch, 68);
    const float computed_value_12 = window_field<float>(&scratch, 16);
    const float computed_value_13 = window_field<float>(&scratch, 24);
    const float computed_value_14 = -(computed_value_1 * computed_value_11);
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56)), computed_value_14);
    const float computed_value_15 = window_field<float>(&scratch, 56);
    const float computed_value_16 = window_field<float>(&scratch, 60);
    const float computed_value_17 = computed_value_12 * computed_value_15;
    const float computed_value_18 = computed_value_12 * computed_value_16;
    const float computed_value_19 = computed_value_17 - computed_value_13 * computed_value_16;
    const float computed_value_20 = computed_value_18 + computed_value_13 * computed_value_15;
    window_field<float>(&scratch, 16) = computed_value_19;
    window_field<float>(&scratch, 24) = computed_value_20;
    frame=scratch;
}

// CRO file offsets 0x95e88-0x95f3c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_095e88_0_fields(VfpWindowFramea4 &frame, unsigned incoming_value_0, unsigned incoming_value_1, float incoming_float_0)
{
    VfpWindowFramea4 scratch=frame;
    window_field<unsigned char>(&scratch, 12) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_side_06ae28(reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_0)));
    window_field<unsigned char>(&scratch, 13) = static_cast<unsigned char>(computed_value_2);
    window_field<float>(&scratch, 72) = incoming_float_0;
    window_field<float>(&scratch, 76) = incoming_float_0;
    window_field<float>(&scratch, 80) = incoming_float_0;
    window_field<float>(&scratch, 60) = incoming_float_0;
    window_field<float>(&scratch, 64) = incoming_float_0;
    window_field<float>(&scratch, 68) = incoming_float_0;
    window_field<float>(&scratch, 148) = incoming_float_0;
    window_field<float>(&scratch, 152) = incoming_float_0;
    window_field<float>(&scratch, 156) = incoming_float_0;
    window_field<float>(&scratch, 136) = incoming_float_0;
    window_field<float>(&scratch, 140) = incoming_float_0;
    window_field<float>(&scratch, 144) = incoming_float_0;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    const unsigned computed_value_4 = 0x1u;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 120));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = incoming_value_1;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136));
    cro_target_Battle_resolve_073bb0(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<ModelMove *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+72)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+148)), reinterpret_cast<Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+136));
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = incoming_value_1;
    cro_target_Battle_resolve_073bb0(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<ModelMove *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+12)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+60)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+148)), reinterpret_cast<Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)));
    frame=scratch;
}

// CRO file offsets 0x9610c-0x96158. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_09610c_0_fields(VfpWindowFrame2c &frame, unsigned incoming_value_0, float incoming_float_0)
{
    VfpWindowFrame2c scratch=frame;
    const float computed_value_0 = 40.7436637878418f;
    const float computed_value_1 = window_field<float>(&scratch, 24);
    const float computed_value_2 = window_field<float>(&scratch, 32);
    const float computed_value_3 = incoming_float_0 * computed_value_0;
    cro_target_Battle_sincosindex_000868(reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<float *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+20)), computed_value_3);
    const float computed_value_4 = window_field<float>(&scratch, 16);
    const float computed_value_5 = window_field<float>(&scratch, 20);
    const float computed_value_6 = computed_value_1 * computed_value_4;
    const float computed_value_7 = computed_value_1 * computed_value_5;
    const float computed_value_8 = computed_value_6 + computed_value_2 * computed_value_5;
    const float computed_value_9 = computed_value_7 - computed_value_2 * computed_value_4;
    window_field<float>(&scratch, 32) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 820) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 824) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 828) = static_cast<unsigned>(computed_value_11);
    frame=scratch;
}

// CRO file offsets 0xa75e4-0xa7604. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_0a75e4_0_fields(VfpWindowFrame10c &frame)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a78d8);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a78dc);
    const unsigned computed_value_2 = 0x60u;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 0);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 4);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 8);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 12);
    window_field<float>(&scratch, 208) = computed_value_3;
    window_field<float>(&scratch, 212) = computed_value_4;
    window_field<float>(&scratch, 216) = computed_value_5;
    window_field<float>(&scratch, 220) = computed_value_6;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)), reinterpret_cast<const void *>(computed_value_1), static_cast<unsigned>(computed_value_2));
    frame=scratch;
}

// CRO file offsets 0xdc8c4-0xdc99c. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_0dc8c4_1_fields(unsigned incoming_value_0, float incoming_float_2, float incoming_float_1, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_1;
    const float computed_value_2 = incoming_float_2;
    const float computed_value_3 = cro_target_Battle_sin_000b08(incoming_float_2);
    const float computed_value_4 = computed_value_3;
    const float computed_value_5 = computed_value_1;
    const float computed_value_6 = cro_target_Battle_sin_000b08(computed_value_5);
    const float computed_value_7 = computed_value_6;
    const float computed_value_8 = computed_value_0;
    const float computed_value_9 = cro_target_Battle_sin_000b08(computed_value_8);
    const float computed_value_10 = computed_value_9;
    const float computed_value_11 = computed_value_2;
    const float computed_value_12 = cro_target_Battle_rotationcosine_000b00(computed_value_11);
    const float computed_value_13 = computed_value_12;
    const float computed_value_14 = computed_value_1;
    const float computed_value_15 = cro_target_Battle_rotationcosine_000b00(computed_value_14);
    const float computed_value_16 = computed_value_15;
    const float computed_value_17 = computed_value_0;
    const float computed_value_18 = cro_target_Battle_rotationcosine_000b00(computed_value_17);
    const float computed_value_19 = computed_value_18;
    const float computed_value_20 = computed_value_7 * computed_value_10;
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_address_Battle_0dc9a8);
    const unsigned computed_value_22 = incoming_value_0;
    const float computed_value_23 = 0.0f;
    const unsigned computed_value_24 = 0x3u;
    const float computed_value_25 = computed_value_7 * computed_value_19;
    const float computed_value_26 = computed_value_16 * computed_value_19;
    const unsigned computed_value_27 = 0x10u;
    const float computed_value_28 = computed_value_4 * computed_value_20;
    const float computed_value_29 = computed_value_13 * computed_value_20;
    const float computed_value_30 = computed_value_4 * computed_value_25;
    const float computed_value_31 = computed_value_13 * computed_value_25;
    const float computed_value_32 = computed_value_28 + computed_value_13 * computed_value_19;
    const float computed_value_33 = computed_value_29 - computed_value_4 * computed_value_19;
    const float computed_value_34 = computed_value_30 - computed_value_13 * computed_value_10;
    const float computed_value_35 = computed_value_31 + computed_value_4 * computed_value_10;
    const float computed_value_36 = computed_value_16 * computed_value_10;
    const float computed_value_37 = computed_value_4 * computed_value_16;
    const float computed_value_38 = computed_value_13 * computed_value_16;
    const float computed_value_39 = -computed_value_7;
    const unsigned computed_value_40 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_22), reinterpret_cast<const void *>(computed_value_21), static_cast<int>(computed_value_27), static_cast<int>(computed_value_24)));
    window_field<float>(reinterpret_cast<void *>(computed_value_40), 0) = computed_value_26;
    window_field<float>(reinterpret_cast<void *>(computed_value_40), 12) = computed_value_23;
    window_field<float>(reinterpret_cast<void *>(computed_value_40), 16) = computed_value_36;
    const unsigned computed_value_41 = (computed_value_40 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_41), 0) = computed_value_32;
    window_field<float>(reinterpret_cast<void *>(computed_value_41), 4) = computed_value_33;
    const unsigned computed_value_42 = (computed_value_40 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 0) = computed_value_34;
    window_field<float>(reinterpret_cast<void *>(computed_value_42), 4) = computed_value_35;
    window_field<float>(reinterpret_cast<void *>(computed_value_40), 28) = computed_value_23;
    const unsigned computed_value_43 = (computed_value_40 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_43), 0) = computed_value_39;
    window_field<float>(reinterpret_cast<void *>(computed_value_43), 12) = computed_value_23;
    const unsigned computed_value_44 = (computed_value_43 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_44), 0) = computed_value_37;
    window_field<float>(reinterpret_cast<void *>(computed_value_44), 4) = computed_value_38;
}

// CRO file offsets 0xf6b88-0xf6bd8. Preserve the floating-point expressions and live call values.
extern "C" void battle_vfp_call_window_at_0f6b88_0_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const float computed_value_0 = window_float_from_bits(incoming_value_0);
    const float computed_value_1 = window_float_from_bits(incoming_value_1);
    const float computed_value_2 = 3.1415927410125732f;
    const float computed_value_3 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_0)));
    const float computed_value_4 = static_cast<float>(static_cast<int>(window_float_bits(computed_value_1)));
    const float computed_value_5 = computed_value_2;
    const float computed_value_6 = computed_value_3 / computed_value_4;
    const float computed_value_7 = 40.7436637878418f;
    const float computed_value_8 = computed_value_5 + computed_value_6 * computed_value_2;
    const float computed_value_9 = computed_value_8 * computed_value_7;
    const float computed_value_10 = cro_target_Battle_cosindex_000b18(computed_value_9);
    const float computed_value_11 = 1.0f;
    const float computed_value_12 = 0.5f;
    const float computed_value_13 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 8);
    const float computed_value_14 = computed_value_10 + computed_value_11;
    const float computed_value_15 = computed_value_14 * computed_value_12;
    const float computed_value_16 = window_field<float>(reinterpret_cast<void *>(incoming_value_2), 4);
    const float computed_value_17 = computed_value_13 - computed_value_16;
    const float computed_value_18 = computed_value_16 + computed_value_17 * computed_value_15;
    window_field<float>(reinterpret_cast<void *>(incoming_value_2), 12) = computed_value_18;
}
