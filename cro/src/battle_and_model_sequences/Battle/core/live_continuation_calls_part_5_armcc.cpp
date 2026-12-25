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
extern "C" unsigned cro_target_Battle_widgetwindowphase_001980(void *);
extern "C" void * cro_target_Battle_statpageentry_000550(void *, unsigned);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void cro_target_Battle_view_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" void cro_target_Battle_widgetshowresource_0004c0(void *, void *, unsigned);
extern "C" unsigned char cro_address_Battle_098bbc[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

extern "C" void cro_target_Battle_continuationaiombmaiomdea_08ec34(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationajihleajihmea_0987c4(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationajildaajilgaa_098b60(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationajoolaajoomeb_09eec4(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationakabceakabgma_0a016c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationakabhmakabkaa_0a01a0(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationakjhjmakjhmia_0a97c8(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationalabfmalabjab_0b0190(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_continuationalackmalacoab_0b02e0(unsigned, unsigned, unsigned, unsigned, unsigned);

// CRO file offsets 0x2290–0x2298. Pass the original successor-live values.

// CRO file offsets 0x8ec1c–0x8ec34. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_08ec1c_08ec30_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = 0x1u;
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2687));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 2660));
    const unsigned computed_value_3 = (computed_value_1 ^ incoming_value_1);
    const unsigned computed_value_4 = (computed_value_0 & ~computed_value_3);
    return cro_target_Battle_continuationaiombmaiomdea_08ec34(computed_value_0, computed_value_4, computed_value_2, incoming_value_2, computed_value_1);
}

// CRO file offsets 0x987b4–0x987c4. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0987b4_0987c0_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0)
{
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 316) = static_cast<unsigned char>(incoming_value_0);
    cro_target_Battle_widgetwindowphase_001980(reinterpret_cast<void *>(incoming_value_2));
    return cro_target_Battle_continuationajihleajihmea_0987c4(incoming_value_1, incoming_value_3, incoming_value_4, incoming_value_5);
}

// CRO file offsets 0x98b30–0x98b60. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_098b30_098b5c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_4)
{
    cro_target_Battle_widgetshowresource_0004c0(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1), static_cast<unsigned>(incoming_value_2));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 8));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 12));
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_098bbc);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), (computed_value_4 << 2)));
    const unsigned computed_value_7 = computed_value_3;
    const unsigned computed_value_8 = computed_value_6;
    cro_target_Battle_widgetanimationexists_0019a8(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_8));
    return cro_target_Battle_continuationajildaajilgaa_098b60(incoming_value_3, incoming_value_4, computed_value_6, computed_value_3, computed_value_5);
}

// CRO file offsets 0x9eeb0–0x9eec4. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_09eeb0_09eec0_3_volatile(unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0xd4u);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_3;
    const unsigned computed_value_4 = (incoming_value_0 + 0xe0u);
    return cro_target_Battle_continuationajoolaajoomeb_09eec4(computed_value_4, computed_value_1, incoming_value_4, incoming_value_5);
}

// CRO file offsets 0xa0124–0xa016c. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0a0124_0a0168_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 32));
    window_field<unsigned>(&scratch, 504) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 352));
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28);
    window_field<unsigned>(&scratch, 508) = computed_value_2;
    window_field<unsigned>(&scratch, 512) = computed_value_3;
    window_field<unsigned>(&scratch, 516) = computed_value_4;
    window_field<unsigned>(&scratch, 520) = computed_value_5;
    window_field<unsigned>(&scratch, 524) = computed_value_6;
    window_field<unsigned>(&scratch, 528) = computed_value_7;
    window_field<unsigned>(&scratch, 532) = computed_value_8;
    window_field<unsigned>(&scratch, 536) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 32));
    window_field<unsigned>(&scratch, 540) = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 388));
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 12);
    const unsigned computed_value_16 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 16);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 20);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 24);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 28);
    window_field<unsigned>(&scratch, 544) = computed_value_12;
    window_field<unsigned>(&scratch, 548) = computed_value_13;
    window_field<unsigned>(&scratch, 552) = computed_value_14;
    window_field<unsigned>(&scratch, 556) = computed_value_15;
    window_field<unsigned>(&scratch, 560) = computed_value_16;
    window_field<unsigned>(&scratch, 564) = computed_value_17;
    window_field<unsigned>(&scratch, 568) = computed_value_18;
    window_field<unsigned>(&scratch, 572) = computed_value_19;
    const unsigned computed_value_20 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 32));
    window_field<unsigned>(&scratch, 576) = static_cast<unsigned>(computed_value_20);
    const unsigned computed_value_21 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 424));
    const unsigned computed_value_22 = (computed_value_21 + 0x4u);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 0);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 4);
    const unsigned computed_value_25 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 8);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 12);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 16);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 20);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 24);
    const unsigned computed_value_30 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_22), 28);
    frame=scratch;
    return cro_target_Battle_continuationakabceakabgma_0a016c(computed_value_21, computed_value_23, computed_value_24, computed_value_25, incoming_value_1, incoming_value_2, incoming_value_3, computed_value_26, computed_value_27, incoming_value_4, computed_value_28, computed_value_29, computed_value_30);
}

// CRO file offsets 0xa017c–0xa01a0. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0a017c_0a019c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 428));
    const unsigned computed_value_1 = (computed_value_0 + 0x4u);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 4);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 8);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 12);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 16);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 20);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 24);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 28);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_4;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_6;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_8;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_9;
    const unsigned computed_value_10 = 0xe0u;
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 36));
    window_field<unsigned>(&scratch, 648) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 692));
    const unsigned computed_value_13 = reinterpret_cast<unsigned>(cro_target_Battle_statpageentry_000550(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_10)));
    frame=scratch;
    return cro_target_Battle_continuationakabhmakabkaa_0a01a0(computed_value_13, incoming_value_0, incoming_value_2, incoming_value_3, incoming_value_4);
}

// CRO file offsets 0xa979c–0xa97c8. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0a979c_0a97c4_2_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned computed_value_0 = (incoming_value_0 & 0xff00u);
    const unsigned computed_value_1 = (incoming_value_1 & ~0xff00u);
    const unsigned computed_value_2 = (computed_value_1 | computed_value_0);
    const unsigned computed_value_3 = (incoming_value_2 << 0x10u);
    const unsigned computed_value_4 = (computed_value_3 & 0xff0000u);
    const unsigned computed_value_5 = (computed_value_2 & ~0xff0000u);
    const unsigned computed_value_6 = (computed_value_5 | computed_value_4);
    const unsigned computed_value_7 = (computed_value_6 & ~0xff000000u);
    const unsigned computed_value_8 = (computed_value_7 | (incoming_value_3 << 24));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 218) = static_cast<unsigned>(computed_value_8);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 214) = static_cast<unsigned>(computed_value_8);
    return cro_target_Battle_continuationakjhjmakjhmia_0a97c8(incoming_value_4, incoming_value_5, incoming_value_6);
}

// CRO file offsets 0xb015c–0xb0190. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0b015c_0b018c_3_volatile(unsigned, unsigned, unsigned, unsigned, VfpWindowFrame8 &frame, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = (incoming_value_2 + (incoming_value_1 << 4));
    const unsigned computed_value_2 = (incoming_value_3 + incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), (computed_value_0 << 2)));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_3 & 0xffu);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 1396) = static_cast<unsigned char>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 1428));
    const unsigned computed_value_7 = 0x1u;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_5), static_cast<bool>(computed_value_7), static_cast<bool>(incoming_value_4));
    const unsigned computed_value_8 = (incoming_value_1 + 0x1u);
    frame=scratch;
    return cro_target_Battle_continuationalabfmalabjab_0b0190(computed_value_8, incoming_value_3, incoming_value_0, incoming_value_4, incoming_value_2);
}

// CRO file offsets 0xb02ac–0xb02e0. Pass the original successor-live values.
extern "C" void battle_live_continuation_at_0b02ac_0b02dc_3_volatile(unsigned, unsigned, unsigned, unsigned, VfpWindowFrame8 &frame, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    const unsigned computed_value_1 = (incoming_value_2 + (incoming_value_1 << 4));
    const unsigned computed_value_2 = (incoming_value_3 + incoming_value_1);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), (computed_value_0 << 2)));
    const unsigned computed_value_4 = 0x0u;
    const unsigned computed_value_5 = (computed_value_3 & 0xffu);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 1396) = static_cast<unsigned char>(computed_value_5);
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_3), 1428));
    const unsigned computed_value_7 = 0x1u;
    cro_target_Battle_view_0004c8(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_5), static_cast<bool>(computed_value_7), static_cast<bool>(incoming_value_4));
    const unsigned computed_value_8 = (incoming_value_1 + 0x1u);
    frame=scratch;
    return cro_target_Battle_continuationalackmalacoab_0b02e0(computed_value_8, incoming_value_3, incoming_value_0, incoming_value_4, incoming_value_2);
}
