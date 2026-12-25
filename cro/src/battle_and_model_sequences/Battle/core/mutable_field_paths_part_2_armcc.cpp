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

extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void * cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame34 { unsigned words[13]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x42bb8-0x42bd8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_042bb8_042bd4_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = 0xa6u;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetpanel_0004d8(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1)));
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4));
    const unsigned computed_value_4 = 0x36u;
    const unsigned computed_value_5 = (computed_value_3 + 0x2a0u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0));
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = computed_value_1;
    scalar_results[7] = incoming_value_4;
    scalar_results[8] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x49188-0x491a8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_049188_0491a4_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = incoming_value_2;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 5) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_0), 4) = static_cast<unsigned char>(incoming_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 0) = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = computed_value_0;
    frame=scratch;
}

// CRO file offsets 0x61278-0x61298. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_061278_061294_2_fields(unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_0, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned *scalar_results)
{
    unsigned computed_value_0 = (incoming_value_0 + 0x78u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_0;
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 128));
    const unsigned computed_value_4 = computed_value_2;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 156) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_5 = incoming_value_3;
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_4;
    scalar_results[5] = incoming_value_2;
}

// CRO file offsets 0x7d194-0x7d1c4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_07d194_07d1c0_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4);
    const unsigned computed_value_2 = 0x0u;
    unsigned computed_value_3 = (incoming_value_1 << 0x14u);
    const unsigned computed_value_4 = (computed_value_2 << 0x14u);
    const unsigned computed_value_5 = (computed_value_4 | (incoming_value_1 >> 12));
    computed_value_0 = (computed_value_0 << 0xcu);
    unsigned computed_value_6 = (computed_value_1 & ~0xfu);
    computed_value_3 = (computed_value_3 >> 0x14u);
    const unsigned computed_value_7 = (computed_value_5 & 0xfu);
    computed_value_0 = (computed_value_0 >> 0xcu);
    computed_value_3 = (computed_value_3 << 0x14u);
    computed_value_6 = (computed_value_6 | computed_value_7);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = computed_value_6;
}

// CRO file offsets 0x81158-0x81174. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_081158_081170_3_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, VfpWindowFrame34 &frame, unsigned *scalar_results)
{
    VfpWindowFrame34 scratch=frame;
    window_field<volatile unsigned char>(&scratch, 44) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3588));
    const unsigned computed_value_1 = 0x4u;
    const unsigned computed_value_2 = (incoming_value_2 + 0x3u);
    const unsigned computed_value_3 = (incoming_value_2 + 0x2u);
    const unsigned computed_value_4 = (incoming_value_2 + 0x1u);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_0;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = computed_value_3;
    scalar_results[8] = computed_value_4;
    frame=scratch;
}
