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

struct BattleIncomingCore2 { unsigned values[2]; };
struct BattleIncomingCore5 { unsigned values[5]; };
struct BattleIncomingFloat4 { float values[4]; };
struct Light;
struct Vector;
extern "C" void cro_target_Battle_addlight_000d38(void *, Light *);
extern "C" void cro_target_Battle_format_0005b8(void *, void *, void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_reset_000dc8(void *, void *, void *, const Vector *, const Vector *, int, int);
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame4c { unsigned words[19]; };

// CRO file offsets 0x22bc-0x22d8. Recover the field expressions with a typed incoming live-value record.

// CRO file offsets 0x29f00-0x29f3c. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_029f00_029f38_2_fields(BattleIncomingCore5 incoming_core, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 324));
    const unsigned computed_value_2 = reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_core.values[0]));
    const unsigned computed_value_3 = (incoming_core.values[1] + 0x5cu);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 4));
    window_field<unsigned>(&scratch, 0) = computed_value_3;
    window_field<unsigned>(&scratch, 4) = incoming_core.values[3];
    const unsigned computed_value_5 = 0x4u;
    window_field<unsigned>(&scratch, 8) = computed_value_5;
    window_field<unsigned>(&scratch, 12) = incoming_core.values[3];
    const unsigned computed_value_6 = computed_value_2;
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 236));
    const unsigned computed_value_8 = 0xaau;
    const unsigned computed_value_9 = incoming_core.values[4];
    const unsigned computed_value_10 = computed_value_7;
    cro_target_Battle_format_0005b8(reinterpret_cast<void *>(computed_value_10), reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(window_field<unsigned>(&scratch, 0)), static_cast<unsigned>(window_field<unsigned>(&scratch, 4)), static_cast<unsigned>(window_field<unsigned>(&scratch, 8)), static_cast<unsigned>(window_field<unsigned>(&scratch, 12)));
    frame=scratch;
}

// CRO file offsets 0x32f7c-0x32f94. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_032f7c_032f90_3_volatile(float incoming_float_1, float incoming_float_5, float incoming_float_6, BattleIncomingFloat4 incoming_floats, float *float_results)
{
    const float computed_value_0 = incoming_floats.values[0] * incoming_float_1;
    const float computed_value_1 = incoming_floats.values[1] * incoming_float_1;
    const float computed_value_2 = incoming_floats.values[2] * incoming_float_1;
    const float computed_value_4 = incoming_float_5 * incoming_float_1;
    const float computed_value_5 = incoming_float_6 * incoming_float_1;
    float_results[0] = computed_value_1;
    float_results[1] = computed_value_2;
    float_results[2] = computed_value_5;
    float_results[3] = computed_value_0;
    float_results[4] = computed_value_4;
}

// CRO file offsets 0x40874-0x4089c. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_040874_040898_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, BattleIncomingCore2 incoming_core, unsigned *scalar_results)
{
    cro_target_Battle_addlight_000d38(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<Light *>(incoming_value_1));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 124));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 912));
    const unsigned computed_value_2 = incoming_core.values[1];
    const unsigned computed_value_3 = (computed_value_1 + (computed_value_0 << 2));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_3), 360) = static_cast<unsigned>(incoming_core.values[1]);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 0));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 16));
    reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_1), computed_value_2);
    const unsigned computed_value_7 = 0x0u;
    scalar_results[0] = computed_value_7;
}

// CRO file offsets 0x45c38-0x45c48. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_045c38_045c44_2_fields(BattleIncomingCore5 incoming_core, VfpWindowFrame4c &frame)
{
    VfpWindowFrame4c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 224));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    cro_target_Battle_reset_000dc8(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_1), reinterpret_cast<void *>(incoming_core.values[1]), reinterpret_cast<const Vector *>(incoming_core.values[2]), reinterpret_cast<const Vector *>(window_field<unsigned>(&scratch, 0)), static_cast<int>(window_field<unsigned>(&scratch, 4)), static_cast<int>(window_field<unsigned>(&scratch, 8)));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[4]), 233) = static_cast<unsigned char>(incoming_core.values[3]);
    frame=scratch;
}
