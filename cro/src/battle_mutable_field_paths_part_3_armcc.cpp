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

extern "C" void cro_target_Battle_one_0899d4(void *);

// CRO file offsets 0x2290-0x2298. Recover original scalar and field updates with the live-through successor values.

// CRO file offsets 0xb0c80-0xb0ca0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_0b0c80_0b0c9c_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x5bu;
    const unsigned computed_value_1 = 0x51u;
    const unsigned computed_value_2 = 0x7u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0) = incoming_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_2;
    const unsigned computed_value_3 = (incoming_value_2 + 0xe8u);
    const unsigned computed_value_4 = (incoming_value_2 + 0xe9u);
    const unsigned computed_value_5 = (incoming_value_2 + 0xecu);
    const unsigned computed_value_6 = (incoming_value_2 + 0xf0u);
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = incoming_value_3;
}

// CRO file offsets 0xb24b0-0xb24d0. Recover original scalar and field updates with the live-through successor values.
extern "C" void battle_mutable_field_path_at_0b24b0_0b24cc_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 230) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 232) = static_cast<unsigned short>(incoming_value_0);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 204) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0xd3u);
    window_field<volatile unsigned short>(reinterpret_cast<void *>(incoming_value_1), 208) = static_cast<unsigned short>(incoming_value_0);
    cro_target_Battle_one_0899d4(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = incoming_value_2;
    const unsigned computed_value_2 = (incoming_value_1 + 0xeau);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_4;
}
