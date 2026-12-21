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

extern "C" unsigned cro_target_Battle_variant_07bee8(unsigned, unsigned, unsigned);
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame160 { unsigned words[88]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x22bc–0x22d0. Preserve original expression and field-access scheduling.

// CRO file offsets 0x32f5c–0x32f94. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_032f5c_032f90_2_fields_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFrame20 &frame, unsigned *scalar_results, float *float_results, float, float, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_0, float incoming_float_5, float incoming_float_4, float incoming_float_3, float incoming_float_2, float incoming_float_7, float incoming_float_8)
{
    VfpWindowFrame20 scratch=frame;
    const float computed_value_0 = window_field<float>(&scratch, 16);
    __schedule_barrier();
    const unsigned computed_value_1 = 0x0u;
    const float computed_value_2 = incoming_float_0 * incoming_float_1;
    const float computed_value_3 = incoming_float_0 * computed_value_0;
    const unsigned computed_value_4 = 0xb4u;
    const float computed_value_5 = computed_value_2 - incoming_float_2 * computed_value_0;
    const float computed_value_6 = computed_value_3 + incoming_float_2 * incoming_float_1;
    const float computed_value_7 = -1.0f;
    const float computed_value_8 = incoming_float_3 * computed_value_7;
    const float computed_value_9 = incoming_float_4 * computed_value_7;
    const float computed_value_10 = incoming_float_5 * computed_value_7;
    const float computed_value_12 = computed_value_5 * computed_value_7;
    const float computed_value_13 = computed_value_6 * computed_value_7;
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = computed_value_4;
    float_results[0] = computed_value_9;
    float_results[1] = computed_value_10;
    float_results[2] = computed_value_13;
    float_results[3] = computed_value_8;
    float_results[4] = computed_value_12;
    float_results[5] = incoming_float_7;
    float_results[6] = incoming_float_8;
    frame=scratch;
}

// CRO file offsets 0x363b8–0x36400. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_0363b8_0363fc_2_fields_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_6, float incoming_float_7, float incoming_float_8, float incoming_float_0, float incoming_float_4, float incoming_float_5, float incoming_float_9, float incoming_float_2, float incoming_float_1, float incoming_float_3, float incoming_float_10, float incoming_float_11)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x0u);
    const float computed_value_1 = 125.0f;
    const unsigned computed_value_2 = (incoming_value_0 + 0x1cu);
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 0) = computed_value_1;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 4) = incoming_float_0;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_0), 8) = incoming_float_1;
    __schedule_barrier();
    const float computed_value_3 = 155.0f;
    const float computed_value_4 = 110.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_float_2;
    __schedule_barrier();
    const float computed_value_5 = 185.0f;
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_float_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(incoming_value_0), 24) = computed_value_5;
    __schedule_barrier();
    const float computed_value_6 = 236.0f;
    const float computed_value_7 = 460.0f;
    const unsigned computed_value_8 = (incoming_value_0 + 0x24u);
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 0) = incoming_float_4;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_2), 4) = incoming_float_5;
    __schedule_barrier();
    const unsigned computed_value_9 = (incoming_value_0 + 0x30u);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_4;
    float_results[0] = computed_value_6;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_7;
    float_results[3] = incoming_float_6;
    float_results[4] = incoming_float_7;
    float_results[5] = incoming_float_8;
    float_results[6] = incoming_float_0;
    float_results[7] = incoming_float_9;
    float_results[8] = incoming_float_10;
    float_results[9] = incoming_float_11;
}

// CRO file offsets 0x3e108–0x3e12c. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_03e108_03e128_2_fields_sequence(VfpWindowFrame160 &frame, float *float_results, float, float, float incoming_float_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_0, float incoming_float_3)
{
    VfpWindowFrame160 scratch=frame;
    window_field<float>(&scratch, 136) = incoming_float_0;
    __schedule_barrier();
    const float computed_value_0 = incoming_float_1 * incoming_float_2;
    __schedule_barrier();
    const float computed_value_1 = window_field<float>(&scratch, 8);
    __schedule_barrier();
    const float computed_value_2 = window_field<float>(&scratch, 12);
    __schedule_barrier();
    const float computed_value_3 = computed_value_1 * incoming_float_0;
    __schedule_barrier();
    const float computed_value_4 = computed_value_2 * incoming_float_2;
    __schedule_barrier();
    const float computed_value_5 = computed_value_0 - incoming_float_2 * computed_value_1;
    __schedule_barrier();
    float_results[0] = computed_value_5;
    float_results[1] = computed_value_4;
    float_results[2] = computed_value_3;
    float_results[3] = computed_value_2;
    float_results[4] = incoming_float_2;
    float_results[5] = incoming_float_0;
    float_results[6] = incoming_float_3;
    frame=scratch;
}

// CRO file offsets 0x46448–0x464b0. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_046448_0464ac_3_volatile_memory(unsigned incoming_value_1, unsigned, unsigned, unsigned, VfpWindowFrame34 &frame, unsigned *scalar_results, unsigned incoming_value_2, unsigned incoming_value_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    __schedule_barrier();
    const float computed_value_1 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 208);
    __schedule_barrier();
    const float computed_value_2 = window_field<float>(reinterpret_cast<void *>(incoming_value_0), 212);
    __schedule_barrier();
    window_field<volatile unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    __schedule_barrier();
    const float computed_value_4 = incoming_float_0 * computed_value_1;
    const float computed_value_5 = incoming_float_1 * computed_value_2;
    window_field<volatile unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    __schedule_barrier();
    const float computed_value_7 = incoming_float_2 * computed_value_1;
    window_field<volatile unsigned>(&scratch, 44) = static_cast<unsigned>(computed_value_6);
    __schedule_barrier();
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0));
    __schedule_barrier();
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_8), 16));
    __schedule_barrier();
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_9)(reinterpret_cast<void *>(incoming_value_1), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)));
    __schedule_barrier();
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204));
    __schedule_barrier();
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0));
    __schedule_barrier();
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_12), 96));
    __schedule_barrier();
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_13)(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+24)));
    __schedule_barrier();
    const unsigned computed_value_15 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 204));
    __schedule_barrier();
    window_field<volatile float>(&scratch, 36) = computed_value_4;
    __schedule_barrier();
    window_field<volatile float>(&scratch, 40) = computed_value_5;
    __schedule_barrier();
    window_field<volatile float>(&scratch, 44) = computed_value_7;
    __schedule_barrier();
    const unsigned computed_value_16 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_15), 0));
    __schedule_barrier();
    const unsigned computed_value_17 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 48));
    __schedule_barrier();
    reinterpret_cast<unsigned (*)(void *, void *)>(computed_value_17)(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+36)));
    __schedule_barrier();
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_2;
    frame=scratch;
}

// CRO file offsets 0x4a0c4–0x4a0e8. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_04a0c4_04a0e4_2_fields_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    __schedule_barrier();
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = incoming_value_3;
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_variant_07bee8(static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    __schedule_barrier();
    const unsigned computed_value_4 = (computed_value_3 & 0xffu);
    if ((computed_value_3 & 0xffu) != 0u) window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_5) = static_cast<unsigned char>(computed_value_4);
    __schedule_barrier();
    const unsigned computed_value_5 = ((computed_value_3 & 0xffu) != 0u) ? ((incoming_value_5 + 0x1u)) : (incoming_value_5);
    const unsigned computed_value_6 = (incoming_value_1 + 0x1u);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_0;
}

// CRO file offsets 0x4ba18–0x4ba2c. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_04ba18_04ba28_3_volatile_memory(unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned, unsigned *scalar_results, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 4));
    __schedule_barrier();
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 2));
    __schedule_barrier();
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 2));
    __schedule_barrier();
    const unsigned computed_value_3 = (incoming_value_2 + computed_value_1);
    const unsigned computed_value_4 = (computed_value_0 + computed_value_2);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_0;
    scalar_results[7] = incoming_value_6;
    scalar_results[8] = incoming_value_7;
    scalar_results[9] = incoming_value_8;
    scalar_results[10] = computed_value_2;
}
