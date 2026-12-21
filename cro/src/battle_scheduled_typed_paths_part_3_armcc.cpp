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
struct BattleObjectFields1307 { unsigned char reserved_0000[40]; unsigned field_0028; unsigned char field_002c; unsigned char field_002d; };
struct BattleObjectFields1312 { unsigned char reserved_0000[4]; unsigned char field_0004; unsigned char reserved_0005[155]; unsigned field_00a0; unsigned field_00a4; unsigned field_00a8; unsigned char reserved_00ac[36]; unsigned field_00d0; unsigned field_00d4; unsigned field_00d8; unsigned field_00dc; };
struct BattleObjectFields1313 { unsigned char reserved_0000[4]; unsigned char field_0004; unsigned char reserved_0005[155]; unsigned field_00a0; unsigned field_00a4; unsigned field_00a8; unsigned char reserved_00ac[8]; unsigned field_00b4; unsigned field_00b8; unsigned field_00bc; unsigned field_00c0; unsigned field_00c4; unsigned field_00c8; unsigned field_00cc; unsigned field_00d0; unsigned field_00d4; unsigned field_00d8; unsigned field_00dc; };
struct BattleObjectFields1391 { unsigned char reserved_0000[23]; unsigned char field_0017; };
struct BattleObjectFields1393 { unsigned char reserved_0000[2]; unsigned char field_0002; unsigned char reserved_0003[2]; unsigned char field_0005; unsigned char reserved_0006[2]; unsigned char field_0008; unsigned char reserved_0009[2]; unsigned char field_000b; unsigned char field_000c; unsigned char field_000d; unsigned char field_000e; };
struct BattleObjectFields1423 { unsigned char field_0000; unsigned char field_0001; unsigned char reserved_0002[6]; unsigned char field_0008; unsigned char reserved_0009[3]; unsigned field_000c; };
struct BattleObjectFields1424 { unsigned char reserved_0000[728]; unsigned field_02d8; unsigned char field_02dc; };

// CRO file offsets 0x22bc-0x22d8. Recover typed object field layouts and original live-through values.

// CRO file offsets 0x22bc–0x22d8. Preserve original expression and field-access scheduling.

// CRO file offsets 0xa22b0–0xa22e8. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_typed_path_at_0a22b0_0a22e4_3_volatile_memory(unsigned incoming_value_4, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_3, unsigned *scalar_results, float *float_results, float incoming_float_0)
{
    const unsigned computed_value_0 = 0xffu;
    reinterpret_cast<volatile BattleObjectFields1307 *>(incoming_value_1)->field_002d = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1307 *>(incoming_value_1)->field_0028 = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1307 *>(incoming_value_1)->field_002c = static_cast<unsigned char>(incoming_value_2);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1312 *>(incoming_value_3)->field_00a0 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1312 *>(incoming_value_3)->field_00a4 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1312 *>(incoming_value_3)->field_00d0 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1312 *>(incoming_value_3)->field_00a8 = static_cast<unsigned>(incoming_value_4);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1312 *>(incoming_value_3)->field_00d4 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1312 *>(incoming_value_3)->field_00dc = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_1 = (incoming_value_3 + 0xacu);
    reinterpret_cast<volatile BattleObjectFields1312 *>(incoming_value_3)->field_00d8 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_2 = 0x5u;
    reinterpret_cast<volatile BattleObjectFields1312 *>(incoming_value_3)->field_0004 = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    scalar_results[0] = incoming_value_4;
    scalar_results[1] = computed_value_2;
    scalar_results[2] = computed_value_1;
    scalar_results[3] = incoming_value_3;
    scalar_results[4] = incoming_value_5;
    scalar_results[5] = incoming_value_6;
    scalar_results[6] = incoming_value_0;
    scalar_results[7] = incoming_value_7;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0xa22b0–0xa230c. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_typed_path_at_0a22b0_0a2308_2_fields_memory(unsigned incoming_value_4, unsigned, unsigned, unsigned, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_2, unsigned *scalar_results, float *float_results, float incoming_float_0)
{
    const unsigned computed_value_0 = 0xffu;
    reinterpret_cast<BattleObjectFields1307 *>(incoming_value_1)->field_002d = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1307 *>(incoming_value_1)->field_0028 = static_cast<unsigned>(computed_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1307 *>(incoming_value_1)->field_002c = static_cast<unsigned char>(incoming_value_2);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00a0 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00a4 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00d0 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00a8 = static_cast<unsigned>(incoming_value_4);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00d4 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00dc = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_1 = (incoming_value_3 + 0xacu);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00d8 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_2 = 0x5u;
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_0004 = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields5 *>(computed_value_1)->field_0000 = computed_value_2;
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields5 *>(computed_value_1)->field_0004 = incoming_value_0;
    __schedule_barrier();
    const unsigned computed_value_3 = (incoming_value_4 >> 0x10u);
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00b8 = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00b4 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00bc = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00c0 = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00c4 = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00c8 = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1313 *>(incoming_value_3)->field_00cc = static_cast<unsigned>(computed_value_3);
    __schedule_barrier();
    scalar_results[0] = incoming_value_3;
    scalar_results[1] = incoming_value_5;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_7;
    scalar_results[4] = incoming_value_0;
    scalar_results[5] = incoming_value_8;
    float_results[0] = incoming_float_0;
}

// CRO file offsets 0xa99c4–0xa9a2c. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_typed_path_at_0a99c4_0a9a28_3_volatile_sequence(unsigned incoming_value_0, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = 0x4u;
    __schedule_barrier();
    const unsigned computed_value_1 = (incoming_value_0 - 0x68u);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields13 *>(incoming_value_0)->field_0000 = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1391 *>(incoming_value_2)->field_0017 = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_000c = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_000d = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_000e = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    const unsigned computed_value_2 = (incoming_value_3 + 0x1800u);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_0002 = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    const unsigned computed_value_3 = (incoming_value_3 + 0x1000u);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_0005 = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    const unsigned computed_value_4 = (computed_value_2 + 0x2a8u);
    __schedule_barrier();
    const unsigned computed_value_5 = (incoming_value_3 + 0x1800u);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_0008 = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    const unsigned computed_value_6 = (incoming_value_3 + 0x334u);
    __schedule_barrier();
    const unsigned computed_value_7 = (computed_value_3 + 0xab0u);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields1393 *>(computed_value_1)->field_000b = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    const unsigned computed_value_8 = (computed_value_5 + 0x2acu);
    __schedule_barrier();
    const unsigned computed_value_9 = (incoming_value_3 + 0x1800u);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields13 *>(computed_value_4)->field_0000 = static_cast<unsigned char>(incoming_value_1);
    __schedule_barrier();
    const unsigned computed_value_10 = 0x28u;
    __schedule_barrier();
    const unsigned computed_value_11 = (computed_value_9 + 0x234u);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields13 *>(computed_value_7)->field_0000 = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    reinterpret_cast<volatile BattleObjectFields8 *>(computed_value_8)->field_0000 = static_cast<unsigned>(computed_value_10);
    __schedule_barrier();
    const unsigned computed_value_12 = 0x61cu;
    __schedule_barrier();
    const unsigned computed_value_13 = (computed_value_6 + 0x1780u);
    __schedule_barrier();
    scalar_results[0] = computed_value_13;
    scalar_results[1] = computed_value_11;
    scalar_results[2] = computed_value_10;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = computed_value_0;
    scalar_results[6] = computed_value_12;
}

// CRO file offsets 0xaff40–0xaff5c. Preserve original expression and field-access scheduling.
extern "C" void battle_scheduled_typed_path_at_0aff40_0aff58_2_fields_memory(unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_6, unsigned incoming_value_0, unsigned *scalar_results)
{
    reinterpret_cast<BattleObjectFields1424 *>(incoming_value_1)->field_02d8 = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1424 *>(incoming_value_1)->field_02dc = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1423 *>(incoming_value_2)->field_0000 = static_cast<unsigned char>(incoming_value_0);
    __schedule_barrier();
    const unsigned computed_value_0 = 0x1u;
    reinterpret_cast<BattleObjectFields1423 *>(incoming_value_2)->field_000c = static_cast<unsigned>(incoming_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1423 *>(incoming_value_2)->field_0001 = static_cast<unsigned char>(computed_value_0);
    __schedule_barrier();
    reinterpret_cast<BattleObjectFields1423 *>(incoming_value_2)->field_0008 = static_cast<unsigned char>(incoming_value_3);
    __schedule_barrier();
    scalar_results[0] = computed_value_0;
    scalar_results[1] = incoming_value_4;
    scalar_results[2] = incoming_value_5;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_6;
    scalar_results[5] = incoming_value_0;
}
