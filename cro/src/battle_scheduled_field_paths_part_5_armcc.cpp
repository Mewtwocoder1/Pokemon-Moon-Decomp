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

extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame284 { unsigned words[161]; };

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x22bc–0x22d0. Preserve original expression and field-access scheduling.

// CRO file offsets 0x9daf0–0x9db14. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_09daf0_09db10_2_fields_memory(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 568));
    __schedule_barrier();
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = (incoming_value_1 + 0x128u);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    __schedule_barrier();
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 0) = computed_value_0;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 4) = computed_value_3;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 8) = computed_value_4;
    __schedule_barrier();
    const unsigned computed_value_5 = (incoming_value_1 + 0x134u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 304));
    __schedule_barrier();
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 320));
    __schedule_barrier();
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    __schedule_barrier();
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    __schedule_barrier();
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = computed_value_8;
    scalar_results[4] = computed_value_9;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = computed_value_6;
}

// CRO file offsets 0xa220c–0xa2230. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_0a220c_0a222c_2_fields_memory(unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_10, unsigned incoming_value_11, unsigned incoming_value_12, unsigned incoming_value_8, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = incoming_value_2;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = incoming_value_3;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = incoming_value_4;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 16) = incoming_value_5;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = incoming_value_6;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 24) = incoming_value_7;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 28) = incoming_value_8;
    __schedule_barrier();
    const unsigned computed_value_0 = (incoming_value_9 + 0xf8u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    __schedule_barrier();
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    __schedule_barrier();
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    __schedule_barrier();
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 200) = computed_value_1;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 204) = computed_value_2;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 208) = computed_value_3;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 212) = computed_value_4;
    __schedule_barrier();
    const unsigned computed_value_5 = (incoming_value_9 + 0x108u);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    __schedule_barrier();
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    __schedule_barrier();
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 8);
    __schedule_barrier();
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 12);
    __schedule_barrier();
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 16);
    __schedule_barrier();
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 20);
    __schedule_barrier();
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 24);
    __schedule_barrier();
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 28);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 320) = computed_value_6;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 324) = computed_value_7;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 328) = computed_value_8;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 332) = computed_value_9;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 336) = computed_value_10;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 340) = computed_value_11;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 344) = computed_value_12;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 348) = computed_value_13;
    __schedule_barrier();
    scalar_results[0] = incoming_value_9;
    scalar_results[1] = incoming_value_10;
    scalar_results[2] = incoming_value_11;
    scalar_results[3] = incoming_value_12;
    frame=scratch;
}

// CRO file offsets 0xa2224–0xa2248. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_0a2224_0a2244_2_fields_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame284 &frame, unsigned *scalar_results)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x108u);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0);
    __schedule_barrier();
    const unsigned computed_value_2 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 4);
    __schedule_barrier();
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 8);
    __schedule_barrier();
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 12);
    __schedule_barrier();
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 16);
    __schedule_barrier();
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 20);
    __schedule_barrier();
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 24);
    __schedule_barrier();
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 28);
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 0) = computed_value_1;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = computed_value_2;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = computed_value_3;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = computed_value_4;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = computed_value_5;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 20) = computed_value_6;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 24) = computed_value_7;
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 28) = computed_value_8;
    __schedule_barrier();
    const unsigned computed_value_9 = (incoming_value_0 + 0x128u);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 0);
    __schedule_barrier();
    const unsigned computed_value_11 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 4);
    __schedule_barrier();
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 8);
    __schedule_barrier();
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_9), 12);
    __schedule_barrier();
    window_field<unsigned>(&scratch, 352) = computed_value_10;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 356) = computed_value_11;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 360) = computed_value_12;
    __schedule_barrier();
    window_field<unsigned>(&scratch, 364) = computed_value_13;
    __schedule_barrier();
    const unsigned computed_value_14 = (incoming_value_0 + 0x138u);
    scalar_results[0] = computed_value_14;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    frame=scratch;
}

// CRO file offsets 0xa7b48–0xa7b70. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_0a7b48_0a7b6c_3_volatile_memory(unsigned incoming_value_0, unsigned, unsigned, unsigned, VfpWindowFrame3c &frame, unsigned *scalar_results, unsigned incoming_value_2, unsigned incoming_value_1)
{
    VfpWindowFrame3c scratch=frame;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(incoming_value_0)));
    __schedule_barrier();
    window_field<volatile unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 82));
    __schedule_barrier();
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 84));
    __schedule_barrier();
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 164));
    __schedule_barrier();
    window_field<volatile unsigned>(&scratch, 24) = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 83));
    __schedule_barrier();
    window_field<volatile unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_4);
    __schedule_barrier();
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}
