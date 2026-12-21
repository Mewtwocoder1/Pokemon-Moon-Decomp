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

struct BattleObjectFields1 { unsigned char reserved_0000[112]; unsigned field_0070; };
struct BattleObjectFields5 { unsigned field_0000; unsigned field_0004; };
struct BattleObjectFields8 { unsigned field_0000; };
struct BattleObjectFields13 { unsigned char field_0000; };
struct BattleObjectFields95 { float field_0000; float field_0004; };
struct BattleObjectFields150 { unsigned char reserved_0000[20]; unsigned field_0014; };
struct BattleObjectFields213 { unsigned char reserved_0000[4]; unsigned field_0004; };
struct BattleObjectFields281 { unsigned field_0000; unsigned field_0004; unsigned field_0008; };
struct BattleObjectFields288 { unsigned char reserved_0000[4]; unsigned char field_0004; unsigned char reserved_0005[4]; unsigned char field_0009; };
struct BattleObjectFields316 { unsigned char reserved_0000[168]; unsigned field_00a8; };
struct BattleObjectFields339 { unsigned char reserved_0000[68]; unsigned field_0044; };
struct BattleObjectFields356 { unsigned char reserved_0000[16]; unsigned field_0010; };
struct BattleObjectFields365 { unsigned char reserved_0000[568]; unsigned char field_0238; };
struct BattleObjectFields418 { unsigned char reserved_0000[82]; unsigned short field_0052; };
struct BattleObjectFields438 { unsigned char reserved_0000[20]; unsigned field_0014; unsigned field_0018; };
struct BattleObjectFields581 { unsigned char reserved_0000[88]; unsigned field_0058; };
struct BattleObjectFields582 { unsigned char reserved_0000[84]; unsigned field_0054; };
struct BattleObjectFields584 { unsigned char reserved_0000[108]; unsigned field_006c; };
struct BattleObjectFields599 { unsigned char reserved_0000[32]; unsigned field_0020; unsigned field_0024; };
struct BattleObjectFields666 { unsigned char reserved_0000[24]; unsigned field_0018; };
struct BattleObjectFields834 { unsigned char reserved_0000[368]; unsigned char field_0170; };
struct BattleObjectFields952 { unsigned char reserved_0000[28]; unsigned field_001c; unsigned char reserved_0020[160]; unsigned field_00c0; unsigned field_00c4; unsigned char reserved_00c8[25]; unsigned char field_00e1; unsigned char field_00e2; unsigned char reserved_00e3[1]; unsigned field_00e4; };
struct BattleObjectFields966 { unsigned char reserved_0000[218]; unsigned char field_00da; unsigned char reserved_00db[833]; unsigned field_041c; };
struct BattleObjectFields967 { unsigned char reserved_0000[1052]; unsigned field_041c; };
struct BattleObjectFields970 { unsigned char reserved_0000[1052]; unsigned field_041c; unsigned field_0420; };
struct BattleObjectFields971 { unsigned char reserved_0000[140]; float field_008c; };
struct BattleObjectFields972 { unsigned field_0000; unsigned char reserved_0004[40]; unsigned char field_002c; unsigned char field_002d; unsigned char field_002e; };
struct BattleObjectFields976 { unsigned field_0000; unsigned char reserved_0004[40]; unsigned char field_002c; unsigned char field_002d; unsigned char field_002e; unsigned char reserved_002f[49]; unsigned field_0060; };
struct BattleObjectFields1003 { unsigned char reserved_0000[56]; unsigned char field_0038; unsigned char reserved_0039[39]; unsigned field_0060; unsigned char reserved_0064[8]; unsigned field_006c; unsigned char reserved_0070[72]; unsigned field_00b8; };
struct BattleObjectFields1006 { unsigned char reserved_0000[534]; unsigned char field_0216; unsigned char reserved_0217[2]; unsigned char field_0219; unsigned char field_021a; unsigned char field_021b; unsigned char field_021c; unsigned char field_021d; unsigned char reserved_021e[46]; unsigned field_024c; };
struct BattleObjectFields1064 { unsigned char reserved_0000[4]; unsigned field_0004; unsigned field_0008; unsigned char reserved_000c[8]; unsigned field_0014; unsigned char field_0018; unsigned char reserved_0019[1]; unsigned short field_001a; unsigned short field_001c; unsigned char reserved_001e[2]; unsigned field_0020; unsigned char reserved_0024[192]; unsigned char field_00e4; unsigned char reserved_00e5[3]; unsigned field_00e8; };
struct BattleObjectFields1072 { unsigned char reserved_0000[16]; unsigned short field_0010; unsigned char reserved_0012[18]; unsigned short field_0024; };
struct BattleObjectFields1079 { unsigned char reserved_0000[4]; unsigned char field_0004; unsigned char field_0005; unsigned char field_0006; unsigned char field_0007; unsigned char field_0008; unsigned char field_0009; unsigned char reserved_000a[1]; unsigned char field_000b; };
struct BattleObjectFields1091 { unsigned char reserved_0000[3516]; unsigned field_0dbc; };
struct BattleObjectFields1092 { unsigned char reserved_0000[152]; unsigned field_0098; unsigned field_009c; unsigned field_00a0; unsigned field_00a4; unsigned field_00a8; };
struct BattleObjectFields1093 { unsigned char reserved_0000[3516]; unsigned field_0dbc; unsigned field_0dc0; };
struct BattleObjectFields1095 { unsigned char reserved_0000[164]; unsigned field_00a4; unsigned field_00a8; };
struct BattleObjectFields1098 { unsigned char reserved_0000[172]; unsigned field_00ac; unsigned field_00b0; };
struct BattleObjectFields1100 { unsigned char reserved_0000[492]; unsigned char field_01ec; unsigned char reserved_01ed[1]; unsigned char field_01ee; };
struct BattleObjectFields1101 { unsigned char reserved_0000[492]; unsigned char field_01ec; };
struct BattleObjectFields1102 { unsigned char reserved_0000[3643]; unsigned char field_0e3b; unsigned char reserved_0e3c[12]; unsigned field_0e48; };
struct BattleObjectFields1103 { unsigned char reserved_0000[3643]; unsigned char field_0e3b; unsigned char reserved_0e3c[9]; unsigned char field_0e45; unsigned char reserved_0e46[2]; unsigned field_0e48; };
struct BattleObjectFields1131 { unsigned char reserved_0000[104]; unsigned field_0068; unsigned field_006c; unsigned char reserved_0070[265]; unsigned char field_0179; };
struct BattleObjectFields1143 { unsigned char reserved_0000[494]; unsigned char field_01ee; unsigned char field_01ef; unsigned char field_01f0; unsigned char reserved_01f1[100]; unsigned char field_0255; };
struct BattleObjectFields1145 { unsigned char reserved_0000[495]; unsigned char field_01ef; unsigned char field_01f0; unsigned char reserved_01f1[100]; unsigned char field_0255; };
struct BattleObjectFields1175 { unsigned char reserved_0000[80]; unsigned short field_0050; unsigned char reserved_0052[160]; unsigned short field_00f2; };
struct BattleObjectFields1181 { unsigned char reserved_0000[594]; unsigned char field_0252; unsigned char reserved_0253[2]; unsigned char field_0255; };
struct BattleObjectFields1222 { unsigned char reserved_0000[192]; unsigned field_00c0; unsigned char field_00c4; };
struct BattleObjectFields1223 { unsigned char reserved_0000[280]; unsigned field_0118; };
struct BattleObjectFields1235 { unsigned char reserved_0000[76]; unsigned field_004c; };
struct BattleObjectFields1276 { unsigned char reserved_0000[306]; unsigned char field_0132; };
struct BattleObjectFields1306 { unsigned char reserved_0000[160]; unsigned field_00a0; unsigned field_00a4; unsigned field_00a8; unsigned char reserved_00ac[36]; unsigned field_00d0; };
struct BattleObjectFields1307 { unsigned char reserved_0000[40]; unsigned field_0028; unsigned char field_002c; unsigned char field_002d; };
struct BattleObjectFields1313 { unsigned char reserved_0000[4]; unsigned char field_0004; unsigned char reserved_0005[155]; unsigned field_00a0; unsigned field_00a4; unsigned field_00a8; unsigned char reserved_00ac[8]; unsigned field_00b4; unsigned field_00b8; unsigned field_00bc; unsigned field_00c0; unsigned field_00c4; unsigned field_00c8; unsigned field_00cc; unsigned field_00d0; unsigned field_00d4; unsigned field_00d8; unsigned field_00dc; };
struct BattleObjectFields1391 { unsigned char reserved_0000[23]; unsigned char field_0017; };
struct BattleObjectFields1393 { unsigned char reserved_0000[2]; unsigned char field_0002; unsigned char reserved_0003[2]; unsigned char field_0005; unsigned char reserved_0006[2]; unsigned char field_0008; unsigned char reserved_0009[2]; unsigned char field_000b; unsigned char field_000c; unsigned char field_000d; unsigned char field_000e; };
struct BattleObjectFields1395 { unsigned char reserved_0000[2]; unsigned char field_0002; unsigned char reserved_0003[9]; unsigned char field_000c; unsigned char field_000d; unsigned char field_000e; };
struct BattleObjectFields1403 { unsigned char reserved_0000[8]; unsigned char field_0008; unsigned char reserved_0009[2]; unsigned char field_000b; };
struct BattleObjectFields1405 { unsigned char reserved_0000[112]; unsigned short field_0070; };
struct BattleObjectFields1408 { unsigned char reserved_0000[12]; unsigned char field_000c; unsigned char field_000d; };
struct BattleObjectFields1428 { unsigned char field_0000; unsigned char field_0001; unsigned char reserved_0002[6]; unsigned char field_0008; unsigned char reserved_0009[3]; unsigned field_000c; unsigned char reserved_0010[40]; unsigned char field_0038; };
struct BattleObjectFields1429 { unsigned char reserved_0000[732]; unsigned char field_02dc; };
struct BattleObjectFields1518 { unsigned char reserved_0000[4]; unsigned char field_0004; unsigned char reserved_0005[1]; unsigned short field_0006; unsigned char field_0008; unsigned char field_0009; unsigned char field_000a; };
struct BattleObjectFields1536 { unsigned char reserved_0000[36]; unsigned field_0024; unsigned field_0028; unsigned field_002c; unsigned char reserved_0030[4]; unsigned short field_0034; unsigned char field_0036; unsigned char field_0037; unsigned char field_0038; unsigned char field_0039; unsigned char reserved_003a[10]; unsigned field_0044; unsigned field_0048; unsigned char field_004c; };
struct ChoiceLoadState;
struct EffectParticipant;
struct SceneQueueCommand;
struct SkillStatusSource;
extern "C" bool cro_target_Battle_inputisrestricted_099838(ChoiceLoadState *, unsigned);
extern "C" uint32_t cro_target_Battle_four_07934c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_calculatenoticevalue_07d848(EffectParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_collectgrouptargets_05f040(void *, unsigned, unsigned char *);
extern "C" unsigned cro_target_Battle_inputquery_06b6f4(ChoiceLoadState *);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_selectionresourceheap_02d044();
extern "C" void * cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void cro_target_Battle_copyparticipantbase_028208(void *, const void *);
extern "C" void cro_target_Battle_copyparticipantstate_0283e4(void *, const void *);
extern "C" void cro_target_Battle_resetcommand_07c408(SceneQueueCommand *);
extern "C" void cro_target_Battle_skillresetpanes_001548(SkillStatusSource *);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07d678(void *, unsigned);
extern "C" unsigned char cro_address_Battle_06fc04[];
extern "C" unsigned char cro_address_Battle_08eb38[];
extern "C" unsigned char cro_address_Battle_08eb44[];
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame14 { unsigned words[5]; };
struct VfpWindowFrame13c { unsigned words[79]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

// CRO file offsets 0x22bc-0x22d8. Recover typed object field layouts and original live-through values.

// CRO file offsets 0x6bfb8-0x6c020. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_06bfb8_06c01c_3_volatile(unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame14 &frame, unsigned *scalar_results)
{
    VfpWindowFrame14 scratch=frame;
    reinterpret_cast<volatile BattleObjectFields952 *>(incoming_value_1)->field_00e2 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields952 *>(incoming_value_1)->field_00e1 = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = reinterpret_cast<BattleObjectFields438 *>(incoming_value_3)->field_0014;
    const unsigned computed_value_1 = reinterpret_cast<BattleObjectFields438 *>(incoming_value_3)->field_0018;
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_inputisrestricted_099838(reinterpret_cast<ChoiceLoadState *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = (computed_value_2 != 0x0u) ? (0x2u) : (computed_value_2);
    if (computed_value_2 != 0x0u) reinterpret_cast<volatile BattleObjectFields952 *>(incoming_value_1)->field_00e1 = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields952 *>(incoming_value_1)->field_001c);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields150 *>(computed_value_4)->field_0014);
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(computed_value_5)->field_0004);
    reinterpret_cast<volatile BattleObjectFields952 *>(incoming_value_1)->field_00c0 = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields150 *>(computed_value_4)->field_0014);
    const unsigned computed_value_8 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields581 *>(computed_value_7)->field_0058);
    reinterpret_cast<volatile BattleObjectFields952 *>(incoming_value_1)->field_00c4 = static_cast<unsigned>(computed_value_8);
    const unsigned computed_value_9 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields150 *>(computed_value_4)->field_0014);
    const unsigned computed_value_10 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1 *>(computed_value_9)->field_0070);
    const unsigned computed_value_11 = static_cast<unsigned>(cro_target_Battle_inputquery_06b6f4(reinterpret_cast<ChoiceLoadState *>(computed_value_9)));
    const unsigned computed_value_12 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(computed_value_10)->field_0000);
    const unsigned computed_value_13 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields584 *>(computed_value_12)->field_006c);
    const unsigned computed_value_14 = computed_value_11;
    const unsigned computed_value_15 = computed_value_10;
    const unsigned computed_value_16 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_13)(reinterpret_cast<void *>(computed_value_15), computed_value_14);
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_16);
    const unsigned computed_value_17 = incoming_value_4;
    const unsigned computed_value_18 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields365 *>(computed_value_17)->field_0238);
    reinterpret_cast<volatile BattleObjectFields952 *>(incoming_value_1)->field_00e4 = static_cast<unsigned>(computed_value_18);
    scalar_results[0] = computed_value_18;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_2;
    frame=scratch;
}

// CRO file offsets 0x6f300-0x6f318. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_06f300_06f314_2_fields(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields966 *>(incoming_value_1)->field_00da = static_cast<unsigned char>(incoming_value_0);
    cro_target_Battle_skillresetpanes_001548(reinterpret_cast<SkillStatusSource *>(incoming_value_2));
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields966 *>(incoming_value_1)->field_041c);
    const unsigned computed_value_1 = (incoming_value_1 + 0x400u);
    const unsigned computed_value_2 = (computed_value_1 + 0x1cu);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = computed_value_2;
}

// CRO file offsets 0x6f334-0x6f344. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_06f334_06f340_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_0)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields666 *>(computed_value_0)->field_0018);
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    reinterpret_cast<BattleObjectFields967 *>(incoming_value_2)->field_041c = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_4;
}

// CRO file offsets 0x6f454-0x6f478. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_06f454_06f474_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results, float *float_results)
{
    reinterpret_cast<volatile BattleObjectFields970 *>(incoming_value_1)->field_041c = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_0)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields582 *>(computed_value_0)->field_0054);
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields970 *>(incoming_value_1)->field_0420);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_2)->field_0000);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(computed_value_3)->field_0004);
    const float computed_value_6 = reinterpret_cast<BattleObjectFields971 *>(computed_value_4)->field_008c;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = computed_value_4;
    scalar_results[5] = incoming_value_2;
    float_results[0] = computed_value_6;
}

// CRO file offsets 0x6f4f8-0x6f514. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_06f4f8_06f510_2_fields(unsigned incoming_value_3, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_7, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    reinterpret_cast<BattleObjectFields972 *>(incoming_value_1)->field_002d = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields972 *>(incoming_value_1)->field_002c = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields972 *>(incoming_value_1)->field_002e = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<BattleObjectFields972 *>(incoming_value_1)->field_0000 = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_0 = 0x3u;
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = 0x12u;
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_0;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = incoming_value_2;
    scalar_results[7] = incoming_value_6;
    scalar_results[8] = incoming_value_7;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x6f4f4-0x6f518. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_06f4f4_06f514_3_volatile(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_06fc04);
    reinterpret_cast<volatile BattleObjectFields976 *>(incoming_value_1)->field_002d = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields976 *>(incoming_value_1)->field_002c = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields976 *>(incoming_value_1)->field_002e = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields976 *>(incoming_value_1)->field_0000 = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = 0x3u;
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = 0x12u;
    reinterpret_cast<volatile BattleObjectFields976 *>(incoming_value_1)->field_0060 = static_cast<unsigned>(incoming_value_2);
    scalar_results[0] = computed_value_2;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_4;
    scalar_results[6] = incoming_value_2;
    scalar_results[7] = incoming_value_5;
    scalar_results[8] = incoming_value_6;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0x6fa64-0x6fa88. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_06fa64_06fa84_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned *scalar_results, float *float_results)
{
    reinterpret_cast<volatile BattleObjectFields970 *>(incoming_value_1)->field_041c = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_0)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields582 *>(computed_value_0)->field_0054);
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields970 *>(incoming_value_1)->field_0420);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_2)->field_0000);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(computed_value_3)->field_0004);
    const float computed_value_6 = reinterpret_cast<BattleObjectFields971 *>(computed_value_4)->field_008c;
    scalar_results[0] = computed_value_5;
    scalar_results[1] = computed_value_3;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = computed_value_4;
    float_results[0] = computed_value_6;
}

// CRO file offsets 0x734f8-0x73508. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0734f8_073504_2_fields(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1003 *>(incoming_value_1)->field_0060 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1003 *>(incoming_value_1)->field_00b8);
    reinterpret_cast<BattleObjectFields1003 *>(incoming_value_1)->field_006c = static_cast<unsigned>(computed_value_0);
    reinterpret_cast<BattleObjectFields1003 *>(incoming_value_1)->field_0038 = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
}

// CRO file offsets 0x73968-0x73984. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_073968_073980_2_fields(unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_5, unsigned incoming_value_4, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1006 *>(incoming_value_1)->field_0219 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1006 *>(incoming_value_1)->field_021a = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<BattleObjectFields1006 *>(incoming_value_1)->field_021b = static_cast<unsigned char>(incoming_value_3);
    reinterpret_cast<BattleObjectFields1006 *>(incoming_value_1)->field_021c = static_cast<unsigned char>(incoming_value_4);
    reinterpret_cast<BattleObjectFields1006 *>(incoming_value_1)->field_021d = static_cast<unsigned char>(incoming_value_5);
    reinterpret_cast<BattleObjectFields1006 *>(incoming_value_1)->field_0216 = static_cast<unsigned char>(incoming_value_6);
    reinterpret_cast<BattleObjectFields1006 *>(incoming_value_1)->field_024c = static_cast<unsigned>(incoming_value_7);
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = incoming_value_1;
}

// CRO file offsets 0x7c694-0x7c6c0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_07c694_07c6bc_2_fields(unsigned, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1064 *>(incoming_value_1)->field_0014 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1064 *>(incoming_value_1)->field_0004 = incoming_value_2;
    reinterpret_cast<BattleObjectFields1064 *>(incoming_value_1)->field_0008 = incoming_value_3;
    reinterpret_cast<BattleObjectFields1064 *>(incoming_value_1)->field_0018 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1064 *>(incoming_value_1)->field_001a = static_cast<unsigned short>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1064 *>(incoming_value_1)->field_001c = static_cast<unsigned short>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1064 *>(incoming_value_1)->field_0020 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1064 *>(incoming_value_1)->field_00e4 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = 0x1cu;
    reinterpret_cast<BattleObjectFields1064 *>(incoming_value_1)->field_00e8 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_0), reinterpret_cast<void *>(incoming_value_4)));
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_0;
}

// CRO file offsets 0x8063c-0x80660. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_08063c_08065c_3_volatile(unsigned incoming_value_6, unsigned incoming_value_7, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)) = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1072 *>(incoming_value_3)->field_0010);
    reinterpret_cast<volatile BattleObjectFields1072 *>(incoming_value_4)->field_0010 = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1072 *>(incoming_value_3)->field_0024);
    reinterpret_cast<volatile BattleObjectFields1072 *>(incoming_value_4)->field_0024 = static_cast<unsigned short>(computed_value_2);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_5 << 2)) = static_cast<unsigned>(computed_value_0);
    reinterpret_cast<volatile BattleObjectFields1072 *>(incoming_value_3)->field_0010 = static_cast<unsigned short>(incoming_value_6);
    reinterpret_cast<volatile BattleObjectFields1072 *>(incoming_value_3)->field_0024 = static_cast<unsigned short>(incoming_value_7);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
}

// CRO file offsets 0x87328-0x87390. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_087328_08738c_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_3, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x30u);
    reinterpret_cast<BattleObjectFields5 *>(incoming_value_1)->field_0000 = incoming_value_0;
    reinterpret_cast<BattleObjectFields5 *>(incoming_value_1)->field_0004 = computed_value_0;
    const unsigned computed_value_1 = (incoming_value_2 + 0x1000u);
    const unsigned computed_value_2 = (incoming_value_0 + 0x60u);
    reinterpret_cast<BattleObjectFields1092 *>(computed_value_1)->field_0098 = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = (incoming_value_0 + 0x90u);
    reinterpret_cast<BattleObjectFields1092 *>(computed_value_1)->field_009c = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = (incoming_value_0 + 0xc0u);
    reinterpret_cast<BattleObjectFields1092 *>(computed_value_1)->field_00a0 = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = (incoming_value_0 + 0xf0u);
    reinterpret_cast<BattleObjectFields1092 *>(computed_value_1)->field_00a4 = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = (incoming_value_0 + 0x120u);
    reinterpret_cast<BattleObjectFields1092 *>(computed_value_1)->field_00a8 = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = (incoming_value_0 + 0x150u);
    const unsigned computed_value_8 = (incoming_value_2 + 0x1800u);
    reinterpret_cast<BattleObjectFields1093 *>(incoming_value_2)->field_0dbc = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_9 = (computed_value_8 + 0x298u);
    const unsigned computed_value_10 = (incoming_value_2 + 0x1800u);
    const unsigned computed_value_11 = (incoming_value_0 + 0x15cu);
    const unsigned computed_value_12 = (computed_value_10 + 0x29cu);
    reinterpret_cast<BattleObjectFields8 *>(computed_value_9)->field_0000 = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_13 = (incoming_value_0 + 0x174u);
    reinterpret_cast<BattleObjectFields8 *>(computed_value_12)->field_0000 = static_cast<unsigned>(computed_value_13);
    const unsigned computed_value_14 = (incoming_value_0 + 0x18cu);
    reinterpret_cast<BattleObjectFields1093 *>(incoming_value_2)->field_0dc0 = static_cast<unsigned>(computed_value_14);
    const unsigned computed_value_15 = (incoming_value_0 + 0x1ccu);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_15;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = computed_value_1;
}

// CRO file offsets 0x87350-0x8736c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_087350_087368_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1095 *>(incoming_value_1)->field_00a4 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x120u);
    reinterpret_cast<BattleObjectFields1095 *>(incoming_value_1)->field_00a8 = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = (incoming_value_2 + 0x150u);
    const unsigned computed_value_2 = (incoming_value_3 + 0x1800u);
    reinterpret_cast<BattleObjectFields1091 *>(incoming_value_3)->field_0dbc = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_3 = (computed_value_2 + 0x298u);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = computed_value_3;
}

// CRO file offsets 0x87358-0x87390. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_087358_08738c_2_fields(unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_0, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields316 *>(incoming_value_1)->field_00a8 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x150u);
    const unsigned computed_value_1 = (incoming_value_3 + 0x1800u);
    reinterpret_cast<BattleObjectFields1093 *>(incoming_value_3)->field_0dbc = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = (computed_value_1 + 0x298u);
    const unsigned computed_value_3 = (incoming_value_3 + 0x1800u);
    const unsigned computed_value_4 = (incoming_value_2 + 0x15cu);
    const unsigned computed_value_5 = (computed_value_3 + 0x29cu);
    reinterpret_cast<BattleObjectFields8 *>(computed_value_2)->field_0000 = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = (incoming_value_2 + 0x174u);
    reinterpret_cast<BattleObjectFields8 *>(computed_value_5)->field_0000 = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = (incoming_value_2 + 0x18cu);
    reinterpret_cast<BattleObjectFields1093 *>(incoming_value_3)->field_0dc0 = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = (incoming_value_2 + 0x1ccu);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_1;
}

// CRO file offsets 0x87398-0x873d0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_087398_0873cc_2_fields(unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_7, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_1 = (incoming_value_0 + 0x1acu);
    const unsigned computed_value_2 = (incoming_value_1 + 0x1c4u);
    reinterpret_cast<BattleObjectFields1098 *>(incoming_value_3)->field_00b0 = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_3 = (incoming_value_4 + 0x92u);
    const unsigned computed_value_4 = (computed_value_0 + 0x9fu);
    reinterpret_cast<BattleObjectFields1098 *>(incoming_value_3)->field_00ac = static_cast<unsigned>(computed_value_1);
    reinterpret_cast<BattleObjectFields5 *>(computed_value_2)->field_0000 = computed_value_3;
    reinterpret_cast<BattleObjectFields5 *>(computed_value_2)->field_0004 = computed_value_4;
    const unsigned computed_value_5 = (incoming_value_0 + 0x100u);
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1101 *>(incoming_value_0)->field_01ec);
    const unsigned computed_value_7 = (computed_value_5 + 0xedu);
    const unsigned computed_value_8 = 0x20u;
    reinterpret_cast<BattleObjectFields1102 *>(incoming_value_5)->field_0e3b = static_cast<unsigned char>(computed_value_6);
    reinterpret_cast<BattleObjectFields1102 *>(incoming_value_5)->field_0e48 = static_cast<unsigned>(computed_value_7);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_3;
    scalar_results[5] = incoming_value_7;
}

// CRO file offsets 0x873a4-0x873dc. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0873a4_0873d8_2_fields(unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_9, unsigned incoming_value_10, unsigned incoming_value_3, unsigned incoming_value_4, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1098 *>(incoming_value_1)->field_00b0 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x92u);
    const unsigned computed_value_1 = (incoming_value_3 + 0x9fu);
    reinterpret_cast<BattleObjectFields1098 *>(incoming_value_1)->field_00ac = static_cast<unsigned>(incoming_value_4);
    reinterpret_cast<BattleObjectFields5 *>(incoming_value_5)->field_0000 = computed_value_0;
    reinterpret_cast<BattleObjectFields5 *>(incoming_value_5)->field_0004 = computed_value_1;
    const unsigned computed_value_2 = (incoming_value_6 + 0x100u);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1100 *>(incoming_value_6)->field_01ec);
    const unsigned computed_value_4 = (computed_value_2 + 0xedu);
    const unsigned computed_value_5 = 0x20u;
    reinterpret_cast<BattleObjectFields1103 *>(incoming_value_7)->field_0e3b = static_cast<unsigned char>(computed_value_3);
    reinterpret_cast<BattleObjectFields1103 *>(incoming_value_7)->field_0e48 = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1100 *>(incoming_value_6)->field_01ee);
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1103 *>(incoming_value_7)->field_0e45);
    const unsigned computed_value_8 = (incoming_value_7 + 0xe00u);
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = incoming_value_8;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = computed_value_8;
    scalar_results[7] = incoming_value_9;
    scalar_results[8] = incoming_value_10;
    scalar_results[9] = computed_value_7;
}

// CRO file offsets 0x873a4-0x873dc. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0873a4_0873d8_3_volatile(unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_10, unsigned incoming_value_9, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_7, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields1098 *>(incoming_value_1)->field_00b0 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x92u);
    const unsigned computed_value_1 = (incoming_value_3 + 0x9fu);
    reinterpret_cast<volatile BattleObjectFields1098 *>(incoming_value_1)->field_00ac = static_cast<unsigned>(incoming_value_4);
    reinterpret_cast<volatile BattleObjectFields5 *>(incoming_value_5)->field_0000 = computed_value_0;
    reinterpret_cast<volatile BattleObjectFields5 *>(incoming_value_5)->field_0004 = computed_value_1;
    const unsigned computed_value_2 = (incoming_value_6 + 0x100u);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1100 *>(incoming_value_6)->field_01ec);
    const unsigned computed_value_4 = (computed_value_2 + 0xedu);
    const unsigned computed_value_5 = 0x20u;
    reinterpret_cast<volatile BattleObjectFields1103 *>(incoming_value_7)->field_0e3b = static_cast<unsigned char>(computed_value_3);
    reinterpret_cast<volatile BattleObjectFields1103 *>(incoming_value_7)->field_0e48 = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1100 *>(incoming_value_6)->field_01ee);
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1103 *>(incoming_value_7)->field_0e45);
    const unsigned computed_value_8 = (incoming_value_7 + 0xe00u);
    scalar_results[0] = incoming_value_6;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = incoming_value_8;
    scalar_results[3] = computed_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_1;
    scalar_results[6] = computed_value_8;
    scalar_results[7] = incoming_value_9;
    scalar_results[8] = incoming_value_10;
    scalar_results[9] = computed_value_7;
}

// CRO file offsets 0x8dfd4-0x8dfec. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_08dfd4_08dfe8_2_fields(unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_3, unsigned incoming_value_0, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1143 *>(incoming_value_1)->field_01ee = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x1u);
    reinterpret_cast<BattleObjectFields1143 *>(incoming_value_1)->field_01ef = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1143 *>(incoming_value_1)->field_01f0 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields418 *>(computed_value_0)->field_0052 = static_cast<unsigned short>(incoming_value_3);
    reinterpret_cast<BattleObjectFields1143 *>(incoming_value_1)->field_0255 = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_7;
}

// CRO file offsets 0x8dfdc-0x8dfec. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_08dfdc_08dfe8_2_fields(unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_2, unsigned incoming_value_0, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1145 *>(incoming_value_1)->field_01ef = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1145 *>(incoming_value_1)->field_01f0 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields418 *>(incoming_value_3)->field_0052 = static_cast<unsigned short>(incoming_value_2);
    reinterpret_cast<BattleObjectFields1145 *>(incoming_value_1)->field_0255 = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_7;
}

// CRO file offsets 0x8e614-0x8e62c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_08e614_08e628_2_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_4, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    reinterpret_cast<BattleObjectFields599 *>(computed_value_0)->field_0020 = incoming_value_2;
    reinterpret_cast<BattleObjectFields599 *>(computed_value_0)->field_0024 = incoming_value_3;
    const unsigned computed_value_1 = (incoming_value_0 + incoming_value_1);
    reinterpret_cast<BattleObjectFields834 *>(computed_value_1)->field_0170 = static_cast<unsigned char>(incoming_value_4);
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_4;
}

// CRO file offsets 0x8e63c-0x8e648. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_08e63c_08e644_3_volatile(unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields1131 *>(incoming_value_1)->field_0068 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1131 *>(incoming_value_1)->field_006c = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields1131 *>(incoming_value_1)->field_0179 = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_3;
}

// CRO file offsets 0x8e9a8-0x8e9e0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_08e9a8_08e9dc_2_fields(unsigned incoming_value_0, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_7, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    cro_target_Battle_copyparticipantstate_0283e4(reinterpret_cast<void *>(incoming_value_0), reinterpret_cast<const void *>(incoming_value_1));
    const unsigned computed_value_0 = (incoming_value_2 + 0x200u);
    const unsigned computed_value_1 = (computed_value_0 + 0x1u);
    reinterpret_cast<BattleObjectFields1175 *>(incoming_value_4)->field_0050 = static_cast<unsigned short>(incoming_value_3);
    reinterpret_cast<BattleObjectFields1181 *>(incoming_value_2)->field_0252 = static_cast<unsigned char>(incoming_value_3);
    reinterpret_cast<BattleObjectFields418 *>(computed_value_1)->field_0052 = static_cast<unsigned short>(incoming_value_3);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_08eb38);
    const unsigned computed_value_3 = incoming_value_2;
    reinterpret_cast<BattleObjectFields1181 *>(incoming_value_2)->field_0255 = static_cast<unsigned char>(incoming_value_3);
    cro_target_Battle_copyparticipantbase_028208(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<const void *>(computed_value_2));
    const unsigned computed_value_4 = reinterpret_cast<unsigned>(cro_address_Battle_08eb44);
    const unsigned computed_value_5 = 0x38u;
    const unsigned computed_value_6 = (incoming_value_2 + 0x1fcu);
    reinterpret_cast<BattleObjectFields1175 *>(incoming_value_4)->field_00f2 = static_cast<unsigned short>(incoming_value_5);
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_4;
    scalar_results[2] = computed_value_5;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_8;
    scalar_results[7] = incoming_value_3;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
}

// CRO file offsets 0x8ea1c-0x8ea40. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_08ea1c_08ea3c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_3, VfpWindowFramec &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0, float incoming_float_1)
{
    VfpWindowFramec scratch=frame;
    cro_target_Battle_resetcommand_07c408(reinterpret_cast<SceneQueueCommand *>(incoming_value_0));
    const float computed_value_0 = window_field<float>(&scratch, 0);
    const float computed_value_1 = window_field<float>(&scratch, 4);
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_2 << 3));
    const unsigned computed_value_3 = (computed_value_2 + 0x20u);
    reinterpret_cast<BattleObjectFields95 *>(computed_value_3)->field_0000 = computed_value_0;
    reinterpret_cast<BattleObjectFields95 *>(computed_value_3)->field_0004 = computed_value_1;
    const unsigned computed_value_4 = (incoming_value_1 + incoming_value_2);
    reinterpret_cast<BattleObjectFields834 *>(computed_value_4)->field_0170 = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_3;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
    frame=scratch;
}

// CRO file offsets 0x8ea50-0x8ea5c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_08ea50_08ea58_3_volatile(unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_4, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0)
{
    reinterpret_cast<volatile BattleObjectFields1131 *>(incoming_value_1)->field_0068 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1131 *>(incoming_value_1)->field_006c = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields1131 *>(incoming_value_1)->field_0179 = static_cast<unsigned char>(incoming_value_3);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_8;
    scalar_results[6] = incoming_value_3;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
}

// CRO file offsets 0x9c540-0x9c54c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_09c540_09c548_2_fields(unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1222 *>(incoming_value_1)->field_00c0 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1222 *>(incoming_value_1)->field_00c4 = static_cast<unsigned char>(incoming_value_4);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_3;
}

// CRO file offsets 0x9c65c-0x9c678. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_09c65c_09c674_2_fields(unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x110u);
    const unsigned computed_value_1 = incoming_value_1;
    const unsigned computed_value_2 = reinterpret_cast<BattleObjectFields5 *>(computed_value_0)->field_0000;
    const unsigned computed_value_3 = reinterpret_cast<BattleObjectFields5 *>(computed_value_0)->field_0004;
    const unsigned computed_value_4 = 0x8u;
    reinterpret_cast<BattleObjectFields281 *>(incoming_value_2)->field_0000 = incoming_value_3;
    reinterpret_cast<BattleObjectFields281 *>(incoming_value_2)->field_0004 = computed_value_2;
    reinterpret_cast<BattleObjectFields281 *>(incoming_value_2)->field_0008 = computed_value_3;
    const unsigned computed_value_5 = (incoming_value_0 + 0x11cu);
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1223 *>(incoming_value_0)->field_0118);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = incoming_value_0;
    scalar_results[2] = incoming_value_3;
    scalar_results[3] = computed_value_4;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = computed_value_5;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_5;
    scalar_results[8] = computed_value_6;
}

// CRO file offsets 0x9d640-0x9d654. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_09d640_09d650_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame13c &frame, unsigned *scalar_results)
{
    VfpWindowFrame13c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetresourceentry_000658(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    reinterpret_cast<volatile BattleObjectFields356 *>(incoming_value_2)->field_0010 = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_1;
    frame=scratch;
}

// CRO file offsets 0xa0294-0xa02b0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0a0294_0a02ac_2_fields(unsigned incoming_value_0, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_6, VfpWindowFrame2bc &frame, unsigned *scalar_results)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1276 *>(incoming_value_0)->field_0132);
    const unsigned computed_value_1 = 0x50019u;
    const unsigned computed_value_2 = (computed_value_1 - 0x13u);
    const unsigned computed_value_3 = (computed_value_0 == 0x0u) ? (computed_value_1) : (incoming_value_1);
    const unsigned computed_value_4 = (computed_value_0 != 0x0u) ? (computed_value_2) : (computed_value_3);
    window_field<unsigned>(&scratch, 36) = static_cast<unsigned>(computed_value_4);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_5;
    scalar_results[6] = computed_value_0;
    scalar_results[7] = incoming_value_6;
    frame=scratch;
}

// CRO file offsets 0xa22b4-0xa22d0. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0a22b4_0a22cc_3_volatile(unsigned incoming_value_5, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_4, unsigned *scalar_results, float *float_results, float incoming_float_0)
{
    reinterpret_cast<volatile BattleObjectFields1307 *>(incoming_value_1)->field_002d = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1307 *>(incoming_value_1)->field_0028 = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields1307 *>(incoming_value_1)->field_002c = static_cast<unsigned char>(incoming_value_3);
    reinterpret_cast<volatile BattleObjectFields1306 *>(incoming_value_4)->field_00a0 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1306 *>(incoming_value_4)->field_00a4 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1306 *>(incoming_value_4)->field_00d0 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1306 *>(incoming_value_4)->field_00a8 = static_cast<unsigned>(incoming_value_5);
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_8;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0xa22b0-0xa230c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0a22b0_0a2308_2_fields(unsigned incoming_value_4, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_2, unsigned *scalar_results, float *float_results, float incoming_float_0)
{
    const unsigned computed_value_0 = 0xffu;
    reinterpret_cast<BattleObjectFields1307 *>(incoming_value_1)->field_002d = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1307 *>(incoming_value_1)->field_0028 = static_cast<unsigned>(computed_value_0);
    reinterpret_cast<BattleObjectFields1307 *>(incoming_value_1)->field_002c = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00a0 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00a4 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00d0 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00a8 = static_cast<unsigned>(incoming_value_4);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00d4 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00dc = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_3 + 0xacu);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00d8 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_2 = 0x5u;
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_0004 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields5 *>(computed_value_1)->field_0000 = computed_value_2;
    reinterpret_cast<BattleObjectFields5 *>(computed_value_1)->field_0004 = incoming_value_0;
    const unsigned computed_value_3 = (incoming_value_4 >> 0x10u);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00b8 = static_cast<unsigned>(computed_value_3);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00b4 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00bc = static_cast<unsigned>(computed_value_3);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00c0 = static_cast<unsigned>(computed_value_3);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00c4 = static_cast<unsigned>(computed_value_3);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00c8 = static_cast<unsigned>(computed_value_3);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00cc = static_cast<unsigned>(computed_value_3);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_8;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0xa99d0-0xa99ec. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0a99d0_0a99e8_2_fields(unsigned, unsigned incoming_value_4, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1391 *>(incoming_value_1)->field_0017 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1395 *>(incoming_value_2)->field_000c = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1395 *>(incoming_value_2)->field_000d = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1395 *>(incoming_value_2)->field_000e = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_0 = (incoming_value_4 + 0x1800u);
    reinterpret_cast<BattleObjectFields1395 *>(incoming_value_2)->field_0002 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = (incoming_value_4 + 0x1000u);
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = computed_value_0;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_3;
    scalar_results[6] = incoming_value_2;
}

// CRO file offsets 0xa99c4-0xa9a2c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0a99c4_0a9a28_3_volatile(unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x4u;
    const unsigned computed_value_1 = (incoming_value_0 - 0x68u);
    reinterpret_cast<volatile BattleObjectFields13 *>(incoming_value_0)->field_0000 = static_cast<unsigned char>(incoming_value_1);
    reinterpret_cast<volatile BattleObjectFields1391 *>(incoming_value_2)->field_0017 = static_cast<unsigned char>(incoming_value_1);
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_000c = static_cast<unsigned char>(incoming_value_1);
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_000d = static_cast<unsigned char>(incoming_value_1);
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_000e = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = (incoming_value_3 + 0x1800u);
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_0002 = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_3 = (incoming_value_3 + 0x1000u);
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_0005 = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_4 = (computed_value_2 + 0x2a8u);
    const unsigned computed_value_5 = (incoming_value_3 + 0x1800u);
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_0008 = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_6 = (incoming_value_3 + 0x334u);
    const unsigned computed_value_7 = (computed_value_3 + 0xab0u);
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_000b = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_8 = (computed_value_5 + 0x2acu);
    const unsigned computed_value_9 = (incoming_value_3 + 0x1800u);
    reinterpret_cast<volatile BattleObjectFields13 *>(computed_value_4)->field_0000 = static_cast<unsigned char>(incoming_value_1);
    const unsigned computed_value_10 = 0x28u;
    const unsigned computed_value_11 = (computed_value_9 + 0x234u);
    reinterpret_cast<volatile BattleObjectFields13 *>(computed_value_7)->field_0000 = static_cast<unsigned char>(computed_value_0);
    reinterpret_cast<volatile BattleObjectFields8 *>(computed_value_8)->field_0000 = static_cast<unsigned>(computed_value_10);
    const unsigned computed_value_12 = 0x61cu;
    const unsigned computed_value_13 = (computed_value_6 + 0x1780u);
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = computed_value_0;
    scalar_results[6] = computed_value_12;
}

// CRO file offsets 0xa99f8-0xa9a30. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0a99f8_0a9a2c_2_fields(unsigned, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_4, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1403 *>(incoming_value_1)->field_0008 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x334u);
    const unsigned computed_value_1 = (incoming_value_3 + 0xab0u);
    reinterpret_cast<BattleObjectFields1403 *>(incoming_value_1)->field_000b = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_2 = (incoming_value_4 + 0x2acu);
    const unsigned computed_value_3 = (incoming_value_2 + 0x1800u);
    reinterpret_cast<BattleObjectFields13 *>(incoming_value_5)->field_0000 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_4 = 0x28u;
    const unsigned computed_value_5 = (computed_value_3 + 0x234u);
    reinterpret_cast<BattleObjectFields13 *>(computed_value_1)->field_0000 = static_cast<unsigned char>(incoming_value_6);
    reinterpret_cast<BattleObjectFields8 *>(computed_value_2)->field_0000 = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_6 = 0x61cu;
    const unsigned computed_value_7 = (computed_value_0 + 0x1780u);
    reinterpret_cast<BattleObjectFields1405 *>(computed_value_5)->field_0070 = static_cast<unsigned short>(incoming_value_0);
    scalar_results[0] = computed_value_7;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_4;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = computed_value_6;
}

// CRO file offsets 0xaff44-0xaff60. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0aff44_0aff5c_2_fields(unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_0, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1429 *>(incoming_value_1)->field_02dc = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1428 *>(incoming_value_2)->field_0000 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = 0x1u;
    reinterpret_cast<BattleObjectFields1428 *>(incoming_value_2)->field_000c = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1428 *>(incoming_value_2)->field_0001 = static_cast<unsigned char>(computed_value_0);
    reinterpret_cast<BattleObjectFields1428 *>(incoming_value_2)->field_0008 = static_cast<unsigned char>(incoming_value_3);
    reinterpret_cast<BattleObjectFields1428 *>(incoming_value_2)->field_0038 = static_cast<unsigned char>(incoming_value_4);
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_0;
}

// CRO file offsets 0xb3bc8-0xb3be4. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0b3bc8_0b3be0_3_volatile(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields1079 *>(incoming_value_1)->field_0005 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1079 *>(incoming_value_1)->field_0004 = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields1079 *>(incoming_value_1)->field_0006 = static_cast<unsigned char>(incoming_value_3);
    reinterpret_cast<volatile BattleObjectFields1079 *>(incoming_value_1)->field_0008 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields1079 *>(incoming_value_1)->field_0007 = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields1079 *>(incoming_value_1)->field_0009 = static_cast<unsigned char>(incoming_value_3);
    reinterpret_cast<volatile BattleObjectFields1079 *>(incoming_value_1)->field_000b = static_cast<unsigned char>(incoming_value_0);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_0;
}

// CRO file offsets 0xc78a8-0xc78fc. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0c78a8_0c78f8_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_8, unsigned incoming_value_3, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = 0x10u;
    reinterpret_cast<BattleObjectFields1518 *>(incoming_value_1)->field_0008 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_calculatenoticevalue_07d848(reinterpret_cast<EffectParticipant *>(computed_value_1), static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1518 *>(incoming_value_1)->field_000a);
    reinterpret_cast<BattleObjectFields1518 *>(incoming_value_1)->field_0009 = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<BattleObjectFields1518 *>(incoming_value_1)->field_0006 = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_5 = (computed_value_4 | 0x1u);
    reinterpret_cast<BattleObjectFields1518 *>(incoming_value_1)->field_0004 = static_cast<unsigned char>(incoming_value_3);
    reinterpret_cast<BattleObjectFields1518 *>(incoming_value_1)->field_000a = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = 0x5d2u;
    const unsigned computed_value_7 = 0x2u;
    const unsigned computed_value_8 = (incoming_value_1 + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_9 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields1518 *>(incoming_value_1)->field_0008);
    const unsigned computed_value_10 = (incoming_value_1 + 0x10u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_9));
    const unsigned computed_value_11 = incoming_value_1;
    const unsigned computed_value_12 = incoming_value_4;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_12), static_cast<uint32_t>(computed_value_11));
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = incoming_value_7;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_8;
    scalar_results[6] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0xd2650-0xd266c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0d2650_0d2668_3_volatile(unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_4, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(cro_target_Battle_collectgrouptargets_05f040(reinterpret_cast<void *>(incoming_value_0), static_cast<unsigned>(incoming_value_1), reinterpret_cast<unsigned char *>(incoming_value_2)));
    const unsigned computed_value_1 = 0x0u;
    reinterpret_cast<volatile BattleObjectFields1408 *>(incoming_value_3)->field_000c = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = computed_value_1;
    reinterpret_cast<volatile BattleObjectFields1408 *>(incoming_value_3)->field_000d = static_cast<unsigned char>(computed_value_1);
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = incoming_value_4;
}

// CRO file offsets 0xd286c-0xd2888. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0d286c_0d2884_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_5, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields288 *>(incoming_value_1)->field_0009 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    const unsigned computed_value_1 = 0x2u;
    const unsigned computed_value_2 = (incoming_value_1 + 0x10u);
    reinterpret_cast<volatile BattleObjectFields288 *>(incoming_value_1)->field_0004 = static_cast<unsigned char>(incoming_value_3);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_5));
    scalar_results[0] = computed_value_3;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_6;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_3;
    scalar_results[8] = incoming_value_2;
}

// CRO file offsets 0xdb764-0xdb79c. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0db764_0db798_2_fields(unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1536 *>(incoming_value_1)->field_0024 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1536 *>(incoming_value_1)->field_0028 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1536 *>(incoming_value_1)->field_002c = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1536 *>(incoming_value_1)->field_0034 = static_cast<unsigned short>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1536 *>(incoming_value_1)->field_0036 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1536 *>(incoming_value_1)->field_0037 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1536 *>(incoming_value_1)->field_0038 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1536 *>(incoming_value_1)->field_0039 = static_cast<unsigned char>(incoming_value_0);
    cro_target_Battle_four_07934c(static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3), static_cast<uint32_t>(incoming_value_4), static_cast<uint32_t>(incoming_value_5));
    reinterpret_cast<BattleObjectFields1536 *>(incoming_value_1)->field_0044 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = 0x1u;
    reinterpret_cast<BattleObjectFields1536 *>(incoming_value_1)->field_0048 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields1536 *>(incoming_value_1)->field_004c = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_selectionresourceheap_02d044());
    scalar_results[0] = computed_value_2;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
}

// CRO file offsets 0xf7718-0xf7728. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0f7718_0f7724_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_0)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(computed_value_0)->field_0004);
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    reinterpret_cast<BattleObjectFields339 *>(incoming_value_2)->field_0044 = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_1;
}

// CRO file offsets 0xf7750-0xf7760. Recover typed object field layouts and original live-through values.
extern "C" void battle_typed_object_path_at_0f7750_0f775c_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_0)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(computed_value_0)->field_0004);
    reinterpret_cast<unsigned (*)(void *)>(computed_value_1)(reinterpret_cast<void *>(incoming_value_0));
    reinterpret_cast<BattleObjectFields1235 *>(incoming_value_2)->field_004c = static_cast<unsigned>(incoming_value_1);
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_5;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_1;
}
