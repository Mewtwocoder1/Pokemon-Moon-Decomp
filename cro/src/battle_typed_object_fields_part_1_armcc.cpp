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

struct BattleObjectFields5 { unsigned field_0000; unsigned field_0004; };
struct BattleObjectFields8 { unsigned field_0000; };
struct BattleObjectFields13 { unsigned char field_0000; };
struct BattleObjectFields49 { unsigned char reserved_0000[2804]; unsigned char field_0af4; unsigned char reserved_0af5[235]; unsigned char field_0be0; };
struct BattleObjectFields55 { unsigned char reserved_0000[2800]; unsigned field_0af0; };
struct BattleObjectFields59 { unsigned char reserved_0000[8]; unsigned field_0008; };
struct BattleObjectFields63 { unsigned char reserved_0000[2734]; unsigned char field_0aae; unsigned char field_0aaf; };
struct BattleObjectFields64 { unsigned char reserved_0000[172]; unsigned short field_00ac; };
struct BattleObjectFields93 { unsigned char reserved_0000[124]; unsigned short field_007c; };
struct BattleObjectFields94 { unsigned field_0000; unsigned char reserved_0004[8]; unsigned field_000c; unsigned char reserved_0010[64]; float field_0050; unsigned char reserved_0054[28]; float field_0070; unsigned char reserved_0074[2688]; unsigned char field_0af4; unsigned char reserved_0af5[3]; unsigned char field_0af8; unsigned char reserved_0af9[223]; unsigned field_0bd8; };
struct BattleObjectFields95 { float field_0000; float field_0004; };
struct BattleObjectFields114 { unsigned char reserved_0000[36]; unsigned char field_0024; unsigned char field_0025; unsigned char field_0026; unsigned char reserved_0027[2671]; unsigned char field_0a96; };
struct BattleObjectFields122 { unsigned char reserved_0000[28]; unsigned field_001c; };
struct BattleObjectFields126 { unsigned char reserved_0000[118]; unsigned short field_0076; };
struct BattleObjectFields128 { unsigned char reserved_0000[14]; unsigned short field_000e; unsigned short field_0010; unsigned short field_0012; };
struct BattleObjectFields129 { unsigned char reserved_0000[12]; unsigned field_000c; unsigned char reserved_0010[2588]; unsigned field_0a2c; unsigned char reserved_0a30[52]; unsigned char field_0a64; unsigned char reserved_0a65[31]; unsigned char field_0a84; };
struct BattleObjectFields130 { unsigned char reserved_0000[973]; unsigned char field_03cd; };
struct BattleObjectFields131 { unsigned char reserved_0000[118]; unsigned short field_0076; unsigned short field_0078; unsigned short field_007a; };
struct BattleObjectFields132 { unsigned char reserved_0000[1]; unsigned char field_0001; unsigned char reserved_0002[714]; unsigned field_02cc; };
struct BattleObjectFields139 { unsigned char reserved_0000[16]; unsigned field_0010; unsigned char reserved_0014[2664]; unsigned char field_0a7c; unsigned char field_0a7d; unsigned char reserved_0a7e[4]; unsigned char field_0a82; unsigned char reserved_0a83[2]; unsigned char field_0a85; unsigned char field_0a86; unsigned char field_0a87; };
struct BattleObjectFields150 { unsigned char reserved_0000[20]; unsigned field_0014; };
struct BattleObjectFields151 { unsigned char reserved_0000[12]; unsigned field_000c; unsigned char reserved_0010[2660]; unsigned char field_0a74; unsigned char reserved_0a75[15]; unsigned char field_0a84; };
struct BattleObjectFields152 { unsigned char reserved_0000[768]; unsigned field_0300; };
struct BattleObjectFields177 { unsigned char reserved_0000[984]; unsigned field_03d8; };
struct BattleObjectFields181 { unsigned field_0000; unsigned char reserved_0004[2684]; unsigned char field_0a80; };
struct BattleObjectFields185 { unsigned char reserved_0000[2528]; unsigned field_09e0; };
struct BattleObjectFields213 { unsigned char reserved_0000[4]; unsigned field_0004; };
struct BattleObjectFields214 { unsigned char reserved_0000[2752]; unsigned field_0ac0; };
struct BattleObjectFields215 { unsigned char reserved_0000[2764]; unsigned field_0acc; };
struct BattleObjectFields216 { unsigned char reserved_0000[2768]; unsigned field_0ad0; };
struct BattleObjectFields217 { unsigned char reserved_0000[2756]; unsigned field_0ac4; };
struct BattleObjectFields225 { unsigned char reserved_0000[160]; unsigned short field_00a0; unsigned short field_00a2; unsigned short field_00a4; unsigned short field_00a6; };
struct BattleObjectFields238 { unsigned char reserved_0000[162]; unsigned short field_00a2; unsigned short field_00a4; };
struct BattleObjectFields239 { unsigned char reserved_0000[2528]; unsigned field_09e0; unsigned char reserved_09e4[144]; unsigned char field_0a74; unsigned char reserved_0a75[15]; unsigned char field_0a84; unsigned char reserved_0a85[547]; unsigned char field_0ca8; unsigned char field_0ca9; };
struct BattleObjectFields255 { unsigned char reserved_0000[2568]; unsigned field_0a08; };
struct BattleObjectFields275 { unsigned char reserved_0000[3692]; unsigned field_0e6c; };
struct BattleObjectFields281 { unsigned field_0000; unsigned field_0004; unsigned field_0008; };
struct BattleObjectFields284 { unsigned char reserved_0000[3708]; unsigned field_0e7c; unsigned char reserved_0e80[12]; unsigned field_0e8c; unsigned field_0e90; };
struct BattleObjectFields302 { unsigned char reserved_0000[24]; unsigned field_0018; unsigned char reserved_001c[28]; unsigned char field_0038; };
struct BattleObjectFields312 { unsigned char reserved_0000[10]; unsigned char field_000a; };
struct BattleObjectFields313 { unsigned char reserved_0000[1]; unsigned char field_0001; };
struct BattleObjectFields317 { unsigned char reserved_0000[5]; unsigned char field_0005; unsigned char reserved_0006[2]; unsigned field_0008; };
struct BattleObjectFields321 { unsigned char reserved_0000[176]; unsigned field_00b0; };
struct BattleObjectFields323 { unsigned char reserved_0000[2]; unsigned short field_0002; };
struct BattleObjectFields329 { unsigned char reserved_0000[3584]; unsigned field_0e00; unsigned char reserved_0e04[12]; unsigned char field_0e10; unsigned char field_0e11; unsigned char field_0e12; unsigned char field_0e13; unsigned field_0e14; unsigned char field_0e18; };
struct BattleObjectFields353 { unsigned char reserved_0000[442]; unsigned char field_01ba; unsigned char field_01bb; unsigned char field_01bc; unsigned char field_01bd; unsigned char reserved_01be[2]; unsigned field_01c0; unsigned field_01c4; };
struct BattleObjectFields354 { unsigned char reserved_0000[443]; unsigned char field_01bb; unsigned char field_01bc; unsigned char field_01bd; unsigned char reserved_01be[2]; unsigned field_01c0; unsigned field_01c4; };
struct BattleObjectFields355 { unsigned char reserved_0000[16]; unsigned field_0010; unsigned field_0014; };
struct BattleObjectFields356 { unsigned char reserved_0000[16]; unsigned field_0010; };
struct BattleObjectFields359 { unsigned char reserved_0000[445]; unsigned char field_01bd; unsigned char reserved_01be[2]; unsigned field_01c0; unsigned field_01c4; unsigned char reserved_01c8[8]; unsigned char field_01d0; unsigned char field_01d1; };
struct BattleObjectFields360 { unsigned char reserved_0000[444]; unsigned char field_01bc; unsigned char field_01bd; unsigned char reserved_01be[2]; unsigned field_01c0; unsigned field_01c4; unsigned char reserved_01c8[8]; unsigned char field_01d0; };
struct BattleObjectFields391 { unsigned char reserved_0000[68]; unsigned short field_0044; unsigned char reserved_0046[2]; unsigned short field_0048; unsigned char field_004a; unsigned char reserved_004b[1]; unsigned short field_004c; unsigned short field_004e; unsigned char reserved_0050[162]; unsigned short field_00f2; unsigned short field_00f4; };
struct BattleObjectFields393 { unsigned char reserved_0000[582]; unsigned char field_0246; unsigned char reserved_0247[3]; unsigned char field_024a; unsigned char reserved_024b[164]; unsigned char field_02ef; unsigned char field_02f0; unsigned char reserved_02f1[5]; unsigned char field_02f6; };
struct BattleObjectFields394 { float field_0000; float field_0004; float field_0008; float field_000c; float field_0010; float field_0014; float field_0018; float field_001c; };
struct BattleObjectFields395 { unsigned char reserved_0000[582]; unsigned char field_0246; unsigned char reserved_0247[168]; unsigned char field_02ef; unsigned char field_02f0; unsigned char reserved_02f1[5]; unsigned char field_02f6; };
struct BattleObjectFields398 { unsigned char reserved_0000[751]; unsigned char field_02ef; unsigned char field_02f0; };
struct BattleObjectFields400 { unsigned char reserved_0000[68]; unsigned short field_0044; unsigned char reserved_0046[2]; unsigned short field_0048; unsigned char reserved_004a[2]; unsigned short field_004c; unsigned short field_004e; unsigned char reserved_0050[162]; unsigned short field_00f2; unsigned short field_00f4; };
struct BattleObjectFields409 { unsigned char reserved_0000[242]; unsigned short field_00f2; };
struct BattleObjectFields410 { unsigned char reserved_0000[78]; unsigned short field_004e; unsigned char reserved_0050[162]; unsigned short field_00f2; };
struct BattleObjectFields435 { unsigned char reserved_0000[180]; unsigned field_00b4; };
struct BattleObjectFields442 { unsigned char reserved_0000[4]; unsigned short field_0004; unsigned char field_0006; unsigned char field_0007; };
struct BattleObjectFields476 { unsigned char reserved_0000[152]; unsigned field_0098; unsigned field_009c; unsigned char reserved_00a0[4]; unsigned field_00a4; unsigned field_00a8; unsigned field_00ac; unsigned char field_00b0; unsigned char reserved_00b1[3]; unsigned field_00b4; };
struct BattleObjectFields482 { unsigned char reserved_0000[48]; unsigned field_0030; };
struct BattleObjectFields485 { unsigned char reserved_0000[56]; unsigned char field_0038; };
struct BattleObjectFields492 { unsigned char reserved_0000[1212]; unsigned field_04bc; };
struct BattleObjectFields502 { unsigned char reserved_0000[240]; unsigned field_00f0; };
struct BattleObjectFields503 { unsigned char reserved_0000[220]; unsigned field_00dc; };
struct BattleObjectFields504 { unsigned char reserved_0000[200]; unsigned field_00c8; };
struct BattleObjectFields512 { unsigned char reserved_0000[213]; unsigned char field_00d5; unsigned char reserved_00d6[2]; unsigned field_00d8; unsigned char reserved_00dc[252]; unsigned field_01d8; unsigned char reserved_01dc[224]; unsigned char field_02bc; };
struct BattleObjectFields534 { unsigned char reserved_0000[596]; unsigned field_0254; };
struct BattleObjectFields548 { unsigned char reserved_0000[725]; unsigned char field_02d5; unsigned char field_02d6; unsigned char reserved_02d7[1]; unsigned field_02d8; };
struct BattleObjectFields554 { unsigned char reserved_0000[535]; unsigned char field_0217; };
struct BattleObjectFields583 { unsigned char reserved_0000[92]; unsigned field_005c; };
struct BattleObjectFields600 { unsigned char reserved_0000[32]; unsigned field_0020; unsigned field_0024; unsigned field_0028; unsigned field_002c; };
struct BattleObjectFields608 { unsigned char reserved_0000[808]; unsigned field_0328; };
struct BattleObjectFields611 { unsigned char reserved_0000[776]; unsigned field_0308; unsigned field_030c; unsigned char reserved_0310[24]; unsigned field_0328; };
struct BattleObjectFields642 { unsigned char reserved_0000[120]; unsigned field_0078; };
struct BattleObjectFields643 { unsigned char reserved_0000[124]; unsigned short field_007c; unsigned short field_007e; };
struct BattleObjectFields644 { unsigned char reserved_0000[116]; unsigned field_0074; };
struct BattleObjectFields648 { unsigned char reserved_0000[20]; unsigned field_0014; unsigned char reserved_0018[12]; unsigned field_0024; unsigned char reserved_0028[4]; unsigned field_002c; unsigned char reserved_0030[6]; unsigned char field_0036; };
struct BattleObjectFields664 { unsigned char reserved_0000[180]; unsigned char field_00b4; unsigned char field_00b5; };
struct BattleObjectFields668 { unsigned field_0000; unsigned char field_0004; unsigned char field_0005; };
struct BattleObjectFields681 { unsigned char reserved_0000[24]; unsigned char field_0018; unsigned char reserved_0019[3]; float field_001c; float field_0020; };
struct BattleObjectFields698 { unsigned char reserved_0000[700]; unsigned field_02bc; };
struct BattleObjectFields701 { unsigned char reserved_0000[216]; unsigned field_00d8; unsigned field_00dc; unsigned field_00e0; unsigned field_00e4; unsigned field_00e8; unsigned char reserved_00ec[128]; unsigned field_016c; unsigned field_0170; unsigned field_0174; };
struct BattleObjectFields716 { unsigned char reserved_0000[36]; unsigned char field_0024; };
struct BattleObjectFields753 { unsigned char reserved_0000[1216]; unsigned field_04c0; };
struct BattleObjectFields756 { unsigned char reserved_0000[4]; unsigned field_0004; unsigned char reserved_0008[252]; unsigned field_0104; unsigned char reserved_0108[8]; unsigned field_0110; unsigned char reserved_0114[4]; unsigned field_0118; unsigned char reserved_011c[988]; unsigned field_04f8; };
struct BattleObjectFields767 { unsigned char reserved_0000[41]; unsigned char field_0029; unsigned char field_002a; };
struct BattleObjectFields774 { unsigned char reserved_0000[32]; unsigned char field_0020; unsigned char reserved_0021[183]; unsigned char field_00d8; unsigned char reserved_00d9[3]; unsigned field_00dc; unsigned char reserved_00e0[4]; unsigned char field_00e4; unsigned char field_00e5; };
struct BattleObjectFields786 { unsigned char reserved_0000[32]; unsigned char field_0020; unsigned char reserved_0021[176]; signed char field_00d1; unsigned char reserved_00d2[6]; unsigned char field_00d8; unsigned char reserved_00d9[3]; unsigned field_00dc; unsigned char reserved_00e0[4]; unsigned char field_00e4; unsigned char field_00e5; };
struct BattleObjectFields787 { unsigned char reserved_0000[228]; unsigned char field_00e4; unsigned char field_00e5; };
struct BattleObjectFields797 { unsigned char reserved_0000[216]; unsigned char field_00d8; unsigned char reserved_00d9[3]; unsigned field_00dc; unsigned char reserved_00e0[6]; unsigned char field_00e6; };
struct BattleObjectFields809 { unsigned char reserved_0000[828]; unsigned field_033c; };
struct BattleObjectFields835 { unsigned char reserved_0000[582]; unsigned char field_0246; unsigned char reserved_0247[3]; unsigned char field_024a; };
struct BattleObjectFields836 { unsigned char reserved_0000[64]; unsigned short field_0040; unsigned short field_0042; unsigned char reserved_0044[4]; unsigned short field_0048; unsigned char reserved_004a[2]; unsigned short field_004c; unsigned char reserved_004e[164]; unsigned short field_00f2; };
struct BattleObjectFields878 { unsigned char reserved_0000[4]; unsigned field_0004; unsigned field_0008; unsigned field_000c; unsigned char reserved_0010[8]; unsigned short field_0018; unsigned char reserved_001a[2]; unsigned field_001c; unsigned field_0020; unsigned char field_0024; };
struct BattleObjectFields895 { unsigned char reserved_0000[217]; unsigned char field_00d9; unsigned char reserved_00da[6]; unsigned char field_00e0; unsigned char field_00e1; unsigned char reserved_00e2[3]; unsigned char field_00e5; };
struct ItemActor;
struct ItemState;
struct SceneActorConfig;
extern "C" float cro_target_Battle_sinindex_000b10(float);
extern "C" int cro_target_Battle_flag_0002c0(void *);
extern "C" int cro_target_Battle_slot_06a51c(void *, int, void *);
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" uint32_t cro_target_Battle_four_086d44(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_three_0855a8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_words_0002d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_bond_08e7c4(ItemState *, ItemActor *);
extern "C" unsigned cro_target_Battle_pollview_0aee4c(void *, unsigned);
extern "C" unsigned cro_target_Battle_resource_0df7e0(void *, unsigned char);
extern "C" unsigned cro_target_Battle_targetslot_090850(void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_createactorslot_0705f0(SceneActorConfig *, void *, void *, unsigned, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void * cro_target_Battle_shutdown_000370(void *);
extern "C" void cro_target_Battle_attachactor_000800(void *, void *, int);
extern "C" void cro_target_Battle_beginpoll_000848();
extern "C" void cro_target_Battle_effect_086e24(void *, void *);
extern "C" void cro_target_Battle_initialize_08c068(void *, unsigned);
extern "C" void cro_target_Battle_prepare_0a9944(unsigned, void *, void *);
extern "C" void cro_target_Battle_refresh_000d60(void *);
extern "C" void cro_target_Battle_seedselection_02d054(unsigned);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07d678(void *, unsigned);
extern "C" void cro_target_Battle_unbind_001018(void *, void *);
extern "C" void cro_target_Battle_words_000208(void *);
extern "C" unsigned char cro_address_Battle_00f624[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame28 { unsigned words[10]; };
struct VfpWindowFrame2c { unsigned words[11]; };
struct VfpWindowFrame90 { unsigned words[36]; };
struct VfpWindowFramee8 { unsigned words[58]; };

// CRO file offsets 0x22bc-0x22d8. Recover typed object field layouts and original live-through values.

// CRO file offsets 0x88d8-0x88e8. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0088d8_0088e4_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    cro_target_Battle_seedselection_02d054(static_cast<unsigned>(incoming_value_0));
    reinterpret_cast<BattleObjectFields49 *>(incoming_value_2)->field_0af4 = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_0 = 0x0u;
    reinterpret_cast<BattleObjectFields49 *>(incoming_value_2)->field_0be0 = static_cast<unsigned char>(incoming_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_1;
}

// CRO file offsets 0xb8b4-0xb8d0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_00b8b4_00b8cc_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields64 *>(incoming_value_1)->field_00ac = static_cast<unsigned short>(incoming_value_0);
    reinterpret_cast<BattleObjectFields63 *>(incoming_value_3)->field_0aae = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<BattleObjectFields63 *>(incoming_value_3)->field_0aaf = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_3 + 0x800u);
    const unsigned computed_value_1 = (incoming_value_3 + 0xab0u);
    const unsigned computed_value_2 = 0x2u;
    const unsigned computed_value_3 = (computed_value_0 + 0x2e8u);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_1;
}

// CRO file offsets 0xc524-0xc55c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_00c524_00c558_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_4, unsigned *scalar_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_2, float incoming_float_3, float incoming_float_1)
{
    reinterpret_cast<BattleObjectFields94 *>(incoming_value_1)->field_000c = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0xb00u);
    reinterpret_cast<BattleObjectFields94 *>(incoming_value_1)->field_0000 = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<BattleObjectFields94 *>(incoming_value_1)->field_0af4 = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_1 = (incoming_value_1 + 0xa00u);
    reinterpret_cast<BattleObjectFields5 *>(computed_value_0)->field_0000 = incoming_value_3;
    reinterpret_cast<BattleObjectFields5 *>(computed_value_0)->field_0004 = incoming_value_4;
    const unsigned computed_value_2 = (incoming_value_1 + 0x74u);
    reinterpret_cast<BattleObjectFields93 *>(computed_value_1)->field_007c = static_cast<unsigned short>(incoming_value_3);
    reinterpret_cast<BattleObjectFields94 *>(incoming_value_1)->field_0af8 = static_cast<unsigned char>(incoming_value_3);
    reinterpret_cast<BattleObjectFields94 *>(incoming_value_1)->field_0bd8 = static_cast<unsigned>(incoming_value_3);
    reinterpret_cast<BattleObjectFields94 *>(incoming_value_1)->field_0070 = incoming_float_0;
    reinterpret_cast<BattleObjectFields94 *>(incoming_value_1)->field_0050 = incoming_float_1;
    const unsigned computed_value_3 = incoming_value_5;
    reinterpret_cast<BattleObjectFields95 *>(computed_value_2)->field_0000 = incoming_float_2;
    reinterpret_cast<BattleObjectFields95 *>(computed_value_2)->field_0004 = incoming_float_3;
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_6;
}

// CRO file offsets 0xc608-0xc618. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_00c608_00c614_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields114 *>(incoming_value_1)->field_0a96 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields114 *>(incoming_value_1)->field_0025 = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields114 *>(incoming_value_1)->field_0024 = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields114 *>(incoming_value_1)->field_0026);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_4;
}

// CRO file offsets 0xf1c8-0xf200. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_00f1c8_00f1fc_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields130 *>(incoming_value_1)->field_03cd = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields129 *>(incoming_value_2)->field_000c);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields132 *>(computed_value_0)->field_0001);
    reinterpret_cast<BattleObjectFields129 *>(incoming_value_2)->field_0a64 = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields132 *>(computed_value_0)->field_02cc);
    reinterpret_cast<BattleObjectFields129 *>(incoming_value_2)->field_0a2c = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = (computed_value_0 + 0x300u);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields128 *>(computed_value_3)->field_000e);
    reinterpret_cast<BattleObjectFields131 *>(incoming_value_3)->field_0076 = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields128 *>(computed_value_3)->field_0010);
    reinterpret_cast<BattleObjectFields131 *>(incoming_value_3)->field_0078 = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields128 *>(computed_value_3)->field_0012);
    reinterpret_cast<BattleObjectFields131 *>(incoming_value_3)->field_007a = static_cast<unsigned short>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields129 *>(incoming_value_2)->field_0a84);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = computed_value_7;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = computed_value_5;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_5;
    scalar_results[7] = incoming_value_6;
}

// CRO file offsets 0xf208-0xf224. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_00f208_00f220_3_volatile(unsigned incoming_value_3, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields139 *>(incoming_value_1)->field_0a86 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields139 *>(incoming_value_1)->field_0a85 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields139 *>(incoming_value_1)->field_0a87 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields139 *>(incoming_value_1)->field_0a82 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields139 *>(incoming_value_1)->field_0010 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields139 *>(incoming_value_1)->field_0a7c = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields139 *>(incoming_value_1)->field_0a7d = static_cast<unsigned char>(incoming_value_0);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0xf28c-0xf2a8. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_00f28c_00f2a4_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields151 *>(incoming_value_1)->field_0a74 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields151 *>(incoming_value_1)->field_000c);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields152 *>(computed_value_0)->field_0300);
    cro_target_Battle_flag_0002c0(reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields151 *>(incoming_value_1)->field_0a84);
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_00f624);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
}

// CRO file offsets 0xf3d8-0xf3f4. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_00f3d8_00f3f0_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields181 *>(incoming_value_1)->field_0a80 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = reinterpret_cast<BattleObjectFields5 *>(incoming_value_2)->field_0000;
    const unsigned computed_value_1 = reinterpret_cast<BattleObjectFields5 *>(incoming_value_2)->field_0004;
    const unsigned computed_value_2 = 0x31eu;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(computed_value_2), computed_value_1));
    cro_target_Battle_prepare_0a9944(static_cast<unsigned>(computed_value_3), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_1));
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields181 *>(incoming_value_1)->field_0000);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
}

// CRO file offsets 0xf418-0xf428. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_00f418_00f424_3_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields185 *>(incoming_value_1)->field_09e0 = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_words_0002d0(static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_0), static_cast<uint32_t>(incoming_value_3), static_cast<uint32_t>(incoming_value_4));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_5;
}

// CRO file offsets 0x1083c-0x1084c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_01083c_010848_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_0)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(computed_value_0)->field_0004);
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    reinterpret_cast<BattleObjectFields214 *>(incoming_value_2)->field_0ac0 = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0x10858-0x10868. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_010858_010864_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_0)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(computed_value_0)->field_0004);
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    reinterpret_cast<BattleObjectFields215 *>(incoming_value_2)->field_0acc = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0x10874-0x10884. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_010874_010880_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_0)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(computed_value_0)->field_0004);
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    reinterpret_cast<BattleObjectFields216 *>(incoming_value_2)->field_0ad0 = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0x10890-0x108a0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_010890_01089c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_0)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(computed_value_0)->field_0004);
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    reinterpret_cast<BattleObjectFields217 *>(incoming_value_2)->field_0ac4 = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0x1166c-0x11688. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_01166c_011684_2_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields225 *>(incoming_value_1)->field_00a0 = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields128 *>(incoming_value_2)->field_000e);
    reinterpret_cast<BattleObjectFields225 *>(incoming_value_1)->field_00a2 = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields128 *>(incoming_value_2)->field_0010);
    reinterpret_cast<BattleObjectFields225 *>(incoming_value_1)->field_00a4 = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields128 *>(incoming_value_2)->field_0012);
    reinterpret_cast<BattleObjectFields225 *>(incoming_value_1)->field_00a6 = static_cast<unsigned short>(computed_value_2);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_8;
}

// CRO file offsets 0x11718-0x11750. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_011718_01174c_2_fields(unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_2, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields177 *>(incoming_value_1)->field_03d8 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_2)->field_0000);
    reinterpret_cast<BattleObjectFields239 *>(incoming_value_3)->field_09e0 = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields239 *>(incoming_value_3)->field_0ca9);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields239 *>(incoming_value_3)->field_0a84);
    const unsigned computed_value_3 = (incoming_value_4 & (computed_value_1 << 2));
    const unsigned computed_value_4 = (computed_value_2 & ~0x4u);
    const unsigned computed_value_5 = (computed_value_4 | computed_value_3);
    reinterpret_cast<BattleObjectFields13 *>(incoming_value_5)->field_0000 = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields239 *>(incoming_value_3)->field_0ca8);
    reinterpret_cast<BattleObjectFields239 *>(incoming_value_3)->field_0a74 = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields238 *>(incoming_value_6)->field_00a2);
    reinterpret_cast<BattleObjectFields126 *>(incoming_value_7)->field_0076 = static_cast<unsigned short>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields238 *>(incoming_value_6)->field_00a4);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = incoming_value_7;
    scalar_results[2] = incoming_value_6;
}

// CRO file offsets 0x1239c-0x123b0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_01239c_0123ac_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_target_Battle_shutdown_000370(reinterpret_cast<void *>(incoming_value_0)));
    cro_target_Battle_words_000208(reinterpret_cast<void *>(computed_value_0));
    reinterpret_cast<BattleObjectFields255 *>(incoming_value_2)->field_0a08 = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_1;
}

// CRO file offsets 0x18c98-0x18cac. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_018c98_018ca8_2_fields(unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_10, unsigned incoming_value_11, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields284 *>(incoming_value_0)->field_0e7c);
    reinterpret_cast<BattleObjectFields284 *>(incoming_value_0)->field_0e8c = static_cast<unsigned>(incoming_value_1);
    reinterpret_cast<BattleObjectFields284 *>(incoming_value_0)->field_0e90 = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_0 + 0xe80u);
    reinterpret_cast<BattleObjectFields281 *>(computed_value_1)->field_0000 = incoming_value_2;
    reinterpret_cast<BattleObjectFields281 *>(computed_value_1)->field_0004 = incoming_value_3;
    reinterpret_cast<BattleObjectFields281 *>(computed_value_1)->field_0008 = incoming_value_4;
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_8;
    scalar_results[4] = incoming_value_9;
    scalar_results[5] = incoming_value_10;
    scalar_results[6] = incoming_value_11;
}

// CRO file offsets 0x1e248-0x1e260. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_01e248_01e25c_2_fields(unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_10, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields275 *>(incoming_value_1)->field_0e6c = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0xe70u);
    const unsigned computed_value_1 = (incoming_value_1 + 0xc00u);
    const unsigned computed_value_2 = (computed_value_1 + 0x278u);
    reinterpret_cast<BattleObjectFields5 *>(computed_value_0)->field_0000 = incoming_value_2;
    reinterpret_cast<BattleObjectFields5 *>(computed_value_0)->field_0004 = incoming_value_3;
    reinterpret_cast<BattleObjectFields5 *>(computed_value_2)->field_0000 = incoming_value_4;
    reinterpret_cast<BattleObjectFields5 *>(computed_value_2)->field_0004 = incoming_value_5;
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = incoming_value_7;
    scalar_results[2] = incoming_value_8;
    scalar_results[3] = incoming_value_9;
    scalar_results[4] = incoming_value_10;
}

// CRO file offsets 0x21d10-0x21d3c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_021d10_021d38_2_fields(unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x3cu;
    const unsigned computed_value_1 = incoming_value_0;
    cro_target_Battle_four_086d44(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2));
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields302 *>(incoming_value_3)->field_0038);
    const unsigned computed_value_4 = (incoming_value_3 + 0x14u);
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_5))) : (computed_value_3);
    if (computed_value_3 != 0x0u) reinterpret_cast<BattleObjectFields302 *>(incoming_value_3)->field_0018 = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = incoming_value_6;
    cro_target_Battle_effect_086e24(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_4));
    const unsigned computed_value_7 = 0x1u;
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = computed_value_7;
    scalar_results[4] = incoming_value_4;
}

// CRO file offsets 0x23bcc-0x23bd4. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_023bcc_023bd0_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_0)
{
    reinterpret_cast<volatile BattleObjectFields317 *>(incoming_value_1)->field_0005 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields317 *>(incoming_value_1)->field_0008 = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_8;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
    float_results[2] = incoming_float_2;
}

// CRO file offsets 0x245c4-0x245d0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0245c4_0245cc_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, VfpWindowFrame2c &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame2c scratch=frame;
    reinterpret_cast<BattleObjectFields323 *>(incoming_value_1)->field_0002 = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_1 = 0x1000u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_7;
    float_results[0] = incoming_float_0;
    frame=scratch;
}

// CRO file offsets 0x2661c-0x26638. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_02661c_026634_3_volatile(unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields329 *>(incoming_value_1)->field_0e10 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields329 *>(incoming_value_1)->field_0e11 = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields329 *>(incoming_value_1)->field_0e12 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields329 *>(incoming_value_1)->field_0e13 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields329 *>(incoming_value_1)->field_0e18 = static_cast<unsigned char>(incoming_value_3);
    reinterpret_cast<volatile BattleObjectFields329 *>(incoming_value_1)->field_0e14 = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields329 *>(incoming_value_1)->field_0e00);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_4;
}

// CRO file offsets 0x28380-0x283b8. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_028380_0283b4_3_volatile(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields353 *>(incoming_value_1)->field_01ba = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields354 *>(incoming_value_2)->field_01bb);
    reinterpret_cast<volatile BattleObjectFields353 *>(incoming_value_1)->field_01bb = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields354 *>(incoming_value_2)->field_01bc);
    reinterpret_cast<volatile BattleObjectFields353 *>(incoming_value_1)->field_01bc = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields354 *>(incoming_value_2)->field_01bd);
    reinterpret_cast<volatile BattleObjectFields353 *>(incoming_value_1)->field_01bd = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields354 *>(incoming_value_2)->field_01c0);
    reinterpret_cast<volatile BattleObjectFields353 *>(incoming_value_1)->field_01c0 = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields354 *>(incoming_value_2)->field_01c4);
    reinterpret_cast<volatile BattleObjectFields353 *>(incoming_value_1)->field_01c4 = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields355 *>(incoming_value_3)->field_0010);
    reinterpret_cast<volatile BattleObjectFields356 *>(incoming_value_4)->field_0010 = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields355 *>(incoming_value_3)->field_0014);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
}

// CRO file offsets 0x28390-0x283c8. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_028390_0283c4_3_volatile(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields360 *>(incoming_value_1)->field_01bc = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields359 *>(incoming_value_2)->field_01bd);
    reinterpret_cast<volatile BattleObjectFields360 *>(incoming_value_1)->field_01bd = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields359 *>(incoming_value_2)->field_01c0);
    reinterpret_cast<volatile BattleObjectFields360 *>(incoming_value_1)->field_01c0 = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields359 *>(incoming_value_2)->field_01c4);
    reinterpret_cast<volatile BattleObjectFields360 *>(incoming_value_1)->field_01c4 = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields355 *>(incoming_value_3)->field_0010);
    reinterpret_cast<volatile BattleObjectFields355 *>(incoming_value_4)->field_0010 = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields355 *>(incoming_value_3)->field_0014);
    reinterpret_cast<volatile BattleObjectFields355 *>(incoming_value_4)->field_0014 = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields359 *>(incoming_value_2)->field_01d0);
    reinterpret_cast<volatile BattleObjectFields360 *>(incoming_value_1)->field_01d0 = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields359 *>(incoming_value_2)->field_01d1);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
}

// CRO file offsets 0x28478-0x284e0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_028478_0284dc_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields391 *>(incoming_value_0)->field_0044);
    reinterpret_cast<BattleObjectFields400 *>(incoming_value_1)->field_0044 = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields395 *>(incoming_value_2)->field_0246);
    reinterpret_cast<BattleObjectFields393 *>(incoming_value_3)->field_0246 = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields391 *>(incoming_value_0)->field_0048);
    reinterpret_cast<BattleObjectFields400 *>(incoming_value_1)->field_0048 = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields391 *>(incoming_value_0)->field_004a);
    reinterpret_cast<BattleObjectFields393 *>(incoming_value_3)->field_024a = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields391 *>(incoming_value_0)->field_004c);
    reinterpret_cast<BattleObjectFields400 *>(incoming_value_1)->field_004c = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields391 *>(incoming_value_0)->field_004e);
    reinterpret_cast<BattleObjectFields400 *>(incoming_value_1)->field_004e = static_cast<unsigned short>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields395 *>(incoming_value_2)->field_02ef);
    reinterpret_cast<BattleObjectFields393 *>(incoming_value_3)->field_02ef = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields395 *>(incoming_value_2)->field_02f0);
    reinterpret_cast<BattleObjectFields393 *>(incoming_value_3)->field_02f0 = static_cast<unsigned char>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields391 *>(incoming_value_0)->field_00f2);
    reinterpret_cast<BattleObjectFields400 *>(incoming_value_1)->field_00f2 = static_cast<unsigned short>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields391 *>(incoming_value_0)->field_00f4);
    reinterpret_cast<BattleObjectFields400 *>(incoming_value_1)->field_00f4 = static_cast<unsigned short>(computed_value_9);
    const unsigned computed_value_10 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields395 *>(incoming_value_2)->field_02f6);
    reinterpret_cast<BattleObjectFields393 *>(incoming_value_3)->field_02f6 = static_cast<unsigned char>(computed_value_10);
    const unsigned computed_value_11 = (incoming_value_2 + 0x1fcu);
    const float computed_value_12 = reinterpret_cast<BattleObjectFields394 *>(computed_value_11)->field_0000;
    const float computed_value_13 = reinterpret_cast<BattleObjectFields394 *>(computed_value_11)->field_0004;
    const float computed_value_14 = reinterpret_cast<BattleObjectFields394 *>(computed_value_11)->field_0008;
    const float computed_value_15 = reinterpret_cast<BattleObjectFields394 *>(computed_value_11)->field_000c;
    const float computed_value_16 = reinterpret_cast<BattleObjectFields394 *>(computed_value_11)->field_0010;
    const float computed_value_17 = reinterpret_cast<BattleObjectFields394 *>(computed_value_11)->field_0014;
    const float computed_value_18 = reinterpret_cast<BattleObjectFields394 *>(computed_value_11)->field_0018;
    const float computed_value_19 = reinterpret_cast<BattleObjectFields394 *>(computed_value_11)->field_001c;
    const unsigned computed_value_20 = (incoming_value_3 + 0x1fcu);
    reinterpret_cast<BattleObjectFields394 *>(computed_value_20)->field_0000 = computed_value_12;
    reinterpret_cast<BattleObjectFields394 *>(computed_value_20)->field_0004 = computed_value_13;
    reinterpret_cast<BattleObjectFields394 *>(computed_value_20)->field_0008 = computed_value_14;
    reinterpret_cast<BattleObjectFields394 *>(computed_value_20)->field_000c = computed_value_15;
    reinterpret_cast<BattleObjectFields394 *>(computed_value_20)->field_0010 = computed_value_16;
    reinterpret_cast<BattleObjectFields394 *>(computed_value_20)->field_0014 = computed_value_17;
    reinterpret_cast<BattleObjectFields394 *>(computed_value_20)->field_0018 = computed_value_18;
    reinterpret_cast<BattleObjectFields394 *>(computed_value_20)->field_001c = computed_value_19;
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0x284a4-0x284c0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0284a4_0284bc_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields410 *>(incoming_value_1)->field_004e = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields398 *>(incoming_value_2)->field_02ef);
    reinterpret_cast<BattleObjectFields398 *>(incoming_value_3)->field_02ef = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields398 *>(incoming_value_2)->field_02f0);
    reinterpret_cast<BattleObjectFields398 *>(incoming_value_3)->field_02f0 = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields409 *>(incoming_value_4)->field_00f2);
    reinterpret_cast<BattleObjectFields410 *>(incoming_value_1)->field_00f2 = static_cast<unsigned short>(computed_value_2);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0x2b2d4-0x2b32c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_02b2d4_02b328_2_fields(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_three_0855a8(static_cast<uint32_t>(computed_value_0), static_cast<uint32_t>(incoming_value_1), static_cast<uint32_t>(incoming_value_2)));
    reinterpret_cast<BattleObjectFields442 *>(computed_value_1)->field_0006 = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = 0x1u;
    reinterpret_cast<BattleObjectFields442 *>(computed_value_1)->field_0004 = static_cast<unsigned short>(incoming_value_4);
    const unsigned computed_value_3 = computed_value_1;
    reinterpret_cast<BattleObjectFields442 *>(computed_value_1)->field_0007 = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_4 = 0x204u;
    const unsigned computed_value_5 = 0x2u;
    const unsigned computed_value_6 = (computed_value_1 + 0x8u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4));
    const unsigned computed_value_7 = incoming_value_3;
    const unsigned computed_value_8 = (computed_value_3 + 0x8u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7));
    const unsigned computed_value_9 = computed_value_3;
    const unsigned computed_value_10 = incoming_value_0;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_10), static_cast<uint32_t>(computed_value_9));
    const unsigned computed_value_12 = incoming_value_5;
    const unsigned computed_value_13 = incoming_value_0;
    cro_target_Battle_bond_08e7c4(reinterpret_cast<ItemState *>(computed_value_13), reinterpret_cast<ItemActor *>(computed_value_12));
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = computed_value_2;
}

// CRO file offsets 0x30ce0-0x30cfc. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_030ce0_030cf8_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_00b0 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_0098 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_009c = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_00a8 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_00ac = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_00b4 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_00a4 = static_cast<unsigned>(incoming_value_0);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_0;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x3180c-0x31820. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_03180c_03181c_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields482 *>(incoming_value_1)->field_0030 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x2cu;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_0), reinterpret_cast<void *>(incoming_value_2)));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_8;
}

// CRO file offsets 0x31a6c-0x31a80. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_031a6c_031a7c_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields482 *>(incoming_value_1)->field_0030 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x2cu;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_0), reinterpret_cast<void *>(incoming_value_2)));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_8;
}

// CRO file offsets 0x31acc-0x31ae0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_031acc_031adc_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_8, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields482 *>(incoming_value_1)->field_0030 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = 0x2cu;
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_0), reinterpret_cast<void *>(incoming_value_2)));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_8;
}

// CRO file offsets 0x32658-0x32690. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_032658_03268c_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    const unsigned computed_value_1 = incoming_value_2;
    reinterpret_cast<BattleObjectFields502 *>(computed_value_0)->field_00f0 = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields503 *>(incoming_value_0)->field_00dc);
    const unsigned computed_value_3 = 0x40u;
    const unsigned computed_value_4 = computed_value_2;
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_4), reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_3));
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields502 *>(computed_value_0)->field_00f0);
    const unsigned computed_value_6 = 0x41u;
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields504 *>(computed_value_5)->field_00c8);
    const unsigned computed_value_8 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields503 *>(incoming_value_0)->field_00dc);
    cro_target_Battle_attachactor_000800(reinterpret_cast<void *>(computed_value_8), reinterpret_cast<void *>(computed_value_7), static_cast<int>(computed_value_6));
    const unsigned computed_value_9 = (incoming_value_1 + 0x1u);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_9;
    scalar_results[2] = incoming_value_3;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x32c0c-0x32c44. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_032c0c_032c40_3_volatile(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = reinterpret_cast<unsigned (*)(void *)>(incoming_value_1)(reinterpret_cast<void *>(computed_value_0));
    if (computed_value_1 == 0x0u) reinterpret_cast<volatile BattleObjectFields512 *>(incoming_value_0)->field_02bc = static_cast<unsigned char>(incoming_value_2);
    if (computed_value_1 != 0x0u) reinterpret_cast<volatile BattleObjectFields512 *>(incoming_value_0)->field_02bc = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields512 *>(incoming_value_0)->field_01d8);
    const unsigned computed_value_3 = (computed_value_2 + 0x1u);
    reinterpret_cast<volatile BattleObjectFields512 *>(incoming_value_0)->field_01d8 = static_cast<unsigned>(computed_value_3);
    cro_target_Battle_beginpoll_000848();
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields512 *>(incoming_value_0)->field_00d5);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields512 *>(incoming_value_0)->field_00d8);
    cro_target_Battle_pollview_0aee4c(reinterpret_cast<void *>(computed_value_5), static_cast<unsigned>(computed_value_4));
    scalar_results[0] = incoming_value_0;
}

// CRO file offsets 0x38d64-0x38d74. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_038d64_038d70_2_fields(unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields502 *>(incoming_value_0)->field_00f0);
    const unsigned computed_value_1 = (computed_value_0 == 0x0u) ? ((incoming_value_1 + 0x1u)) : (incoming_value_1);
    if (computed_value_0 == 0x0u) reinterpret_cast<BattleObjectFields534 *>(incoming_value_2)->field_0254 = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_2;
}

// CRO file offsets 0x39b98-0x39bac. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_039b98_039ba8_2_fields(unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 2));
    reinterpret_cast<BattleObjectFields548 *>(incoming_value_3)->field_02d5 = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<BattleObjectFields548 *>(incoming_value_3)->field_02d6 = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields59 *>(computed_value_0)->field_0008);
    reinterpret_cast<BattleObjectFields548 *>(incoming_value_3)->field_02d8 = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
}

// CRO file offsets 0x3b294-0x3b2a4. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_03b294_03b2a0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields554 *>(incoming_value_1)->field_0217 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0x218u);
    const unsigned computed_value_1 = 0xffu;
    cro_target_Battle_initialize_08c068(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1));
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
}

// CRO file offsets 0x3fc30-0x3fc68. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_03fc30_03fc64_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields611 *>(incoming_value_1)->field_0328 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields611 *>(incoming_value_1)->field_0308);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields611 *>(incoming_value_1)->field_030c);
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(computed_value_0)->field_0000);
    const unsigned computed_value_4 = (computed_value_1 & 0xffu);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields435 *>(computed_value_3)->field_00b4);
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_0), computed_value_4);
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(computed_value_2)->field_0000);
    const unsigned computed_value_9 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields583 *>(computed_value_8)->field_005c);
    const unsigned computed_value_10 = computed_value_2;
    const unsigned computed_value_11 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_9)(reinterpret_cast<void *>(computed_value_10), computed_value_7);
    scalar_results[0] = computed_value_11;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_0;
}

// CRO file offsets 0x3fcb0-0x3fcbc. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_03fcb0_03fcb8_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x10001u;
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_0 << 16));
    reinterpret_cast<volatile BattleObjectFields608 *>(incoming_value_1)->field_0328 = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
}

// CRO file offsets 0x3fce8-0x3fcf4. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_03fce8_03fcf0_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x10000u;
    const unsigned computed_value_1 = (computed_value_0 + (incoming_value_0 << 16));
    reinterpret_cast<volatile BattleObjectFields608 *>(incoming_value_1)->field_0328 = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
}

// CRO file offsets 0x40d74-0x40d98. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_040d74_040d94_2_fields(unsigned incoming_value_5, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields492 *>(incoming_value_0)->field_04bc);
    reinterpret_cast<BattleObjectFields644 *>(computed_value_0)->field_0074 = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_2)->field_0000);
    reinterpret_cast<BattleObjectFields642 *>(computed_value_1)->field_0078 = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_2)->field_0000);
    reinterpret_cast<BattleObjectFields643 *>(computed_value_2)->field_007c = static_cast<unsigned short>(incoming_value_4);
    reinterpret_cast<BattleObjectFields643 *>(computed_value_2)->field_007e = static_cast<unsigned short>(incoming_value_5);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_2)->field_0000);
    cro_target_Battle_refresh_000d60(reinterpret_cast<void *>(computed_value_3));
    scalar_results[0] = incoming_value_0;
}

// CRO file offsets 0x4168c-0x416f4. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_04168c_0416f0_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, VfpWindowFrame28 &frame, unsigned *scalar_results)
{
    VfpWindowFrame28 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_targetslot_090850(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_1 = computed_value_0;
    window_field<unsigned char>(&scratch, 24) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = incoming_value_4;
    window_field<unsigned>(&scratch, 16) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned>(&scratch, 20) = static_cast<unsigned>(incoming_value_3);
    window_field<unsigned short>(&scratch, 26) = static_cast<unsigned short>(incoming_value_3);
    window_field<unsigned short>(&scratch, 28) = static_cast<unsigned short>(incoming_value_3);
    window_field<unsigned>(&scratch, 32) = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(computed_value_2)->field_0004);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields648 *>(incoming_value_4)->field_0024);
    window_field<unsigned>(&scratch, 4) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = incoming_value_4;
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields312 *>(computed_value_5)->field_000a);
    window_field<unsigned char>(&scratch, 8) = static_cast<unsigned char>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields648 *>(incoming_value_4)->field_002c);
    window_field<unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields648 *>(incoming_value_4)->field_0036);
    const unsigned computed_value_9 = (incoming_value_4 + (computed_value_8 << 3));
    const unsigned computed_value_10 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields485 *>(computed_value_9)->field_0038);
    const unsigned computed_value_11 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields648 *>(incoming_value_4)->field_0014);
    const unsigned computed_value_12 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields55 *>(computed_value_11)->field_0af0);
    const unsigned computed_value_13 = computed_value_10;
    const unsigned computed_value_14 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_12), static_cast<unsigned>(computed_value_13)));
    scalar_results[0] = computed_value_14;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = computed_value_1;
    frame=scratch;
}

// CRO file offsets 0x45f50-0x45f6c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_045f50_045f68_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_4, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_1;
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_target_Battle_createactorslot_0705f0(reinterpret_cast<SceneActorConfig *>(computed_value_3), reinterpret_cast<void *>(computed_value_0), reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(window_field<unsigned>(&scratch, 0))));
    if (computed_value_4 != 0x0u) reinterpret_cast<volatile BattleObjectFields150 *>(incoming_value_3)->field_0014 = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0x48104-0x4810c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_048104_048108_3_volatile(unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields664 *>(incoming_value_1)->field_00b4 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields664 *>(incoming_value_1)->field_00b5 = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_5;
}

// CRO file offsets 0x49188-0x491b8. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_049188_0491b4_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    const unsigned computed_value_1 = incoming_value_2;
    reinterpret_cast<BattleObjectFields668 *>(computed_value_0)->field_0005 = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_3 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1)));
    reinterpret_cast<BattleObjectFields668 *>(computed_value_0)->field_0004 = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<BattleObjectFields668 *>(computed_value_0)->field_0000 = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_2 + 0x1u);
    const unsigned computed_value_5 = (computed_value_3 != 0x0u) ? ((incoming_value_1 + 0x1u)) : (incoming_value_1);
    const unsigned computed_value_6 = (computed_value_4 & 0xffu);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x4b8c0-0x4b8dc. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_04b8c0_04b8d8_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned *scalar_results, float *float_results, float incoming_float_1, float, float incoming_float_0)
{
    reinterpret_cast<BattleObjectFields681 *>(incoming_value_1)->field_0018 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields681 *>(incoming_value_1)->field_001c = incoming_float_0;
    reinterpret_cast<BattleObjectFields681 *>(incoming_value_1)->field_0020 = incoming_float_1;
    const float computed_value_0 = cro_target_Battle_sinindex_000b10(incoming_float_1);
    const float computed_value_1 = reinterpret_cast<BattleObjectFields681 *>(incoming_value_1)->field_001c;
    const float computed_value_2 = reinterpret_cast<BattleObjectFields681 *>(incoming_value_1)->field_0020;
    const float computed_value_3 = computed_value_2 + computed_value_0 * computed_value_1;
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_7;
    scalar_results[7] = incoming_value_0;
    float_results[0] = computed_value_3;
}

// CRO file offsets 0x4db50-0x4db60. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_04db50_04db5c_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    cro_target_Battle_unbind_001018(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<void *>(incoming_value_1));
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields698 *>(incoming_value_2)->field_02bc);
    const unsigned computed_value_1 = (computed_value_0 - 0x1u);
    reinterpret_cast<BattleObjectFields698 *>(incoming_value_2)->field_02bc = static_cast<unsigned>(computed_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_2;
}

// CRO file offsets 0x4df24-0x4df8c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_04df24_04df88_2_fields(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, VfpWindowFramee8 &frame, unsigned *scalar_results)
{
    VfpWindowFramee8 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 20));
    reinterpret_cast<BattleObjectFields701 *>(incoming_value_0)->field_00d8 = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 24));
    reinterpret_cast<BattleObjectFields701 *>(incoming_value_0)->field_00dc = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 28));
    reinterpret_cast<BattleObjectFields701 *>(incoming_value_0)->field_00e0 = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 32));
    reinterpret_cast<BattleObjectFields701 *>(incoming_value_0)->field_00e4 = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 36));
    reinterpret_cast<BattleObjectFields701 *>(incoming_value_0)->field_00e8 = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 40));
    reinterpret_cast<BattleObjectFields600 *>(incoming_value_1)->field_0020 = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 44));
    reinterpret_cast<BattleObjectFields600 *>(incoming_value_1)->field_0024 = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(&scratch, 48));
    reinterpret_cast<BattleObjectFields600 *>(incoming_value_1)->field_0028 = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 52));
    reinterpret_cast<BattleObjectFields600 *>(incoming_value_1)->field_002c = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    const unsigned computed_value_10 = (incoming_value_0 + 0x16cu);
    reinterpret_cast<BattleObjectFields701 *>(incoming_value_0)->field_016c = static_cast<unsigned>(computed_value_9);
    const unsigned computed_value_11 = static_cast<unsigned>(window_field<unsigned>(&scratch, 108));
    reinterpret_cast<BattleObjectFields701 *>(incoming_value_0)->field_0170 = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned>(&scratch, 112));
    reinterpret_cast<BattleObjectFields701 *>(incoming_value_0)->field_0174 = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(window_field<unsigned>(&scratch, 116));
    scalar_results[0] = computed_value_10;
    scalar_results[1] = computed_value_13;
    scalar_results[2] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x4f4c8-0x4f4e4. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_04f4c8_04f4e0_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    reinterpret_cast<BattleObjectFields716 *>(incoming_value_1)->field_0024 = static_cast<unsigned char>(incoming_value_0);
    window_field<unsigned>(&scratch, 0) = incoming_value_0;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields122 *>(incoming_value_3)->field_001c);
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = 0x1000u;
    const unsigned computed_value_3 = ~0x1u;
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(computed_value_0)->field_0000);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_1;
    scalar_results[4] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0x54ea8-0x54ec4. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_054ea8_054ec0_3_volatile(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields756 *>(incoming_value_1)->field_0110 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields756 *>(incoming_value_1)->field_0004);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields321 *>(computed_value_0)->field_00b0);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields753 *>(computed_value_1)->field_04c0);
    reinterpret_cast<volatile BattleObjectFields756 *>(incoming_value_1)->field_0118 = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields756 *>(incoming_value_1)->field_04f8);
    reinterpret_cast<volatile BattleObjectFields756 *>(incoming_value_1)->field_0104 = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
}

// CRO file offsets 0x55008-0x55010. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_055008_05500c_3_volatile(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields767 *>(incoming_value_1)->field_0029 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields767 *>(incoming_value_1)->field_002a = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
}

// CRO file offsets 0x554d4-0x55504. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0554d4_055500_2_fields(unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_7, unsigned, unsigned incoming_value_2, unsigned incoming_value_10, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_9, unsigned incoming_value_8, unsigned incoming_value_4, VfpWindowFrame20 &frame, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    if (incoming_value_0 == 0x2u) reinterpret_cast<BattleObjectFields774 *>(incoming_value_2)->field_00d8 = static_cast<unsigned char>(incoming_value_1);
    if (incoming_value_0 == 0x2u) reinterpret_cast<BattleObjectFields774 *>(incoming_value_2)->field_00dc = static_cast<unsigned>(incoming_value_3);
    if (incoming_value_0 != 0x2u) reinterpret_cast<BattleObjectFields774 *>(incoming_value_2)->field_00d8 = static_cast<unsigned char>(incoming_value_3);
    if (incoming_value_0 != 0x2u) reinterpret_cast<BattleObjectFields774 *>(incoming_value_2)->field_00dc = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = ((incoming_value_5 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_5))) : (incoming_value_6);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_1), reinterpret_cast<void *>(incoming_value_7)));
    reinterpret_cast<BattleObjectFields774 *>(incoming_value_2)->field_0020 = static_cast<unsigned char>(computed_value_2);
    reinterpret_cast<BattleObjectFields774 *>(incoming_value_2)->field_00e4 = static_cast<unsigned char>(incoming_value_8);
    reinterpret_cast<BattleObjectFields774 *>(incoming_value_2)->field_00e5 = static_cast<unsigned char>(incoming_value_9);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_10;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_9;
    scalar_results[6] = incoming_value_8;
    scalar_results[7] = incoming_value_4;
    frame=scratch;
}

// CRO file offsets 0x55614-0x5564c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_055614_055648_2_fields(unsigned, unsigned incoming_value_5, unsigned incoming_value_6, unsigned, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame20 &frame, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields786 *>(incoming_value_0)->field_00d1);
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) reinterpret_cast<BattleObjectFields786 *>(incoming_value_0)->field_00d8 = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) reinterpret_cast<BattleObjectFields786 *>(incoming_value_0)->field_00dc = static_cast<unsigned>(incoming_value_2);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) reinterpret_cast<BattleObjectFields786 *>(incoming_value_0)->field_00d8 = static_cast<unsigned char>(incoming_value_2);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) reinterpret_cast<BattleObjectFields786 *>(incoming_value_0)->field_00dc = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_2 = ((incoming_value_4 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_4))) : (incoming_value_5);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_2), reinterpret_cast<void *>(incoming_value_6)));
    reinterpret_cast<BattleObjectFields786 *>(incoming_value_0)->field_0020 = static_cast<unsigned char>(computed_value_3);
    reinterpret_cast<BattleObjectFields786 *>(incoming_value_0)->field_00e4 = static_cast<unsigned char>(incoming_value_1);
    reinterpret_cast<BattleObjectFields786 *>(incoming_value_0)->field_00e5 = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_7;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0x55644-0x5564c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_055644_055648_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields787 *>(incoming_value_1)->field_00e4 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields787 *>(incoming_value_1)->field_00e5 = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_5;
}

// CRO file offsets 0x55864-0x55880. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_055864_05587c_3_volatile(unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_6, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields797 *>(incoming_value_1)->field_00e6 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields797 *>(incoming_value_1)->field_00d8 = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields797 *>(incoming_value_1)->field_00dc = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_0 = 0x3u;
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = incoming_value_5;
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_1;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = computed_value_0;
}

// CRO file offsets 0x5850c-0x58518. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_05850c_058514_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields809 *>(incoming_value_1)->field_033c = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0x334u);
    reinterpret_cast<BattleObjectFields5 *>(computed_value_0)->field_0000 = incoming_value_2;
    reinterpret_cast<BattleObjectFields5 *>(computed_value_0)->field_0004 = incoming_value_3;
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
}

// CRO file offsets 0x596e4-0x596f0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0596e4_0596ec_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields809 *>(incoming_value_1)->field_033c = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_1 + 0x334u);
    reinterpret_cast<BattleObjectFields5 *>(computed_value_0)->field_0000 = incoming_value_2;
    reinterpret_cast<BattleObjectFields5 *>(computed_value_0)->field_0004 = incoming_value_3;
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
}

// CRO file offsets 0x5ae08-0x5ae18. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_05ae08_05ae14_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_2, VfpWindowFrame90 &frame, unsigned *scalar_results)
{
    VfpWindowFrame90 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_resource_0df7e0(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned char>(incoming_value_1)));
    window_field<unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_0);
    if (computed_value_0 == 0x0u) reinterpret_cast<BattleObjectFields356 *>(incoming_value_2)->field_0010 = static_cast<unsigned>(computed_value_0);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x60778-0x60794. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_060778_060790_2_fields(unsigned incoming_value_0, unsigned incoming_value_4, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_6, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields836 *>(incoming_value_1)->field_0042 = static_cast<unsigned short>(incoming_value_0);
    reinterpret_cast<BattleObjectFields836 *>(incoming_value_1)->field_0040 = static_cast<unsigned short>(incoming_value_2);
    reinterpret_cast<BattleObjectFields836 *>(incoming_value_1)->field_00f2 = static_cast<unsigned short>(incoming_value_2);
    reinterpret_cast<BattleObjectFields835 *>(incoming_value_3)->field_0246 = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<BattleObjectFields836 *>(incoming_value_1)->field_004c = static_cast<unsigned short>(incoming_value_2);
    reinterpret_cast<BattleObjectFields836 *>(incoming_value_1)->field_0048 = static_cast<unsigned short>(incoming_value_2);
    reinterpret_cast<BattleObjectFields835 *>(incoming_value_3)->field_024a = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = incoming_value_6;
}

// CRO file offsets 0x6130c-0x61328. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_06130c_061324_3_volatile(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields878 *>(incoming_value_1)->field_0018 = static_cast<unsigned short>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields878 *>(incoming_value_1)->field_0020 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields878 *>(incoming_value_1)->field_0024 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields878 *>(incoming_value_1)->field_0008 = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields878 *>(incoming_value_1)->field_0004 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields878 *>(incoming_value_1)->field_000c = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields878 *>(incoming_value_1)->field_001c = static_cast<unsigned>(incoming_value_3);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_0;
}

// CRO file offsets 0x62a24-0x62a50. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_062a24_062a4c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_soundenabled_06eb28(reinterpret_cast<void *>(incoming_value_0)));
    reinterpret_cast<BattleObjectFields895 *>(incoming_value_1)->field_00e1 = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_3 = 0x0u;
    if (computed_value_3 != 0x0u) reinterpret_cast<BattleObjectFields895 *>(incoming_value_1)->field_00e5 = static_cast<unsigned char>(incoming_value_3);
    reinterpret_cast<BattleObjectFields895 *>(incoming_value_1)->field_00e0 = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields313 *>(incoming_value_2)->field_0001);
    if (computed_value_4 == 0x0u) reinterpret_cast<BattleObjectFields895 *>(incoming_value_1)->field_00d9 = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = computed_value_4;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_6;
    scalar_results[7] = incoming_value_7;
}
