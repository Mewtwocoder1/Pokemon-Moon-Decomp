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

struct BattleParticipantPowerUp;
struct BattleWordSet;
struct Color;
struct Light;
struct Vector;
struct Vector3;
extern "C" Byte * cro_target_Battle_initializegroup_0717e4(Byte *);
extern "C" float cro_target_Battle_asin_000af0(float);
extern "C" float cro_target_Battle_atan_000ae8(float, float);
extern "C" float cro_target_Battle_sin_000b08(float);
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" unsigned cro_target_Battle_height_000b28(void *, void *);
extern "C" unsigned cro_target_Battle_messagelang_001360(void *);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_getcameracontext_071d24(void *);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" void * cro_target_Battle_openasset_001368(void *);
extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void cro_target_Battle_addlight_000d38(void *, Light *);
extern "C" void cro_target_Battle_colorchannel_0f76d4(void *, Color *, Color *, int, void *);
extern "C" void cro_target_Battle_copypowerup_0012b0(BattleParticipantPowerUp *, const BattleParticipantPowerUp *);
extern "C" void cro_target_Battle_normalize_0725f4(Vector3 *, const Vector3 *);
extern "C" void cro_target_Battle_position_000e90(void *, int, void *, int, int);
extern "C" void cro_target_Battle_read_0005b0(void *, void *, int);
extern "C" void cro_target_Battle_read_000ee8(void *, Vector *, int);
extern "C" void cro_target_Battle_read_000f18(void *, void *, int);
extern "C" void cro_target_Battle_registertype_000d80(BattleWordSet *, unsigned, unsigned);
extern "C" void cro_target_Battle_selectsound_07372c(void *, int);
extern "C" void cro_target_Battle_setup_06ecd4(void *, int, int, int);
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" unsigned char cro_address_Battle_03d9cc[];
extern "C" unsigned char cro_address_Battle_04f078[];
extern "C" unsigned char cro_address_Battle_053cf4[];
extern "C" unsigned char cro_address_Battle_05dbf4[];
extern "C" unsigned char cro_address_Battle_06081c[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame30 { unsigned words[12]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame40 { unsigned words[16]; };
struct VfpWindowFrame44 { unsigned words[17]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame90 { unsigned words[36]; };
struct VfpWindowFramec4 { unsigned words[49]; };
struct VfpWindowFramee8 { unsigned words[58]; };
struct VfpWindowFramef4 { unsigned words[61]; };
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame14c { unsigned words[83]; };
struct VfpWindowFrame15c { unsigned words[87]; };
struct VfpWindowFrame160 { unsigned words[88]; };

struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn2_1 { unsigned word_0; unsigned word_1; float component_0; };
struct BattleLiveReturn0_8 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; float component_6; float component_7; };
struct BattleLiveReturn0_6 { float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };
struct BattleLiveReturn1_3 { unsigned word_0; float component_0; float component_1; float component_2; };
struct BattleLiveReturn1_1 { unsigned word_0; float component_0; };
struct BattleLiveReturn0_2 { float component_0; float component_1; };
struct BattleLiveReturn0_3 { float component_0; float component_1; float component_2; };
struct BattleLiveReturn0_4 { float component_0; float component_1; float component_2; float component_3; };
struct BattleLiveReturn0_5 { float component_0; float component_1; float component_2; float component_3; float component_4; };
struct BattleLiveReturn2_4 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; float component_3; };
struct BattleLiveReturn2_3 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; };
struct BattleLiveReturn3_4 { unsigned word_0; unsigned word_1; unsigned word_2; float component_0; float component_1; float component_2; float component_3; };
struct BattleLiveReturn1_4 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; };

// CRO file offsets 0x22bc-0x22dc. Return the actual live typed values.

// CRO file offsets 0x3cea8-0x3cee4. Return the actual live typed values.
extern "C" BattleLiveReturn3_4 battle_field_return_at_03cea8_03cee0_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 144) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20));
    const float computed_value_2 = incoming_float_0;
    const float computed_value_3 = incoming_float_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_5 = ((computed_value_1 << 3) - computed_value_1);
    const float computed_value_6 = 3.1415927410125732f;
    const unsigned computed_value_7 = (computed_value_5 + (computed_value_5 << 1));
    const float computed_value_8 = 0.0055555556900799274f;
    const unsigned computed_value_9 = (incoming_value_1 + (computed_value_7 << 2));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 33));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_9), 35));
    const BattleLiveReturn3_4 result = {computed_value_4, computed_value_10, computed_value_11, computed_value_2, computed_value_3, computed_value_6, computed_value_8};
    return result;
}

// CRO file offsets 0x3d154-0x3d160. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_03d154_03d15c_2_fields_scalar(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame14c &frame)
{
    VfpWindowFrame14c scratch=frame;
    window_field<unsigned>(&scratch, 320) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32));
    frame=scratch;
    return computed_value_0;
}

// CRO file offsets 0x3d260-0x3d278. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_03d260_03d274_3_volatile_scalar(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, VfpWindowFrame14c &frame)
{
    VfpWindowFrame14c scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), (incoming_value_2 << 2)) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 80));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 320));
    const unsigned computed_value_2 = (incoming_value_2 + 0x1u);
    const unsigned computed_value_3 = (computed_value_1 + computed_value_0);
    window_field<volatile unsigned>(&scratch, 320) = static_cast<unsigned>(computed_value_3);
    frame=scratch;
    return computed_value_2;
}

// CRO file offsets 0x3d63c-0x3d66c. Return the actual live typed values.
extern "C" BattleLiveReturn0_8 battle_field_return_at_03d63c_03d668_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame160 &frame)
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
    frame=scratch;
    const BattleLiveReturn0_8 result = {computed_value_4, computed_value_5, computed_value_7, computed_value_8, computed_value_3, computed_value_6, computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x3d634-0x3d684. Return the actual live typed values.
extern "C" BattleLiveReturn0_6 battle_field_return_at_03d634_03d680_3_volatile_aggregate(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame160 &frame, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame160 scratch=frame;
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40));
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40));
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 56);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 68);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 64);
    const float computed_value_5 = computed_value_2 * computed_value_2;
    const float computed_value_6 = computed_value_2 * computed_value_3;
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_1), 60);
    const float computed_value_8 = computed_value_4 * computed_value_4;
    window_field<volatile float>(&scratch, 136) = computed_value_2;
    const float computed_value_9 = computed_value_7 * computed_value_4;
    window_field<volatile float>(&scratch, 140) = computed_value_7;
    window_field<volatile float>(&scratch, 144) = computed_value_4;
    window_field<volatile float>(&scratch, 148) = computed_value_3;
    const float computed_value_10 = incoming_float_1 - incoming_float_0 * computed_value_5;
    const float computed_value_11 = computed_value_6 * incoming_float_0;
    const float computed_value_12 = computed_value_10 - incoming_float_0 * computed_value_8;
    const float computed_value_13 = computed_value_11 - incoming_float_0 * computed_value_9;
    frame=scratch;
    const BattleLiveReturn0_6 result = {computed_value_13, computed_value_12, computed_value_4, computed_value_7, computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x3d64c-0x3d67c. Return the actual live typed values.
extern "C" BattleLiveReturn0_6 battle_field_return_at_03d64c_03d678_2_fields_aggregate(unsigned incoming_value_0, VfpWindowFrame160 &frame, float, float incoming_float_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2)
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
    window_field<float>(&scratch, 144) = computed_value_0;
    window_field<float>(&scratch, 148) = incoming_float_1;
    const float computed_value_6 = incoming_float_3 - incoming_float_2 * computed_value_1;
    const float computed_value_7 = computed_value_2 * incoming_float_2;
    frame=scratch;
    const BattleLiveReturn0_6 result = {computed_value_7, computed_value_6, computed_value_4, computed_value_5, computed_value_0, computed_value_3};
    return result;
}

// CRO file offsets 0x3d660-0x3d6b0. Return the actual live typed values.
extern "C" BattleLiveReturn0_3 battle_field_return_at_03d660_03d6ac_2_fields_aggregate(VfpWindowFrame160 &frame, float incoming_float_5, float incoming_float_6, float incoming_float_7, float incoming_float_8, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_0, float incoming_float_3, float incoming_float_9, float incoming_float_4)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 136) = incoming_float_0;
    const float computed_value_0 = incoming_float_1 * incoming_float_2;
    window_field<float>(&scratch, 140) = incoming_float_1;
    window_field<float>(&scratch, 144) = incoming_float_2;
    window_field<float>(&scratch, 148) = incoming_float_3;
    const float computed_value_1 = incoming_float_6 - incoming_float_4 * incoming_float_5;
    const float computed_value_2 = incoming_float_7 * incoming_float_4;
    const float computed_value_3 = computed_value_1 - incoming_float_4 * incoming_float_8;
    const float computed_value_4 = computed_value_2 - incoming_float_4 * computed_value_0;
    const float computed_value_5 = cro_target_Battle_atan_000ae8(computed_value_4, computed_value_3);
    const float computed_value_6 = computed_value_5;
    const float computed_value_7 = incoming_float_1 * incoming_float_3;
    const float computed_value_8 = incoming_float_1 * incoming_float_1;
    const float computed_value_9 = incoming_float_9;
    const float computed_value_10 = incoming_float_0 * incoming_float_2;
    const float computed_value_11 = incoming_float_2 * incoming_float_2;
    const float computed_value_12 = computed_value_7 * incoming_float_4;
    const float computed_value_13 = computed_value_9 - incoming_float_4 * computed_value_8;
    const float computed_value_14 = computed_value_12 - incoming_float_4 * computed_value_10;
    const float computed_value_15 = computed_value_13 - incoming_float_4 * computed_value_11;
    frame=scratch;
    const BattleLiveReturn0_3 result = {computed_value_14, computed_value_15, computed_value_6};
    return result;
}

// CRO file offsets 0x3d6a4-0x3d6d4. Return the actual live typed values.
extern "C" BattleLiveReturn1_1 battle_field_return_at_03d6a4_03d6d0_2_fields_aggregate(float incoming_float_4, float incoming_float_2, float incoming_float_1, float incoming_float_3, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_8, float incoming_float_7, float incoming_float_6, float incoming_float_9, float incoming_float_0)
{
    const float computed_value_0 = incoming_float_2 - incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_4 - incoming_float_0 * incoming_float_3;
    const float computed_value_2 = computed_value_0 - incoming_float_0 * incoming_float_5;
    const float computed_value_3 = cro_target_Battle_atan_000ae8(computed_value_1, computed_value_2);
    const float computed_value_4 = computed_value_3;
    const float computed_value_5 = incoming_float_6 * incoming_float_7;
    const float computed_value_6 = incoming_float_8 * incoming_float_9;
    const float computed_value_7 = computed_value_5 * incoming_float_0;
    const float computed_value_8 = computed_value_7 + incoming_float_0 * computed_value_6;
    cro_target_Battle_asin_000af0(computed_value_8);
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_address_Battle_03d9cc);
    const BattleLiveReturn1_1 result = {computed_value_10, computed_value_4};
    return result;
}

// CRO file offsets 0x3d7e8-0x3d828. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_field_return_at_03d7e8_03d824_2_fields_aggregate(VfpWindowFrame160 &frame, float incoming_float_0, float, float incoming_float_4, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_3)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    const float computed_value_1 = computed_value_0 + incoming_float_2;
    const float computed_value_2 = sqrtf(computed_value_1);
    const float computed_value_3 = computed_value_2 * incoming_float_3;
    const float computed_value_4 = incoming_float_3 / computed_value_2;
    const float computed_value_5 = window_field<float>(&scratch, 124);
    const float computed_value_6 = computed_value_5 + incoming_float_4;
    const float computed_value_7 = window_field<float>(&scratch, 92);
    const float computed_value_8 = computed_value_6 * computed_value_4;
    const float computed_value_9 = window_field<float>(&scratch, 104);
    const float computed_value_10 = computed_value_9 + computed_value_7;
    const float computed_value_11 = window_field<float>(&scratch, 120);
    const float computed_value_12 = computed_value_10 * computed_value_4;
    const float computed_value_13 = window_field<float>(&scratch, 96);
    const float computed_value_14 = computed_value_13 - computed_value_11;
    const float computed_value_15 = computed_value_14 * computed_value_4;
    frame=scratch;
    const BattleLiveReturn0_4 result = {computed_value_12, computed_value_3, computed_value_8, computed_value_15};
    return result;
}

// CRO file offsets 0x3d930-0x3d960. Return the actual live typed values.
extern "C" BattleLiveReturn0_5 battle_field_return_at_03d930_03d95c_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame160 &frame)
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
    frame=scratch;
    const BattleLiveReturn0_5 result = {computed_value_4, computed_value_5, computed_value_6, computed_value_7, computed_value_1};
    return result;
}

// CRO file offsets 0x3dba0-0x3dbc0. Return the actual live scalar result.
extern "C" float battle_field_return_at_03dba0_03dbbc_2_fields_scalar(VfpWindowFrame160 &frame, float, float incoming_float_5, float incoming_float_1, float, float incoming_float_0, float, float incoming_float_2, float, float incoming_float_3, float incoming_float_4)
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
    frame=scratch;
    return computed_value_4;
}

// CRO file offsets 0x3ddd8-0x3de08. Return the actual live typed values.
extern "C" BattleLiveReturn0_2 battle_field_return_at_03ddd8_03de04_2_fields_aggregate(VfpWindowFrame160 &frame, float incoming_float_4, float incoming_float_0, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_3, float incoming_float_1)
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
    frame=scratch;
    const BattleLiveReturn0_2 result = {computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0x3e064-0x3e084. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_03e064_03e080_2_fields_scalar(VfpWindowFrame160 &frame, float, float incoming_float_3, float incoming_float_2, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame160 scratch=frame;
    const float computed_value_0 = incoming_float_0 - incoming_float_1;
    window_field<float>(&scratch, 4) = incoming_float_2;
    window_field<float>(&scratch, 8) = computed_value_0;
    window_field<float>(&scratch, 12) = incoming_float_3;
    cro_target_Battle_normalize_0725f4(reinterpret_cast<Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+116)), reinterpret_cast<const Vector3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    frame=scratch;
    return computed_value_1;
}

// CRO file offsets 0x3e9d0-0x3e9f0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_03e9d0_03e9ec_3_volatile_registers(unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame20 &frame)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 14));
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = 0x3u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 2));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_1);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = (computed_value_0 - computed_value_3);
    const unsigned computed_value_5 = incoming_value_2;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_5, computed_value_4, computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x3ea14-0x3ea34. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_03ea14_03ea30_3_volatile_registers(unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, VfpWindowFrame20 &frame)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(&scratch, 16));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = (computed_value_0 - computed_value_1);
    const unsigned computed_value_3 = incoming_value_3;
    const unsigned computed_value_4 = 0x17u;
    const unsigned computed_value_5 = incoming_value_4;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_5, computed_value_3, computed_value_4, computed_value_2};
    return result;
}

// CRO file offsets 0x3f614-0x3f63c. Return the actual live typed values.
extern "C" BattleLiveReturn1_1 battle_field_return_at_03f614_03f638_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    cro_target_Battle_getcameracontext_071d24(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1612));
    const float computed_value_3 = 0.0f;
    const BattleLiveReturn1_1 result = {computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x404b4-0x404d4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0404b4_0404d0_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame8c &frame)
{
    VfpWindowFrame8c scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    const unsigned computed_value_0 = ((incoming_value_3 << 3) - incoming_value_3);
    const unsigned computed_value_1 = (incoming_value_4 + (computed_value_0 << 2));
    const unsigned computed_value_2 = 0x19u;
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_5);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x40840-0x40870. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_040840_04086c_2_fields_scalar(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 308) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 248) = static_cast<unsigned char>(computed_value_0);
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 276) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 280) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 284) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 288) = incoming_float_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 124) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 916));
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<Light *>(computed_value_1));
    const unsigned computed_value_3 = incoming_value_1;
    return computed_value_3;
}

// CRO file offsets 0x4094c-0x4096c. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_04094c_040968_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, float incoming_float_1, float incoming_float_2, float incoming_float_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_4)
{
    const float computed_value_0 = -(incoming_float_0 * incoming_float_1);
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_2;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_3;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 920));
    const unsigned computed_value_2 = (computed_value_1 + 0x114u);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 8) = incoming_float_4;
    return computed_value_2;
}

// CRO file offsets 0x42bb0-0x42c00. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_042bb0_042bfc_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFramec &frame)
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
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_9, computed_value_17, computed_value_2, computed_value_10};
    return result;
}

// CRO file offsets 0x4644c-0x4649c. Return the actual live typed values.
extern "C" BattleLiveReturn1_3 battle_field_return_at_04644c_046498_3_volatile_aggregate(unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_0, VfpWindowFrame34 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 208);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 212);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const float computed_value_3 = incoming_float_0 * computed_value_0;
    const float computed_value_4 = incoming_float_1 * computed_value_1;
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const float computed_value_6 = incoming_float_2 * computed_value_0;
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 16));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_8)(reinterpret_cast<void *>(incoming_value_2), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 96));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_12)(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204));
    frame=scratch;
    const BattleLiveReturn1_3 result = {computed_value_14, computed_value_3, computed_value_4, computed_value_6};
    return result;
}

// CRO file offsets 0x4645c-0x464ac. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_04645c_0464a8_3_volatile_registers(unsigned incoming_value_1, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, VfpWindowFrame34 &frame, float, float incoming_float_3, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_2, float incoming_float_0)
{
    VfpWindowFrame34 scratch=frame;
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_3;
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const float computed_value_3 = incoming_float_4 * incoming_float_1;
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_5)(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 204));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 96));
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_9)(reinterpret_cast<void *>(computed_value_7), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 204));
    window_field<volatile float>(&scratch, 36) = computed_value_0;
    window_field<volatile float>(&scratch, 40) = computed_value_1;
    window_field<volatile float>(&scratch, 44) = computed_value_3;
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 48));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_11, computed_value_13};
    return result;
}

// CRO file offsets 0x467c4-0x467ec. Return the actual live typed values.
extern "C" BattleLiveReturn0_5 battle_field_return_at_0467c4_0467e8_3_volatile_aggregate(VfpWindowFrame44 &frame, float incoming_float_8, float, float incoming_float_0, float incoming_float_9, float incoming_float_7, float incoming_float_5, float incoming_float_10, float incoming_float_3, float incoming_float_6, float incoming_float_4, float incoming_float_2, float, float, float, float, float, float incoming_float_1)
{
    VfpWindowFrame44 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 28);
    const float computed_value_1 = incoming_float_0 + incoming_float_1;
    const float computed_value_2 = incoming_float_2 + incoming_float_3;
    const float computed_value_3 = computed_value_0 + incoming_float_1;
    const float computed_value_4 = incoming_float_4 + incoming_float_5;
    const float computed_value_5 = incoming_float_6 + incoming_float_7;
    window_field<volatile float>(&scratch, 0) = incoming_float_8;
    window_field<volatile float>(&scratch, 4) = incoming_float_9;
    window_field<volatile float>(&scratch, 8) = incoming_float_10;
    frame=scratch;
    const BattleLiveReturn0_5 result = {computed_value_3, computed_value_1, computed_value_5, computed_value_4, computed_value_2};
    return result;
}

// CRO file offsets 0x467bc-0x467ec. Return the actual live typed values.
extern "C" BattleLiveReturn0_5 battle_field_return_at_0467bc_0467e8_2_fields_aggregate(VfpWindowFrame44 &frame, float incoming_float_0, float, float incoming_float_4, float incoming_float_2, float incoming_float_1, float incoming_float_3, float incoming_float_10, float incoming_float_7, float incoming_float_9, float incoming_float_8, float incoming_float_6, float, float, float, float, float, float incoming_float_5)
{
    VfpWindowFrame44 scratch=frame;
    const float computed_value_0 = incoming_float_0 + incoming_float_1;
    const float computed_value_1 = incoming_float_2 + incoming_float_3;
    const float computed_value_2 = window_field<float>(&scratch, 28);
    const float computed_value_3 = incoming_float_4 + incoming_float_5;
    const float computed_value_4 = incoming_float_6 + incoming_float_7;
    const float computed_value_5 = computed_value_2 + incoming_float_5;
    const float computed_value_6 = incoming_float_8 + incoming_float_3;
    const float computed_value_7 = incoming_float_9 + incoming_float_1;
    window_field<float>(&scratch, 0) = computed_value_0;
    window_field<float>(&scratch, 4) = computed_value_1;
    window_field<float>(&scratch, 8) = incoming_float_10;
    frame=scratch;
    const BattleLiveReturn0_5 result = {computed_value_5, computed_value_3, computed_value_7, computed_value_6, computed_value_4};
    return result;
}

// CRO file offsets 0x47edc-0x47f0c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_047edc_047f08_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52));
    const unsigned computed_value_2 = (incoming_value_0 + 0x3cu);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 112));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 672));
    const unsigned computed_value_6 = (computed_value_4 + 0x2a0u);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 4));
    const unsigned computed_value_8 = computed_value_5;
    const unsigned computed_value_9 = computed_value_3;
    const unsigned computed_value_10 = computed_value_7;
    cro_target_Battle_setup_06ecd4(reinterpret_cast<void *>(computed_value_9), static_cast<int>(computed_value_8), static_cast<int>(computed_value_10), static_cast<int>(computed_value_1));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 120));
    const BattleLiveReturn4_0 result = {computed_value_11, computed_value_7, computed_value_5, computed_value_2};
    return result;
}

// CRO file offsets 0x490b8-0x490d8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0490b8_0490d4_2_fields_registers(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 5) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_2)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_3 + 0x1u);
    const unsigned computed_value_3 = (computed_value_1 != 0x0u) ? ((incoming_value_4 + 0x1u)) : (incoming_value_4);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x4bdd4-0x4bde4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_04bdd4_04bde0_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_4 = (incoming_value_1 + 0xcu);
    const BattleLiveReturn3_0 result = {computed_value_3, computed_value_4, computed_value_1};
    return result;
}

// CRO file offsets 0x4c190-0x4c1b0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_04c190_04c1ac_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, VfpWindowFrame18 &frame)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_read_000f18(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), static_cast<int>(computed_value_1));
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = incoming_value_2;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_4, computed_value_3, computed_value_0};
    return result;
}

// CRO file offsets 0x4ca1c-0x4ca4c. Return the actual live typed values.
extern "C" BattleLiveReturn2_1 battle_field_return_at_04ca1c_04ca48_2_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, VfpWindowFramec4 &frame)
{
    VfpWindowFramec4 scratch=frame;
    window_field<unsigned>(&scratch, 64) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 68) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned short>(&scratch, 74) = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<const void *>(incoming_value_2), static_cast<int>(incoming_value_3), static_cast<int>(incoming_value_4)));
    const float computed_value_1 = 1.0f;
    const unsigned computed_value_2 = (computed_value_0 - 0x4u);
    const unsigned computed_value_3 = 0x7fu;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 56) = computed_value_1;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 60) = static_cast<unsigned char>(computed_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 63) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_4 = (computed_value_2 - 0x48u);
    frame=scratch;
    const BattleLiveReturn2_1 result = {computed_value_2, computed_value_4, computed_value_1};
    return result;
}

// CRO file offsets 0x4ca30-0x4ca70. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_04ca30_04ca6c_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFramec4 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFramec4 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - 0x4u);
    const unsigned computed_value_1 = 0x7fu;
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 56) = incoming_float_0;
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 60) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 63) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 64) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = (computed_value_0 - 0x48u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 61) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 68) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = (computed_value_0 + 0x44u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 152) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 156) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 164) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 184));
    frame=scratch;
    return computed_value_4;
}

// CRO file offsets 0x4cc48-0x4cc68. Return the actual live typed values.
extern "C" BattleLiveReturn2_3 battle_field_return_at_04cc48_04cc64_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, float incoming_float_3, float incoming_float_0, float, float incoming_float_1, float incoming_float_2)
{
    const float computed_value_0 = static_cast<float>(static_cast<int>(window_float_bits(incoming_float_0)));
    const float computed_value_1 = static_cast<float>(static_cast<int>(window_float_bits(incoming_float_1)));
    const float computed_value_2 = incoming_float_2 * incoming_float_3;
    const float computed_value_3 = computed_value_0 * incoming_float_3;
    const float computed_value_4 = computed_value_1 * incoming_float_3;
    cro_target_Battle_selectsound_07372c(reinterpret_cast<void *>(incoming_value_0), static_cast<int>(incoming_value_1));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 272));
    const unsigned computed_value_6 = 0x0u;
    const BattleLiveReturn2_3 result = {computed_value_5, computed_value_6, computed_value_2, computed_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0x4df40-0x4df70. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_04df40_04df6c_2_fields_scalar(unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, VfpWindowFramee8 &frame)
{
    VfpWindowFramee8 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 232) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 32) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 36) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 40) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 44) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    frame=scratch;
    return computed_value_5;
}

// CRO file offsets 0x4dfb8-0x4e008. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_04dfb8_04e004_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFramee8 &frame)
{
    VfpWindowFramee8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 144));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 148));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 152));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 412) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 156));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 416) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 160));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 420) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 164));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 424) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 428) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = (incoming_value_1 + 0x1acu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 12));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8) = static_cast<unsigned>(computed_value_10);
    frame=scratch;
    return computed_value_8;
}

// CRO file offsets 0x4dfec-0x4e01c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_04dfec_04e018_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFramee8 &frame)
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
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_1};
    return result;
}

// CRO file offsets 0x4e750-0x4e770. Return the actual live typed values.
extern "C" BattleLiveReturn2_3 battle_field_return_at_04e750_04e76c_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame144 &frame)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1dcu);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32))));
    const float computed_value_4 = 0.0f;
    const float computed_value_5 = 0.0024999999441206455f;
    const float computed_value_6 = 0.004166666883975267f;
    frame=scratch;
    const BattleLiveReturn2_3 result = {computed_value_3, computed_value_0, computed_value_6, computed_value_5, computed_value_4};
    return result;
}

// CRO file offsets 0x4e74c-0x4e79c. Return the actual live typed values.
extern "C" BattleLiveReturn2_4 battle_field_return_at_04e74c_04e798_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, VfpWindowFrame144 &frame)
{
    VfpWindowFrame144 scratch=frame;
    cro_target_Battle_height_000b28(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1));
    const unsigned computed_value_1 = (incoming_value_2 + 0x1dcu);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_initializegroup_0717e4(reinterpret_cast<Byte *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+32))));
    const float computed_value_5 = 0.0f;
    const float computed_value_6 = 0.0024999999441206455f;
    const float computed_value_7 = 0.004166666883975267f;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_5;
    const float computed_value_8 = -(computed_value_5 * computed_value_6);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 8) = computed_value_5;
    const float computed_value_9 = -(computed_value_5 * computed_value_7);
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 16) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 24) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 32) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 36) = computed_value_5;
    const float computed_value_10 = 0.004999999888241291f;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 48) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_4), 52) = computed_value_5;
    frame=scratch;
    const BattleLiveReturn2_4 result = {computed_value_4, computed_value_1, computed_value_9, computed_value_8, computed_value_10, computed_value_5};
    return result;
}

// CRO file offsets 0x4eb68-0x4eb98. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_04eb68_04eb94_3_volatile_scalar(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame144 &frame)
{
    VfpWindowFrame144 scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 300) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 304) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    frame=scratch;
    return computed_value_5;
}

// CRO file offsets 0x4eb78-0x4eb98. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_04eb78_04eb94_2_fields_scalar(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame144 &frame)
{
    VfpWindowFrame144 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 300) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 304) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x4eb70-0x4eba0. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_04eb70_04eb9c_2_fields_scalar(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame144 &frame)
{
    VfpWindowFrame144 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 300) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 304) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 308) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    frame=scratch;
    return computed_value_5;
}

// CRO file offsets 0x4edd4-0x4ee04. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_field_return_at_04edd4_04ee00_2_fields_aggregate(unsigned, unsigned incoming_value_0, VfpWindowFrame144 &frame, float, float incoming_float_7, float incoming_float_6, float incoming_float_4, float incoming_float_3, float incoming_float_5, float, float incoming_float_2, float, float incoming_float_1, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0 / incoming_float_1;
    const float computed_value_1 = incoming_float_2 * computed_value_0;
    const float computed_value_2 = incoming_float_3 * computed_value_0;
    const float computed_value_3 = incoming_float_4 * computed_value_0;
    const float computed_value_4 = incoming_float_5 * incoming_float_5;
    window_field<float>(&scratch, 0) = computed_value_1;
    const float computed_value_5 = -computed_value_3;
    const float computed_value_6 = computed_value_4 + incoming_float_6 * incoming_float_6;
    const float computed_value_8 = computed_value_6 + incoming_float_7 * incoming_float_7;
    const float computed_value_9 = sqrtf(computed_value_8);
    frame=scratch;
    const BattleLiveReturn0_4 result = {computed_value_3, computed_value_2, computed_value_9, computed_value_5};
    return result;
}

// CRO file offsets 0x4ee0c-0x4ee18. Return the actual live typed values.
extern "C" BattleLiveReturn0_3 battle_field_return_at_04ee0c_04ee14_2_fields_aggregate(float, float incoming_float_0, float incoming_float_3, float, float incoming_float_1, float, float, float, float, float, float incoming_float_2)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_2 * incoming_float_2;
    const float computed_value_2 = incoming_float_3 * incoming_float_1;
    const BattleLiveReturn0_3 result = {computed_value_1, computed_value_2, computed_value_0};
    return result;
}

// CRO file offsets 0x4ee28-0x4ee48. Return the actual live typed values.
extern "C" BattleLiveReturn0_2 battle_field_return_at_04ee28_04ee44_3_volatile_aggregate(VfpWindowFrame144 &frame, float, float, float incoming_float_6, float, float incoming_float_1, float, float incoming_float_4, float, float incoming_float_2, float incoming_float_5, float incoming_float_3, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0 / incoming_float_1;
    const float computed_value_1 = incoming_float_2 * computed_value_0;
    const float computed_value_2 = incoming_float_3 * computed_value_0;
    const float computed_value_3 = incoming_float_4 * computed_value_0;
    const float computed_value_4 = computed_value_1;
    window_field<volatile float>(&scratch, 8) = computed_value_2;
    window_field<volatile float>(&scratch, 16) = incoming_float_5;
    window_field<volatile float>(&scratch, 20) = incoming_float_6;
    frame=scratch;
    const BattleLiveReturn0_2 result = {computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x4ef08-0x4ef28. Return the actual live typed values.
extern "C" BattleLiveReturn0_5 battle_field_return_at_04ef08_04ef24_2_fields_aggregate(float incoming_float_3, float incoming_float_5, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0, float incoming_float_4)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_2 + incoming_float_1 * incoming_float_1;
    const float computed_value_2 = computed_value_1 + incoming_float_3 * incoming_float_3;
    const float computed_value_3 = sqrtf(computed_value_2);
    const float computed_value_4 = incoming_float_4 / computed_value_3;
    const float computed_value_5 = incoming_float_0;
    const float computed_value_6 = incoming_float_5 * computed_value_4;
    const float computed_value_7 = incoming_float_1 * computed_value_4;
    const BattleLiveReturn0_5 result = {computed_value_7, computed_value_6, computed_value_4, computed_value_5, computed_value_0};
    return result;
}

// CRO file offsets 0x4ef64-0x4efb4. Return the actual live typed values.
extern "C" BattleLiveReturn1_4 battle_field_return_at_04ef64_04efb0_2_fields_aggregate(unsigned incoming_value_0, VfpWindowFrame144 &frame, float incoming_float_7, float incoming_float_11, float incoming_float_2, float incoming_float_4, float incoming_float_1, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float incoming_float_13, float incoming_float_6, float incoming_float_14, float incoming_float_3, float incoming_float_8, float incoming_float_10, float incoming_float_9, float incoming_float_12, float incoming_float_0)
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
    frame=scratch;
    const BattleLiveReturn1_4 result = {computed_value_12, computed_value_2, computed_value_1, computed_value_5, computed_value_7};
    return result;
}

// CRO file offsets 0x4f668-0x4f698. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_04f668_04f694_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 64));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 60));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 72));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 24));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 112));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 672));
    const unsigned computed_value_8 = (computed_value_6 + 0x2a0u);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_8, computed_value_1, computed_value_5, computed_value_7};
    return result;
}

// CRO file offsets 0x4f7f0-0x4f810. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_04f7f0_04f80c_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 120));
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = computed_value_0;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    cro_target_Battle_position_000e90(reinterpret_cast<void *>(computed_value_4), static_cast<int>(computed_value_3), reinterpret_cast<void *>(computed_value_2), static_cast<int>(computed_value_1), static_cast<int>(incoming_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 52));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_5, computed_value_0};
    return result;
}

// CRO file offsets 0x50748-0x50778. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_050748_050774_2_fields_registers(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFramef4 &frame)
{
    VfpWindowFramef4 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(&scratch, 48) = incoming_value_2;
    window_field<unsigned>(&scratch, 52) = incoming_value_3;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned char>(&scratch, 60) = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 16));
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned char>(&scratch, 20) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 16));
    window_field<unsigned char>(&scratch, 21) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 8));
    const unsigned computed_value_4 = incoming_value_7;
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_4, computed_value_3, computed_value_1};
    return result;
}

// CRO file offsets 0x51f94-0x51fe4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_051f94_051fe0_2_fields_registers(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 33) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 52));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 36) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = (computed_value_0 + 0x24u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 53));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 1) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 54));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 2) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 55));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 3) = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 56));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 60));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = (computed_value_2 + 0x8u);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 64));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 4) = static_cast<unsigned char>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 68));
    const unsigned computed_value_11 = 0x16u;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 72));
    const BattleLiveReturn3_0 result = {computed_value_8, computed_value_11, computed_value_12};
    return result;
}

// CRO file offsets 0x53978-0x53998. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_053978_053994_2_fields_registers(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1, float incoming_float_2)
{
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_float_1;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_float_2;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_1), incoming_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 44));
    const unsigned computed_value_5 = 0x40u;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 220));
    const BattleLiveReturn3_0 result = {computed_value_6, computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0x53ac0-0x53b08. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_053ac0_053b04_2_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_5, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame48 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame48 scratch=frame;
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
    const unsigned computed_value_3 = incoming_value_3;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    cro_target_Battle_colorchannel_0f76d4(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<Color *>(incoming_value_5), reinterpret_cast<Color *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)), static_cast<int>(computed_value_1), reinterpret_cast<void *>(incoming_value_4));
    const unsigned computed_value_4 = incoming_value_3;
    frame=scratch;
    return computed_value_4;
}

// CRO file offsets 0x53ac8-0x53b08. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_053ac8_053b04_2_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_6, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame48 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFrame48 scratch=frame;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 40) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_float_1;
    const unsigned computed_value_0 = 0xcu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_053cf4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 60) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 64) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 68) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 72) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 76) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = incoming_value_4;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_5);
    cro_target_Battle_colorchannel_0f76d4(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<Color *>(incoming_value_6), reinterpret_cast<Color *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+48)), static_cast<int>(computed_value_0), reinterpret_cast<void *>(incoming_value_5));
    const unsigned computed_value_3 = incoming_value_4;
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x54e94-0x54ec4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_054e94_054ec0_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = (incoming_value_0 + 0x104u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x400u);
    const unsigned computed_value_3 = (computed_value_2 + 0xf4u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 272) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 176));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 1216));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 280) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1272));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 260) = static_cast<unsigned>(computed_value_8);
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_3};
    return result;
}

// CRO file offsets 0x573d0-0x57400. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_0573d0_0573fc_2_fields_registers(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, VfpWindowFrame40 &frame)
{
    VfpWindowFrame40 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = incoming_value_3;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)), static_cast<int>(computed_value_2));
    const unsigned computed_value_4 = 0x1u;
    const unsigned computed_value_5 = incoming_value_3;
    cro_target_Battle_read_0005b0(reinterpret_cast<void *>(computed_value_5), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+28)), static_cast<int>(computed_value_4));
    const unsigned computed_value_6 = 0x1u;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_6, computed_value_0};
    return result;
}

// CRO file offsets 0x5a124-0x5a154. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_05a124_05a150_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 272));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = incoming_value_0;
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_4), static_cast<int>(computed_value_1), static_cast<int>(computed_value_3)));
    const unsigned computed_value_6 = (incoming_value_0 + (computed_value_5 << 2));
    const unsigned computed_value_7 = 0x0u;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_6), 240));
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_9, computed_value_2, computed_value_8, computed_value_7};
    return result;
}

// CRO file offsets 0x5a2a4-0x5a2b8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_05a2a4_05a2b4_2_fields_registers(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 176));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 696));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 1212));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_2};
    return result;
}

// CRO file offsets 0x5ae48-0x5ae78. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_05ae48_05ae74_3_volatile_registers(unsigned, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_5, VfpWindowFrame90 &frame)
{
    VfpWindowFrame90 scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    const unsigned computed_value_0 = 0x0u;
    window_field<volatile unsigned short>(&scratch, 80) = static_cast<unsigned short>(incoming_value_4);
    window_field<volatile unsigned short>(&scratch, 76) = static_cast<unsigned short>(incoming_value_5);
    window_field<volatile unsigned char>(&scratch, 82) = static_cast<unsigned char>(incoming_value_6);
    window_field<volatile unsigned short>(&scratch, 72) = static_cast<unsigned short>(incoming_value_7);
    window_field<volatile unsigned short>(&scratch, 78) = static_cast<unsigned short>(incoming_value_6);
    window_field<volatile unsigned char>(&scratch, 83) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_1 = computed_value_0;
    const unsigned computed_value_2 = incoming_value_4;
    window_field<volatile unsigned char>(&scratch, 74) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned>(&scratch, 96) = static_cast<unsigned>(incoming_value_4);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_1, computed_value_0, computed_value_2};
    return result;
}

// CRO file offsets 0x5b1fc-0x5b21c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_05b1fc_05b218_3_volatile_registers(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, VfpWindowFrame30 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame30 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 - incoming_value_1);
    window_field<volatile float>(&scratch, 24) = incoming_float_0;
    window_field<volatile float>(&scratch, 28) = incoming_float_0;
    window_field<volatile float>(&scratch, 32) = incoming_float_0;
    const unsigned computed_value_1 = 0x1u;
    const unsigned computed_value_2 = incoming_value_2;
    cro_target_Battle_read_000ee8(reinterpret_cast<void *>(computed_value_2), reinterpret_cast<Vector *>(incoming_value_3), static_cast<int>(computed_value_1));
    const unsigned computed_value_3 = 0x1u;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_0};
    return result;
}

// CRO file offsets 0x5b1f4-0x5b224. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_05b1f4_05b220_3_volatile_registers(unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned, unsigned incoming_value_2, VfpWindowFrame30 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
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
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_4, computed_value_3, computed_value_0};
    return result;
}

// CRO file offsets 0x5ceec-0x5cf20. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_05ceec_05cf1c_2_fields_scalar(unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFrame20 &frame, float incoming_float_0, float incoming_float_2, float incoming_float_1)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    const unsigned computed_value_1 = (incoming_value_2 + 0x94u);
    const unsigned computed_value_2 = (incoming_value_2 + 0x100u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 100) = static_cast<unsigned>(incoming_value_3);
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 104) = incoming_float_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 132) = static_cast<unsigned char>(incoming_value_4);
    window_field<float>(reinterpret_cast<void *>(computed_value_1), 136) = incoming_float_2;
    frame=scratch;
    return computed_value_0;
}

// CRO file offsets 0x5db7c-0x5dbcc. Return the actual live typed values.
extern "C" BattleLiveReturn1_3 battle_field_return_at_05db7c_05dbc8_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_1;
    const float computed_value_2 = cro_target_Battle_sin_000b08(computed_value_1);
    const float computed_value_3 = computed_value_2;
    const float computed_value_4 = -computed_value_2;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_05dbf4);
    const unsigned computed_value_6 = incoming_value_0;
    const float computed_value_7 = 0.0f;
    const float computed_value_8 = 1.0f;
    const unsigned computed_value_9 = 0x3u;
    const unsigned computed_value_10 = 0x10u;
    const unsigned computed_value_11 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<const void *>(computed_value_5), static_cast<int>(computed_value_10), static_cast<int>(computed_value_9)));
    const float computed_value_12 = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 8) = computed_value_12;
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 12) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 16) = computed_value_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 20) = computed_value_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_11), 24) = computed_value_7;
    const BattleLiveReturn1_3 result = {computed_value_11, computed_value_7, computed_value_0, computed_value_4};
    return result;
}

// CRO file offsets 0x60294-0x602dc. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_060294_0602d8_3_volatile_scalar(unsigned incoming_value_1, unsigned incoming_value_6, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_5, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_1), 8) = incoming_float_0;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 26) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned short>(incoming_value_4);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 58) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_1 = (computed_value_0 & ~0xdf000000u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 12));
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24));
    const unsigned computed_value_4 = (computed_value_3 | 0x20000000u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = static_cast<unsigned>(computed_value_4);
    return computed_value_4;
}

// CRO file offsets 0x605f0-0x60610. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_0605f0_06060c_2_fields_registers(unsigned, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 465) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0x1b8u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 466) = static_cast<unsigned char>(incoming_value_2);
    cro_target_Battle_copypowerup_0012b0(reinterpret_cast<BattleParticipantPowerUp *>(computed_value_0), reinterpret_cast<const BattleParticipantPowerUp *>(incoming_value_3));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_2 = (incoming_value_1 + 0x100u);
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_address_Battle_06081c);
    const unsigned computed_value_4 = (computed_value_2 + 0xf2u);
    const BattleLiveReturn3_0 result = {computed_value_1, computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x61ba4-0x61bc4. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_061ba4_061bc0_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame14c &frame)
{
    VfpWindowFrame14c scratch=frame;
    const unsigned computed_value_0 = 0x3000u;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_messagelang_001360(reinterpret_cast<void *>(incoming_value_0)));
    const unsigned computed_value_2 = (computed_value_1 - 0x2u);
    const unsigned computed_value_3 = (computed_value_2 <= 0x4u) ? (0x20u) : (computed_value_0);
    const unsigned computed_value_4 = incoming_value_1;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_openasset_001368(reinterpret_cast<void *>(computed_value_4)));
    window_field<unsigned>(&scratch, 276) = static_cast<unsigned>(computed_value_5);
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x620c4-0x620dc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_0620c4_0620d8_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_4, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x38cu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1036));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0x1u) : (incoming_value_4);
    const BattleLiveReturn3_0 result = {computed_value_1, computed_value_2, computed_value_0};
    return result;
}

// CRO file offsets 0x620c4-0x620dc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_0620c4_0620d8_3_volatile_registers(unsigned incoming_value_2, unsigned incoming_value_4, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 32) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x38cu);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1036));
    const unsigned computed_value_2 = (computed_value_1 != 0x0u) ? (0x1u) : (incoming_value_4);
    const BattleLiveReturn3_0 result = {computed_value_1, computed_value_2, computed_value_0};
    return result;
}

// CRO file offsets 0x63058-0x63078. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_field_return_at_063058_063074_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned incoming_value_5, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 << incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 << incoming_value_2);
    const unsigned computed_value_2 = (computed_value_0 - 0x1u);
    const unsigned computed_value_3 = (incoming_value_0 << incoming_value_3);
    const unsigned computed_value_4 = (incoming_value_3 + incoming_value_4);
    const unsigned computed_value_5 = (computed_value_3 - 0x1u);
    const unsigned computed_value_6 = (incoming_value_0 << incoming_value_4);
    const unsigned computed_value_7 = (incoming_value_5 + incoming_value_6);
    const BattleLiveReturn6_0 result = {computed_value_6, computed_value_1, computed_value_5, computed_value_7, computed_value_4, computed_value_2};
    return result;
}

// CRO file offsets 0x63058-0x630a8. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_field_return_at_063058_0630a4_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned incoming_value_5, unsigned, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_8)
{
    const unsigned computed_value_0 = (incoming_value_0 << incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 << incoming_value_2);
    const unsigned computed_value_2 = (computed_value_0 - 0x1u);
    const unsigned computed_value_3 = (incoming_value_0 << incoming_value_3);
    const unsigned computed_value_4 = (incoming_value_3 + incoming_value_4);
    const unsigned computed_value_5 = (computed_value_3 - 0x1u);
    const unsigned computed_value_6 = (incoming_value_0 << incoming_value_4);
    const unsigned computed_value_7 = (incoming_value_5 + incoming_value_6);
    const unsigned computed_value_8 = (computed_value_6 - 0x1u);
    const unsigned computed_value_9 = (incoming_value_0 << incoming_value_6);
    const unsigned computed_value_10 = (computed_value_1 - 0x1u);
    const unsigned computed_value_11 = (computed_value_9 - 0x1u);
    const unsigned computed_value_12 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_10));
    const unsigned computed_value_13 = (incoming_value_7 >> computed_value_7);
    const unsigned computed_value_14 = (computed_value_13 & computed_value_12);
    const unsigned computed_value_15 = (computed_value_4 + incoming_value_6);
    const unsigned computed_value_16 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_2));
    const unsigned computed_value_17 = (incoming_value_7 >> computed_value_15);
    const unsigned computed_value_18 = (computed_value_17 & computed_value_16);
    const unsigned computed_value_19 = (incoming_value_8 + 0x1u);
    const BattleLiveReturn6_0 result = {computed_value_19, computed_value_11, computed_value_8, computed_value_5, computed_value_14, computed_value_18};
    return result;
}

// CRO file offsets 0x63094-0x630b4. Return the actual live scalar result.
extern "C" unsigned battle_field_return_at_063094_0630b0_2_fields_scalar(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_2));
    const unsigned computed_value_2 = (incoming_value_3 >> computed_value_0);
    const unsigned computed_value_3 = (computed_value_2 & computed_value_1);
    const unsigned computed_value_4 = (incoming_value_4 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), (incoming_value_4 << 2)) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_5 = (incoming_value_7 + incoming_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), (computed_value_4 << 2)) = static_cast<unsigned>(computed_value_3);
    return computed_value_5;
}

// CRO file offsets 0x63084-0x630d4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_063084_0630d0_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_11, unsigned incoming_value_1, unsigned incoming_value_9, unsigned incoming_value_5, unsigned incoming_value_10, unsigned incoming_value_8, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_6)
{
    const unsigned computed_value_0 = (incoming_value_0 - 0x1u);
    const unsigned computed_value_1 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_1));
    const unsigned computed_value_2 = (incoming_value_2 >> incoming_value_3);
    const unsigned computed_value_3 = (computed_value_2 & computed_value_1);
    const unsigned computed_value_4 = (incoming_value_4 + incoming_value_5);
    const unsigned computed_value_5 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_6));
    const unsigned computed_value_6 = (incoming_value_2 >> computed_value_4);
    const unsigned computed_value_7 = (computed_value_6 & computed_value_5);
    const unsigned computed_value_8 = (incoming_value_7 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), (incoming_value_7 << 2)) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_9 = (incoming_value_9 + incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), (computed_value_8 << 2)) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_10 = (incoming_value_2 >> computed_value_9);
    const unsigned computed_value_11 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_10));
    const unsigned computed_value_12 = (incoming_value_7 + 0x2u);
    const unsigned computed_value_13 = (computed_value_11 & computed_value_10);
    const unsigned computed_value_14 = (incoming_value_2 >> incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), (computed_value_12 << 2)) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_15 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_11));
    const unsigned computed_value_16 = (incoming_value_7 + 0x3u);
    const BattleLiveReturn4_0 result = {computed_value_16, computed_value_0, computed_value_15, computed_value_14};
    return result;
}

// CRO file offsets 0x631e0-0x63210. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_0631e0_06320c_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0)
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
    const BattleLiveReturn3_0 result = {computed_value_10, computed_value_8, computed_value_11};
    return result;
}

// CRO file offsets 0x631ec-0x6320c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_field_return_at_0631ec_063208_2_fields_registers(unsigned incoming_value_2, unsigned incoming_value_4, unsigned, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 << incoming_value_1);
    const unsigned computed_value_2 = (incoming_value_3 >> computed_value_0);
    const unsigned computed_value_3 = (incoming_value_4 - 0x1u);
    const unsigned computed_value_4 = (incoming_value_5 - 0x1u);
    const unsigned computed_value_5 = (computed_value_1 - 0x1u);
    const unsigned computed_value_6 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_3));
    const unsigned computed_value_7 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_4));
    const BattleLiveReturn4_0 result = {computed_value_7, computed_value_6, computed_value_5, computed_value_2};
    return result;
}

// CRO file offsets 0x65a58-0x65a88. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_field_return_at_065a58_065a84_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame15c &frame)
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
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_10, computed_value_9, computed_value_11};
    return result;
}

// CRO file offsets 0x65a64-0x65ab4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_065a64_065ab0_3_volatile_registers(unsigned, unsigned, unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28);
    const unsigned computed_value_8 = (incoming_value_1 + 0x130u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_0;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = computed_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 16) = computed_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 20) = computed_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 24) = computed_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 28) = computed_value_7;
    const unsigned computed_value_9 = 0x5u;
    const unsigned computed_value_10 = (incoming_value_1 + 0xe8u);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 548));
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_11);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 228) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 16);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 20);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 24);
    window_field<volatile unsigned>(&scratch, 184) = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_19 = 0x7u;
    window_field<volatile unsigned>(&scratch, 188) = computed_value_12;
    window_field<volatile unsigned>(&scratch, 192) = computed_value_13;
    window_field<volatile unsigned>(&scratch, 196) = computed_value_14;
    window_field<volatile unsigned>(&scratch, 200) = computed_value_15;
    window_field<volatile unsigned>(&scratch, 204) = computed_value_16;
    window_field<volatile unsigned>(&scratch, 208) = computed_value_17;
    window_field<volatile unsigned>(&scratch, 212) = computed_value_18;
    const unsigned computed_value_20 = 0x9u;
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 260));
    window_field<volatile unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_22 = 0x6u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 300) = static_cast<unsigned>(computed_value_22);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 20);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 24);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_22;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_23;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = computed_value_24;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = computed_value_25;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = computed_value_26;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = computed_value_27;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = computed_value_28;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_3), 28) = computed_value_29;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_19, computed_value_20};
    return result;
}

// CRO file offsets 0x65af8-0x65b18. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_065af8_065b14_2_fields_registers(unsigned incoming_value_1, unsigned incoming_value_10, unsigned, unsigned incoming_value_2, unsigned incoming_value_11, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_9, unsigned incoming_value_7, unsigned incoming_value_0, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 476));
    window_field<unsigned>(&scratch, 324) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_9;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(incoming_value_10)));
    const unsigned computed_value_3 = computed_value_2;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_11);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 132));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x65af8-0x65b18. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_field_return_at_065af8_065b14_3_volatile_registers(unsigned incoming_value_1, unsigned incoming_value_10, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_11, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 476));
    window_field<volatile unsigned>(&scratch, 324) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_9;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(incoming_value_10)));
    const unsigned computed_value_3 = computed_value_2;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_11);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 132));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_4, computed_value_3};
    return result;
}
