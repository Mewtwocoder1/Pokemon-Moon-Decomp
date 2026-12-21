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

struct BattleObjectFields418 { unsigned char reserved_0000[82]; unsigned short field_0052; };
struct BattleObjectFields782 { unsigned char reserved_0000[65]; signed char field_0041; unsigned char reserved_0042[6]; unsigned char field_0048; unsigned char reserved_0049[3]; unsigned field_004c; unsigned char reserved_0050[33]; signed char field_0071; unsigned char reserved_0072[6]; unsigned char field_0078; unsigned char reserved_0079[3]; unsigned field_007c; unsigned char reserved_0080[33]; signed char field_00a1; unsigned char reserved_00a2[6]; unsigned char field_00a8; unsigned char reserved_00a9[3]; unsigned field_00ac; };
struct BattleObjectFields841 { unsigned char reserved_0000[29]; unsigned char field_001d; unsigned char reserved_001e[2]; unsigned field_0020; };
struct BattleObjectFields850 { unsigned char reserved_0000[570]; unsigned char field_023a; unsigned char field_023b; unsigned char reserved_023c[1]; unsigned char field_023d; unsigned char field_023e; unsigned char reserved_023f[7]; unsigned char field_0246; unsigned char reserved_0247[3]; unsigned char field_024a; unsigned char reserved_024b[10]; unsigned char field_0255; unsigned char reserved_0256[160]; unsigned char field_02f6; unsigned char reserved_02f7[1]; unsigned field_02f8; };
struct BattleObjectFields851 { unsigned char reserved_0000[68]; unsigned short field_0044; unsigned char reserved_0046[2]; unsigned short field_0048; unsigned char reserved_004a[2]; unsigned short field_004c; unsigned char reserved_004e[2]; unsigned short field_0050; unsigned char field_0052; unsigned char reserved_0053[3]; unsigned char field_0056; unsigned char reserved_0057[155]; unsigned short field_00f2; unsigned short field_00f4; };
struct BattleObjectFields1059 { unsigned char reserved_0000[152]; unsigned field_0098; unsigned char reserved_009c[216]; unsigned field_0174; unsigned char reserved_0178[40]; unsigned field_01a0; };
struct BattleObjectFields1060 { unsigned char reserved_0000[196]; unsigned field_00c4; unsigned field_00c8; unsigned field_00cc; unsigned field_00d0; };
struct BattleObjectFields1061 { unsigned char reserved_0000[64]; unsigned field_0040; unsigned field_0044; };
extern "C" void cro_target_Battle_resetparticipantevent_090684(void *);
struct VfpWindowFramec { unsigned words[3]; };

// CRO file offsets 0x22bc-0x22d8. Recover typed object field layouts and original live-through values.

// CRO file offsets 0x22bc–0x22d8. Preserve original expression and field-access scheduling.

// CRO file offsets 0x555b8–0x55620. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_typed_path_at_0555b8_05561c_3_volatile_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_0, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields782 *>(incoming_value_0)->field_0041);
    __schedule_barrier();
    const unsigned computed_value_1 = 0x0u;
    const unsigned computed_value_2 = incoming_value_0;
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_0048 = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_004c = static_cast<unsigned>(incoming_value_2);
    __schedule_barrier();
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_0048 = static_cast<unsigned char>(incoming_value_2);
    __schedule_barrier();
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_004c = static_cast<unsigned>(incoming_value_3);
    __schedule_barrier();
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields782 *>(incoming_value_0)->field_0071);
    __schedule_barrier();
    if (((computed_value_3 == 0x1u) || (computed_value_3 == 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_0078 = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    if (((computed_value_3 == 0x1u) || (computed_value_3 == 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_007c = static_cast<unsigned>(incoming_value_2);
    __schedule_barrier();
    if (((computed_value_3 != 0x1u) && (computed_value_3 != 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_0078 = static_cast<unsigned char>(incoming_value_2);
    __schedule_barrier();
    if (((computed_value_3 != 0x1u) && (computed_value_3 != 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_007c = static_cast<unsigned>(incoming_value_3);
    __schedule_barrier();
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields782 *>(incoming_value_0)->field_00a1);
    __schedule_barrier();
    if (((computed_value_4 == 0x1u) || (computed_value_4 == 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_00a8 = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    if (((computed_value_4 == 0x1u) || (computed_value_4 == 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_00ac = static_cast<unsigned>(incoming_value_2);
    __schedule_barrier();
    if (((computed_value_4 != 0x1u) && (computed_value_4 != 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_00a8 = static_cast<unsigned char>(incoming_value_2);
    __schedule_barrier();
    if (((computed_value_4 != 0x1u) && (computed_value_4 != 0x0u))) reinterpret_cast<volatile BattleObjectFields782 *>(incoming_value_0)->field_00ac = static_cast<unsigned>(incoming_value_3);
    __schedule_barrier();
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = incoming_value_0;
    scalar_results[3] = incoming_value_4;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_2;
    scalar_results[6] = incoming_value_1;
    scalar_results[7] = incoming_value_3;
}

// CRO file offsets 0x60780–0x607e8. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_typed_path_at_060780_0607e4_3_volatile_memory(unsigned, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_2, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields851 *>(incoming_value_1)->field_00f2 = static_cast<unsigned short>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields850 *>(incoming_value_2)->field_0246 = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields851 *>(incoming_value_1)->field_004c = static_cast<unsigned short>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields851 *>(incoming_value_1)->field_0048 = static_cast<unsigned short>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields850 *>(incoming_value_2)->field_024a = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields850 *>(incoming_value_2)->field_023d = static_cast<unsigned char>(incoming_value_3);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields851 *>(incoming_value_1)->field_0044 = static_cast<unsigned short>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields851 *>(incoming_value_1)->field_00f4 = static_cast<unsigned short>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields850 *>(incoming_value_2)->field_02f6 = static_cast<unsigned char>(incoming_value_4);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields850 *>(incoming_value_2)->field_023b = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields841 *>(incoming_value_5)->field_001d);
    __schedule_barrier();
    const unsigned computed_value_1 = (incoming_value_2 + 0x200u);
    const unsigned computed_value_2 = (computed_value_1 + 0x1u);
    reinterpret_cast<volatile BattleObjectFields850 *>(incoming_value_2)->field_023a = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields841 *>(incoming_value_5)->field_0020);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields850 *>(incoming_value_2)->field_02f8 = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    const unsigned computed_value_4 = 0x1u;
    reinterpret_cast<volatile BattleObjectFields850 *>(incoming_value_2)->field_023e = static_cast<unsigned char>(computed_value_4);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields851 *>(incoming_value_1)->field_0050 = static_cast<unsigned short>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields851 *>(incoming_value_1)->field_0052 = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields418 *>(computed_value_2)->field_0052 = static_cast<unsigned short>(incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_5 = (incoming_value_2 + 0x200u);
    reinterpret_cast<volatile BattleObjectFields850 *>(incoming_value_2)->field_0255 = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_6 = (computed_value_5 + 0x57u);
    reinterpret_cast<volatile BattleObjectFields851 *>(incoming_value_1)->field_0056 = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    cro_target_Battle_resetparticipantevent_090684(reinterpret_cast<void *>(computed_value_6));
    __schedule_barrier();
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_0;
}

// CRO file offsets 0x8b424–0x8b450. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_typed_path_at_08b424_08b44c_2_fields_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, VfpWindowFramec &frame, unsigned *scalar_results)
{
    VfpWindowFramec scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    __schedule_barrier();
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    __schedule_barrier();
    const unsigned computed_value_2 = (incoming_value_0 + (incoming_value_1 << 3));
    reinterpret_cast<BattleObjectFields1061 *>(computed_value_2)->field_0040 = computed_value_0;
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1061 *>(computed_value_2)->field_0044 = computed_value_1;
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1059 *>(incoming_value_3)->field_0098 = static_cast<unsigned>(incoming_value_2);
    __schedule_barrier();
    const unsigned computed_value_3 = (incoming_value_0 + (incoming_value_1 << 4));
    reinterpret_cast<BattleObjectFields1059 *>(incoming_value_3)->field_0174 = static_cast<unsigned>(incoming_value_2);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1059 *>(incoming_value_3)->field_01a0 = static_cast<unsigned>(incoming_value_2);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1060 *>(computed_value_3)->field_00c4 = static_cast<unsigned>(incoming_value_4);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1060 *>(computed_value_3)->field_00c8 = static_cast<unsigned>(incoming_value_4);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1060 *>(computed_value_3)->field_00cc = static_cast<unsigned>(incoming_value_4);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1060 *>(computed_value_3)->field_00d0 = static_cast<unsigned>(incoming_value_4);
    __schedule_barrier();
    scalar_results[0] = incoming_value_1;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = incoming_value_4;
    scalar_results[5] = incoming_value_2;
    frame=scratch;
}
