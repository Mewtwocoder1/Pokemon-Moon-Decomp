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

extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_slot_088774(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_guardrelease_000950(unsigned *);
struct VfpWindowFrame2c { unsigned words[11]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x11f9c-0x11fbc. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_011f9c_011fb8_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_slot_088774(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    unsigned computed_value_3 = 0x2ccu;
    computed_value_1 = (computed_value_3 + (computed_value_1 << 2));
    computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), computed_value_1));
    computed_value_3 = (computed_value_1 != 0x0u) ? (incoming_value_3) : (computed_value_3);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_7;
}

// CRO file offsets 0x1a560-0x1a590. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_01a560_01a58c_2_fields(unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFrame2c &frame, unsigned *scalar_results)
{
    VfpWindowFrame2c scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = incoming_value_2;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(incoming_value_4)));
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 0) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+28);
    window_field<unsigned>(&scratch, 4) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24);
    const unsigned computed_value_4 = incoming_value_5;
    const unsigned computed_value_5 = computed_value_2;
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_3;
    scalar_results[7] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x1e228-0x1e258. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_01e228_01e254_2_fields(unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_0 << 2));
    const unsigned computed_value_1 = (incoming_value_1 + 0x1u);
    unsigned computed_value_2 = (incoming_value_2 + (computed_value_0 << 2));
    unsigned computed_value_3 = (computed_value_2 + 0xe80u);
    unsigned computed_value_4 = (computed_value_2 + 0xc00u);
    computed_value_4 = (computed_value_4 + 0x28cu);
    computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 0);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 4);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 8);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0);
    computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 3692) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_8 = (computed_value_2 + 0xe70u);
    computed_value_2 = (computed_value_2 + 0xc00u);
    computed_value_2 = (computed_value_2 + 0x278u);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_2;
    scalar_results[4] = computed_value_7;
    scalar_results[5] = computed_value_4;
    scalar_results[6] = incoming_value_2;
    scalar_results[7] = computed_value_1;
    scalar_results[8] = incoming_value_3;
    scalar_results[9] = incoming_value_4;
    scalar_results[10] = incoming_value_5;
}

// CRO file offsets 0x22e4c-0x22e60. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_022e4c_022e5c_2_fields(unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 6));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 12));
    const unsigned computed_value_2 = (incoming_value_0 + 0xcu);
    const unsigned computed_value_3 = (incoming_value_1 - 0x1u);
    const unsigned computed_value_4 = (incoming_value_2 + computed_value_0);
    const unsigned computed_value_5 = (incoming_value_3 + computed_value_1);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_7;
    scalar_results[8] = incoming_value_8;
}

// CRO file offsets 0x36458-0x36468. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_036458_036464_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_5, unsigned *scalar_results, float *float_results, float incoming_float_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_9, float incoming_float_11, float incoming_float_4, float incoming_float_10, float incoming_float_7, float incoming_float_6, float incoming_float_8, float incoming_float_5, float incoming_float_0, float incoming_float_3, float incoming_float_1, float incoming_float_12)
{
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 96) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 100) = incoming_float_1;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 104) = incoming_float_2;
    cro_target_Battle_guardrelease_000950(reinterpret_cast<unsigned *>(incoming_value_1));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_7;
    float_results[0] = incoming_float_3;
    float_results[1] = incoming_float_4;
    float_results[2] = incoming_float_5;
    float_results[3] = incoming_float_6;
    float_results[4] = incoming_float_7;
    float_results[5] = incoming_float_8;
    float_results[6] = incoming_float_9;
    float_results[7] = incoming_float_10;
    float_results[8] = incoming_float_11;
    float_results[9] = incoming_float_12;
    float_results[10] = incoming_float_1;
}

// CRO file offsets 0x365cc-0x365d8. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_0365cc_0365d4_3_volatile(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_5, unsigned *scalar_results, float *float_results, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_5, float incoming_float_3, float incoming_float_7, float incoming_float_0, float incoming_float_2, float incoming_float_4)
{
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 100) = incoming_float_0;
    window_field<volatile float>(reinterpret_cast<void *>(incoming_value_0), 104) = incoming_float_1;
    cro_target_Battle_guardrelease_000950(reinterpret_cast<unsigned *>(incoming_value_1));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_7;
    float_results[0] = incoming_float_2;
    float_results[1] = incoming_float_3;
    float_results[2] = incoming_float_4;
    float_results[3] = incoming_float_5;
    float_results[4] = incoming_float_6;
    float_results[5] = incoming_float_7;
}

// CRO file offsets 0x3eff0-0x3f010. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_03eff0_03f00c_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 808));
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0);
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4);
    unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 316));
    const unsigned computed_value_4 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_1), computed_value_2);
    unsigned computed_value_5 = (incoming_value_0 + 0x308u);
    const unsigned computed_value_6 = computed_value_0;
    computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_2;
}

// CRO file offsets 0x417c0-0x417d4. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_0417c0_0417d0_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 53));
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = ~0x0u;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = computed_value_2;
    scalar_results[5] = computed_value_0;
    scalar_results[6] = computed_value_1;
}
