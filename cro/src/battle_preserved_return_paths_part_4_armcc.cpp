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

extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void cro_target_Battle_rewindtargets_085b8c(void *);
extern "C" unsigned char cro_address_Battle_08ca20[];
struct VfpWindowFrame5c { unsigned words[23]; };
struct VfpWindowFrame9c { unsigned words[39]; };
struct VfpWindowFrame2bc { unsigned words[175]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn3_0 { unsigned word_0; unsigned word_1; unsigned word_2; };
struct BattleLiveReturn7_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; float component_0; };
struct BattleLiveReturn9_1 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; float component_0; };

// CRO file offsets 0x2290-0x2298. Return the actual live typed values.

// CRO file offsets 0x83494-0x834a8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_preserved_return_at_083494_0834a4_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, VfpWindowFrame5c &frame)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 18));
    const unsigned computed_value_1 = 0x0u;
    window_field<unsigned>(&scratch, 0) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = computed_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 3516));
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_2, incoming_value_1};
    return result;
}

// CRO file offsets 0x83af4-0x83b14. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_preserved_return_at_083af4_083b10_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_1, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636));
    const unsigned computed_value_1 = (computed_value_0 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636) = static_cast<unsigned>(computed_value_1);
    const unsigned computed_value_2 = ((computed_value_0 + 0x1u) == 0u) ? (0x1u) : (computed_value_1);
    if ((computed_value_0 + 0x1u) == 0u) window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636) = static_cast<unsigned>(computed_value_2);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3636));
    const unsigned computed_value_4 = incoming_value_1;
    cro_target_Battle_rewindtargets_085b8c(reinterpret_cast<void *>(computed_value_4));
    const BattleLiveReturn6_0 result = {incoming_value_0, incoming_value_2, incoming_value_3, incoming_value_1, incoming_value_4, computed_value_3};
    return result;
}

// CRO file offsets 0x87dcc-0x87de0. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_preserved_return_at_087dcc_087ddc_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1)
{
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_1), 824) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    const unsigned computed_value_1 = 0x134u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    const BattleLiveReturn3_0 result = {computed_value_2, incoming_value_1, incoming_value_2};
    return result;
}

// CRO file offsets 0x87de8-0x87dfc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_preserved_return_at_087de8_087df8_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1)
{
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 816) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = incoming_value_2;
    const unsigned computed_value_1 = 0x94u;
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_1), reinterpret_cast<void *>(computed_value_0)));
    const BattleLiveReturn3_0 result = {computed_value_2, incoming_value_1, incoming_value_2};
    return result;
}

// CRO file offsets 0x89d48-0x89d6c. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_preserved_return_at_089d48_089d68_2_fields_aggregate(unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_6, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = (incoming_value_0 + 0x4u);
    const unsigned computed_value_2 = (incoming_value_1 + (incoming_value_2 << 2));
    const unsigned computed_value_3 = (computed_value_2 + 0x1800u);
    const unsigned computed_value_4 = (incoming_value_2 + 0x1u);
    window_field<unsigned>(reinterpret_cast<void *>(computed_value_3), 28) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_6 = (computed_value_5 + 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 0) = static_cast<unsigned char>(computed_value_6);
    const BattleLiveReturn6_0 result = {computed_value_4, computed_value_1, incoming_value_3, incoming_value_5, incoming_value_6, incoming_value_7};
    return result;
}

// CRO file offsets 0x8b428-0x8b44c. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_preserved_return_at_08b428_08b448_3_volatile_aggregate(unsigned incoming_value_2, unsigned incoming_value_3, unsigned, unsigned, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = (incoming_value_0 + (incoming_value_1 << 3));
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 64) = incoming_value_2;
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_0), 68) = incoming_value_3;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_5), 152) = static_cast<unsigned>(incoming_value_4);
    const unsigned computed_value_1 = (incoming_value_0 + (incoming_value_1 << 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_5), 372) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_5), 416) = static_cast<unsigned>(incoming_value_4);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 196) = static_cast<unsigned>(incoming_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 200) = static_cast<unsigned>(incoming_value_6);
    window_field<volatile unsigned>(reinterpret_cast<void *>(computed_value_1), 204) = static_cast<unsigned>(incoming_value_6);
    const BattleLiveReturn6_0 result = {computed_value_1, incoming_value_1, incoming_value_7, incoming_value_8, incoming_value_0, incoming_value_6};
    return result;
}

// CRO file offsets 0x8c994-0x8c9a8. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_preserved_return_at_08c994_08c9a4_2_fields_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_08ca20);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = 0x1235u;
    const BattleLiveReturn4_0 result = {computed_value_2, computed_value_0, computed_value_1, incoming_value_1};
    return result;
}

// CRO file offsets 0x973f0-0x97404. Return the actual live typed values.
extern "C" BattleLiveReturn7_1 battle_preserved_return_at_0973f0_097400_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame9c &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_1 << 2)));
    window_field<float>(&scratch, 20) = incoming_float_0;
    window_field<float>(&scratch, 24) = incoming_float_0;
    window_field<float>(&scratch, 28) = incoming_float_0;
    frame=scratch;
    const BattleLiveReturn7_1 result = {incoming_value_1, computed_value_0, computed_value_1, incoming_value_3, incoming_value_4, incoming_value_2, incoming_value_0, incoming_float_0};
    return result;
}

// CRO file offsets 0x973f0-0x97414. Return the actual live typed values.
extern "C" BattleLiveReturn9_1 battle_preserved_return_at_0973f0_097410_2_fields_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_0, VfpWindowFrame9c &frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float incoming_float_0)
{
    VfpWindowFrame9c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), (incoming_value_1 << 2)));
    window_field<float>(&scratch, 20) = incoming_float_0;
    window_field<float>(&scratch, 24) = incoming_float_0;
    window_field<float>(&scratch, 28) = incoming_float_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_2), 184));
    const unsigned computed_value_4 = computed_value_0;
    frame=scratch;
    const BattleLiveReturn9_1 result = {computed_value_4, computed_value_3, incoming_value_1, computed_value_0, computed_value_1, incoming_value_3, incoming_value_4, incoming_value_2, incoming_value_0, incoming_float_0};
    return result;
}

// CRO file offsets 0x9feb8-0x9fecc. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn3_0 battle_preserved_return_at_09feb8_09fec8_2_fields_registers(unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_6, unsigned incoming_value_3, VfpWindowFrame2bc &frame)
{
    VfpWindowFrame2bc scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 36);
    const unsigned computed_value_1 = window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 40);
    window_field<unsigned>(&scratch, 0) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned>(&scratch, 12) = computed_value_0;
    window_field<unsigned>(&scratch, 16) = computed_value_1;
    window_field<unsigned>(&scratch, 4) = incoming_value_2;
    window_field<unsigned>(&scratch, 8) = incoming_value_3;
    frame=scratch;
    const BattleLiveReturn3_0 result = {incoming_value_4, incoming_value_5, incoming_value_6};
    return result;
}
