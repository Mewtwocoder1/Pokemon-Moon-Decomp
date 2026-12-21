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

struct BattleObjectFields8 { unsigned field_0000; };
struct BattleObjectFields213 { unsigned char reserved_0000[4]; unsigned field_0004; };
struct BattleObjectFields296 { unsigned char reserved_0000[3636]; unsigned field_0e34; };
struct BattleObjectFields574 { unsigned char reserved_0000[152]; unsigned field_0098; };
struct BattleObjectFields582 { unsigned char reserved_0000[84]; unsigned field_0054; };
struct BattleObjectFields610 { unsigned char reserved_0000[196]; unsigned field_00c4; };
struct BattleObjectFields910 { unsigned field_0000; unsigned field_0004; unsigned field_0008; unsigned field_000c; unsigned field_0010; unsigned field_0014; unsigned field_0018; unsigned field_001c; };
struct BattleObjectFields970 { unsigned char reserved_0000[1052]; unsigned field_041c; unsigned field_0420; };
struct BattleObjectFields1049 { unsigned char reserved_0000[513]; unsigned char field_0201; unsigned char reserved_0202[13]; unsigned char field_020f; unsigned char reserved_0210[13]; unsigned char field_021d; unsigned char reserved_021e[13]; unsigned char field_022b; };
struct BattleObjectFields1059 { unsigned char reserved_0000[152]; unsigned field_0098; unsigned char reserved_009c[216]; unsigned field_0174; unsigned char reserved_0178[40]; unsigned field_01a0; };
struct BattleObjectFields1061 { unsigned char reserved_0000[64]; unsigned field_0040; unsigned field_0044; };
struct BattleObjectFields1088 { unsigned char field_0000; unsigned char reserved_0001[1]; unsigned char field_0002; };
struct BattleObjectFields1196 { unsigned field_0000; unsigned char reserved_0004[799]; unsigned char field_0323; };
struct BattleObjectFields1197 { unsigned char reserved_0000[244]; unsigned field_00f4; };
struct BattleObjectFields1306 { unsigned char reserved_0000[160]; unsigned field_00a0; unsigned field_00a4; unsigned field_00a8; unsigned char reserved_00ac[36]; unsigned field_00d0; };
struct BattleObjectFields1307 { unsigned char reserved_0000[40]; unsigned field_0028; unsigned char field_002c; unsigned char field_002d; };
struct BattleObjectFields1317 { unsigned char reserved_0000[820]; unsigned field_0334; unsigned field_0338; };
struct BattleObjectFields1330 { unsigned char reserved_0000[292]; unsigned field_0124; unsigned field_0128; };
struct BattleObjectFields1514 { unsigned char reserved_0000[8]; unsigned field_0008; unsigned field_000c; unsigned char reserved_0010[1]; unsigned char field_0011; unsigned char reserved_0012[2]; unsigned char field_0014; };
extern "C" unsigned cro_target_Battle_words_085a08(unsigned);
extern "C" void * cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void * cro_target_Battle_skilldialogmanager_0010c8(void *);
extern "C" void cro_target_Battle_rewindtargets_085b8c(void *);
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame284 { unsigned words[161]; };

struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn7_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; };
struct BattleLiveReturn10_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; unsigned word_9; };
struct BattleLiveReturn6_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; float component_0; };

// CRO file offsets 0x22bc-0x22d8. Return the actual live typed values.

// CRO file offsets 0x6fa64-0x6fa80. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_typed_object_return_at_06fa64_06fa7c_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1)
{
    reinterpret_cast<volatile BattleObjectFields970 *>(incoming_value_1)->field_041c = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_0)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields582 *>(computed_value_0)->field_0054);
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields970 *>(incoming_value_1)->field_0420);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_2)->field_0000);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(computed_value_3)->field_0004);
    const BattleLiveReturn4_0 result = {computed_value_5, computed_value_3, incoming_value_3, computed_value_4};
    return result;
}

// CRO file offsets 0x7bb20-0x7bb3c. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_typed_object_return_at_07bb20_07bb38_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1049 *>(incoming_value_0)->field_0201);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1049 *>(incoming_value_0)->field_020f);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1049 *>(incoming_value_0)->field_021d);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1049 *>(incoming_value_0)->field_022b);
    const unsigned computed_value_4 = (computed_value_0 & ~0xffu);
    const unsigned computed_value_5 = (computed_value_1 & ~0xffu);
    reinterpret_cast<volatile BattleObjectFields1049 *>(incoming_value_0)->field_0201 = static_cast<unsigned char>(computed_value_4);
    const BattleLiveReturn7_0 result = {computed_value_5, computed_value_2, incoming_value_0, incoming_value_1, incoming_value_2, incoming_value_3, computed_value_3};
    return result;
}

// CRO file offsets 0x83af8-0x83b14. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_typed_object_return_at_083af8_083b10_2_fields_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    reinterpret_cast<BattleObjectFields296 *>(incoming_value_1)->field_0e34 = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = ((incoming_value_0 + 0x1u) == 0u) ? (0x1u) : (computed_value_0);
    if ((incoming_value_0 + 0x1u) == 0u) reinterpret_cast<BattleObjectFields296 *>(incoming_value_1)->field_0e34 = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields296 *>(incoming_value_1)->field_0e34);
    const unsigned computed_value_3 = incoming_value_2;
    cro_target_Battle_rewindtargets_085b8c(reinterpret_cast<void *>(computed_value_3));
    const BattleLiveReturn6_0 result = {incoming_value_1, incoming_value_3, incoming_value_4, incoming_value_2, incoming_value_5, computed_value_2};
    return result;
}

// CRO file offsets 0x83af8-0x83b14. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_typed_object_return_at_083af8_083b10_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x1u);
    reinterpret_cast<volatile BattleObjectFields296 *>(incoming_value_1)->field_0e34 = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = ((incoming_value_0 + 0x1u) == 0u) ? (0x1u) : (computed_value_0);
    if ((incoming_value_0 + 0x1u) == 0u) reinterpret_cast<volatile BattleObjectFields296 *>(incoming_value_1)->field_0e34 = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields296 *>(incoming_value_1)->field_0e34);
    const unsigned computed_value_3 = incoming_value_2;
    cro_target_Battle_rewindtargets_085b8c(reinterpret_cast<void *>(computed_value_3));
    const BattleLiveReturn6_0 result = {incoming_value_1, incoming_value_3, incoming_value_4, incoming_value_2, incoming_value_5, computed_value_2};
    return result;
}

// CRO file offsets 0x86168-0x86178. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_typed_object_return_at_086168_086174_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_words_085a08(static_cast<unsigned>(incoming_value_0)));
    if (computed_value_0 != 0x0u) reinterpret_cast<volatile BattleObjectFields1088 *>(incoming_value_2)->field_0000 = static_cast<unsigned char>(incoming_value_1);
    if (computed_value_0 != 0x0u) reinterpret_cast<volatile BattleObjectFields1088 *>(incoming_value_2)->field_0002 = static_cast<unsigned char>(incoming_value_3);
    const BattleLiveReturn4_0 result = {computed_value_0, incoming_value_2, incoming_value_4, incoming_value_5};
    return result;
}

// CRO file offsets 0x8b428-0x8b444. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_typed_object_return_at_08b428_08b440_2_fields_aggregate(unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    reinterpret_cast<BattleObjectFields1061 *>(computed_value_0)->field_0040 = incoming_value_2;
    reinterpret_cast<BattleObjectFields1061 *>(computed_value_0)->field_0044 = incoming_value_3;
    reinterpret_cast<BattleObjectFields1059 *>(incoming_value_5)->field_0098 = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 4));
    reinterpret_cast<BattleObjectFields1059 *>(incoming_value_5)->field_0174 = static_cast<unsigned>(incoming_value_4);
    reinterpret_cast<BattleObjectFields1059 *>(incoming_value_5)->field_01a0 = static_cast<unsigned>(incoming_value_4);
    reinterpret_cast<BattleObjectFields610 *>(computed_value_1)->field_00c4 = static_cast<unsigned>(incoming_value_6);
    const BattleLiveReturn6_0 result = {computed_value_1, incoming_value_1, incoming_value_7, incoming_value_8, incoming_value_0, incoming_value_6};
    return result;
}

// CRO file offsets 0x8b6ec-0x8b6fc. Return the actual live typed values.
extern "C" BattleLiveReturn10_0 battle_typed_object_return_at_08b6ec_08b6f8_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields574 *>(incoming_value_0)->field_0098);
    const unsigned computed_value_1 = (computed_value_0 + 0x1u);
    reinterpret_cast<BattleObjectFields574 *>(incoming_value_0)->field_0098 = static_cast<unsigned>(computed_value_1);
    const BattleLiveReturn10_0 result = {computed_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_0, incoming_value_7, incoming_value_8, incoming_value_9};
    return result;
}

// CRO file offsets 0x97d08-0x97d24. Return the actual live scalar result.
extern "C" unsigned battle_typed_object_return_at_097d08_097d20_2_fields_scalar(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    reinterpret_cast<BattleObjectFields1196 *>(incoming_value_1)->field_0323 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1196 *>(incoming_value_1)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<signed char>(&scratch, 8));
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1197 *>(computed_value_0)->field_00f4);
    const unsigned computed_value_4 = incoming_value_1;
    reinterpret_cast<unsigned (*)(void *, unsigned, unsigned)>(computed_value_3)(reinterpret_cast<void *>(computed_value_4), computed_value_1, computed_value_2);
    frame=scratch;
    return incoming_value_1;
}

// CRO file offsets 0xa22b4-0xa22d0. Return the actual live typed values.
extern "C" BattleLiveReturn6_1 battle_typed_object_return_at_0a22b4_0a22cc_3_volatile_aggregate(unsigned incoming_value_5, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_4, float incoming_float_0)
{
    reinterpret_cast<volatile BattleObjectFields1307 *>(incoming_value_1)->field_002d = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1307 *>(incoming_value_1)->field_0028 = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields1307 *>(incoming_value_1)->field_002c = static_cast<unsigned char>(incoming_value_3);
    reinterpret_cast<volatile BattleObjectFields1306 *>(incoming_value_4)->field_00a0 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1306 *>(incoming_value_4)->field_00a4 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1306 *>(incoming_value_4)->field_00d0 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1306 *>(incoming_value_4)->field_00a8 = static_cast<unsigned>(incoming_value_5);
    const BattleLiveReturn6_1 result = {incoming_value_5, incoming_value_4, incoming_value_6, incoming_value_7, incoming_value_0, incoming_value_8, incoming_float_0};
    return result;
}

// CRO file offsets 0xa24a8-0xa24d4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_typed_object_return_at_0a24a8_0a24d0_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame284 &frame)
{
    VfpWindowFrame284 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x314u);
    const unsigned computed_value_1 = reinterpret_cast<BattleObjectFields910 *>(computed_value_0)->field_0000;
    const unsigned computed_value_2 = reinterpret_cast<BattleObjectFields910 *>(computed_value_0)->field_0004;
    const unsigned computed_value_3 = reinterpret_cast<BattleObjectFields910 *>(computed_value_0)->field_0008;
    const unsigned computed_value_4 = reinterpret_cast<BattleObjectFields910 *>(computed_value_0)->field_000c;
    const unsigned computed_value_5 = reinterpret_cast<BattleObjectFields910 *>(computed_value_0)->field_0010;
    const unsigned computed_value_6 = reinterpret_cast<BattleObjectFields910 *>(computed_value_0)->field_0014;
    const unsigned computed_value_7 = reinterpret_cast<BattleObjectFields910 *>(computed_value_0)->field_0018;
    const unsigned computed_value_8 = reinterpret_cast<BattleObjectFields910 *>(computed_value_0)->field_001c;
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_2;
    window_field<unsigned>(&scratch, 8) = computed_value_3;
    window_field<unsigned>(&scratch, 12) = computed_value_4;
    window_field<unsigned>(&scratch, 16) = computed_value_5;
    window_field<unsigned>(&scratch, 20) = computed_value_6;
    window_field<unsigned>(&scratch, 24) = computed_value_7;
    window_field<unsigned>(&scratch, 28) = computed_value_8;
    const unsigned computed_value_9 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1317 *>(incoming_value_0)->field_0338);
    const unsigned computed_value_10 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1317 *>(incoming_value_0)->field_0334);
    window_field<unsigned>(&scratch, 32) = computed_value_10;
    window_field<unsigned>(&scratch, 36) = computed_value_9;
    const unsigned computed_value_11 = incoming_value_1;
    const unsigned computed_value_12 = reinterpret_cast<unsigned>(cro_target_Battle_skilldialogmanager_0010c8(reinterpret_cast<void *>(computed_value_11)));
    const unsigned computed_value_13 = computed_value_12;
    const unsigned computed_value_14 = 0x0u;
    frame=scratch;
    const BattleLiveReturn4_0 result = {computed_value_14, incoming_value_1, computed_value_13, incoming_value_2};
    return result;
}

// CRO file offsets 0xa3c90-0xa3cb0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_typed_object_return_at_0a3c90_0a3cac_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = 0xc9u;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_2;
    reinterpret_cast<BattleObjectFields1330 *>(incoming_value_3)->field_0124 = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    reinterpret_cast<BattleObjectFields1330 *>(incoming_value_3)->field_0128 = static_cast<unsigned>(computed_value_4);
    const BattleLiveReturn3_0 result = {incoming_value_0, incoming_value_3, incoming_value_2};
    return result;
}

// CRO file offsets 0xc4c0c-0xc4c28. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_typed_object_return_at_0c4c0c_0c4c24_3_volatile_aggregate(unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1514 *>(incoming_value_0)->field_0011);
    reinterpret_cast<volatile BattleObjectFields1514 *>(incoming_value_0)->field_0014 = static_cast<unsigned char>(incoming_value_1);
    reinterpret_cast<volatile BattleObjectFields1514 *>(incoming_value_0)->field_0008 = incoming_value_2;
    reinterpret_cast<volatile BattleObjectFields1514 *>(incoming_value_0)->field_000c = incoming_value_3;
    const unsigned computed_value_1 = (computed_value_0 | 0x1u);
    const unsigned computed_value_2 = incoming_value_0;
    const unsigned computed_value_3 = incoming_value_4;
    reinterpret_cast<volatile BattleObjectFields1514 *>(incoming_value_0)->field_0011 = static_cast<unsigned char>(computed_value_1);
    const BattleLiveReturn5_0 result = {computed_value_3, computed_value_2, incoming_value_5, incoming_value_6, incoming_value_4};
    return result;
}
