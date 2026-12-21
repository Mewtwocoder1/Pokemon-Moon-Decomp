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

struct BattlePanelButtonInfo;
struct Vector;
extern "C" int cro_target_Battle_slot_07b448(void *, int, int);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_reporthandle_07f938(void *, unsigned);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" void * cro_target_Battle_statusworkheap_000578(unsigned);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_read_000ee8(void *, Vector *, int);
extern "C" void cro_target_Battle_statpagedrawsetup_0014a0(void *, void *, void *, BattlePanelButtonInfo *, unsigned);
extern "C" unsigned char cro_address_Battle_071434[];
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame38 { unsigned words[14]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame80 { unsigned words[32]; };
struct VfpWindowFrame8c { unsigned words[35]; };
struct VfpWindowFrame15c { unsigned words[87]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn0_2 { float component_0; float component_1; };
struct BattleLiveReturn1_1 { unsigned word_0; float component_0; };
struct BattleLiveReturn0_4 { float component_0; float component_1; float component_2; float component_3; };
struct BattleLiveReturn1_5 { unsigned word_0; float component_0; float component_1; float component_2; float component_3; float component_4; };
struct BattleLiveReturn2_6 { unsigned word_0; unsigned word_1; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };

// CRO file offsets 0x22bc-0x22d0. Return the actual live typed values.

// CRO file offsets 0x5a114-0x5a14c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_05a114_05a148_1_volatile_registers(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_read_000ee8(reinterpret_cast<void *>(computed_value_1), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), static_cast<int>(computed_value_0));
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_2 << 2));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 272));
    const unsigned computed_value_5 = 0x0u;
    const unsigned computed_value_6 = incoming_value_1;
    const unsigned computed_value_7 = static_cast<unsigned>(cro_target_Battle_slot_07b448(reinterpret_cast<void *>(computed_value_6), static_cast<int>(computed_value_3), static_cast<int>(computed_value_5)));
    const unsigned computed_value_8 = (incoming_value_1 + (computed_value_7 << 2));
    const unsigned computed_value_9 = 0x0u;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 240));
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_11, computed_value_4, computed_value_10, computed_value_9};
    return result;
}

// CRO file offsets 0x5df38-0x5df70. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_05df38_05df6c_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = 0x3du;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_1)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0));
    const unsigned computed_value_5 = 0x800000u;
    const unsigned computed_value_6 = (computed_value_5 & (incoming_value_2 << 23));
    const unsigned computed_value_7 = (computed_value_4 & ~0x800000u);
    const unsigned computed_value_8 = (computed_value_7 | computed_value_6);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 5) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = 0x128u;
    const unsigned computed_value_10 = 0x2u;
    const BattleLiveReturn3_0 result = {computed_value_10, computed_value_9, computed_value_3};
    return result;
}

// CRO file offsets 0x60bb0-0x60bd4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_060bb0_060bd0_1_volatile_registers(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 68));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 66));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 20) = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 1276));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_2);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 48) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 16));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 1056));
    const BattleLiveReturn2_0 result = {computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x617bc-0x617d0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_0617bc_0617cc_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1216));
    const unsigned computed_value_2 = (computed_value_0 + 0x4c0u);
    const unsigned computed_value_3 = (computed_value_2 + 0x4u);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    const unsigned computed_value_6 = (computed_value_5 & 0xffu);
    const BattleLiveReturn3_0 result = {computed_value_4, computed_value_1, computed_value_6};
    return result;
}

// CRO file offsets 0x6304c-0x630bc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_06304c_0630b8_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_2 = (computed_value_1 + incoming_value_2);
    const unsigned computed_value_3 = (computed_value_0 << incoming_value_0);
    const unsigned computed_value_4 = (computed_value_0 << incoming_value_3);
    const unsigned computed_value_5 = (computed_value_3 - 0x1u);
    const unsigned computed_value_6 = (computed_value_0 << incoming_value_1);
    const unsigned computed_value_7 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_8 = (computed_value_6 - 0x1u);
    const unsigned computed_value_9 = (computed_value_0 << incoming_value_2);
    const unsigned computed_value_10 = (computed_value_2 + incoming_value_4);
    const unsigned computed_value_11 = (computed_value_9 - 0x1u);
    const unsigned computed_value_12 = (computed_value_0 << incoming_value_4);
    const unsigned computed_value_13 = (computed_value_4 - 0x1u);
    const unsigned computed_value_14 = (computed_value_12 - 0x1u);
    const unsigned computed_value_15 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_13));
    const unsigned computed_value_16 = (incoming_value_5 >> computed_value_10);
    const unsigned computed_value_17 = (computed_value_16 & computed_value_15);
    const unsigned computed_value_18 = (computed_value_7 + incoming_value_4);
    const unsigned computed_value_19 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_5));
    const unsigned computed_value_20 = (incoming_value_5 >> computed_value_18);
    const unsigned computed_value_21 = (computed_value_20 & computed_value_19);
    const unsigned computed_value_22 = (incoming_value_6 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (incoming_value_6 << 2)) = static_cast<unsigned>(computed_value_17);
    const unsigned computed_value_23 = (incoming_value_2 + incoming_value_4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_7), (computed_value_22 << 2)) = static_cast<unsigned>(computed_value_21);
    const unsigned computed_value_24 = (incoming_value_5 >> computed_value_23);
    const unsigned computed_value_25 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_8));
    const BattleLiveReturn4_0 result = {computed_value_14, computed_value_11, computed_value_25, computed_value_24};
    return result;
}

// CRO file offsets 0x63050-0x630c0. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_dense_return_at_063050_0630bc_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (computed_value_0 + incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_3 << incoming_value_0);
    const unsigned computed_value_3 = (incoming_value_3 << incoming_value_4);
    const unsigned computed_value_4 = (computed_value_2 - 0x1u);
    const unsigned computed_value_5 = (incoming_value_3 << incoming_value_1);
    const unsigned computed_value_6 = (incoming_value_1 + incoming_value_2);
    const unsigned computed_value_7 = (computed_value_5 - 0x1u);
    const unsigned computed_value_8 = (incoming_value_3 << incoming_value_2);
    const unsigned computed_value_9 = (computed_value_1 + incoming_value_5);
    const unsigned computed_value_10 = (computed_value_8 - 0x1u);
    const unsigned computed_value_11 = (incoming_value_3 << incoming_value_5);
    const unsigned computed_value_12 = (computed_value_3 - 0x1u);
    const unsigned computed_value_13 = (computed_value_11 - 0x1u);
    const unsigned computed_value_14 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_12));
    const unsigned computed_value_15 = (incoming_value_6 >> computed_value_9);
    const unsigned computed_value_16 = (computed_value_15 & computed_value_14);
    const unsigned computed_value_17 = (computed_value_6 + incoming_value_5);
    const unsigned computed_value_18 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_4));
    const unsigned computed_value_19 = (incoming_value_6 >> computed_value_17);
    const unsigned computed_value_20 = (computed_value_19 & computed_value_18);
    const unsigned computed_value_21 = (incoming_value_7 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), (incoming_value_7 << 2)) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_22 = (incoming_value_2 + incoming_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_8), (computed_value_21 << 2)) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_23 = (incoming_value_6 >> computed_value_22);
    const unsigned computed_value_24 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_7));
    const unsigned computed_value_25 = (incoming_value_7 + 0x2u);
    const BattleLiveReturn5_0 result = {computed_value_25, computed_value_13, computed_value_10, computed_value_24, computed_value_23};
    return result;
}

// CRO file offsets 0x63068-0x630d8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_063068_0630d4_1_volatile_registers(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_10, unsigned incoming_value_7, unsigned incoming_value_9, unsigned incoming_value_8)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_2 - 0x1u);
    const unsigned computed_value_2 = (incoming_value_3 << incoming_value_1);
    const unsigned computed_value_3 = (incoming_value_4 + incoming_value_5);
    const unsigned computed_value_4 = (computed_value_2 - 0x1u);
    const unsigned computed_value_5 = (incoming_value_3 << incoming_value_5);
    const unsigned computed_value_6 = (incoming_value_6 - 0x1u);
    const unsigned computed_value_7 = (computed_value_5 - 0x1u);
    const unsigned computed_value_8 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_6));
    const unsigned computed_value_9 = (incoming_value_7 >> computed_value_3);
    const unsigned computed_value_10 = (computed_value_9 & computed_value_8);
    const unsigned computed_value_11 = (computed_value_0 + incoming_value_5);
    const unsigned computed_value_12 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_8));
    const unsigned computed_value_13 = (incoming_value_7 >> computed_value_11);
    const unsigned computed_value_14 = (computed_value_13 & computed_value_12);
    const unsigned computed_value_15 = (incoming_value_9 + 0x1u);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_10), (incoming_value_9 << 2)) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_16 = (incoming_value_1 + incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_10), (computed_value_15 << 2)) = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_17 = (incoming_value_7 >> computed_value_16);
    const unsigned computed_value_18 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_1));
    const unsigned computed_value_19 = (incoming_value_9 + 0x2u);
    const unsigned computed_value_20 = (computed_value_18 & computed_value_17);
    const unsigned computed_value_21 = (incoming_value_7 >> incoming_value_5);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_10), (computed_value_19 << 2)) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_22 = static_cast<unsigned>(static_cast<unsigned short>(computed_value_4));
    const unsigned computed_value_23 = (incoming_value_9 + 0x3u);
    const unsigned computed_value_24 = (computed_value_22 & computed_value_21);
    const BattleLiveReturn3_0 result = {computed_value_23, computed_value_7, computed_value_24};
    return result;
}

// CRO file offsets 0x630b8-0x630cc. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_0630b8_0630c8_1_volatile_scalar(unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = static_cast<unsigned>(static_cast<unsigned short>(incoming_value_0));
    const unsigned computed_value_1 = (incoming_value_1 + 0x2u);
    const unsigned computed_value_2 = (computed_value_0 & incoming_value_2);
    const unsigned computed_value_3 = (incoming_value_3 >> incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_5), (computed_value_1 << 2)) = static_cast<unsigned>(computed_value_2);
    return computed_value_3;
}

// CRO file offsets 0x632bc-0x632d0. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_0632bc_0632cc_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_1 = (incoming_value_1 & computed_value_0);
    const unsigned computed_value_2 = (incoming_value_2 - 0x1u);
    const unsigned computed_value_3 = (computed_value_2 & 0xffu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), (incoming_value_4 << 2)) = static_cast<unsigned>(computed_value_1);
    return computed_value_3;
}

// CRO file offsets 0x65ac8-0x65adc. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_065ac8_065ad8_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 372) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    window_field<unsigned>(&scratch, 256) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_7 = 0x0u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 4) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 12) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 16) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 20) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 24) = computed_value_6;
    frame=scratch;
    return computed_value_7;
}

// CRO file offsets 0x65ab8-0x65b28. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_065ab8_065b24_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = 0x8u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 332));
    window_field<unsigned>(&scratch, 252) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 372) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    window_field<unsigned>(&scratch, 256) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_9 = 0x0u;
    window_field<unsigned>(&scratch, 260) = computed_value_2;
    window_field<unsigned>(&scratch, 264) = computed_value_3;
    window_field<unsigned>(&scratch, 268) = computed_value_4;
    window_field<unsigned>(&scratch, 272) = computed_value_5;
    window_field<unsigned>(&scratch, 276) = computed_value_6;
    window_field<unsigned>(&scratch, 280) = computed_value_7;
    window_field<unsigned>(&scratch, 284) = computed_value_8;
    const unsigned computed_value_10 = (incoming_value_0 + 0x1c0u);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 404));
    window_field<unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_11);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 444) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 12);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 16);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 20);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_10), 24);
    window_field<unsigned>(&scratch, 292) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 296) = computed_value_12;
    window_field<unsigned>(&scratch, 300) = computed_value_13;
    window_field<unsigned>(&scratch, 304) = computed_value_14;
    window_field<unsigned>(&scratch, 308) = computed_value_15;
    window_field<unsigned>(&scratch, 312) = computed_value_16;
    window_field<unsigned>(&scratch, 316) = computed_value_17;
    window_field<unsigned>(&scratch, 320) = computed_value_18;
    const unsigned computed_value_19 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 476));
    window_field<unsigned>(&scratch, 324) = static_cast<unsigned>(computed_value_19);
    const unsigned computed_value_20 = incoming_value_3;
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_20), static_cast<unsigned>(computed_value_9)));
    const unsigned computed_value_22 = computed_value_21;
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_23 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    const unsigned computed_value_24 = incoming_value_0;
    cro_target_Battle_statpagedrawsetup_0014a0(reinterpret_cast<void *>(computed_value_24), reinterpret_cast<void *>(computed_value_23), reinterpret_cast<void *>(computed_value_22), reinterpret_cast<BattlePanelButtonInfo *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+4)), static_cast<unsigned>(incoming_value_4));
    const unsigned computed_value_25 = 0x0u;
    frame=scratch;
    return computed_value_25;
}

// CRO file offsets 0x65ae0-0x65b18. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_065ae0_065b14_1_volatile_registers(unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_3, VfpWindowFrame15c &frame)
{
    VfpWindowFrame15c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 404));
    window_field<volatile unsigned>(&scratch, 288) = static_cast<unsigned>(computed_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), 444) = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 16);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 20);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 24);
    window_field<volatile unsigned>(&scratch, 292) = static_cast<unsigned>(incoming_value_1);
    window_field<volatile unsigned>(&scratch, 296) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 300) = computed_value_2;
    window_field<volatile unsigned>(&scratch, 304) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 308) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 312) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 316) = computed_value_6;
    window_field<volatile unsigned>(&scratch, 320) = computed_value_7;
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 476));
    window_field<volatile unsigned>(&scratch, 324) = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = incoming_value_3;
    const unsigned computed_value_10 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(incoming_value_4)));
    const unsigned computed_value_11 = computed_value_10;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_5);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 132));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_12, computed_value_11};
    return result;
}

// CRO file offsets 0x667dc-0x66800. Return the actual live typed values.
extern "C" BattleLiveReturn1_5 battle_dense_return_at_0667dc_0667fc_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xacu);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 0);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 4);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 8);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 12);
    const float computed_value_5 = window_field<float>(reinterpret_cast<void *>(incoming_value_1), 16);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 116));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_value_4;
    const unsigned computed_value_7 = (incoming_value_0 + 0xb8u);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_2;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 8) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 12) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 16) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 0) = incoming_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 4) = incoming_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_5), 8) = incoming_value_4;
    const unsigned computed_value_8 = (incoming_value_5 + 0xcu);
    const BattleLiveReturn1_5 result = {computed_value_8, computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0x6ffc0-0x6fff8. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_06ffc0_06fff4_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame38 &frame)
{
    VfpWindowFrame38 scratch=frame;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x7u;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_statusworkheap_000578(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = 0x1u;
    window_field<unsigned char>(&scratch, 28) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 29) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned short>(&scratch, 4) = static_cast<unsigned short>(incoming_value_1);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_1);
    window_field<unsigned char>(&scratch, 6) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = incoming_value_2;
    window_field<unsigned char>(&scratch, 7) = static_cast<unsigned char>(incoming_value_1);
    window_field<unsigned char>(&scratch, 9) = static_cast<unsigned char>(incoming_value_1);
    frame=scratch;
    return computed_value_3;
}

// CRO file offsets 0x711fc-0x71210. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_0711fc_07120c_0_fields_registers(unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_071434);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 68));
    const unsigned computed_value_2 = (computed_value_0 + 0x20u);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 48));
    const BattleLiveReturn3_0 result = {computed_value_2, computed_value_3, computed_value_1};
    return result;
}

// CRO file offsets 0x71bd8-0x71bec. Return the actual live typed values.
extern "C" BattleLiveReturn0_2 battle_dense_return_at_071bd8_071be8_0_fields_aggregate(unsigned incoming_value_0, float incoming_float_0, float incoming_float_1)
{
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 128);
    const float computed_value_1 = computed_value_0 * incoming_float_0;
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 132);
    const float computed_value_3 = computed_value_1 + computed_value_2 * incoming_float_1;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 136);
    const BattleLiveReturn0_2 result = {computed_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x71bfc-0x71c10. Return the actual live typed values.
extern "C" BattleLiveReturn0_2 battle_dense_return_at_071bfc_071c0c_1_volatile_aggregate(unsigned incoming_value_0, float incoming_float_4, float incoming_float_1, float incoming_float_3, float incoming_float_0, float incoming_float_2)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 152);
    const float computed_value_2 = computed_value_0 + computed_value_1 * incoming_float_3;
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 160);
    const float computed_value_4 = computed_value_3 * incoming_float_4;
    const BattleLiveReturn0_2 result = {computed_value_2, computed_value_4};
    return result;
}

// CRO file offsets 0x71c30-0x71c68. Return the actual live typed values.
extern "C" BattleLiveReturn0_4 battle_dense_return_at_071c30_071c64_0_fields_aggregate(unsigned incoming_value_0, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_7)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_2 = computed_value_1 * incoming_float_3;
    const float computed_value_3 = computed_value_2 + incoming_float_4 * incoming_float_5;
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_5 = computed_value_3 + computed_value_4 * incoming_float_1;
    const float computed_value_6 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_7 = computed_value_6 * incoming_float_3;
    const float computed_value_8 = incoming_float_6 + computed_value_5;
    const float computed_value_9 = computed_value_7 + incoming_float_7 * incoming_float_5;
    const float computed_value_10 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24);
    const float computed_value_11 = computed_value_9 + computed_value_10 * incoming_float_1;
    const float computed_value_12 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 32);
    const float computed_value_13 = computed_value_12 * incoming_float_3;
    const BattleLiveReturn0_4 result = {computed_value_13, computed_value_8, computed_value_0, computed_value_11};
    return result;
}

// CRO file offsets 0x729a4-0x729b8. Return the actual live typed values.
extern "C" BattleLiveReturn1_1 battle_dense_return_at_0729a4_0729b4_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame8c &frame, float incoming_float_0)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    window_field<float>(&scratch, 40) = incoming_float_0;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 48) = incoming_float_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    frame=scratch;
    const BattleLiveReturn1_1 result = {computed_value_2, computed_value_0};
    return result;
}

// CRO file offsets 0x7299c-0x729c0. Return the actual live typed values.
extern "C" BattleLiveReturn2_6 battle_dense_return_at_07299c_0729bc_0_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame8c &frame, float incoming_float_0)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 0);
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 4);
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 8);
    const float computed_value_3 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12);
    const float computed_value_4 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16);
    const float computed_value_5 = window_field<float>(&scratch, 32);
    window_field<float>(&scratch, 40) = incoming_float_0;
    window_field<float>(&scratch, 44) = incoming_float_0;
    window_field<float>(&scratch, 48) = incoming_float_0;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_7), 36));
    const unsigned computed_value_9 = incoming_value_1;
    frame=scratch;
    const BattleLiveReturn2_6 result = {computed_value_9, computed_value_8, computed_value_0, computed_value_1, computed_value_2, computed_value_3, computed_value_4, computed_value_5};
    return result;
}

// CRO file offsets 0x7ce14-0x7ce38. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_07ce14_07ce34_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, VfpWindowFrame24 &frame)
{
    VfpWindowFrame24 scratch=frame;
    cro_target_Battle_eventend_0861c4();
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13));
    const unsigned computed_value_1 = (computed_value_0 & ~0x1u);
    const unsigned computed_value_2 = (computed_value_1 | incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 13) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    const unsigned computed_value_4 = (computed_value_2 & ~0x8u);
    const unsigned computed_value_5 = (computed_value_4 | (computed_value_3 << 3));
    frame=scratch;
    return computed_value_5;
}

// CRO file offsets 0x7cf98-0x7cfac. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_07cf98_07cfa8_0_fields_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (0x4fu) : (incoming_value_1);
    const unsigned computed_value_1 = (incoming_value_0 == 0x0u) ? (0x4eu) : (computed_value_0);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_2 = incoming_value_2;
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0x831f0-0x83228. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_dense_return_at_0831f0_083224_1_volatile_registers(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_reporthandle_07f938(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    window_field<volatile unsigned short>(&scratch, 76) = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 12));
    const unsigned computed_value_2 = 0x46u;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_reporthandle_07f938(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_2)));
    window_field<volatile unsigned short>(&scratch, 78) = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 3516));
    const unsigned computed_value_5 = incoming_value_3;
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_5), 45));
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = incoming_value_4;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 25));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = (incoming_value_2 + 0x1000u);
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_11, computed_value_10, computed_value_4, computed_value_7};
    return result;
}

// CRO file offsets 0x85670-0x856a4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_dense_return_at_085670_0856a0_1_volatile_registers(unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x2u);
    const unsigned computed_value_1 = (incoming_value_2 << 0xdu);
    const unsigned computed_value_2 = (incoming_value_3 + (computed_value_1 >> 23));
    const unsigned computed_value_3 = (computed_value_2 + incoming_value_4);
    const unsigned computed_value_4 = (incoming_value_3 + 0x1u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_3), 4) = static_cast<unsigned char>(incoming_value_5);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 0));
    const unsigned computed_value_6 = (computed_value_5 << 0xdu);
    const unsigned computed_value_7 = (computed_value_4 + (computed_value_6 >> 23));
    const unsigned computed_value_8 = (computed_value_7 + incoming_value_4);
    const unsigned computed_value_9 = (computed_value_4 + 0x1u);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_8), 4) = static_cast<unsigned char>(incoming_value_5);
    const BattleLiveReturn2_0 result = {computed_value_9, computed_value_0};
    return result;
}

// CRO file offsets 0x870d4-0x870f0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_dense_return_at_0870d4_0870ec_1_volatile_registers(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(incoming_value_1));
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = (incoming_value_2 == 0u) ? (0x1fu) : (incoming_value_2);
    const BattleLiveReturn3_0 result = {computed_value_5, computed_value_6, computed_value_0};
    return result;
}

// CRO file offsets 0x88e3c-0x88e50. Return the actual live scalar result.
extern "C" unsigned battle_dense_return_at_088e3c_088e4c_0_fields_scalar(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame80 &frame)
{
    VfpWindowFrame80 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0xa00u);
    const unsigned computed_value_1 = (computed_value_0 + 0x7eu);
    window_field<unsigned char>(&scratch, 60) = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 101));
    window_field<unsigned char>(&scratch, 62) = static_cast<unsigned char>(computed_value_2);
    frame=scratch;
    return computed_value_1;
}
