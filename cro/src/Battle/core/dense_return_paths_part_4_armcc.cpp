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

extern "C" unsigned cro_target_Battle_messagebase_064f8c(unsigned);
extern "C" unsigned cro_target_Battle_rosterdetailvalue_0012a8(void *);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_scenearray_000798(unsigned, void *);
extern "C" void cro_target_Battle_copydetailbind_001c98(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_copydetailnumber_001ca0(void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_statpagereadtext_000ea8(void *, unsigned, void *);
extern "C" unsigned char cro_address_Battle_0992ec[];
extern "C" unsigned char cro_address_Battle_0a06d8[];
extern "C" unsigned char cro_address_Battle_0a11d0[];
extern "C" unsigned char cro_address_Battle_0a2668[];
extern "C" unsigned char cro_address_Battle_0a6444[];
extern "C" unsigned char cro_address_Battle_0a73e8[];
extern "C" unsigned char cro_address_Battle_0a9bd8[];
extern "C" unsigned char cro_address_Battle_0a9bdc[];
extern "C" unsigned char cro_address_Battle_0ac094[];
extern "C" unsigned char cro_address_Battle_0acbd8[];
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame48 { unsigned words[18]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame94 { unsigned words[37]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2a4 { unsigned words[169]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };
struct BattleLiveReturn0_4 { float component_0; float component_1; float component_2; float component_3; };

// CRO file offsets 0x22bc-0x22d0. Return the actual live typed values.

// CRO file offsets 0x97f68-0x97fa0. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_dense_return_at_097f68_097f9c_1_volatile_aggregate(float incoming_float_0, float incoming_float_1, float incoming_float_4, float incoming_float_2, float incoming_float_3)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = static_cast<float>(window_float_bits(incoming_float_1));
    const float computed_value_2 = static_cast<float>(window_float_bits(incoming_float_2));
    const float computed_value_3 = computed_value_2 + computed_value_1;
    const float computed_value_4 = incoming_float_0 + computed_value_2 * incoming_float_3;
    const float computed_value_5 = computed_value_3 + computed_value_0;
    const float computed_value_6 = static_cast<float>(window_float_bits(incoming_float_4));
    const float computed_value_7 = computed_value_4 * computed_value_4;
    const float computed_value_8 = sqrtf(computed_value_4);
    const float computed_value_9 = computed_value_7 * computed_value_8;
    const float computed_value_10 = computed_value_5 * computed_value_5;
    const float computed_value_11 = sqrtf(computed_value_5);
    const float computed_value_12 = computed_value_10 * computed_value_11;
    const float computed_value_13 = 1.0f;
    const BattleLiveReturn0_4 result = {computed_value_9, computed_value_12, computed_value_13, computed_value_6};
    return result;
}

// CRO file offsets 0x98f40-0x98f64. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_098f40_098f60_1_volatile_registers(unsigned incoming_value_1, unsigned incoming_value_8, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_4, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    const unsigned computed_value_0 = (incoming_value_5 + 0x94u);
    const unsigned computed_value_1 = incoming_value_5;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_7;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 72);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 76);
    window_field<volatile unsigned>(&scratch, 56) = incoming_value_8;
    window_field<volatile unsigned>(&scratch, 60) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 64) = computed_value_4;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x98f3c-0x98fac. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_098f3c_098fa8_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 156) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = incoming_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = incoming_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = incoming_value_6;
    const unsigned computed_value_0 = (incoming_value_1 + 0x94u);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_8;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 72);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 76);
    window_field<unsigned>(&scratch, 56) = incoming_value_0;
    window_field<unsigned>(&scratch, 60) = computed_value_3;
    window_field<unsigned>(&scratch, 64) = computed_value_4;
    const unsigned computed_value_5 = (computed_value_2 + 0x50u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 96));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    window_field<unsigned>(&scratch, 48) = incoming_value_0;
    window_field<unsigned>(&scratch, 52) = computed_value_6;
    const unsigned computed_value_10 = 0x8u;
    window_field<unsigned>(&scratch, 36) = computed_value_7;
    window_field<unsigned>(&scratch, 40) = computed_value_8;
    window_field<unsigned>(&scratch, 44) = computed_value_9;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 144));
    const unsigned computed_value_12 = 0x20u;
    window_field<unsigned>(&scratch, 20) = computed_value_11;
    window_field<unsigned>(&scratch, 24) = incoming_value_9;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_9);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 140));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_1, computed_value_13, computed_value_12, computed_value_10};
    return result;
}

// CRO file offsets 0x98f44-0x98fb4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_098f44_098fb0_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x94u);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0992ec);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_2;
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 72);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 76);
    window_field<unsigned>(&scratch, 56) = incoming_value_3;
    window_field<unsigned>(&scratch, 60) = computed_value_3;
    window_field<unsigned>(&scratch, 64) = computed_value_4;
    const unsigned computed_value_5 = (computed_value_2 + 0x50u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 96));
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    window_field<unsigned>(&scratch, 48) = incoming_value_3;
    window_field<unsigned>(&scratch, 52) = computed_value_6;
    const unsigned computed_value_10 = 0x8u;
    window_field<unsigned>(&scratch, 36) = computed_value_7;
    window_field<unsigned>(&scratch, 40) = computed_value_8;
    window_field<unsigned>(&scratch, 44) = computed_value_9;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 144));
    const unsigned computed_value_12 = 0x20u;
    window_field<unsigned>(&scratch, 20) = computed_value_11;
    window_field<unsigned>(&scratch, 24) = incoming_value_4;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(computed_value_10);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 140));
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36));
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+56));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_value_5);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_13);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_1, computed_value_12, computed_value_10};
    return result;
}

// CRO file offsets 0x9faf0-0x9fb28. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_dense_return_at_09faf0_09fb24_0_fields_aggregate(unsigned incoming_value_0, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a06d8);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = (computed_value_1 + 0x374u);
    const unsigned computed_value_5 = 0x8u;
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<unsigned>(&scratch, 56) = computed_value_2;
    window_field<unsigned>(&scratch, 60) = computed_value_6;
    window_field<unsigned>(&scratch, 64) = computed_value_7;
    const unsigned computed_value_8 = (computed_value_1 + 0x37cu);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 900));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 908));
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_5, computed_value_2, computed_value_10, computed_value_9, computed_value_0, computed_value_3, computed_value_11, computed_value_12};
    return result;
}

// CRO file offsets 0xa105c-0xa1070. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_0a105c_0a106c_1_volatile_registers(VfpWindowFrame2a4 &frame)
{
    VfpWindowFrame2a4 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a11d0);
    const unsigned computed_value_1 = (computed_value_0 + 0x230u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 572));
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_2);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_3, computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0xa2248-0xa2268. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_0a2248_0a2264_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame284 &frame)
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
    const unsigned computed_value_8 = (incoming_value_2 + 0x158u);
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 0);
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 4);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 8);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 12);
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_address_Battle_0a2668);
    window_field<unsigned>(&scratch, 504) = computed_value_10;
    window_field<unsigned>(&scratch, 508) = computed_value_11;
    window_field<unsigned>(&scratch, 512) = computed_value_12;
    window_field<unsigned>(&scratch, 516) = computed_value_13;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_9, computed_value_14};
    return result;
}

// CRO file offsets 0xa2460-0xa2474. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_0a2460_0a2470_1_volatile_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    window_field<volatile unsigned>(&scratch, 148) = incoming_value_0;
    window_field<volatile unsigned>(&scratch, 152) = incoming_value_1;
    window_field<volatile unsigned>(&scratch, 156) = incoming_value_2;
    window_field<volatile unsigned>(&scratch, 160) = incoming_value_3;
    window_field<volatile unsigned>(&scratch, 164) = incoming_value_4;
    window_field<volatile unsigned>(&scratch, 168) = incoming_value_5;
    window_field<volatile unsigned>(&scratch, 172) = incoming_value_6;
    window_field<volatile unsigned>(&scratch, 176) = incoming_value_7;
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 216));
    window_field<volatile unsigned>(&scratch, 180) = static_cast<unsigned>(computed_value_1);
    frame=scratch;
    return computed_value_0;
}

// CRO file offsets 0xa3c18-0xa3c34. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_0a3c18_0a3c30_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 5));
    const unsigned computed_value_1 = (incoming_value_2 + computed_value_0);
    const unsigned computed_value_2 = (incoming_value_3 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = (incoming_value_1 - 0x1u);
    const unsigned computed_value_4 = (incoming_value_5 + 0x1u);
    const BattleLiveReturn3_0 result = {computed_value_3, computed_value_2, computed_value_4};
    return result;
}

// CRO file offsets 0xa56c8-0xa56dc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_0a56c8_0a56d8_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame48 &frame)
{
    VfpWindowFrame48 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<signed char>(reinterpret_cast<void *>(incoming_value_0), 156));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128));
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = 0x0u;
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_0;
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_2};
    return result;
}

// CRO file offsets 0xa5e64-0xa5e9c. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_0a5e64_0a5e98_1_volatile_scalar(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 44));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 48));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28);
    const unsigned computed_value_10 = (incoming_value_0 + 0x20u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 12) = computed_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 16) = computed_value_6;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 20) = computed_value_7;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 24) = computed_value_8;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 28) = computed_value_9;
    const unsigned computed_value_11 = (incoming_value_1 + 0x28u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 16);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_3);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 0) = computed_value_12;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 4) = computed_value_13;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 8) = computed_value_14;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 12) = computed_value_15;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_11), 16) = computed_value_16;
    const unsigned computed_value_17 = (incoming_value_1 + 0x50u);
    const unsigned computed_value_18 = incoming_value_4;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_17), 0) = incoming_value_5;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_17), 4) = incoming_value_4;
    return computed_value_18;
}

// CRO file offsets 0xa638c-0xa63b8. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_0a638c_0a63b4_1_volatile_scalar(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 61) = static_cast<unsigned char>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 64) = static_cast<unsigned>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 68) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a6444);
    const unsigned computed_value_1 = 0x6u;
    const unsigned computed_value_2 = 0x58u;
    const unsigned computed_value_3 = (incoming_value_3 + 0xfcu);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<const void *>(computed_value_0), static_cast<int>(computed_value_2), static_cast<int>(computed_value_1)));
    const unsigned computed_value_6 = (computed_value_4 - 0xfcu);
    return computed_value_6;
}

// CRO file offsets 0xa6ed4-0xa6f44. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_0a6ed4_0a6f40_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame2c &frame)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 18));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 148) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_rosterdetailvalue_0012a8(reinterpret_cast<void *>(computed_value_1)));
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 146) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = 0x5u;
    window_field<unsigned>(&scratch, 4) = computed_value_4;
    window_field<unsigned>(&scratch, 8) = computed_value_3;
    const unsigned computed_value_5 = 0x1u;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_5);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_8 = 0x54u;
    const unsigned computed_value_9 = 0x37u;
    cro_target_Battle_copydetailnumber_001ca0(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(incoming_value_3), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 132));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    const unsigned computed_value_12 = 0x52u;
    const unsigned computed_value_13 = 0x4bu;
    cro_target_Battle_copydetailbind_001c98(reinterpret_cast<void *>(computed_value_11), static_cast<unsigned>(computed_value_10), static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = 0x55u;
    window_field<unsigned>(&scratch, 4) = computed_value_4;
    window_field<unsigned>(&scratch, 8) = computed_value_3;
    const unsigned computed_value_15 = 0x4du;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_15, computed_value_14, computed_value_5, computed_value_3};
    return result;
}

// CRO file offsets 0xa7334-0xa7348. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_0a7334_0a7344_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a73e8);
    const unsigned computed_value_2 = 0x4u;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = static_cast<unsigned>(computed_value_1);
    const BattleLiveReturn3_0 result = {computed_value_0, computed_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0xa9824-0xa9894. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_0a9824_0a9890_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 172) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 176) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 180) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 184) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = ~0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 188) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 192) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 214) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 218) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 222) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 226) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 196) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 204) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 72) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 208) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 200) = static_cast<unsigned char>(computed_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 202) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 201) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 203) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 212) = static_cast<unsigned short>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 76) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 80) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = (computed_value_0 >> 0x10u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = incoming_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_3;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_2};
    return result;
}

// CRO file offsets 0xa99a8-0xa9a18. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_dense_return_at_0a99a8_0a9a14_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 21) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 22) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = ~0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 17) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bdc);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0a9bd8);
    const unsigned computed_value_3 = 0x4u;
    const unsigned computed_value_4 = (computed_value_1 - 0x68u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_1), 0) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 23) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 12) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 13) = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 14) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_5 = (computed_value_2 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 2) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_6 = (computed_value_2 + 0x1000u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 5) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_7 = (computed_value_5 + 0x2a8u);
    const unsigned computed_value_8 = (computed_value_2 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 8) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_9 = (computed_value_2 + 0x334u);
    const unsigned computed_value_10 = (computed_value_6 + 0xab0u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 11) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_11 = (computed_value_8 + 0x2acu);
    const unsigned computed_value_12 = (computed_value_2 + 0x1800u);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_7), 0) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_13 = 0x28u;
    const BattleLiveReturn6_0 result = {computed_value_9, computed_value_12, computed_value_10, computed_value_13, computed_value_3, computed_value_11};
    return result;
}

// CRO file offsets 0xabbc0-0xabbd4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_0abbc0_0abbd0_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_1 & (incoming_value_2 << 2));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_messagebase_064f8c(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = (computed_value_2 + computed_value_1);
    const unsigned computed_value_4 = 0x0u;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0xabf74-0xabf98. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_dense_return_at_0abf74_0abf94_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0ac094);
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12));
    cro_target_Battle_statpagereadtext_000ea8(reinterpret_cast<void *>(computed_value_4), static_cast<unsigned>(incoming_value_2), reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_6 = (computed_value_3 - 0x100u);
    const unsigned computed_value_7 = (computed_value_6 - 0x69u);
    const BattleLiveReturn5_0 result = {computed_value_7, computed_value_1, computed_value_3, computed_value_0, computed_value_2};
    return result;
}

// CRO file offsets 0xac508-0xac51c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_0ac508_0ac518_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = (incoming_value_1 & (incoming_value_2 << 2));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_messagebase_064f8c(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = (computed_value_2 + computed_value_1);
    const unsigned computed_value_4 = 0x0u;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0xaca68-0xaca88. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_0aca68_0aca84_1_volatile_registers(unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0x1fu);
    const unsigned computed_value_1 = (incoming_value_1 | (incoming_value_2 << 5));
    const unsigned computed_value_2 = (incoming_value_3 & 0x1fu);
    const unsigned computed_value_3 = (computed_value_1 | (computed_value_0 << 10));
    const unsigned computed_value_4 = (incoming_value_4 & 0x1fu);
    const unsigned computed_value_5 = (computed_value_3 | (computed_value_2 << 15));
    const unsigned computed_value_6 = (incoming_value_5 & 0x1fu);
    const unsigned computed_value_7 = (computed_value_5 | (computed_value_4 << 20));
    const BattleLiveReturn2_0 result = {computed_value_7, computed_value_6};
    return result;
}

// CRO file offsets 0xacb88-0xacbac. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_0acb88_0acba8_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0acbd8);
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_4 = 0x5a0u;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_scenearray_000798(static_cast<unsigned>(computed_value_4), reinterpret_cast<void *>(computed_value_3)));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = computed_value_2;
    const BattleLiveReturn4_0 result = {computed_value_6, computed_value_0, computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0xb0dd8-0xb0dec. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_0b0dd8_0b0de8_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame94 &frame)
{
    VfpWindowFrame94 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xf4u);
    const unsigned computed_value_1 = (incoming_value_0 + 0xfcu);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(incoming_value_0);
    window_field<unsigned>(&scratch, 76) = static_cast<unsigned>(incoming_value_1);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_0, computed_value_1};
    return result;
}
