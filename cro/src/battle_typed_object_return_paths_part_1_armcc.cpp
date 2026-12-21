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
struct BattleObjectFields12 { unsigned char reserved_0000[20]; unsigned field_0014; unsigned field_0018; unsigned char reserved_001c[2776]; unsigned char field_0af4; };
struct BattleObjectFields13 { unsigned char field_0000; };
struct BattleObjectFields44 { unsigned char reserved_0000[3196]; unsigned field_0c7c; unsigned field_0c80; unsigned char reserved_0c84[4]; unsigned field_0c88; };
struct BattleObjectFields48 { unsigned char reserved_0000[25]; unsigned char field_0019; };
struct BattleObjectFields52 { unsigned char reserved_0000[2712]; unsigned char field_0a98; unsigned char reserved_0a99[103]; unsigned field_0b00; };
struct BattleObjectFields72 { unsigned short field_0000; };
struct BattleObjectFields74 { unsigned char reserved_0000[12]; unsigned field_000c; };
struct BattleObjectFields213 { unsigned char reserved_0000[4]; unsigned field_0004; };
struct BattleObjectFields266 { unsigned char reserved_0000[4]; unsigned char field_0004; unsigned char field_0005; unsigned char field_0006; unsigned char field_0007; unsigned char field_0008; unsigned char field_0009; };
struct BattleObjectFields276 { unsigned char reserved_0000[3708]; unsigned char field_0e7c; };
struct BattleObjectFields281 { unsigned field_0000; unsigned field_0004; unsigned field_0008; };
struct BattleObjectFields287 { unsigned char reserved_0000[9]; unsigned char field_0009; };
struct BattleObjectFields308 { unsigned char reserved_0000[8]; unsigned short field_0008; unsigned char reserved_000a[1]; unsigned char field_000b; unsigned char reserved_000c[1]; unsigned char field_000d; };
struct BattleObjectFields317 { unsigned char reserved_0000[5]; unsigned char field_0005; unsigned char reserved_0006[2]; unsigned field_0008; };
struct BattleObjectFields394 { float field_0000; float field_0004; float field_0008; float field_000c; float field_0010; float field_0014; float field_0018; float field_001c; };
struct BattleObjectFields407 { unsigned char reserved_0000[751]; unsigned char field_02ef; unsigned char field_02f0; unsigned char reserved_02f1[5]; unsigned char field_02f6; };
struct BattleObjectFields408 { float field_0000; float field_0004; float field_0008; float field_000c; float field_0010; float field_0014; };
struct BattleObjectFields413 { unsigned char reserved_0000[242]; unsigned short field_00f2; unsigned short field_00f4; };
struct BattleObjectFields416 { unsigned char reserved_0000[78]; unsigned short field_004e; unsigned char reserved_0050[162]; unsigned short field_00f2; unsigned short field_00f4; };
struct BattleObjectFields420 { unsigned char reserved_0000[597]; unsigned char field_0255; };
struct BattleObjectFields434 { unsigned char reserved_0000[72]; unsigned field_0048; };
struct BattleObjectFields452 { unsigned char reserved_0000[116]; unsigned char field_0074; unsigned char reserved_0075[3]; unsigned field_0078; unsigned field_007c; unsigned field_0080; unsigned field_0084; unsigned char field_0088; unsigned char reserved_0089[23]; unsigned field_00a0; unsigned char reserved_00a4[8]; unsigned field_00ac; unsigned char field_00b0; };
struct BattleObjectFields470 { unsigned char reserved_0000[216]; unsigned field_00d8; };
struct BattleObjectFields476 { unsigned char reserved_0000[152]; unsigned field_0098; unsigned field_009c; unsigned char reserved_00a0[4]; unsigned field_00a4; unsigned field_00a8; unsigned field_00ac; unsigned char field_00b0; unsigned char reserved_00b1[3]; unsigned field_00b4; };
struct BattleObjectFields492 { unsigned char reserved_0000[1212]; unsigned field_04bc; };
struct BattleObjectFields584 { unsigned char reserved_0000[108]; unsigned field_006c; };
struct BattleObjectFields596 { unsigned char reserved_0000[32]; unsigned field_0020; unsigned char reserved_0024[92]; float field_0080; unsigned char reserved_0084[12]; unsigned char field_0090; };
struct BattleObjectFields609 { unsigned char reserved_0000[316]; unsigned field_013c; };
struct BattleObjectFields623 { unsigned char reserved_0000[776]; unsigned field_0308; unsigned field_030c; unsigned char reserved_0310[8]; unsigned char field_0318; unsigned char reserved_0319[7]; unsigned char field_0320; };
struct BattleObjectFields639 { unsigned char reserved_0000[44]; unsigned field_002c; };
struct BattleObjectFields642 { unsigned char reserved_0000[120]; unsigned field_0078; };
struct BattleObjectFields643 { unsigned char reserved_0000[124]; unsigned short field_007c; unsigned short field_007e; };
struct BattleObjectFields644 { unsigned char reserved_0000[116]; unsigned field_0074; };
struct BattleObjectFields681 { unsigned char reserved_0000[24]; unsigned char field_0018; unsigned char reserved_0019[3]; float field_001c; float field_0020; };
struct BattleObjectFields683 { unsigned char reserved_0000[4]; float field_0004; float field_0008; float field_000c; unsigned field_0010; unsigned field_0014; unsigned char field_0018; unsigned char reserved_0019[3]; float field_001c; float field_0020; float field_0024; };
struct BattleObjectFields696 { unsigned char reserved_0000[164]; unsigned field_00a4; };
struct BattleObjectFields712 { unsigned char reserved_0000[524]; unsigned field_020c; unsigned field_0210; unsigned field_0214; unsigned field_0218; };
struct BattleObjectFields714 { unsigned char reserved_0000[656]; unsigned field_0290; unsigned field_0294; };
struct BattleObjectFields747 { unsigned field_0000; unsigned char reserved_0004[56]; unsigned char field_003c; unsigned char reserved_003d[3]; unsigned field_0040; unsigned field_0044; unsigned field_0048; unsigned field_004c; };
struct BattleObjectFields767 { unsigned char reserved_0000[41]; unsigned char field_0029; unsigned char field_002a; };
struct BattleObjectFields774 { unsigned char reserved_0000[32]; unsigned char field_0020; unsigned char reserved_0021[183]; unsigned char field_00d8; unsigned char reserved_00d9[3]; unsigned field_00dc; unsigned char reserved_00e0[4]; unsigned char field_00e4; unsigned char field_00e5; };
struct BattleObjectFields775 { unsigned char reserved_0000[72]; unsigned char field_0048; unsigned char reserved_0049[3]; unsigned field_004c; unsigned char reserved_0050[40]; unsigned char field_0078; unsigned char reserved_0079[3]; unsigned field_007c; unsigned char reserved_0080[40]; unsigned char field_00a8; unsigned char reserved_00a9[59]; unsigned char field_00e4; unsigned char field_00e5; };
struct BattleObjectFields792 { unsigned char reserved_0000[113]; signed char field_0071; unsigned char reserved_0072[6]; unsigned char field_0078; unsigned char reserved_0079[3]; unsigned field_007c; unsigned char reserved_0080[33]; signed char field_00a1; unsigned char reserved_00a2[6]; unsigned char field_00a8; unsigned char reserved_00a9[3]; unsigned field_00ac; unsigned char reserved_00b0[33]; signed char field_00d1; };
struct BattleObjectFields865 { unsigned char reserved_0000[86]; unsigned char field_0056; };
struct BattleObjectFields871 { unsigned char reserved_0000[4]; unsigned short field_0004; unsigned short field_0006; };
struct BattleObjectFields874 { unsigned char field_0000; unsigned char reserved_0001[15]; unsigned field_0010; unsigned char reserved_0014[8]; unsigned field_001c; };
struct BattleObjectFields875 { unsigned char reserved_0000[4]; unsigned field_0004; unsigned field_0008; unsigned char reserved_000c[54]; unsigned short field_0042; };
struct BattleObjectFields876 { unsigned char reserved_0000[1048]; unsigned field_0418; };
struct BattleObjectFields877 { unsigned char reserved_0000[1276]; unsigned field_04fc; };
struct BattleObjectFields881 { unsigned char reserved_0000[1064]; unsigned field_0428; };
struct BattleObjectFields893 { unsigned char reserved_0000[225]; unsigned char field_00e1; unsigned char field_00e2; unsigned char reserved_00e3[1]; unsigned char field_00e4; };
struct Matrix3;
struct Vector;
extern "C" float cro_target_Battle_sinindex_000b10(float);
extern "C" int cro_target_Battle_slot_06a51c(void *, int, void *);
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" unsigned cro_target_Battle_testactorview_073068(void *, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void cro_target_Battle_convertaction_09090c(unsigned *);
extern "C" void cro_target_Battle_increasestage_08ceec(void *, unsigned, unsigned char);
extern "C" void cro_target_Battle_movetutorparty_0012e8(void *, const void *, void *);
extern "C" void cro_target_Battle_refresh_000d60(void *);
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
extern "C" void cro_target_Battle_saveaction_0908f8(void *, unsigned);
extern "C" void cro_target_Battle_select_087890(void *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_showselectionmessage_0b22dc(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_view_072638(Matrix3 *, Vector *, Vector *, Vector *);
extern "C" void cro_target_Battle_words_000628(void *, unsigned);
struct VfpWindowFramec { unsigned words[3]; };
struct VfpWindowFrame10 { unsigned words[4]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame24 { unsigned words[9]; };
struct VfpWindowFrame3c { unsigned words[15]; };
struct VfpWindowFrame54 { unsigned words[21]; };
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFramec4 { unsigned words[49]; };
struct VfpWindowFrame144 { unsigned words[81]; };

struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn7_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; };
struct BattleLiveReturn9_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };
struct BattleLiveReturn13_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; unsigned word_9; unsigned word_10; unsigned word_11; unsigned word_12; };
struct BattleLiveReturn11_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; unsigned word_9; unsigned word_10; };
struct BattleLiveReturn7_3 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; float component_0; float component_1; float component_2; };
struct BattleLiveReturn8_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; float component_0; };
struct BattleLiveReturn4_6 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };
struct BattleLiveReturn5_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; float component_0; };
struct BattleLiveReturn5_6 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; float component_0; float component_1; float component_2; float component_3; float component_4; float component_5; };

// CRO file offsets 0x22bc-0x22d8. Return the actual live typed values.

// CRO file offsets 0x3038-0x3070. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_typed_object_return_at_003038_00306c_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame24 &frame)
{
    VfpWindowFrame24 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields12 *>(incoming_value_0)->field_0014);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields12 *>(incoming_value_0)->field_0af4);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(computed_value_0)->field_0000);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_2);
    cro_target_Battle_convertaction_09090c(reinterpret_cast<unsigned *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+0)));
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_4 = (computed_value_0 + 0x4u);
    const unsigned computed_value_5 = computed_value_1;
    cro_target_Battle_saveaction_0908f8(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields12 *>(incoming_value_0)->field_0018);
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields13 *>(computed_value_6)->field_0000);
    const unsigned computed_value_8 = (computed_value_7 + 0x1u);
    reinterpret_cast<BattleObjectFields13 *>(computed_value_6)->field_0000 = static_cast<unsigned char>(computed_value_8);
    frame=scratch;
    const BattleLiveReturn4_0 result = {incoming_value_0, incoming_value_1, computed_value_4, incoming_value_2};
    return result;
}

// CRO file offsets 0x6a14-0x6a2c. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_typed_object_return_at_006a14_006a28_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 0));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 4));
    reinterpret_cast<BattleObjectFields44 *>(incoming_value_0)->field_0c7c = static_cast<unsigned>(computed_value_0);
    reinterpret_cast<BattleObjectFields44 *>(incoming_value_0)->field_0c80 = static_cast<unsigned>(computed_value_1);
    reinterpret_cast<BattleObjectFields44 *>(incoming_value_0)->field_0c88 = static_cast<unsigned>(incoming_value_1);
    frame=scratch;
    const BattleLiveReturn7_0 result = {computed_value_1, incoming_value_2, incoming_value_0, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6};
    return result;
}

// CRO file offsets 0x8e68-0x8e84. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_typed_object_return_at_008e68_008e80_3_volatile_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3, VfpWindowFrame10 &frame)
{
    VfpWindowFrame10 scratch=frame;
    const unsigned computed_value_0 = 0x1u;
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields52 *>(incoming_value_1)->field_0b00);
    const unsigned computed_value_2 = computed_value_0;
    const unsigned computed_value_3 = 0x2u;
    cro_target_Battle_showselectionmessage_0b22dc(reinterpret_cast<void *>(computed_value_1), static_cast<unsigned>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<unsigned>(computed_value_0), static_cast<unsigned>(incoming_value_0));
    reinterpret_cast<volatile BattleObjectFields52 *>(incoming_value_1)->field_0a98 = static_cast<unsigned char>(incoming_value_2);
    frame=scratch;
    const BattleLiveReturn4_0 result = {incoming_value_3, incoming_value_1, incoming_value_4, incoming_value_0};
    return result;
}

// CRO file offsets 0x1552c-0x15594. Return the actual live typed values.
extern "C" BattleLiveReturn13_0 battle_typed_object_return_at_01552c_015590_2_fields_aggregate(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_4, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    const unsigned computed_value_0 = incoming_value_0;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(incoming_value_1), static_cast<unsigned char>(incoming_value_2));
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields266 *>(incoming_value_3)->field_0008);
    const unsigned computed_value_2 = 0x3u;
    const unsigned computed_value_3 = incoming_value_0;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2), static_cast<unsigned char>(computed_value_1));
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields266 *>(incoming_value_3)->field_0009);
    const unsigned computed_value_5 = 0x4u;
    const unsigned computed_value_6 = incoming_value_0;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned char>(computed_value_4));
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields266 *>(incoming_value_3)->field_0007);
    const unsigned computed_value_8 = 0x5u;
    const unsigned computed_value_9 = incoming_value_0;
    cro_target_Battle_increasestage_08ceec(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8), static_cast<unsigned char>(computed_value_7));
    const unsigned computed_value_10 = incoming_value_0;
    const unsigned computed_value_11 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields48 *>(computed_value_10)->field_0019);
    window_field<unsigned>(&scratch, 28) = static_cast<unsigned>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields74 *>(incoming_value_4)->field_000c);
    window_field<unsigned>(&scratch, 72) = static_cast<unsigned>(computed_value_12);
    const unsigned computed_value_13 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields266 *>(incoming_value_3)->field_0005);
    const unsigned computed_value_14 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields266 *>(incoming_value_3)->field_0006);
    const unsigned computed_value_15 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields266 *>(incoming_value_3)->field_0008);
    const unsigned computed_value_16 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields266 *>(incoming_value_3)->field_0009);
    const unsigned computed_value_17 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields266 *>(incoming_value_3)->field_0007);
    const unsigned computed_value_18 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields266 *>(incoming_value_3)->field_0004);
    frame=scratch;
    const BattleLiveReturn13_0 result = {computed_value_13, computed_value_14, computed_value_15, computed_value_16, incoming_value_5, incoming_value_6, incoming_value_3, incoming_value_7, incoming_value_0, incoming_value_8, incoming_value_4, computed_value_17, computed_value_18};
    return result;
}

// CRO file offsets 0x16054-0x1608c. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_typed_object_return_at_016054_016088_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame3c &frame)
{
    VfpWindowFrame3c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields276 *>(incoming_value_0)->field_0e7c);
    window_field<volatile unsigned>(&scratch, 8) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(incoming_value_1)->field_0000);
    const unsigned computed_value_2 = 0x1u;
    const unsigned computed_value_3 = (computed_value_1 << 0x16u);
    const unsigned computed_value_4 = (computed_value_1 << 0x19u);
    const unsigned computed_value_5 = (computed_value_3 >> 0x1du);
    const unsigned computed_value_6 = (computed_value_4 >> 0x1du);
    const unsigned computed_value_7 = computed_value_6;
    window_field<volatile unsigned>(&scratch, 12) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_9 = computed_value_5;
    const unsigned computed_value_10 = incoming_value_2;
    cro_target_Battle_select_087890(reinterpret_cast<void *>(computed_value_10), static_cast<unsigned>(computed_value_8), static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_9));
    frame=scratch;
    const BattleLiveReturn7_0 result = {incoming_value_3, incoming_value_2, computed_value_2, incoming_value_0, computed_value_5, incoming_value_4, incoming_value_5};
    return result;
}

// CRO file offsets 0x231e8-0x2320c. Return the actual live typed values.
extern "C" BattleLiveReturn11_0 battle_typed_object_return_at_0231e8_023208_3_volatile_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_9, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields308 *>(incoming_value_0)->field_0008);
    const unsigned computed_value_1 = (incoming_value_1 + (incoming_value_2 << 1));
    reinterpret_cast<volatile BattleObjectFields72 *>(computed_value_1)->field_0000 = static_cast<unsigned short>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 16));
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields308 *>(incoming_value_0)->field_000b);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), incoming_value_2) = static_cast<unsigned char>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields308 *>(incoming_value_0)->field_000d);
    const unsigned computed_value_5 = ((computed_value_4 & 0x1u) == 0u) ? (0x0u) : (computed_value_4);
    frame=scratch;
    const BattleLiveReturn11_0 result = {computed_value_5, computed_value_1, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_2, incoming_value_8, incoming_value_0, incoming_value_9};
    return result;
}

// CRO file offsets 0x23bc0-0x23bd4. Return the actual live typed values.
extern "C" BattleLiveReturn7_3 battle_typed_object_return_at_023bc0_023bd0_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_0)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields317 *>(incoming_value_1)->field_0005);
    const unsigned computed_value_1 = (computed_value_0 & ~0x3u);
    reinterpret_cast<volatile BattleObjectFields317 *>(incoming_value_1)->field_0005 = static_cast<unsigned char>(computed_value_1);
    reinterpret_cast<volatile BattleObjectFields317 *>(incoming_value_1)->field_0008 = static_cast<unsigned>(incoming_value_2);
    const BattleLiveReturn7_3 result = {incoming_value_3, incoming_value_4, incoming_value_1, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_8, incoming_float_0, incoming_float_1, incoming_float_2};
    return result;
}

// CRO file offsets 0x284a4-0x284e8. Return the actual live typed values.
extern "C" BattleLiveReturn4_6 battle_typed_object_return_at_0284a4_0284e4_3_volatile_aggregate(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3)
{
    reinterpret_cast<volatile BattleObjectFields416 *>(incoming_value_1)->field_004e = static_cast<unsigned short>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields407 *>(incoming_value_2)->field_02ef);
    reinterpret_cast<volatile BattleObjectFields407 *>(incoming_value_3)->field_02ef = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields407 *>(incoming_value_2)->field_02f0);
    reinterpret_cast<volatile BattleObjectFields407 *>(incoming_value_3)->field_02f0 = static_cast<unsigned char>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields413 *>(incoming_value_4)->field_00f2);
    reinterpret_cast<volatile BattleObjectFields416 *>(incoming_value_1)->field_00f2 = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields413 *>(incoming_value_4)->field_00f4);
    reinterpret_cast<volatile BattleObjectFields416 *>(incoming_value_1)->field_00f4 = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields407 *>(incoming_value_2)->field_02f6);
    reinterpret_cast<volatile BattleObjectFields407 *>(incoming_value_3)->field_02f6 = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = (incoming_value_2 + 0x1fcu);
    const float computed_value_6 = reinterpret_cast<BattleObjectFields394 *>(computed_value_5)->field_0000;
    const float computed_value_7 = reinterpret_cast<BattleObjectFields394 *>(computed_value_5)->field_0004;
    const float computed_value_8 = reinterpret_cast<BattleObjectFields394 *>(computed_value_5)->field_0008;
    const float computed_value_9 = reinterpret_cast<BattleObjectFields394 *>(computed_value_5)->field_000c;
    const float computed_value_10 = reinterpret_cast<BattleObjectFields394 *>(computed_value_5)->field_0010;
    const float computed_value_11 = reinterpret_cast<BattleObjectFields394 *>(computed_value_5)->field_0014;
    const float computed_value_12 = reinterpret_cast<BattleObjectFields394 *>(computed_value_5)->field_0018;
    const float computed_value_13 = reinterpret_cast<BattleObjectFields394 *>(computed_value_5)->field_001c;
    const unsigned computed_value_14 = (incoming_value_3 + 0x1fcu);
    reinterpret_cast<volatile BattleObjectFields394 *>(computed_value_14)->field_0000 = computed_value_6;
    reinterpret_cast<volatile BattleObjectFields394 *>(computed_value_14)->field_0004 = computed_value_7;
    reinterpret_cast<volatile BattleObjectFields394 *>(computed_value_14)->field_0008 = computed_value_8;
    reinterpret_cast<volatile BattleObjectFields394 *>(computed_value_14)->field_000c = computed_value_9;
    reinterpret_cast<volatile BattleObjectFields394 *>(computed_value_14)->field_0010 = computed_value_10;
    reinterpret_cast<volatile BattleObjectFields394 *>(computed_value_14)->field_0014 = computed_value_11;
    reinterpret_cast<volatile BattleObjectFields394 *>(computed_value_14)->field_0018 = computed_value_12;
    reinterpret_cast<volatile BattleObjectFields394 *>(computed_value_14)->field_001c = computed_value_13;
    const unsigned computed_value_15 = (incoming_value_2 + 0x21cu);
    const float computed_value_16 = reinterpret_cast<BattleObjectFields408 *>(computed_value_15)->field_0000;
    const float computed_value_17 = reinterpret_cast<BattleObjectFields408 *>(computed_value_15)->field_0004;
    const float computed_value_18 = reinterpret_cast<BattleObjectFields408 *>(computed_value_15)->field_0008;
    const float computed_value_19 = reinterpret_cast<BattleObjectFields408 *>(computed_value_15)->field_000c;
    const float computed_value_20 = reinterpret_cast<BattleObjectFields408 *>(computed_value_15)->field_0010;
    const float computed_value_21 = reinterpret_cast<BattleObjectFields408 *>(computed_value_15)->field_0014;
    const BattleLiveReturn4_6 result = {incoming_value_3, incoming_value_2, incoming_value_4, incoming_value_1, computed_value_16, computed_value_17, computed_value_18, computed_value_19, computed_value_20, computed_value_21};
    return result;
}

// CRO file offsets 0x28b34-0x28b3c. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_typed_object_return_at_028b34_028b38_2_fields_aggregate(unsigned incoming_value_4, unsigned incoming_value_5, unsigned, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_0, unsigned incoming_value_10, unsigned incoming_value_3)
{
    reinterpret_cast<BattleObjectFields434 *>(incoming_value_1)->field_0048 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields434 *>(incoming_value_3)->field_0048 = static_cast<unsigned>(incoming_value_2);
    const BattleLiveReturn8_0 result = {incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_1, incoming_value_7, incoming_value_8, incoming_value_9, incoming_value_10};
    return result;
}

// CRO file offsets 0x2d6c4-0x2d704. Return the actual live typed values.
extern "C" BattleLiveReturn9_0 battle_typed_object_return_at_02d6c4_02d700_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = 0x0u;
    const unsigned computed_value_1 = (static_cast<int>(incoming_value_0) >> 0x1fu);
    reinterpret_cast<BattleObjectFields452 *>(incoming_value_1)->field_0080 = static_cast<unsigned>(computed_value_0);
    reinterpret_cast<BattleObjectFields452 *>(incoming_value_1)->field_007c = static_cast<unsigned>(computed_value_1);
    reinterpret_cast<BattleObjectFields452 *>(incoming_value_1)->field_0078 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields452 *>(incoming_value_1)->field_0084 = static_cast<unsigned>(computed_value_0);
    reinterpret_cast<BattleObjectFields452 *>(incoming_value_1)->field_0088 = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = (incoming_value_1 + 0xa4u);
    reinterpret_cast<BattleObjectFields452 *>(incoming_value_1)->field_00ac = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_4 = (static_cast<int>(incoming_value_3) >> 0x1fu);
    reinterpret_cast<BattleObjectFields452 *>(incoming_value_1)->field_00a0 = static_cast<unsigned>(incoming_value_3);
    reinterpret_cast<BattleObjectFields5 *>(computed_value_2)->field_0000 = computed_value_4;
    reinterpret_cast<BattleObjectFields5 *>(computed_value_2)->field_0004 = computed_value_3;
    reinterpret_cast<BattleObjectFields452 *>(incoming_value_1)->field_00b0 = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields452 *>(incoming_value_1)->field_0074);
    const BattleLiveReturn9_0 result = {computed_value_5, computed_value_0, computed_value_3, computed_value_2, incoming_value_1, incoming_value_4, incoming_value_3, incoming_value_2, incoming_value_5};
    return result;
}

// CRO file offsets 0x30ce0-0x30cfc. Return the actual live typed values.
extern "C" BattleLiveReturn8_1 battle_typed_object_return_at_030ce0_030cf8_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_00b0 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_0098 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_009c = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_00a8 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_00ac = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_00b4 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields476 *>(incoming_value_1)->field_00a4 = static_cast<unsigned>(incoming_value_0);
    const BattleLiveReturn8_1 result = {incoming_value_2, incoming_value_1, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_0, incoming_float_0};
    return result;
}

// CRO file offsets 0x3cf34-0x3cf58. Return the actual live typed values.
extern "C" BattleLiveReturn5_6 battle_typed_object_return_at_03cf34_03cf54_2_fields_aggregate(unsigned, unsigned incoming_value_1, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_5, float incoming_float_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5, float incoming_float_6, float incoming_float_1)
{
    const float computed_value_0 = incoming_float_0 * incoming_float_1;
    reinterpret_cast<BattleObjectFields596 *>(incoming_value_0)->field_0080 = computed_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields596 *>(incoming_value_0)->field_0020);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields470 *>(computed_value_1)->field_00d8);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_testactorview_073068(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(incoming_value_1)));
    if ((computed_value_3 ^ 0x1u) != 0u) reinterpret_cast<BattleObjectFields596 *>(incoming_value_0)->field_0090 = static_cast<unsigned char>(incoming_value_2);
    const BattleLiveReturn5_6 result = {incoming_value_0, incoming_value_3, incoming_value_4, incoming_value_2, incoming_value_5, incoming_float_2, incoming_float_3, incoming_float_4, incoming_float_5, incoming_float_6, incoming_float_1};
    return result;
}

// CRO file offsets 0x3f9e0-0x3fa14. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_typed_object_return_at_03f9e0_03fa10_3_volatile_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_0)
{
    const unsigned computed_value_0 = 0x0u;
    reinterpret_cast<volatile BattleObjectFields623 *>(incoming_value_0)->field_0318 = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = incoming_value_1;
    reinterpret_cast<volatile BattleObjectFields623 *>(incoming_value_0)->field_0320 = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields623 *>(incoming_value_0)->field_0308);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields623 *>(incoming_value_0)->field_030c);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields8 *>(computed_value_2)->field_0000);
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields609 *>(computed_value_4)->field_013c);
    const unsigned computed_value_6 = reinterpret_cast<unsigned (*)(void *, unsigned)>(computed_value_5)(reinterpret_cast<void *>(computed_value_2), computed_value_3);
    const unsigned computed_value_7 = computed_value_6;
    const unsigned computed_value_8 = 0x18u;
    const unsigned computed_value_9 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_8), reinterpret_cast<void *>(computed_value_7)));
    const BattleLiveReturn5_0 result = {computed_value_9, incoming_value_0, computed_value_1, computed_value_0, incoming_value_2};
    return result;
}

// CRO file offsets 0x40d74-0x40d98. Return the actual live scalar result.
extern "C" unsigned battle_typed_object_return_at_040d74_040d94_2_fields_scalar(unsigned incoming_value_5, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_1, unsigned incoming_value_3)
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
    return incoming_value_0;
}

// CRO file offsets 0x456ec-0x456f4. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_typed_object_return_at_0456ec_0456f0_3_volatile_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields287 *>(incoming_value_0)->field_0009);
    const BattleLiveReturn8_0 result = {incoming_value_1, computed_value_0, incoming_value_2, incoming_value_0, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6};
    return result;
}

// CRO file offsets 0x4b8c0-0x4b8dc. Return the actual live typed values.
extern "C" BattleLiveReturn8_1 battle_typed_object_return_at_04b8c0_04b8d8_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, float incoming_float_1, float, float incoming_float_0)
{
    reinterpret_cast<BattleObjectFields681 *>(incoming_value_1)->field_0018 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields681 *>(incoming_value_1)->field_001c = incoming_float_0;
    reinterpret_cast<BattleObjectFields681 *>(incoming_value_1)->field_0020 = incoming_float_1;
    const float computed_value_0 = cro_target_Battle_sinindex_000b10(incoming_float_1);
    const float computed_value_1 = reinterpret_cast<BattleObjectFields681 *>(incoming_value_1)->field_001c;
    const float computed_value_2 = reinterpret_cast<BattleObjectFields681 *>(incoming_value_1)->field_0020;
    const float computed_value_3 = computed_value_2 + computed_value_0 * computed_value_1;
    const BattleLiveReturn8_1 result = {incoming_value_1, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_0, computed_value_3};
    return result;
}

// CRO file offsets 0x4b8a8-0x4b8e0. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_typed_object_return_at_04b8a8_04b8dc_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, float incoming_float_0, float incoming_float_1)
{
    reinterpret_cast<BattleObjectFields683 *>(incoming_value_1)->field_0010 = static_cast<unsigned>(incoming_value_0);
    reinterpret_cast<BattleObjectFields683 *>(incoming_value_1)->field_0004 = incoming_float_0;
    reinterpret_cast<BattleObjectFields683 *>(incoming_value_1)->field_000c = incoming_float_0;
    const float computed_value_0 = 1.0f;
    reinterpret_cast<BattleObjectFields683 *>(incoming_value_1)->field_0008 = incoming_float_1;
    reinterpret_cast<BattleObjectFields683 *>(incoming_value_1)->field_0014 = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<BattleObjectFields683 *>(incoming_value_1)->field_0018 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields683 *>(incoming_value_1)->field_001c = computed_value_0;
    reinterpret_cast<BattleObjectFields683 *>(incoming_value_1)->field_0020 = incoming_float_0;
    const float computed_value_1 = cro_target_Battle_sinindex_000b10(incoming_float_0);
    const float computed_value_2 = reinterpret_cast<BattleObjectFields683 *>(incoming_value_1)->field_001c;
    const float computed_value_3 = reinterpret_cast<BattleObjectFields683 *>(incoming_value_1)->field_0020;
    const float computed_value_4 = computed_value_3 + computed_value_1 * computed_value_2;
    reinterpret_cast<BattleObjectFields683 *>(incoming_value_1)->field_0024 = computed_value_4;
    const BattleLiveReturn8_0 result = {incoming_value_1, incoming_value_3, incoming_value_2, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_0};
    return result;
}

// CRO file offsets 0x4ca64-0x4ca70. Return the actual live typed values.
extern "C" BattleLiveReturn5_1 battle_typed_object_return_at_04ca64_04ca6c_2_fields_aggregate(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, VfpWindowFramec4 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFramec4 scratch=frame;
    reinterpret_cast<BattleObjectFields696 *>(incoming_value_1)->field_00a4 = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 184));
    frame=scratch;
    const BattleLiveReturn5_1 result = {computed_value_0, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5, incoming_float_0};
    return result;
}

// CRO file offsets 0x4e840-0x4e8a8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_typed_object_return_at_04e840_04e8a4_2_fields_registers(unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_5, VfpWindowFrame144 &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_1, float incoming_float_0, float incoming_float_2)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = (incoming_value_0 + 0x21cu);
    reinterpret_cast<BattleObjectFields712 *>(incoming_value_0)->field_020c = static_cast<unsigned>(incoming_value_1);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(&scratch, 84));
    reinterpret_cast<BattleObjectFields712 *>(incoming_value_0)->field_0210 = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(&scratch, 88));
    reinterpret_cast<BattleObjectFields712 *>(incoming_value_0)->field_0214 = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(&scratch, 92));
    reinterpret_cast<BattleObjectFields712 *>(incoming_value_0)->field_0218 = static_cast<unsigned>(computed_value_3);
    window_field<float>(&scratch, 216) = incoming_float_0;
    window_field<float>(&scratch, 220) = incoming_float_0;
    window_field<float>(&scratch, 224) = incoming_float_0;
    window_field<float>(&scratch, 228) = incoming_float_0;
    window_field<float>(&scratch, 232) = incoming_float_0;
    window_field<float>(&scratch, 236) = incoming_float_1;
    window_field<float>(&scratch, 240) = incoming_float_0;
    window_field<float>(&scratch, 244) = incoming_float_2;
    window_field<float>(&scratch, 248) = incoming_float_0;
    cro_target_Battle_view_072638(reinterpret_cast<Matrix3 *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+96)), reinterpret_cast<Vector *>(reinterpret_cast<unsigned>(reinterpret_cast<unsigned char *>(&scratch)+216)), reinterpret_cast<Vector *>(incoming_value_2), reinterpret_cast<Vector *>(incoming_value_3));
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(&scratch, 96));
    reinterpret_cast<BattleObjectFields281 *>(computed_value_0)->field_0000 = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(&scratch, 100));
    reinterpret_cast<BattleObjectFields281 *>(computed_value_0)->field_0004 = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(&scratch, 104));
    reinterpret_cast<BattleObjectFields281 *>(computed_value_0)->field_0008 = static_cast<unsigned>(computed_value_6);
    frame=scratch;
    const BattleLiveReturn4_0 result = {incoming_value_0, computed_value_0, incoming_value_4, incoming_value_5};
    return result;
}

// CRO file offsets 0x4e924-0x4e944. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_typed_object_return_at_04e924_04e940_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, VfpWindowFrame144 &frame)
{
    VfpWindowFrame144 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 140));
    reinterpret_cast<BattleObjectFields639 *>(incoming_value_0)->field_002c = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields714 *>(incoming_value_1)->field_0290);
    const unsigned computed_value_2 = (incoming_value_1 + 0x1dcu);
    const unsigned computed_value_3 = 0x0u;
    reinterpret_cast<BattleObjectFields584 *>(computed_value_1)->field_006c = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields714 *>(incoming_value_1)->field_0294);
    reinterpret_cast<BattleObjectFields584 *>(computed_value_4)->field_006c = static_cast<unsigned>(computed_value_2);
    frame=scratch;
    const BattleLiveReturn5_0 result = {incoming_value_1, computed_value_3, incoming_value_2, incoming_value_3, incoming_value_4};
    return result;
}

// CRO file offsets 0x53ae0-0x53afc. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_typed_object_return_at_053ae0_053af8_2_fields_aggregate(unsigned, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_1, unsigned incoming_value_8, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3)
{
    reinterpret_cast<BattleObjectFields747 *>(incoming_value_1)->field_003c = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields747 *>(incoming_value_1)->field_0040 = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<BattleObjectFields747 *>(incoming_value_1)->field_0000 = static_cast<unsigned>(incoming_value_3);
    reinterpret_cast<BattleObjectFields747 *>(incoming_value_1)->field_0044 = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<BattleObjectFields747 *>(incoming_value_1)->field_0048 = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<BattleObjectFields747 *>(incoming_value_1)->field_004c = static_cast<unsigned>(incoming_value_2);
    const unsigned computed_value_0 = incoming_value_1;
    const BattleLiveReturn8_0 result = {computed_value_0, incoming_value_4, incoming_value_5, incoming_value_6, incoming_value_7, incoming_value_1, incoming_value_8, incoming_value_2};
    return result;
}

// CRO file offsets 0x55008-0x55010. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_typed_object_return_at_055008_05500c_3_volatile_registers(unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_0, unsigned, unsigned incoming_value_4, unsigned incoming_value_1)
{
    reinterpret_cast<volatile BattleObjectFields767 *>(incoming_value_1)->field_0029 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields767 *>(incoming_value_1)->field_002a = static_cast<unsigned char>(incoming_value_2);
    const BattleLiveReturn2_0 result = {incoming_value_3, incoming_value_4};
    return result;
}

// CRO file offsets 0x554d4-0x55504. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_typed_object_return_at_0554d4_055500_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_7, unsigned, unsigned incoming_value_2, unsigned incoming_value_10, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_9, unsigned incoming_value_8, unsigned incoming_value_4, VfpWindowFrame20 &frame)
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
    frame=scratch;
    const BattleLiveReturn8_0 result = {incoming_value_2, incoming_value_10, incoming_value_5, incoming_value_3, incoming_value_1, incoming_value_9, incoming_value_8, incoming_value_4};
    return result;
}

// CRO file offsets 0x55538-0x55554. Return the actual live typed values.
extern "C" BattleLiveReturn9_0 battle_typed_object_return_at_055538_055550_3_volatile_aggregate(unsigned incoming_value_3, unsigned, unsigned, unsigned, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_1)
{
    reinterpret_cast<volatile BattleObjectFields775 *>(incoming_value_1)->field_0048 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields775 *>(incoming_value_1)->field_004c = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields775 *>(incoming_value_1)->field_00e4 = static_cast<unsigned char>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields775 *>(incoming_value_1)->field_0078 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields775 *>(incoming_value_1)->field_007c = static_cast<unsigned>(incoming_value_2);
    reinterpret_cast<volatile BattleObjectFields775 *>(incoming_value_1)->field_00e5 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields775 *>(incoming_value_1)->field_00a8 = static_cast<unsigned char>(incoming_value_0);
    const BattleLiveReturn9_0 result = {incoming_value_3, incoming_value_1, incoming_value_4, incoming_value_5, incoming_value_2, incoming_value_0, incoming_value_6, incoming_value_7, incoming_value_8};
    return result;
}

// CRO file offsets 0x55744-0x5577c. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_typed_object_return_at_055744_055778_2_fields_aggregate(unsigned, unsigned incoming_value_4, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields792 *>(incoming_value_0)->field_0071);
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) reinterpret_cast<BattleObjectFields792 *>(incoming_value_0)->field_0078 = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) reinterpret_cast<BattleObjectFields792 *>(incoming_value_0)->field_0078 = static_cast<unsigned char>(incoming_value_2);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) reinterpret_cast<BattleObjectFields792 *>(incoming_value_0)->field_007c = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields792 *>(incoming_value_0)->field_00a1);
    if (((computed_value_1 == 0x1u) || (computed_value_1 == 0x0u))) reinterpret_cast<BattleObjectFields792 *>(incoming_value_0)->field_00a8 = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_1 != 0x1u) && (computed_value_1 != 0x0u))) reinterpret_cast<BattleObjectFields792 *>(incoming_value_0)->field_00a8 = static_cast<unsigned char>(incoming_value_2);
    if (((computed_value_1 != 0x1u) && (computed_value_1 != 0x0u))) reinterpret_cast<BattleObjectFields792 *>(incoming_value_0)->field_00ac = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields792 *>(incoming_value_0)->field_00d1);
    const BattleLiveReturn7_0 result = {computed_value_2, incoming_value_4, incoming_value_0, incoming_value_5, incoming_value_2, incoming_value_1, incoming_value_3};
    return result;
}

// CRO file offsets 0x607d8-0x607f4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_typed_object_return_at_0607d8_0607f0_3_volatile_registers(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_1)
{
    reinterpret_cast<volatile BattleObjectFields420 *>(incoming_value_1)->field_0255 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = (incoming_value_2 + 0x57u);
    reinterpret_cast<volatile BattleObjectFields865 *>(incoming_value_3)->field_0056 = static_cast<unsigned char>(incoming_value_0);
    cro_target_Battle_resetparticipantevent_090684(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_1 = 0x90u;
    const unsigned computed_value_2 = (incoming_value_1 + 0x25cu);
    cro_target_Battle_words_000628(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1));
    const BattleLiveReturn4_0 result = {incoming_value_1, incoming_value_4, incoming_value_3, incoming_value_0};
    return result;
}

// CRO file offsets 0x60d64-0x60dcc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_typed_object_return_at_060d64_060dc8_2_fields_registers(unsigned incoming_value_0, unsigned incoming_value_4, unsigned, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields871 *>(incoming_value_0)->field_0004);
    const unsigned computed_value_1 = (incoming_value_1 & ~0xf000u);
    const unsigned computed_value_2 = (computed_value_1 + (incoming_value_1 >> 12));
    const unsigned computed_value_3 = (computed_value_2 >= computed_value_0) ? ((computed_value_1 & 0xf000u)) : (computed_value_1);
    if (computed_value_2 >= computed_value_0) reinterpret_cast<BattleObjectFields871 *>(incoming_value_0)->field_0006 = static_cast<unsigned short>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields875 *>(incoming_value_2)->field_0042);
    const unsigned computed_value_5 = (incoming_value_2 + (computed_value_4 << 3));
    const unsigned computed_value_6 = (computed_value_5 + 0x10u);
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields871 *>(computed_value_6)->field_0006);
    const unsigned computed_value_8 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields871 *>(computed_value_6)->field_0004);
    const unsigned computed_value_9 = (computed_value_7 & ~0xf000u);
    const unsigned computed_value_10 = (computed_value_9 + (computed_value_7 >> 12));
    const unsigned computed_value_11 = (computed_value_10 >= computed_value_8) ? ((computed_value_9 & 0xf000u)) : (computed_value_9);
    if (computed_value_10 >= computed_value_8) reinterpret_cast<BattleObjectFields871 *>(computed_value_6)->field_0006 = static_cast<unsigned short>(computed_value_11);
    const unsigned computed_value_12 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields874 *>(incoming_value_3)->field_0000);
    if (computed_value_12 == 0x2u) reinterpret_cast<BattleObjectFields875 *>(incoming_value_2)->field_0008 = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_13 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields874 *>(incoming_value_3)->field_0010);
    const unsigned computed_value_14 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields874 *>(incoming_value_3)->field_001c);
    const unsigned computed_value_15 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields877 *>(computed_value_13)->field_04fc);
    const unsigned computed_value_16 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields875 *>(incoming_value_2)->field_0004);
    cro_target_Battle_movetutorparty_0012e8(reinterpret_cast<void *>(computed_value_16), reinterpret_cast<const void *>(computed_value_14), reinterpret_cast<void *>(computed_value_15));
    const unsigned computed_value_17 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields874 *>(incoming_value_3)->field_0010);
    const unsigned computed_value_18 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields876 *>(computed_value_17)->field_0418);
    const BattleLiveReturn3_0 result = {computed_value_18, incoming_value_5, incoming_value_3};
    return result;
}

// CRO file offsets 0x62a14-0x62a30. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_typed_object_return_at_062a14_062a2c_2_fields_aggregate(unsigned incoming_value_2, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    reinterpret_cast<BattleObjectFields893 *>(incoming_value_1)->field_00e4 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<BattleObjectFields893 *>(incoming_value_1)->field_00e2 = static_cast<unsigned char>(incoming_value_2);
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(incoming_value_3)->field_0004);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields881 *>(computed_value_0)->field_0428);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_soundenabled_06eb28(reinterpret_cast<void *>(computed_value_1)));
    reinterpret_cast<BattleObjectFields893 *>(incoming_value_1)->field_00e1 = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(incoming_value_3)->field_0004);
    const BattleLiveReturn8_0 result = {computed_value_3, incoming_value_3, incoming_value_1, incoming_value_4, incoming_value_0, incoming_value_5, incoming_value_6, incoming_value_7};
    return result;
}
