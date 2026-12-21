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

struct BattleObjectFields288 { unsigned char reserved_0000[4]; unsigned char field_0004; unsigned char reserved_0005[4]; unsigned char field_0009; };
struct BattleObjectFields1201 { unsigned field_0000; unsigned char reserved_0004[4]; unsigned field_0008; unsigned char field_000c; };
struct BattleObjectFields1205 { unsigned field_0000; unsigned field_0004; unsigned field_0008; unsigned field_000c; };
struct BattleObjectFields1334 { unsigned char reserved_0000[976]; unsigned field_03d0; unsigned field_03d4; };
extern "C" unsigned cro_target_Battle_widgetanimationexists_0019a8(void *, unsigned);
extern "C" void * cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" unsigned char cro_address_Battle_098bbc[];
struct VfpWindowFrame18 { unsigned words[6]; };

// CRO file offsets 0x22bc-0x22d8. Recover typed object field layouts and original live-through values.

// CRO file offsets 0x98b34-0x98b60. Recover typed object field layouts and original live-through values.
extern "C" void battle_volatile_object_path_at_098b34_098b5c_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<volatile BattleObjectFields1201 *>(incoming_value_0)->field_0000);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<volatile BattleObjectFields1201 *>(incoming_value_0)->field_0008);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_widgetanimation_001498(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = computed_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(reinterpret_cast<volatile BattleObjectFields1201 *>(incoming_value_0)->field_000c);
    const unsigned computed_value_5 = reinterpret_cast<unsigned>(cro_address_Battle_098bbc);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_5), (computed_value_4 << 2)));
    const unsigned computed_value_7 = computed_value_3;
    const unsigned computed_value_8 = computed_value_6;
    cro_target_Battle_widgetanimationexists_0019a8(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_8));
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = computed_value_6;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = computed_value_5;
}

// CRO file offsets 0xa4374-0xa439c. Recover typed object field layouts and original live-through values.
extern "C" void battle_volatile_object_path_at_0a4374_0a4398_2_fields(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = 0x6u;
    const unsigned computed_value_1 = (incoming_value_0 + 0x3c0u);
    const unsigned computed_value_2 = static_cast<unsigned>(reinterpret_cast<volatile BattleObjectFields1334 *>(incoming_value_0)->field_03d0);
    const unsigned computed_value_3 = reinterpret_cast<volatile BattleObjectFields1205 *>(computed_value_1)->field_0000;
    const unsigned computed_value_4 = reinterpret_cast<volatile BattleObjectFields1205 *>(computed_value_1)->field_0004;
    const unsigned computed_value_5 = reinterpret_cast<volatile BattleObjectFields1205 *>(computed_value_1)->field_0008;
    const unsigned computed_value_6 = reinterpret_cast<volatile BattleObjectFields1205 *>(computed_value_1)->field_000c;
    const unsigned computed_value_7 = static_cast<unsigned>(reinterpret_cast<volatile BattleObjectFields1334 *>(incoming_value_0)->field_03d4);
    window_field<volatile unsigned>(&scratch, 16) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_8 = 0x0u;
    window_field<volatile unsigned>(&scratch, 20) = static_cast<unsigned>(computed_value_7);
    window_field<volatile unsigned>(&scratch, 0) = computed_value_3;
    window_field<volatile unsigned>(&scratch, 4) = computed_value_4;
    window_field<volatile unsigned>(&scratch, 8) = computed_value_5;
    window_field<volatile unsigned>(&scratch, 12) = computed_value_6;
    scalar_results[0] = computed_value_8;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    scalar_results[3] = computed_value_0;
    scalar_results[4] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0xd286c-0xd2888. Recover typed object field layouts and original live-through values.
extern "C" void battle_volatile_object_path_at_0d286c_0d2884_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_2, unsigned *scalar_results)
{
    reinterpret_cast<volatile BattleObjectFields288 *>(incoming_value_1)->field_0009 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    const unsigned computed_value_1 = 0x2u;
    const unsigned computed_value_2 = (incoming_value_1 + 0x10u);
    reinterpret_cast<volatile BattleObjectFields288 *>(incoming_value_1)->field_0004 = static_cast<unsigned char>(incoming_value_3);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_2), static_cast<unsigned>(computed_value_1), static_cast<unsigned>(computed_value_0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_5));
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
