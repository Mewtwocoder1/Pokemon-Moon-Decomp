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

extern "C" unsigned cro_target_Battle_widgetanimationexists_0019a8(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void * cro_target_Battle_skilldialogmanager_0010c8(void *);
extern "C" void cro_target_Battle_attachmenthelperinit_001b18(void *, void *);
extern "C" void cro_target_Battle_copyparticipantbase_028208(void *, const void *);
extern "C" void cro_target_Battle_one_0899d4(void *);
extern "C" void cro_target_Battle_rostercontrolmode_001b50(void *, unsigned);
extern "C" void cro_target_Battle_view_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" unsigned char cro_address_Battle_08eb44[];
extern "C" unsigned char cro_address_Battle_098bbc[];
extern "C" unsigned char cro_address_Battle_0a2668[];
extern "C" unsigned char cro_address_Battle_0a9bd8[];
extern "C" unsigned char cro_address_Battle_0a9bdc[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFramea4 { unsigned words[41]; };
struct VfpWindowFrame10c { unsigned words[67]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x228c-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x8e9c4-0x8e9e0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_08e9c4_08e9dc_3_volatile(unsigned, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), 597) = static_cast<unsigned char>(incoming_value_1);
    cro_target_Battle_copyparticipantbase_028208(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const void *>(incoming_value_2));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_08eb44);
    const unsigned computed_value_2 = 0x38u;
    const unsigned computed_value_3 = (incoming_value_0 + 0x1fcu);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_4), 242) = static_cast<unsigned short>(incoming_value_3);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_1;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
}

// CRO file offsets 0x95f4c-0x95f8c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_095f4c_095f88_2_fields(unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFramea4 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFramea4 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 180));
    const float computed_value_1 = window_field<float>(&scratch, 72);
    const float computed_value_2 = 0.009999999776482582f;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 68);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 60);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 64);
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 80);
    const float computed_value_7 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 72);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(computed_value_0), 76);
    const float computed_value_9 = computed_value_1 - computed_value_4;
    const float computed_value_10 = window_field<float>(&scratch, 76);
    const float computed_value_11 = window_field<float>(&scratch, 80);
    const float computed_value_12 = computed_value_10 - computed_value_5;
    const float computed_value_13 = computed_value_11 - computed_value_3;
    const float computed_value_14 = window_field<float>(&scratch, 32);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_12;
    float_results[3] = computed_value_14;
    float_results[4] = computed_value_13;
    float_results[5] = computed_value_7;
    float_results[6] = computed_value_6;
    float_results[7] = computed_value_8;
    float_results[8] = computed_value_3;
    float_results[9] = computed_value_5;
    float_results[10] = computed_value_2;
    float_results[11] = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x98984-0x989a0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_098984_09899c_3_volatile(unsigned, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 52) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 56) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 57) = static_cast<unsigned char>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 60) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = 0x4u;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(incoming_value_4);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_3;
    scalar_results[7] = computed_value_0;
    scalar_results[8] = incoming_value_8;
}

// CRO file offsets 0x98b44-0x98b60. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_098b44_098b5c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_098bbc);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), (computed_value_0 << 2)));
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = computed_value_2;
    cro_target_Battle_widgetanimationexists_0019a8(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_1;
}

// CRO file offsets 0x99680-0x996a8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_099680_0996a4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 108) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 36));
    const unsigned computed_value_1 = (incoming_value_2 + 0x8u);
    const unsigned computed_value_2 = 0x20u;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_2), reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_7 = 0xffu;
    const unsigned computed_value_8 = 0x80u;
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_6);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = computed_value_5;
    scalar_results[6] = computed_value_7;
    scalar_results[7] = computed_value_8;
    scalar_results[8] = incoming_value_2;
    frame=scratch;
}

// CRO file offsets 0x9b00c-0x9b028. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_09b00c_09b024_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 196) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 184) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 188) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 176) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = 0x29u;
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = (incoming_value_1 + 0x84u);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_0;
}

// CRO file offsets 0x9b44c-0x9b454. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_09b44c_09b450_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2), static_cast<bool>(incoming_value_3), static_cast<bool>(window_field<unsigned>(&scratch, 0)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 177) = static_cast<unsigned char>(incoming_value_4);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_8;
    frame=scratch;
}

// CRO file offsets 0x9c544-0x9c54c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_09c544_09c548_2_fields(unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 196) = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_1;
}

// CRO file offsets 0x9d2d0-0x9d2f0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_09d2d0_09d2ec_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 5));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = (incoming_value_1 + (computed_value_0 << 2));
    const unsigned computed_value_3 = (computed_value_2 + 0xdcu);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = computed_value_1;
    scalar_results[7] = incoming_value_5;
}

// CRO file offsets 0x9f228-0x9f2a8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_09f228_09f2a4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame9c &frame, unsigned *scalar_results)
{
    VfpWindowFrame9c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 240) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = ~0x0u;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (computed_value_0 >> 0x10u);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = (incoming_value_1 + 0x84u);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = 0x52u;
    const unsigned computed_value_4 = 0xbu;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = 0x59u;
    const unsigned computed_value_6 = 0x56u;
    const unsigned computed_value_7 = 0x58u;
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 40) = computed_value_5;
    window_field<unsigned>(&scratch, 44) = computed_value_6;
    window_field<unsigned>(&scratch, 48) = computed_value_7;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 136));
    window_field<unsigned>(&scratch, 0) = computed_value_8;
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 240));
    cro_target_Battle_attachmenthelperinit_001b18(reinterpret_cast<void *>(computed_value_9), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 240));
    const unsigned computed_value_11 = 0x1eu;
    cro_target_Battle_rostercontrolmode_001b50(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_11));
    const unsigned computed_value_12 = 0x3u;
    const unsigned computed_value_13 = incoming_value_3;
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_12;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0xa0284-0xa02c4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0a0284_0a02c0_3_volatile(unsigned incoming_value_1, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_6, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    window_field<volatile unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 306));
    const unsigned computed_value_3 = 0x50019u;
    const unsigned computed_value_4 = (computed_value_3 - 0x13u);
    const unsigned computed_value_5 = (computed_value_2 == 0x0u) ? (computed_value_3) : (incoming_value_2);
    const unsigned computed_value_6 = (computed_value_2 != 0x0u) ? (computed_value_4) : (computed_value_5);
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 306));
    const unsigned computed_value_9 = (computed_value_8 == 0x0u) ? (computed_value_3) : (incoming_value_3);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = computed_value_8;
    scalar_results[7] = computed_value_2;
    scalar_results[8] = computed_value_9;
    frame=scratch;
}

// CRO file offsets 0xa1c90-0xa1c9c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0a1c90_0a1c98_3_volatile(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, VfpWindowFrame10c &frame, unsigned *scalar_results)
{
    VfpWindowFrame10c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 == incoming_value_1) ? (static_cast<unsigned>(window_field<unsigned>(&scratch, 4))) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 != incoming_value_1) ? (0x1u) : (incoming_value_0);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_7;
    scalar_results[8] = incoming_value_8;
    frame=scratch;
}

// CRO file offsets 0xa2208-0xa2268. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0a2208_0a2264_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_7;
    const unsigned computed_value_8 = (incoming_value_2 + 0xf8u);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12);
    window_field<unsigned>(&scratch, 200) = computed_value_9;
    window_field<unsigned>(&scratch, 204) = computed_value_10;
    window_field<unsigned>(&scratch, 208) = computed_value_11;
    window_field<unsigned>(&scratch, 212) = computed_value_12;
    const unsigned computed_value_13 = (incoming_value_2 + 0x108u);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 0);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 4);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 8);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 12);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 16);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 20);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 24);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_13), 28);
    window_field<unsigned>(&scratch, 320) = computed_value_14;
    window_field<unsigned>(&scratch, 324) = computed_value_15;
    window_field<unsigned>(&scratch, 328) = computed_value_16;
    window_field<unsigned>(&scratch, 332) = computed_value_17;
    window_field<unsigned>(&scratch, 336) = computed_value_18;
    window_field<unsigned>(&scratch, 340) = computed_value_19;
    window_field<unsigned>(&scratch, 344) = computed_value_20;
    window_field<unsigned>(&scratch, 348) = computed_value_21;
    const unsigned computed_value_22 = (incoming_value_2 + 0x128u);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 0);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 4);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 8);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 12);
    window_field<unsigned>(&scratch, 352) = computed_value_23;
    window_field<unsigned>(&scratch, 356) = computed_value_24;
    window_field<unsigned>(&scratch, 360) = computed_value_25;
    window_field<unsigned>(&scratch, 364) = computed_value_26;
    const unsigned computed_value_27 = (incoming_value_2 + 0x138u);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 0);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 4);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 8);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 12);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 16);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 20);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 24);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_27), 28);
    window_field<unsigned>(&scratch, 472) = computed_value_28;
    window_field<unsigned>(&scratch, 476) = computed_value_29;
    window_field<unsigned>(&scratch, 480) = computed_value_30;
    window_field<unsigned>(&scratch, 484) = computed_value_31;
    window_field<unsigned>(&scratch, 488) = computed_value_32;
    window_field<unsigned>(&scratch, 492) = computed_value_33;
    window_field<unsigned>(&scratch, 496) = computed_value_34;
    window_field<unsigned>(&scratch, 500) = computed_value_35;
    const unsigned computed_value_36 = (incoming_value_2 + 0x158u);
    const unsigned computed_value_37 = 0x0u;
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 0);
    const unsigned computed_value_39 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 4);
    const unsigned computed_value_40 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 8);
    const unsigned computed_value_41 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_36), 12);
    const unsigned computed_value_42 = reinterpret_cast<unsigned>(cro_address_Battle_0a2668);
    window_field<unsigned>(&scratch, 504) = computed_value_38;
    window_field<unsigned>(&scratch, 508) = computed_value_39;
    window_field<unsigned>(&scratch, 512) = computed_value_40;
    window_field<unsigned>(&scratch, 516) = computed_value_41;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_37;
    scalar_results[2] = computed_value_42;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0xa24b0-0xa24cc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0a24b0_0a24c8_2_fields(unsigned incoming_value_8, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_9, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_10, unsigned incoming_value_7, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    window_field<unsigned>(&scratch, 0) = incoming_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_1;
    window_field<unsigned>(&scratch, 8) = incoming_value_2;
    window_field<unsigned>(&scratch, 12) = incoming_value_3;
    window_field<unsigned>(&scratch, 16) = incoming_value_4;
    window_field<unsigned>(&scratch, 20) = incoming_value_5;
    window_field<unsigned>(&scratch, 24) = incoming_value_6;
    window_field<unsigned>(&scratch, 28) = incoming_value_7;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 824));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), 820));
    window_field<unsigned>(&scratch, 32) = computed_value_1;
    window_field<unsigned>(&scratch, 36) = computed_value_0;
    const unsigned computed_value_2 = incoming_value_9;
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_skilldialogmanager_0010c8(reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_4 = computed_value_3;
    scalar_results[0] = incoming_value_9;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_10;
    frame=scratch;
}

// CRO file offsets 0xa97a8-0xa97c4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0a97a8_0a97c0_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_1, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 << 0x10u);
    const unsigned computed_value_1 = (computed_value_0 & 0xff0000u);
    const unsigned computed_value_2 = (incoming_value_1 & ~0xff0000u);
    const unsigned computed_value_3 = (computed_value_2 | computed_value_1);
    const unsigned computed_value_4 = (computed_value_3 & ~0xff000000u);
    const unsigned computed_value_5 = (computed_value_4 | (incoming_value_2 << 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 218) = static_cast<unsigned>(computed_value_5);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
}

// CRO file offsets 0xa99a8-0xa9a28. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0a99a8_0a9a24_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 21) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 22) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = ~0x0u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 17) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bdc);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bd8);
    const unsigned computed_value_3 = 0x4u;
    const unsigned computed_value_4 = (computed_value_1 - 0x68u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 23) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 13) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 14) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_5 = (computed_value_2 + 0x1800u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_6 = (computed_value_2 + 0x1000u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 5) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_7 = (computed_value_5 + 0x2a8u);
    const unsigned computed_value_8 = (computed_value_2 + 0x1800u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_9 = (computed_value_2 + 0x334u);
    const unsigned computed_value_10 = (computed_value_6 + 0xab0u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_4), 11) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_11 = (computed_value_8 + 0x2acu);
    const unsigned computed_value_12 = (computed_value_2 + 0x1800u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_13 = 0x28u;
    const unsigned computed_value_14 = (computed_value_12 + 0x234u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_10), 0) = static_cast<unsigned char>(computed_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_15 = 0x61cu;
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_14;
    scalar_results[2] = computed_value_13;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = computed_value_3;
    scalar_results[6] = computed_value_15;
}

// CRO file offsets 0xa9a64-0xa9aa4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0a9a64_0a9aa0_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_10, unsigned incoming_value_7, unsigned *scalar_results)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), incoming_value_2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x1700u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), incoming_value_2) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = (incoming_value_2 + 0x1780u);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 112) = static_cast<unsigned short>(incoming_value_5);
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_0), 114) = static_cast<unsigned short>(incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned>(incoming_value_6);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_6), 4));
    const unsigned computed_value_3 = incoming_value_7;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_2)));
    const unsigned computed_value_5 = (incoming_value_6 + (incoming_value_8 << 2));
    const unsigned computed_value_6 = (computed_value_5 + 0x7800u);
    const unsigned computed_value_7 = (computed_value_6 + 0x158u);
    const unsigned computed_value_8 = (incoming_value_8 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_9;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_10;
    scalar_results[7] = incoming_value_7;
}

// CRO file offsets 0xb054c-0xb0554. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0b054c_0b0550_2_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 33) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = incoming_value_5;
}

// CRO file offsets 0xb0574-0xb057c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0b0574_0b0578_2_fields(unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), 33) = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = incoming_value_5;
}

// CRO file offsets 0xb0b24-0xb0b40. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0b0b24_0b0b3c_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x5eu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_0;
    const unsigned computed_value_1 = 0x13u;
    const unsigned computed_value_2 = 0x16u;
    const unsigned computed_value_3 = 0x18u;
    const unsigned computed_value_4 = 0x14u;
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = computed_value_2;
    scalar_results[6] = computed_value_3;
    scalar_results[7] = computed_value_4;
}

// CRO file offsets 0xb0da4-0xb0e24. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0b0da4_0b0e20_2_fields(unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = 0x6fu;
    const unsigned computed_value_1 = 0x9u;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_2);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = 0x68u;
    const unsigned computed_value_3 = 0x69u;
    const unsigned computed_value_4 = (incoming_value_4 + 0xf7u);
    const unsigned computed_value_5 = 0x6cu;
    const unsigned computed_value_6 = (incoming_value_4 + 0xf3u);
    const unsigned computed_value_7 = (incoming_value_4 + 0xf4u);
    const unsigned computed_value_8 = (incoming_value_4 + 0xfcu);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_4);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 80) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_9 = (incoming_value_4 + 0xfbu);
    const unsigned computed_value_10 = 0x16u;
    const unsigned computed_value_11 = 0x18u;
    const unsigned computed_value_12 = 0x14u;
    window_field<unsigned>(&scratch, 48) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 124) = static_cast<unsigned>(computed_value_4);
    window_field<unsigned>(&scratch, 108) = computed_value_9;
    window_field<unsigned>(&scratch, 112) = computed_value_10;
    window_field<unsigned>(&scratch, 116) = computed_value_11;
    window_field<unsigned>(&scratch, 120) = computed_value_12;
    const unsigned computed_value_13 = 0x6au;
    const unsigned computed_value_14 = 0x154u;
    window_field<unsigned>(&scratch, 84) = computed_value_13;
    window_field<unsigned>(&scratch, 88) = computed_value_6;
    window_field<unsigned>(&scratch, 92) = computed_value_7;
    window_field<unsigned>(&scratch, 96) = computed_value_14;
    const unsigned computed_value_15 = 0x13u;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_15;
    frame=scratch;
}

// CRO file offsets 0xb0fcc-0xb104c. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0b0fcc_0b1048_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame94 &frame, unsigned *scalar_results)
{
    VfpWindowFrame94 scratch=frame;
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x4du;
    const unsigned computed_value_1 = 0x2u;
    const unsigned computed_value_2 = 0x45u;
    const unsigned computed_value_3 = 0x4eu;
    const unsigned computed_value_4 = 0x50u;
    window_field<unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_5 = 0x44u;
    const unsigned computed_value_6 = 0x4fu;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_2);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_7 = 0x43u;
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 48) = computed_value_0;
    window_field<unsigned>(&scratch, 52) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_0 + 0xf5u);
    const unsigned computed_value_9 = (computed_value_0 + 0xf6u);
    const unsigned computed_value_10 = (computed_value_0 + 0xf9u);
    const unsigned computed_value_11 = (computed_value_0 + 0xfdu);
    const unsigned computed_value_12 = ~0x0u;
    const unsigned computed_value_13 = 0x8u;
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_13);
    window_field<unsigned>(&scratch, 104) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 112) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 116) = static_cast<unsigned>(computed_value_12);
    window_field<unsigned>(&scratch, 120) = computed_value_12;
    window_field<unsigned>(&scratch, 124) = computed_value_10;
    const unsigned computed_value_14 = 0x4au;
    scalar_results[0] = computed_value_14;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_8;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = computed_value_9;
    scalar_results[5] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0xb2488-0xb24c8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_extended_live_path_at_0b2488_0b24c4_3_volatile(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 86) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 93) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 96) = static_cast<unsigned>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 100) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 101) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_0 = (incoming_value_1 - 0x7cu);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 102) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 227) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 228) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 229) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 230) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 232) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 204) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = (computed_value_0 + 0xd3u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(computed_value_0), 208) = static_cast<unsigned short>(incoming_value_0);
    cro_target_Battle_one_0899d4(reinterpret_cast<void *>(computed_value_1));
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
}
