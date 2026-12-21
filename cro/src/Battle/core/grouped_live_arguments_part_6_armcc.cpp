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

struct BattleIncomingCore1 { unsigned values[1]; };
struct BattleIncomingCore4 { unsigned values[4]; };
struct BattleIncomingFloat5 { float values[5]; };
struct BattleIncomingFloat11 { float values[11]; };
extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" void * cro_target_Battle_constructarray_000238(void *, const void *, int, int);
extern "C" unsigned char cro_address_Battle_0dc9a8[];

// CRO file offsets 0x22bc-0x22d8. Recover the field expressions with a typed incoming live-value record.

// CRO file offsets 0xdc900-0xdc960. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0dc900_0dc95c_3_volatile(unsigned, unsigned, unsigned, unsigned, float incoming_float_0, BattleIncomingCore1 incoming_core, BattleIncomingFloat5 incoming_floats, unsigned *scalar_results, float *float_results)
{
    const float computed_value_0 = cro_target_Battle_rotationcosine_000b00(incoming_float_0);
    const float computed_value_1 = computed_value_0;
    const float computed_value_2 = incoming_floats.values[4];
    const float computed_value_3 = cro_target_Battle_rotationcosine_000b00(computed_value_2);
    const float computed_value_4 = computed_value_3;
    const float computed_value_5 = incoming_floats.values[1] * incoming_floats.values[0];
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_address_Battle_0dc9a8);
    const unsigned computed_value_7 = incoming_core.values[0];
    const float computed_value_8 = 0.0f;
    const unsigned computed_value_9 = 0x3u;
    const float computed_value_10 = incoming_floats.values[1] * computed_value_4;
    const float computed_value_11 = computed_value_1 * computed_value_4;
    const unsigned computed_value_12 = 0x10u;
    const float computed_value_13 = incoming_floats.values[3] * computed_value_5;
    const float computed_value_14 = incoming_floats.values[2] * computed_value_5;
    const float computed_value_15 = incoming_floats.values[3] * computed_value_10;
    const float computed_value_16 = incoming_floats.values[2] * computed_value_10;
    const float computed_value_17 = computed_value_13 + incoming_floats.values[2] * computed_value_4;
    const float computed_value_18 = computed_value_14 - incoming_floats.values[3] * computed_value_4;
    const float computed_value_19 = computed_value_15 - incoming_floats.values[2] * incoming_floats.values[0];
    const float computed_value_20 = computed_value_16 + incoming_floats.values[3] * incoming_floats.values[0];
    const float computed_value_21 = computed_value_1 * incoming_floats.values[0];
    const float computed_value_22 = incoming_floats.values[3] * computed_value_1;
    const float computed_value_23 = incoming_floats.values[2] * computed_value_1;
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_6;
    scalar_results[2] = computed_value_12;
    scalar_results[3] = computed_value_9;
    float_results[0] = computed_value_8;
    float_results[1] = computed_value_22;
    float_results[2] = computed_value_23;
    float_results[3] = computed_value_17;
    float_results[4] = computed_value_18;
    float_results[5] = computed_value_19;
    float_results[6] = computed_value_20;
    float_results[7] = computed_value_21;
    float_results[8] = computed_value_11;
}

// CRO file offsets 0xdc94c-0xdc99c. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0dc94c_0dc998_2_fields(BattleIncomingCore4 incoming_core, BattleIncomingFloat11 incoming_floats)
{
    const float computed_value_0 = incoming_floats.values[2] - incoming_floats.values[0] * incoming_floats.values[1];
    const float computed_value_1 = incoming_floats.values[4] + incoming_floats.values[3] * incoming_floats.values[1];
    const float computed_value_2 = incoming_floats.values[5] * incoming_floats.values[1];
    const float computed_value_3 = incoming_floats.values[3] * incoming_floats.values[5];
    const float computed_value_4 = incoming_floats.values[0] * incoming_floats.values[5];
    const float computed_value_5 = -incoming_floats.values[6];
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_constructarray_000238(reinterpret_cast<void *>(incoming_core.values[0]), reinterpret_cast<const void *>(incoming_core.values[1]), static_cast<int>(incoming_core.values[2]), static_cast<int>(incoming_core.values[3])));
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 0) = incoming_floats.values[7];
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 12) = incoming_floats.values[8];
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 16) = computed_value_2;
    const unsigned computed_value_7 = (computed_value_6 + 0x14u);
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 0) = incoming_floats.values[9];
    window_field<float>(reinterpret_cast<void *>(computed_value_7), 4) = incoming_floats.values[10];
    const unsigned computed_value_8 = (computed_value_6 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 0) = computed_value_0;
    window_field<float>(reinterpret_cast<void *>(computed_value_8), 4) = computed_value_1;
    window_field<float>(reinterpret_cast<void *>(computed_value_6), 28) = incoming_floats.values[8];
    const unsigned computed_value_9 = (computed_value_6 + 0x20u);
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 0) = computed_value_5;
    window_field<float>(reinterpret_cast<void *>(computed_value_9), 12) = incoming_floats.values[8];
    const unsigned computed_value_10 = (computed_value_9 + 0x4u);
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 0) = computed_value_3;
    window_field<float>(reinterpret_cast<void *>(computed_value_10), 4) = computed_value_4;
}
