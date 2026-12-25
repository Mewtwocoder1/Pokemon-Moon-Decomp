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

extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" unsigned char cro_address_Battle_0dc9a8[];

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x22bc–0x22d0. Preserve original expression and field-access scheduling.

// CRO file offsets 0xdc904–0xdc94c. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_0dc904_0dc948_2_fields_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_4, float incoming_float_5, float incoming_float_2, float incoming_float_3)
{
    const float computed_value_0 = incoming_float_0;
    const float computed_value_1 = incoming_float_1;
    const float computed_value_2 = cro_target_Battle_rotationcosine_000b00(computed_value_1);
    __schedule_barrier();
    const float computed_value_3 = computed_value_2;
    const float computed_value_4 = incoming_float_2 * incoming_float_3;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_0dc9a8);
    const unsigned computed_value_6 = incoming_value_0;
    const float computed_value_7 = 0.0f;
    const unsigned computed_value_8 = 0x3u;
    const float computed_value_9 = incoming_float_2 * computed_value_3;
    const float computed_value_10 = computed_value_0 * computed_value_3;
    const unsigned computed_value_11 = 0x10u;
    const float computed_value_12 = incoming_float_4 * computed_value_4;
    const float computed_value_13 = incoming_float_5 * computed_value_4;
    const float computed_value_14 = incoming_float_4 * computed_value_9;
    const float computed_value_15 = incoming_float_5 * computed_value_9;
    const float computed_value_16 = computed_value_12 + incoming_float_5 * computed_value_3;
    const float computed_value_17 = computed_value_13 - incoming_float_4 * computed_value_3;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_11;
    scalar_results[3] = computed_value_8;
    float_results[0] = computed_value_7;
    float_results[1] = incoming_float_4;
    float_results[2] = incoming_float_5;
    float_results[3] = computed_value_0;
    float_results[4] = incoming_float_2;
    float_results[5] = computed_value_16;
    float_results[6] = computed_value_17;
    float_results[7] = computed_value_14;
    float_results[8] = computed_value_15;
    float_results[9] = incoming_float_3;
    float_results[10] = computed_value_10;
}

// CRO file offsets 0xdc910–0xdc978. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_0dc910_0dc974_2_fields_sequence(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_5, float incoming_float_3, float incoming_float_1, float incoming_float_2)
{
    const float computed_value_0 = incoming_float_0;
    __schedule_barrier();
    const float computed_value_1 = incoming_float_1 * incoming_float_2;
    __schedule_barrier();
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0dc9a8);
    __schedule_barrier();
    const unsigned computed_value_3 = incoming_value_0;
    __schedule_barrier();
    const float computed_value_4 = 0.0f;
    __schedule_barrier();
    const unsigned computed_value_5 = 0x3u;
    __schedule_barrier();
    const float computed_value_6 = incoming_float_1 * computed_value_0;
    __schedule_barrier();
    const float computed_value_7 = incoming_float_3 * computed_value_0;
    __schedule_barrier();
    const unsigned computed_value_8 = 0x10u;
    __schedule_barrier();
    const float computed_value_9 = incoming_float_4 * computed_value_1;
    __schedule_barrier();
    const float computed_value_10 = incoming_float_5 * computed_value_1;
    __schedule_barrier();
    const float computed_value_11 = incoming_float_4 * computed_value_6;
    __schedule_barrier();
    const float computed_value_12 = incoming_float_5 * computed_value_6;
    __schedule_barrier();
    const float computed_value_13 = computed_value_9 + incoming_float_5 * computed_value_0;
    __schedule_barrier();
    const float computed_value_14 = computed_value_10 - incoming_float_4 * computed_value_0;
    __schedule_barrier();
    const float computed_value_15 = computed_value_11 - incoming_float_5 * incoming_float_2;
    __schedule_barrier();
    const float computed_value_16 = computed_value_12 + incoming_float_4 * incoming_float_2;
    __schedule_barrier();
    const float computed_value_17 = incoming_float_3 * incoming_float_2;
    __schedule_barrier();
    const float computed_value_18 = incoming_float_4 * incoming_float_3;
    __schedule_barrier();
    const float computed_value_19 = incoming_float_5 * incoming_float_3;
    __schedule_barrier();
    const float computed_value_20 = -incoming_float_1;
    __schedule_barrier();
    const unsigned computed_value_21 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<const void *>(computed_value_2), static_cast<int>(computed_value_8), static_cast<int>(computed_value_5)));
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_21), 0) = computed_value_7;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_21), 12) = computed_value_4;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_21), 16) = computed_value_17;
    __schedule_barrier();
    const unsigned computed_value_22 = (computed_value_21 + 0x14u);
    __schedule_barrier();
    scalar_results[0] = computed_value_21;
    scalar_results[1] = computed_value_22;
    float_results[0] = computed_value_4;
    float_results[1] = computed_value_18;
    float_results[2] = computed_value_19;
    float_results[3] = computed_value_20;
    float_results[4] = computed_value_13;
    float_results[5] = computed_value_14;
    float_results[6] = computed_value_15;
    float_results[7] = computed_value_16;
}
