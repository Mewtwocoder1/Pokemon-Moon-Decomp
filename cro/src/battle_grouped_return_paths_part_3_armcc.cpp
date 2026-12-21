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
struct BattleIncomingCore2 { unsigned values[2]; };
struct BattleIncomingCore3 { unsigned values[3]; };
struct BattleIncomingCore5 { unsigned values[5]; };
struct BattleIncomingCore7 { unsigned values[7]; };
struct BattleIncomingCore9 { unsigned values[9]; };
extern "C" unsigned cro_target_Battle_one_07fe64(unsigned);
extern "C" void cro_target_Battle_copyparticipantbase_028208(void *, const void *);
extern "C" void cro_target_Battle_copyparticipantstate_0283e4(void *, const void *);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_panelfreeresolver_0019e0(void *);
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_statdetailtext_001530(void *, void *, unsigned);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);
extern "C" unsigned char cro_address_Battle_08eb38[];
extern "C" unsigned char cro_address_Battle_0a2664[];
extern "C" unsigned char cro_address_Battle_0a2ecc[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFrame34 { unsigned words[13]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame284 { unsigned words[161]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };
struct BattleLiveReturn4_2 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; float component_0; float component_1; };

// CRO file offsets 0x22bc-0x22d8. Return the actual live typed values.

// CRO file offsets 0x811e8-0x81224. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_grouped_return_at_0811e8_081220_2_fields_registers(BattleIncomingCore9 incoming_core, VfpWindowFrame34 &frame)
{
    VfpWindowFrame34 scratch=frame;
    const unsigned computed_value_0 = 0x1fu;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 1) = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = incoming_core.values[1];
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 2) = static_cast<unsigned char>(incoming_core.values[2]);
    const unsigned computed_value_2 = 0x0u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 3) = static_cast<unsigned char>(incoming_core.values[2]);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 8) = static_cast<unsigned char>(computed_value_2);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 0) = static_cast<unsigned char>(incoming_core.values[3]);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 4));
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(incoming_core.values[4]);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(incoming_core.values[5]);
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_3);
    window_field<unsigned>(&scratch, 8) = static_cast<unsigned>(incoming_core.values[6]);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_core.values[7]);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[8]), 3584));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_4, computed_value_1};
    return result;
}

// CRO file offsets 0x860b4-0x86114. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_grouped_return_at_0860b4_086110_2_fields_registers(BattleIncomingCore7 incoming_core)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = 0x7u;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 1) = static_cast<unsigned char>(computed_value_0);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 5) = static_cast<unsigned char>(computed_value_1);
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_2 = incoming_core.values[1];
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_6 = incoming_core.values[2];
    const unsigned computed_value_7 = 0x2du;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = incoming_core.values[3];
    const unsigned computed_value_9 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = incoming_core.values[4];
    const unsigned computed_value_11 = 0x17u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_12 = incoming_core.values[5];
    const unsigned computed_value_13 = 0x52u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = incoming_core.values[6];
    const BattleLiveReturn2_0 result = {computed_value_14, computed_value_0};
    return result;
}

// CRO file offsets 0x8b724-0x8b740. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_grouped_return_at_08b724_08b73c_2_fields_registers(BattleIncomingCore5 incoming_core, VfpWindowFrame8 &frame)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_core.values[0] + (incoming_core.values[1] << 3));
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 64) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 68) = computed_value_1;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[4]), 152) = static_cast<unsigned>(incoming_core.values[3]);
    const unsigned computed_value_3 = (incoming_core.values[0] + (incoming_core.values[1] << 4));
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[4]), 372) = static_cast<unsigned>(incoming_core.values[3]);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_3, computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x8d074-0x8d0ac. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_grouped_return_at_08d074_08d0a8_2_fields_registers(BattleIncomingCore3 incoming_core)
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
    const BattleLiveReturn3_0 result = {computed_value_7, computed_value_0, computed_value_4};
    return result;
}

// CRO file offsets 0x8e5e8-0x8e604. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_grouped_return_at_08e5e8_08e600_3_volatile_registers(unsigned, unsigned incoming_value_0, unsigned, unsigned, BattleIncomingCore3 incoming_core)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_one_07fe64(static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = 0x0u;
    const unsigned computed_value_4 = (computed_value_2 != 0x0u) ? (incoming_core.values[0]) : (incoming_core.values[1]);
    const unsigned computed_value_5 = (computed_value_2 != 0x0u) ? (0x1u) : (incoming_core.values[2]);
    const BattleLiveReturn4_0 result = {computed_value_5, computed_value_4, computed_value_0, computed_value_3};
    return result;
}

// CRO file offsets 0x8e970-0x8e9ac. Return the actual live typed values.
extern "C" BattleLiveReturn4_2 battle_grouped_return_at_08e970_08e9a8_2_fields_aggregate(BattleIncomingCore3 incoming_core)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
    const unsigned computed_value_1 = incoming_core.values[0];
    cro_target_Battle_copyparticipantbase_028208(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<const void *>(computed_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[1]), 596));
    const unsigned computed_value_3 = (incoming_core.values[0] + 0x200u);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[0]), 570));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_3), 242));
    const unsigned computed_value_6 = ((computed_value_2 & 0x2u) != 0u) ? (0x1u) : (incoming_core.values[2]);
    const unsigned computed_value_7 = ((computed_value_2 & 0x2u) == 0u) ? (0x0u) : (computed_value_6);
    const float computed_value_8 = window_field<float>(reinterpret_cast<void *>(incoming_core.values[1]), 360);
    const float computed_value_9 = window_field<float>(reinterpret_cast<void *>(incoming_core.values[1]), 364);
    const unsigned computed_value_10 = incoming_core.values[1];
    const unsigned computed_value_11 = incoming_core.values[0];
    cro_target_Battle_copyparticipantstate_0283e4(reinterpret_cast<void *>(computed_value_11), reinterpret_cast<const void *>(computed_value_10));
    const BattleLiveReturn4_2 result = {computed_value_7, computed_value_5, computed_value_4, computed_value_3, computed_value_8, computed_value_9};
    return result;
}

// CRO file offsets 0x991d0-0x991f4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_grouped_return_at_0991d0_0991f0_2_fields_registers(BattleIncomingCore5 incoming_core, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = incoming_core.values[0];
    cro_target_Battle_statdetailtext_001530(reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(incoming_core.values[1]), static_cast<unsigned>(incoming_core.values[2]));
    cro_target_Battle_panelfreeresolver_0019e0(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+8)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[3]), 164));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_core.values[4]), 17));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_1, computed_value_2};
    return result;
}

// CRO file offsets 0x9daf0-0x9db50. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_grouped_return_at_09daf0_09db4c_2_fields_registers(BattleIncomingCore5 incoming_core, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 568));
    const unsigned computed_value_1 = incoming_core.values[0];
    const unsigned computed_value_2 = (incoming_core.values[1] + 0x128u);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 0) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 4) = computed_value_3;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 8) = computed_value_4;
    const unsigned computed_value_5 = (incoming_core.values[1] + 0x134u);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 304));
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[1]), 320));
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 0);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_5), 4);
    window_field<unsigned>(&scratch, 52) = static_cast<unsigned>(computed_value_0);
    window_field<unsigned>(&scratch, 56) = static_cast<unsigned>(computed_value_7);
    window_field<unsigned>(&scratch, 40) = static_cast<unsigned>(computed_value_6);
    window_field<unsigned>(&scratch, 44) = computed_value_8;
    window_field<unsigned>(&scratch, 48) = computed_value_9;
    const unsigned computed_value_10 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 580));
    window_field<unsigned>(&scratch, 20) = computed_value_10;
    window_field<unsigned>(&scratch, 24) = incoming_core.values[3];
    const unsigned computed_value_11 = 0x1u;
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_core.values[4]);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(incoming_core.values[3]);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[0]), 576));
    window_field<unsigned>(&scratch, 4) = computed_value_11;
    window_field<unsigned>(&scratch, 8) = reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+40);
    frame=scratch;
    const BattleLiveReturn3_0 result = {computed_value_11, computed_value_12, computed_value_1};
    return result;
}

// CRO file offsets 0x9fc68-0x9fc84. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_grouped_return_at_09fc68_09fc80_3_volatile_registers(unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned, BattleIncomingCore2 incoming_core, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = (incoming_core.values[1] + (incoming_value_1 << 3));
    window_field<volatile unsigned>(&scratch, 336) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_4), 8));
    const unsigned computed_value_2 = (computed_value_0 + 0xb0u);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_2, computed_value_1};
    return result;
}

// CRO file offsets 0xa21cc-0xa222c. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_grouped_return_at_0a21cc_0a2228_2_fields_aggregate(BattleIncomingCore1 incoming_core, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a2664);
    const unsigned computed_value_1 = 0x260u;
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+16)), reinterpret_cast<const void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    const unsigned computed_value_2 = (incoming_core.values[0] + 0xa8u);
    const unsigned computed_value_3 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 0);
    const unsigned computed_value_4 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 4);
    const unsigned computed_value_5 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 8);
    const unsigned computed_value_6 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 12);
    const unsigned computed_value_7 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 16);
    const unsigned computed_value_8 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 20);
    const unsigned computed_value_9 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 24);
    const unsigned computed_value_10 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 28);
    window_field<unsigned>(&scratch, 16) = computed_value_3;
    window_field<unsigned>(&scratch, 20) = computed_value_4;
    window_field<unsigned>(&scratch, 24) = computed_value_5;
    window_field<unsigned>(&scratch, 28) = computed_value_6;
    window_field<unsigned>(&scratch, 32) = computed_value_7;
    window_field<unsigned>(&scratch, 36) = computed_value_8;
    window_field<unsigned>(&scratch, 40) = computed_value_9;
    window_field<unsigned>(&scratch, 44) = computed_value_10;
    const unsigned computed_value_11 = (incoming_core.values[0] + 0xc8u);
    const unsigned computed_value_12 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 0);
    const unsigned computed_value_13 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 4);
    const unsigned computed_value_14 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 8);
    const unsigned computed_value_15 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_11), 12);
    window_field<unsigned>(&scratch, 48) = computed_value_12;
    window_field<unsigned>(&scratch, 52) = computed_value_13;
    window_field<unsigned>(&scratch, 56) = computed_value_14;
    window_field<unsigned>(&scratch, 60) = computed_value_15;
    const unsigned computed_value_16 = (incoming_core.values[0] + 0xd8u);
    const unsigned computed_value_17 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 0);
    const unsigned computed_value_18 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 4);
    const unsigned computed_value_19 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 8);
    const unsigned computed_value_20 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 12);
    const unsigned computed_value_21 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 16);
    const unsigned computed_value_22 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 20);
    const unsigned computed_value_23 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 24);
    const unsigned computed_value_24 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_16), 28);
    window_field<unsigned>(&scratch, 168) = computed_value_17;
    window_field<unsigned>(&scratch, 172) = computed_value_18;
    window_field<unsigned>(&scratch, 176) = computed_value_19;
    window_field<unsigned>(&scratch, 180) = computed_value_20;
    window_field<unsigned>(&scratch, 184) = computed_value_21;
    window_field<unsigned>(&scratch, 188) = computed_value_22;
    window_field<unsigned>(&scratch, 192) = computed_value_23;
    window_field<unsigned>(&scratch, 196) = computed_value_24;
    const unsigned computed_value_25 = (incoming_core.values[0] + 0xf8u);
    const unsigned computed_value_26 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 0);
    const unsigned computed_value_27 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 4);
    const unsigned computed_value_28 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 8);
    const unsigned computed_value_29 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_25), 12);
    window_field<unsigned>(&scratch, 200) = computed_value_26;
    window_field<unsigned>(&scratch, 204) = computed_value_27;
    window_field<unsigned>(&scratch, 208) = computed_value_28;
    window_field<unsigned>(&scratch, 212) = computed_value_29;
    const unsigned computed_value_30 = (incoming_core.values[0] + 0x108u);
    const unsigned computed_value_31 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 0);
    const unsigned computed_value_32 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 4);
    const unsigned computed_value_33 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 8);
    const unsigned computed_value_34 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 12);
    const unsigned computed_value_35 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 16);
    const unsigned computed_value_36 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 20);
    const unsigned computed_value_37 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 24);
    const unsigned computed_value_38 = window_field<unsigned>(reinterpret_cast<void *>(computed_value_30), 28);
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_31, computed_value_32, computed_value_33, computed_value_34, computed_value_35, computed_value_36, computed_value_37, computed_value_38};
    return result;
}

// CRO file offsets 0xa2e6c-0xa2e88. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_grouped_return_at_0a2e6c_0a2e84_3_volatile_aggregate(unsigned, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0a2ecc);
    const unsigned computed_value_1 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 992));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1000));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1008));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 1016));
    const BattleLiveReturn5_0 result = {computed_value_1, computed_value_2, computed_value_3, computed_value_5, computed_value_4};
    return result;
}
