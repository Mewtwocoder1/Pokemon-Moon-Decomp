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

struct BattleObjectFields213 { unsigned char reserved_0000[4]; unsigned field_0004; };
struct BattleObjectFields408 { float field_0000; float field_0004; float field_0008; float field_000c; float field_0010; float field_0014; };
struct BattleObjectFields418 { unsigned char reserved_0000[82]; unsigned short field_0052; };
struct BattleObjectFields420 { unsigned char reserved_0000[597]; unsigned char field_0255; };
struct BattleObjectFields421 { unsigned char reserved_0000[80]; unsigned short field_0050; unsigned char field_0052; unsigned char reserved_0053[153]; unsigned short field_00ec; unsigned char field_00ee; };
struct BattleObjectFields422 { unsigned char reserved_0000[80]; unsigned short field_0050; unsigned char field_0052; unsigned char reserved_0053[153]; unsigned short field_00ec; };
struct BattleObjectFields537 { unsigned char reserved_0000[104]; unsigned field_0068; };
struct BattleObjectFields541 { unsigned char reserved_0000[102]; unsigned short field_0066; };
struct BattleObjectFields545 { unsigned char reserved_0000[732]; unsigned field_02dc; };
struct BattleObjectFields583 { unsigned char reserved_0000[92]; unsigned field_005c; };
struct BattleObjectFields651 { unsigned char reserved_0000[96]; unsigned short field_0060; };
struct BattleObjectFields652 { unsigned char reserved_0000[98]; unsigned short field_0062; };
extern "C" unsigned cro_target_Battle_type_0001e0(unsigned);
extern "C" void cro_target_Battle_copyauxiliaryrecord_0e2528(void *, const void *);
extern "C" void cro_target_Battle_statuscopy_000490(void *, const void *, unsigned);

// CRO file offsets 0x22bc-0x22d8. Recover typed object field layouts and original live-through values.

// CRO file offsets 0x22bc–0x22d8. Preserve original expression and field-access scheduling.

// CRO file offsets 0x284e8–0x28550. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_typed_path_at_0284e8_02854c_2_fields_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results, float incoming_float_0, float incoming_float_1, float incoming_float_2, float incoming_float_3, float incoming_float_4, float incoming_float_5)
{
    const unsigned computed_value_0 = (incoming_value_0 + 0x21cu);
    reinterpret_cast<BattleObjectFields408 *>(computed_value_0)->field_0000 = incoming_float_0;
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields408 *>(computed_value_0)->field_0004 = incoming_float_1;
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields408 *>(computed_value_0)->field_0008 = incoming_float_2;
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields408 *>(computed_value_0)->field_000c = incoming_float_3;
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields408 *>(computed_value_0)->field_0010 = incoming_float_4;
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields408 *>(computed_value_0)->field_0014 = incoming_float_5;
    __schedule_barrier();
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields421 *>(incoming_value_1)->field_0050);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields422 *>(incoming_value_2)->field_0050 = static_cast<unsigned short>(computed_value_1);
    __schedule_barrier();
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields421 *>(incoming_value_1)->field_0052);
    __schedule_barrier();
    const unsigned computed_value_3 = (incoming_value_3 + 0x200u);
    const unsigned computed_value_4 = (computed_value_3 + 0x1u);
    reinterpret_cast<BattleObjectFields422 *>(incoming_value_2)->field_0052 = static_cast<unsigned char>(computed_value_2);
    __schedule_barrier();
    const unsigned computed_value_5 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields418 *>(computed_value_4)->field_0052);
    __schedule_barrier();
    const unsigned computed_value_6 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_7 = (computed_value_6 + 0x1u);
    reinterpret_cast<BattleObjectFields418 *>(computed_value_7)->field_0052 = static_cast<unsigned short>(computed_value_5);
    __schedule_barrier();
    const unsigned computed_value_8 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields420 *>(incoming_value_3)->field_0255);
    __schedule_barrier();
    const unsigned computed_value_9 = (incoming_value_3 + 0x200u);
    const unsigned computed_value_10 = (incoming_value_0 + 0x200u);
    const unsigned computed_value_11 = (computed_value_9 + 0x57u);
    const unsigned computed_value_12 = (computed_value_10 + 0x57u);
    reinterpret_cast<BattleObjectFields420 *>(incoming_value_0)->field_0255 = static_cast<unsigned char>(computed_value_8);
    __schedule_barrier();
    cro_target_Battle_copyauxiliaryrecord_0e2528(reinterpret_cast<void *>(computed_value_12), reinterpret_cast<const void *>(computed_value_11));
    __schedule_barrier();
    const unsigned computed_value_13 = 0x90u;
    const unsigned computed_value_14 = (incoming_value_3 + 0x25cu);
    const unsigned computed_value_15 = (incoming_value_0 + 0x25cu);
    cro_target_Battle_statuscopy_000490(reinterpret_cast<void *>(computed_value_15), reinterpret_cast<const void *>(computed_value_14), static_cast<unsigned>(computed_value_13));
    __schedule_barrier();
    const unsigned computed_value_16 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields421 *>(incoming_value_1)->field_00ec);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields422 *>(incoming_value_2)->field_00ec = static_cast<unsigned short>(computed_value_16);
    __schedule_barrier();
    const unsigned computed_value_17 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields421 *>(incoming_value_1)->field_00ee);
    __schedule_barrier();
    scalar_results[0] = computed_value_17;
    scalar_results[1] = incoming_value_2;
}

// CRO file offsets 0x39b50–0x39b70. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_typed_path_at_039b50_039b6c_2_fields_memory(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields541 *>(incoming_value_0)->field_0066);
    __schedule_barrier();
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_type_0001e0(static_cast<unsigned>(computed_value_0)));
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields545 *>(incoming_value_1)->field_02dc = static_cast<unsigned>(computed_value_1);
    __schedule_barrier();
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields541 *>(incoming_value_0)->field_0066);
    __schedule_barrier();
    const unsigned computed_value_3 = 0x1u;
    const unsigned computed_value_4 = (computed_value_2 - 0x200u);
    const unsigned computed_value_5 = (computed_value_4 - 0x6eu);
    scalar_results[0] = computed_value_1;
    scalar_results[1] = computed_value_5;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_2;
    scalar_results[5] = computed_value_2;
}

// CRO file offsets 0x42544–0x42578. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_typed_path_at_042544_042574_2_fields_memory(unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_6, unsigned, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_9, unsigned incoming_value_10, unsigned *scalar_results)
{
    const unsigned computed_value_0 = (incoming_value_1 + (incoming_value_1 << 1));
    const unsigned computed_value_1 = (incoming_value_2 + (computed_value_0 << 2));
    reinterpret_cast<BattleObjectFields651 *>(computed_value_1)->field_0060 = static_cast<unsigned short>(incoming_value_3);
    __schedule_barrier();
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields583 *>(incoming_value_2)->field_005c);
    __schedule_barrier();
    const unsigned computed_value_3 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields213 *>(incoming_value_4)->field_0004);
    __schedule_barrier();
    const unsigned computed_value_4 = (computed_value_2 + (computed_value_2 << 1));
    const unsigned computed_value_5 = (incoming_value_2 + (computed_value_4 << 2));
    reinterpret_cast<BattleObjectFields537 *>(computed_value_5)->field_0068 = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    const unsigned computed_value_6 = static_cast<unsigned>(reinterpret_cast<BattleObjectFields583 *>(incoming_value_2)->field_005c);
    __schedule_barrier();
    const unsigned computed_value_7 = (computed_value_6 + (computed_value_6 << 1));
    const unsigned computed_value_8 = (incoming_value_2 + (computed_value_7 << 2));
    reinterpret_cast<BattleObjectFields652 *>(computed_value_8)->field_0062 = static_cast<unsigned short>(incoming_value_5);
    __schedule_barrier();
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_6;
    scalar_results[2] = computed_value_3;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_7;
    scalar_results[5] = incoming_value_0;
    scalar_results[6] = incoming_value_3;
    scalar_results[7] = incoming_value_8;
    scalar_results[8] = incoming_value_9;
    scalar_results[9] = incoming_value_10;
}
