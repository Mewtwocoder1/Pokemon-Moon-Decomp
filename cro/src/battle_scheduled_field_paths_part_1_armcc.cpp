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

extern "C" uint32_t cro_target_Battle_four_09003c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0x22bc–0x22d0. Preserve original expression and field-access scheduling.

// CRO file offsets 0x22fc4–0x22fe0. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_field_path_at_022fc4_022fdc_2_fields_memory(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_8, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 10));
    __schedule_barrier();
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 8));
    __schedule_barrier();
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_four_09003c(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    __schedule_barrier();
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_2);
    __schedule_barrier();
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_6), 2));
    __schedule_barrier();
    const unsigned computed_value_4 = (incoming_value_5 + 0x1u);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_4;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_8;
}
