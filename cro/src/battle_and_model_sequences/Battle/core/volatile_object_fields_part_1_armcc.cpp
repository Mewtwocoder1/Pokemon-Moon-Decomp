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

struct BattleObjectFields3 { unsigned char reserved_0000[4]; unsigned field_0004; unsigned field_0008; };
struct BattleObjectFields8 { unsigned field_0000; };
struct BattleObjectFields13 { unsigned char field_0000; };
struct BattleObjectFields356 { unsigned char reserved_0000[16]; unsigned field_0010; };
struct BattleObjectFields447 { unsigned char reserved_0000[4]; unsigned field_0004; unsigned char reserved_0008[16]; unsigned char field_0018; unsigned char reserved_0019[3623]; unsigned char field_0e40; };
struct BattleObjectFields712 { unsigned char reserved_0000[524]; unsigned field_020c; unsigned field_0210; unsigned field_0214; unsigned field_0218; };
struct BattleObjectFields774 { unsigned char reserved_0000[32]; unsigned char field_0020; unsigned char reserved_0021[183]; unsigned char field_00d8; unsigned char reserved_00d9[3]; unsigned field_00dc; unsigned char reserved_00e0[4]; unsigned char field_00e4; unsigned char field_00e5; };
struct BattleObjectFields786 { unsigned char reserved_0000[32]; unsigned char field_0020; unsigned char reserved_0021[176]; signed char field_00d1; unsigned char reserved_00d2[6]; unsigned char field_00d8; unsigned char reserved_00d9[3]; unsigned field_00dc; unsigned char reserved_00e0[4]; unsigned char field_00e4; unsigned char field_00e5; };
struct BattleObjectFields806 { unsigned char reserved_0000[160]; unsigned field_00a0; unsigned char reserved_00a4[336]; unsigned char field_01f4; };
struct BattleObjectFields807 { unsigned char reserved_0000[500]; unsigned char field_01f4; };
struct CaptureActor;
extern "C" int cro_target_Battle_slot_06a51c(void *, int, void *);
extern "C" uint32_t cro_target_Battle_four_07a8bc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_target_Battle_marker_0df828(void *, unsigned char);
extern "C" unsigned cro_target_Battle_resource_0df7e0(void *, unsigned char);
extern "C" void cro_target_Battle_bind_0011a8(void *, void *);
extern "C" void cro_target_Battle_bind_0011b0(void *, void *);
extern "C" void cro_target_Battle_setball_0de0f0(CaptureActor *, unsigned);
struct VfpWindowFrame18 { unsigned words[6]; };
struct VfpWindowFrame1c { unsigned words[7]; };
struct VfpWindowFrame20 { unsigned words[8]; };
struct VfpWindowFrame90 { unsigned words[36]; };
struct VfpWindowFrame144 { unsigned words[81]; };

// CRO file offsets 0x22bc-0x22d8. Recover typed object field layouts and original live-through values.

// CRO file offsets 0x2ccfc-0x2cd24. Recover typed object field layouts and original live-through values.
extern "C" void battle_volatile_object_path_at_02ccfc_02cd20_3_volatile(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_8, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_5, VfpWindowFrame1c &frame, unsigned *scalar_results)
{
    VfpWindowFrame1c scratch=frame;
    const unsigned computed_value_0 = 0x7u;
    reinterpret_cast<volatile BattleObjectFields447 *>(incoming_value_1)->field_0e40 = static_cast<unsigned char>(incoming_value_0);
    reinterpret_cast<volatile BattleObjectFields447 *>(incoming_value_1)->field_0018 = static_cast<unsigned char>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<volatile BattleObjectFields447 *>(incoming_value_1)->field_0004);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 12));
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_four_07a8bc(static_cast<uint32_t>(computed_value_1), static_cast<uint32_t>(computed_value_2), static_cast<uint32_t>(incoming_value_2), static_cast<uint32_t>(incoming_value_3)));
    const unsigned computed_value_4 = (computed_value_3 ^ 0x1u);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 12));
    const unsigned computed_value_6 = incoming_value_4;
    cro_target_Battle_setball_0de0f0(reinterpret_cast<CaptureActor *>(computed_value_5), static_cast<unsigned>(computed_value_6));
    scalar_results[0] = incoming_value_5;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_6;
    scalar_results[3] = incoming_value_0;
    scalar_results[4] = computed_value_4;
    scalar_results[5] = incoming_value_7;
    scalar_results[6] = incoming_value_4;
    scalar_results[7] = incoming_value_8;
    frame=scratch;
}

// CRO file offsets 0x383f0-0x38404. Recover typed object field layouts and original live-through values.
extern "C" void battle_volatile_object_path_at_0383f0_038400_3_volatile(unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_3, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<volatile BattleObjectFields3 *>(incoming_value_0)->field_0004);
    const unsigned computed_value_1 = static_cast<unsigned>(reinterpret_cast<volatile BattleObjectFields3 *>(incoming_value_0)->field_0008);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), (incoming_value_1 << 2)));
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = computed_value_3;
    scalar_results[4] = incoming_value_1;
}

// CRO file offsets 0x4e848-0x4e864. Recover typed object field layouts and original live-through values.
extern "C" void battle_volatile_object_path_at_04e848_04e860_3_volatile(unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_1, VfpWindowFrame144 &frame, unsigned *scalar_results, float *float_results, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_2, float incoming_float_1, float incoming_float_0)
{
    VfpWindowFrame144 scratch=frame;
    reinterpret_cast<volatile BattleObjectFields712 *>(incoming_value_1)->field_020c = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 84));
    reinterpret_cast<volatile BattleObjectFields712 *>(incoming_value_1)->field_0210 = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 88));
    reinterpret_cast<volatile BattleObjectFields712 *>(incoming_value_1)->field_0214 = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 92));
    reinterpret_cast<volatile BattleObjectFields712 *>(incoming_value_1)->field_0218 = static_cast<unsigned>(computed_value_2);
    scalar_results[0] = incoming_value_2;
    scalar_results[1] = incoming_value_3;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_1;
    scalar_results[4] = incoming_value_5;
    float_results[0] = incoming_float_0;
    float_results[1] = incoming_float_1;
    float_results[2] = incoming_float_2;
    frame=scratch;
}

// CRO file offsets 0x554d4-0x55504. Recover typed object field layouts and original live-through values.
extern "C" void battle_volatile_object_path_at_0554d4_055500_2_fields(unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_7, unsigned, unsigned incoming_value_2, unsigned incoming_value_10, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_9, unsigned incoming_value_8, unsigned incoming_value_4, VfpWindowFrame20 &frame, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    if (incoming_value_0 == 0x2u) reinterpret_cast<volatile BattleObjectFields774 *>(incoming_value_2)->field_00d8 = static_cast<unsigned char>(incoming_value_1);
    if (incoming_value_0 == 0x2u) reinterpret_cast<volatile BattleObjectFields774 *>(incoming_value_2)->field_00dc = static_cast<unsigned>(incoming_value_3);
    if (incoming_value_0 != 0x2u) reinterpret_cast<volatile BattleObjectFields774 *>(incoming_value_2)->field_00d8 = static_cast<unsigned char>(incoming_value_3);
    if (incoming_value_0 != 0x2u) reinterpret_cast<volatile BattleObjectFields774 *>(incoming_value_2)->field_00dc = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 0));
    const unsigned computed_value_1 = ((incoming_value_5 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_5))) : (incoming_value_6);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(computed_value_0), static_cast<int>(computed_value_1), reinterpret_cast<void *>(incoming_value_7)));
    reinterpret_cast<volatile BattleObjectFields774 *>(incoming_value_2)->field_0020 = static_cast<unsigned char>(computed_value_2);
    reinterpret_cast<volatile BattleObjectFields774 *>(incoming_value_2)->field_00e4 = static_cast<unsigned char>(incoming_value_8);
    reinterpret_cast<volatile BattleObjectFields774 *>(incoming_value_2)->field_00e5 = static_cast<unsigned char>(incoming_value_9);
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
extern "C" void battle_volatile_object_path_at_055614_055648_3_volatile(unsigned, unsigned incoming_value_5, unsigned incoming_value_6, unsigned, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_4, unsigned incoming_value_7, unsigned incoming_value_0, VfpWindowFrame20 &frame, unsigned *scalar_results)
{
    VfpWindowFrame20 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(reinterpret_cast<volatile BattleObjectFields786 *>(incoming_value_0)->field_00d1);
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) reinterpret_cast<volatile BattleObjectFields786 *>(incoming_value_0)->field_00d8 = static_cast<unsigned char>(incoming_value_1);
    if (((computed_value_0 == 0x1u) || (computed_value_0 == 0x0u))) reinterpret_cast<volatile BattleObjectFields786 *>(incoming_value_0)->field_00dc = static_cast<unsigned>(incoming_value_2);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) reinterpret_cast<volatile BattleObjectFields786 *>(incoming_value_0)->field_00d8 = static_cast<unsigned char>(incoming_value_2);
    if (((computed_value_0 != 0x1u) && (computed_value_0 != 0x0u))) reinterpret_cast<volatile BattleObjectFields786 *>(incoming_value_0)->field_00dc = static_cast<unsigned>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 0));
    const unsigned computed_value_2 = ((incoming_value_4 + 0x1u) != 0u) ? (static_cast<unsigned>(static_cast<signed char>(incoming_value_4))) : (incoming_value_5);
    const unsigned computed_value_3 = static_cast<unsigned>(cro_target_Battle_slot_06a51c(reinterpret_cast<void *>(computed_value_1), static_cast<int>(computed_value_2), reinterpret_cast<void *>(incoming_value_6)));
    reinterpret_cast<volatile BattleObjectFields786 *>(incoming_value_0)->field_0020 = static_cast<unsigned char>(computed_value_3);
    reinterpret_cast<volatile BattleObjectFields786 *>(incoming_value_0)->field_00e4 = static_cast<unsigned char>(incoming_value_1);
    reinterpret_cast<volatile BattleObjectFields786 *>(incoming_value_0)->field_00e5 = static_cast<unsigned char>(incoming_value_2);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_7;
    scalar_results[2] = incoming_value_4;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = incoming_value_1;
    scalar_results[5] = incoming_value_3;
    frame=scratch;
}

// CRO file offsets 0x5768c-0x576c4. Recover typed object field layouts and original live-through values.
extern "C" void battle_volatile_object_path_at_05768c_0576c0_3_volatile(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 8));
    reinterpret_cast<volatile BattleObjectFields806 *>(computed_value_0)->field_00a0 = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<volatile unsigned char>(&scratch, 12));
    reinterpret_cast<volatile BattleObjectFields806 *>(computed_value_0)->field_01f4 = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 16));
    const unsigned computed_value_4 = (computed_value_3 == 0x1u) ? (static_cast<unsigned>(reinterpret_cast<volatile BattleObjectFields8 *>(incoming_value_2)->field_0000)) : (incoming_value_3);
    const unsigned computed_value_5 = (computed_value_3 != 0x1u) ? (static_cast<unsigned>(window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_1 << 2)))) : (computed_value_4);
    const unsigned computed_value_6 = computed_value_0;
    const unsigned computed_value_7 = computed_value_5;
    cro_target_Battle_bind_0011a8(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_7));
    const unsigned computed_value_8 = computed_value_0;
    const unsigned computed_value_9 = computed_value_5;
    scalar_results[0] = computed_value_9;
    scalar_results[1] = computed_value_8;
    scalar_results[2] = incoming_value_1;
    scalar_results[3] = incoming_value_2;
    scalar_results[4] = computed_value_5;
    scalar_results[5] = incoming_value_0;
    frame=scratch;
}

// CRO file offsets 0x5769c-0x576d4. Recover typed object field layouts and original live-through values.
extern "C" void battle_volatile_object_path_at_05769c_0576d0_3_volatile(unsigned, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_5, unsigned incoming_value_3, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, VfpWindowFrame18 &frame, unsigned *scalar_results)
{
    VfpWindowFrame18 scratch=frame;
    reinterpret_cast<volatile BattleObjectFields807 *>(incoming_value_1)->field_01f4 = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 16));
    const unsigned computed_value_1 = (computed_value_0 == 0x1u) ? (static_cast<unsigned>(reinterpret_cast<volatile BattleObjectFields8 *>(incoming_value_2)->field_0000)) : (incoming_value_3);
    const unsigned computed_value_2 = (computed_value_0 != 0x1u) ? (static_cast<unsigned>(window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_4 << 2)))) : (computed_value_1);
    const unsigned computed_value_3 = incoming_value_1;
    const unsigned computed_value_4 = computed_value_2;
    cro_target_Battle_bind_0011a8(reinterpret_cast<void *>(computed_value_3), reinterpret_cast<void *>(computed_value_4));
    const unsigned computed_value_5 = incoming_value_1;
    const unsigned computed_value_6 = computed_value_2;
    cro_target_Battle_bind_0011b0(reinterpret_cast<void *>(computed_value_6), reinterpret_cast<void *>(computed_value_5));
    const unsigned computed_value_8 = (incoming_value_4 + 0x1u);
    scalar_results[0] = computed_value_8;
    scalar_results[1] = incoming_value_2;
    scalar_results[2] = computed_value_2;
    scalar_results[3] = incoming_value_5;
    frame=scratch;
}

// CRO file offsets 0x5ade4-0x5ae18. Recover typed object field layouts and original live-through values.
extern "C" void battle_volatile_object_path_at_05ade4_05ae14_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame90 &frame, unsigned *scalar_results)
{
    VfpWindowFrame90 scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 32));
    const unsigned computed_value_1 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_2 = (computed_value_0 + (incoming_value_0 << 3));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 16));
    const unsigned computed_value_4 = (computed_value_2 + 0xcu);
    const unsigned computed_value_5 = static_cast<unsigned>(cro_target_Battle_marker_0df828(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned char>(computed_value_1)));
    reinterpret_cast<volatile BattleObjectFields13 *>(computed_value_4)->field_0000 = static_cast<unsigned char>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<volatile unsigned>(&scratch, 16));
    const unsigned computed_value_7 = (incoming_value_0 & 0xffu);
    const unsigned computed_value_8 = static_cast<unsigned>(cro_target_Battle_resource_0df7e0(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned char>(computed_value_7)));
    window_field<volatile unsigned>(&scratch, 108) = static_cast<unsigned>(computed_value_8);
    if (computed_value_8 == 0x0u) reinterpret_cast<volatile BattleObjectFields356 *>(computed_value_2)->field_0010 = static_cast<unsigned>(computed_value_8);
    scalar_results[0] = incoming_value_0;
    scalar_results[1] = incoming_value_1;
    scalar_results[2] = incoming_value_2;
    frame=scratch;
}
