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
struct BattleIncomingCore3 { unsigned values[3]; };
struct BattleIncomingCore4 { unsigned values[4]; };
struct BattleIncomingCore6 { unsigned values[6]; };
struct BattleIncomingCore7 { unsigned values[7]; };
struct BattleIncomingFloat11 { float values[11]; };
struct BattleModeTwoParticipant;
extern "C" unsigned cro_target_Battle_checkstageoverride_0843e8(void *, unsigned);
extern "C" unsigned cro_target_Battle_readplannedmove_0905e4(BattleModeTwoParticipant *, unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame8c { unsigned words[35]; };

// CRO file offsets 0x22bc-0x22d8. Recover the field expressions with a typed incoming live-value record.

// CRO file offsets 0x72a20-0x72a80. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_072a20_072a7c_3_volatile(float, float, float incoming_float_1, float incoming_float_2, float incoming_float_12, BattleIncomingFloat11 incoming_floats, VfpWindowFrame8c &frame, float *float_results)
{
    VfpWindowFrame8c scratch=frame;
    const float computed_value_0 = incoming_floats.values[3] * incoming_float_1;
    const float computed_value_1 = incoming_floats.values[3] * incoming_float_2;
    const float computed_value_2 = incoming_floats.values[8] - incoming_floats.values[10];
    const float computed_value_3 = incoming_floats.values[1] + incoming_floats.values[10];
    const float computed_value_4 = incoming_floats.values[5] + incoming_floats.values[10];
    const float computed_value_5 = incoming_floats.values[0] - incoming_floats.values[7];
    const float computed_value_6 = computed_value_0 - incoming_floats.values[2] * incoming_float_2;
    const float computed_value_7 = computed_value_1 + incoming_floats.values[2] * incoming_float_1;
    const float computed_value_8 = incoming_floats.values[9] - incoming_floats.values[10];
    const float computed_value_9 = incoming_floats.values[6] + incoming_floats.values[10];
    window_field<volatile float>(&scratch, 40) = computed_value_6;
    window_field<volatile float>(&scratch, 48) = computed_value_7;
    const float computed_value_10 = window_field<float>(&scratch, 44);
    const float computed_value_11 = computed_value_6 - computed_value_8;
    const float computed_value_12 = computed_value_9 - computed_value_6;
    const float computed_value_13 = computed_value_10 - incoming_float_12;
    const float computed_value_14 = computed_value_7 - computed_value_2;
    const float computed_value_15 = incoming_floats.values[4] - incoming_floats.values[0];
    const float computed_value_16 = computed_value_3 - computed_value_10;
    const float computed_value_17 = computed_value_4 - computed_value_7;
    float_results[0] = computed_value_16;
    float_results[1] = computed_value_17;
    float_results[2] = computed_value_12;
    float_results[3] = computed_value_14;
    float_results[4] = computed_value_13;
    float_results[5] = computed_value_15;
    float_results[6] = computed_value_5;
    float_results[7] = computed_value_11;
    frame=scratch;
}

// CRO file offsets 0x7d168-0x7d18c. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_07d168_07d188_2_fields(BattleIncomingCore2 incoming_core)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 0));
    const unsigned computed_value_1 = (incoming_core.values[1] << 0xeu);
    const unsigned computed_value_2 = (computed_value_1 & ~0xc000003fu);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 4));
    const unsigned computed_value_4 = (computed_value_0 & ~0x3fc00000u);
    const unsigned computed_value_5 = (computed_value_2 & ~0x3fc0u);
    const unsigned computed_value_6 = (computed_value_4 & ~0x3fc000u);
    const unsigned computed_value_7 = (computed_value_6 | computed_value_5);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 0) = computed_value_7;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 4) = computed_value_3;
}

// CRO file offsets 0x7d1a4-0x7d1d0. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_07d1a4_07d1cc_2_fields(BattleIncomingCore6 incoming_core)
{
    const unsigned computed_value_0 = (incoming_core.values[0] | (incoming_core.values[1] >> 12));
    const unsigned computed_value_1 = (incoming_core.values[2] << 0xcu);
    const unsigned computed_value_2 = (incoming_core.values[3] & ~0xfu);
    const unsigned computed_value_3 = (incoming_core.values[4] >> 0x14u);
    const unsigned computed_value_4 = (computed_value_0 & 0xfu);
    const unsigned computed_value_5 = (computed_value_1 >> 0xcu);
    const unsigned computed_value_6 = (computed_value_3 << 0x14u);
    const unsigned computed_value_7 = (computed_value_2 | computed_value_4);
    const unsigned computed_value_8 = (computed_value_5 | computed_value_6);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[5]), 4) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[5]), 0) = static_cast<unsigned>(computed_value_8);
}

// CRO file offsets 0x83494-0x834b0. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_083494_0834ac_3_volatile(unsigned, unsigned, unsigned, unsigned, BattleIncomingCore2 incoming_core, VfpWindowFrame5c &frame, unsigned *scalar_results)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 18));
    const unsigned computed_value_1 = 0x0u;
    window_field<volatile unsigned>(&scratch, 0) = computed_value_1;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 3516));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    const unsigned computed_value_4 = incoming_core.values[1];
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
    frame=scratch;
}

// CRO file offsets 0x860b4-0x86114. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_0860b4_086110_3_volatile(unsigned, unsigned, unsigned, unsigned, BattleIncomingCore7 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x7u;
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_core.values[6]), 1) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_core.values[6]), 5) = static_cast<unsigned char>(computed_value_1);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_2 = incoming_core.values[1];
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = incoming_core.values[5];
    const unsigned computed_value_7 = 0x2du;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = incoming_core.values[2];
    const unsigned computed_value_9 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = incoming_core.values[0];
    const unsigned computed_value_11 = 0x17u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_12 = incoming_core.values[3];
    const unsigned computed_value_13 = 0x52u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = incoming_core.values[4];
    scalar_results[0] = computed_value_14;
    scalar_results[1] = computed_value_0;
}

// CRO file offsets 0x87390-0x873cc. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_087390_0873c8_2_fields(BattleIncomingCore4 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_core.values[0] + 0xc00u);
    const unsigned computed_value_1 = (incoming_core.values[1] + 0x100u);
    const unsigned computed_value_2 = (incoming_core.values[1] + 0x100u);
    const unsigned computed_value_3 = (incoming_core.values[1] + 0x1acu);
    const unsigned computed_value_4 = (computed_value_0 + 0x1c4u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), 176) = static_cast<unsigned>(incoming_core.values[2]);
    const unsigned computed_value_5 = (computed_value_1 + 0x92u);
    const unsigned computed_value_6 = (computed_value_2 + 0x9fu);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), 172) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 0) = computed_value_5;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_4), 4) = computed_value_6;
    const unsigned computed_value_7 = (incoming_core.values[1] + 0x100u);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[1]), 492));
    const unsigned computed_value_9 = (computed_value_7 + 0xedu);
    const unsigned computed_value_10 = 0x20u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 3643) = static_cast<unsigned char>(computed_value_8);
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_9;
}

// CRO file offsets 0x8d074-0x8d0ac. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_08d074_08d0a8_2_fields(BattleIncomingCore3 incoming_core, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_core.values[0];
    const unsigned computed_value_1 = (incoming_core.values[1] + 0x100u);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 490));
    const unsigned computed_value_3 = (incoming_core.values[0] + 0x100u);
    const unsigned computed_value_4 = (incoming_core.values[2] + 0x200u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 490) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_1), 238));
    const unsigned computed_value_6 = 0x2f2u;
    const unsigned computed_value_7 = 0x0u;
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 238) = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[2]), 496));
    window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 496) = static_cast<unsigned char>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_4), 242));
    window_field<unsigned short>(reinterpret_cast<void *>(computed_value_6), computed_value_0) = static_cast<unsigned short>(computed_value_9);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_4;
}

// CRO file offsets 0x9021c-0x90240. Recover the field expressions with a typed incoming live-value record.
extern "C" void battle_grouped_live_path_at_09021c_09023c_2_fields(BattleIncomingCore2 incoming_core, VfpWindowFrame14 &frame)
{
    VfpWindowFrame14 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 76));
    const unsigned computed_value_1 = incoming_core.values[1];
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_readplannedmove_0905e4(reinterpret_cast<BattleModeTwoParticipant *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 76));
    const unsigned computed_value_4 = 0x2u;
    cro_target_Battle_checkstageoverride_0843e8(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_4));
    frame=scratch;
}
