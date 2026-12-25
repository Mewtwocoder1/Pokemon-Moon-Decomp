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

extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" void * cro_target_Battle_identity_072bbc(void *);
extern "C" unsigned char cro_address_Battle_04f078[];
struct VfpWindowFrame144 { unsigned words[81]; };
struct VfpWindowFrame15c { unsigned words[87]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x22bc–0x22d0. Preserve original expression and field-access scheduling.

// CRO file offsets 0x4ef4c–0x4ef94. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_04ef4c_04ef90_3_volatile_sequence(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned *scalar_results, float *float_results, unsigned incoming_value_1, float incoming_float_1, float incoming_float_12, float incoming_float_10, float incoming_float_2, float incoming_float_9, float, float incoming_float_5, float incoming_float_3, float incoming_float_0, float, float, float, float, float, float, float, float incoming_float_4, float incoming_float_7, float incoming_float_8, float incoming_float_6, float incoming_float_11, float incoming_float_15, float incoming_float_14, float incoming_float_13)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    __schedule_barrier();
    const float computed_value_1 = incoming_float_1 * incoming_float_1;
    __schedule_barrier();
    const float computed_value_2 = incoming_float_4 + incoming_float_2 * incoming_float_3;
    __schedule_barrier();
    const float computed_value_3 = incoming_float_6 + incoming_float_2 * incoming_float_5;
    __schedule_barrier();
    const float computed_value_4 = incoming_float_7;
    __schedule_barrier();
    const float computed_value_5 = incoming_float_8;
    __schedule_barrier();
    const float computed_value_6 = computed_value_0;
    __schedule_barrier();
    const float computed_value_7 = incoming_float_8 + incoming_float_9 * incoming_float_10;
    __schedule_barrier();
    const float computed_value_8 = incoming_float_11 + incoming_float_2 * computed_value_1;
    __schedule_barrier();
    const float computed_value_9 = incoming_float_7 + incoming_float_9 * incoming_float_1;
    __schedule_barrier();
    const float computed_value_10 = computed_value_4 - incoming_float_9 * incoming_float_1;
    __schedule_barrier();
    const float computed_value_11 = computed_value_5 - incoming_float_9 * incoming_float_10;
    __schedule_barrier();
    const float computed_value_12 = computed_value_6 + incoming_float_9 * incoming_float_12;
    __schedule_barrier();
    const float computed_value_13 = computed_value_0 - incoming_float_9 * incoming_float_12;
    __schedule_barrier();
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    __schedule_barrier();
    const unsigned computed_value_15 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    __schedule_barrier();
    const unsigned computed_value_16 = 0x3u;
    __schedule_barrier();
    scalar_results[0] = computed_value_15;
    scalar_results[1] = computed_value_16;
    scalar_results[2] = incoming_value_1;
    float_results[0] = incoming_float_13;
    float_results[1] = incoming_float_14;
    float_results[2] = incoming_float_15;
    float_results[3] = computed_value_8;
    float_results[4] = computed_value_3;
    float_results[5] = computed_value_7;
    float_results[6] = computed_value_9;
    float_results[7] = computed_value_11;
    float_results[8] = computed_value_10;
    float_results[9] = computed_value_2;
    float_results[10] = computed_value_12;
    float_results[11] = computed_value_13;
}

// CRO file offsets 0x4ef64–0x4efac. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_04ef64_04efa8_2_fields_memory(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame144 &frame, unsigned *scalar_results, float *float_results, float incoming_float_7, float incoming_float_11, float incoming_float_2, float incoming_float_4, float incoming_float_1, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float incoming_float_14, float incoming_float_15, float incoming_float_13, float incoming_float_6, float incoming_float_16, float incoming_float_3, float incoming_float_8, float incoming_float_10, float incoming_float_9, float incoming_float_12, float incoming_float_0)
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
    __schedule_barrier();
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    const unsigned computed_value_10 = 0x3u;
    const unsigned computed_value_11 = 0x10u;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_9), static_cast<int>(computed_value_11), static_cast<int>(computed_value_10)));
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 0) = incoming_float_12;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 4) = computed_value_4;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 8) = computed_value_6;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 12) = incoming_float_13;
    __schedule_barrier();
    scalar_results[0] = computed_value_12;
    scalar_results[1] = incoming_value_1;
    float_results[0] = incoming_float_14;
    float_results[1] = incoming_float_15;
    float_results[2] = computed_value_2;
    float_results[3] = incoming_float_16;
    float_results[4] = computed_value_1;
    float_results[5] = computed_value_3;
    float_results[6] = computed_value_5;
    float_results[7] = computed_value_7;
    frame=scratch;
}

// CRO file offsets 0x4ef64–0x4efcc. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_04ef64_04efc8_2_fields_sequence(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFrame144 &frame, unsigned *scalar_results, float incoming_float_7, float incoming_float_11, float incoming_float_2, float incoming_float_4, float incoming_float_1, float incoming_float_5, float, float, float, float, float, float, float, float, float, float, float incoming_float_16, float incoming_float_15, float incoming_float_13, float incoming_float_6, float incoming_float_14, float incoming_float_3, float incoming_float_8, float incoming_float_10, float incoming_float_9, float incoming_float_12, float incoming_float_0)
{
    VfpWindowFrame144 scratch=frame;
    const float computed_value_0 = incoming_float_0;
    __schedule_barrier();
    const float computed_value_1 = incoming_float_3 + incoming_float_1 * incoming_float_2;
    __schedule_barrier();
    const float computed_value_2 = incoming_float_6 + incoming_float_4 * incoming_float_5;
    __schedule_barrier();
    const float computed_value_3 = incoming_float_8 + incoming_float_1 * incoming_float_7;
    __schedule_barrier();
    const float computed_value_4 = incoming_float_9 - incoming_float_1 * incoming_float_7;
    __schedule_barrier();
    const float computed_value_5 = incoming_float_10 - incoming_float_1 * incoming_float_2;
    __schedule_barrier();
    const float computed_value_6 = computed_value_0 + incoming_float_1 * incoming_float_11;
    __schedule_barrier();
    const float computed_value_7 = incoming_float_0 - incoming_float_1 * incoming_float_11;
    __schedule_barrier();
    cro_target_Battle_identity_072bbc(reinterpret_cast<void *>(incoming_value_0));
    __schedule_barrier();
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_address_Battle_04f078);
    __schedule_barrier();
    const unsigned computed_value_10 = 0x3u;
    __schedule_barrier();
    const unsigned computed_value_11 = 0x10u;
    __schedule_barrier();
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<const void *>(computed_value_9), static_cast<int>(computed_value_11), static_cast<int>(computed_value_10)));
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 0) = incoming_float_12;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 4) = computed_value_4;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 8) = computed_value_6;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 12) = incoming_float_13;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 16) = computed_value_3;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 20) = incoming_float_14;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 24) = computed_value_5;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 28) = incoming_float_15;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 32) = computed_value_7;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 36) = computed_value_1;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 40) = computed_value_2;
    __schedule_barrier();
    window_field<float>(reinterpret_cast<void *>(computed_value_12), 44) = incoming_float_16;
    __schedule_barrier();
    scalar_results[0] = computed_value_12;
    scalar_results[1] = incoming_value_1;
    frame=scratch;
}

// CRO file offsets 0x65a8c–0x65ab0. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_065a8c_065aac_2_fields_memory(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_10, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_9, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_11, unsigned incoming_value_8, VfpWindowFrame15c &frame, unsigned *scalar_results)
{
    VfpWindowFrame15c scratch=frame;
    window_field<unsigned>(&scratch, 184) = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_0 = 0x7u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = incoming_value_2;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = incoming_value_3;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = incoming_value_4;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = incoming_value_5;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = incoming_value_6;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = incoming_value_7;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = incoming_value_8;
    __schedule_barrier();
    const unsigned computed_value_1 = 0x9u;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 260));
    __schedule_barrier();
    window_field<unsigned>(&scratch, 216) = static_cast<unsigned>(computed_value_2);
    __schedule_barrier();
    const unsigned computed_value_3 = 0x6u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_9), 300) = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 0);
    __schedule_barrier();
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 4);
    __schedule_barrier();
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 8);
    __schedule_barrier();
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 12);
    __schedule_barrier();
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 16);
    __schedule_barrier();
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 20);
    __schedule_barrier();
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_10), 24);
    __schedule_barrier();
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = computed_value_1;
    scalar_results[5] = incoming_value_9;
    scalar_results[6] = computed_value_6;
    scalar_results[7] = computed_value_7;
    scalar_results[8] = computed_value_8;
    scalar_results[9] = computed_value_9;
    scalar_results[10] = incoming_value_11;
    scalar_results[11] = computed_value_10;
    frame=scratch;
}
