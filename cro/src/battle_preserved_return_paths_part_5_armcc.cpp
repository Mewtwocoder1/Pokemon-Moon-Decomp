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

struct BattleLiveReturn9_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; };
struct BattleLiveReturn1_2 { unsigned word_0; float component_0; float component_1; };

// CRO file offsets 0x2290-0x2298. Return the actual live typed values.

// CRO file offsets 0xd0d34-0xd0d44. Return the actual live typed values.
extern "C" BattleLiveReturn9_0 battle_preserved_return_at_0d0d34_0d0d40_2_fields_aggregate(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = (incoming_value_0 + incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_2), 168));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 175));
    const BattleLiveReturn9_0 result = {computed_value_1, incoming_value_0, incoming_value_3, incoming_value_2, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, computed_value_2};
    return result;
}

// CRO file offsets 0xdc950-0xdc998. Return the actual live typed values.
extern "C" BattleLiveReturn1_2 battle_preserved_return_at_0dc950_0dc994_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_7, float incoming_float_0, float incoming_float_4, float incoming_float_3, float incoming_float_5, float incoming_float_8, float incoming_float_9, float incoming_float_10, float incoming_float_2, float incoming_float_1, float incoming_float_6)
{
    const float computed_value_0 = incoming_float_2 + incoming_float_0 * incoming_float_1;
    const float computed_value_1 = incoming_float_3 * incoming_float_1;
    const float computed_value_2 = incoming_float_0 * incoming_float_3;
    const float computed_value_3 = incoming_float_4 * incoming_float_3;
    const float computed_value_4 = -incoming_float_5;
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1), static_cast<int>(incoming_value_2), static_cast<int>(incoming_value_3)));
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 0) = incoming_float_6;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 12) = incoming_float_7;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 16) = computed_value_1;
    const unsigned computed_value_6 = (computed_value_5 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 0) = incoming_float_8;
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 4) = incoming_float_9;
    const unsigned computed_value_7 = (computed_value_5 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = incoming_float_10;
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_5), 28) = incoming_float_7;
    const unsigned computed_value_8 = (computed_value_5 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_4;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 12) = incoming_float_7;
    const unsigned computed_value_9 = (computed_value_8 + 0x4u);
    const BattleLiveReturn1_2 result = {computed_value_9, computed_value_2, computed_value_3};
    return result;
}
