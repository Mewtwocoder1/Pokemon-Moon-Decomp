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

struct EffectParticipant;
extern "C" uint32_t cro_target_Battle_two_07ac90(uint32_t, uint32_t);
extern "C" unsigned cro_target_Battle_calculatenoticevalue_07d848(EffectParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_randomrange_082c00(unsigned);
extern "C" void * cro_target_Battle_selectentry_091690(void *, unsigned);
extern "C" void cro_target_Battle_submitflaggedaction_087c00(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_three_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07d678(void *, unsigned);
extern "C" unsigned char cro_address_Battle_0e05bc[];
extern "C" unsigned char cro_address_Battle_0f7948[];
extern "C" unsigned char cro_address_Battle_0f794c[];
struct VfpWindowFrame8 { unsigned words[2]; };
struct VfpWindowFramec { unsigned words[3]; };

struct BattleLiveReturn4_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; };
struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };
struct BattleLiveReturn5_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; };
struct BattleLiveReturn7_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };
struct BattleLiveReturn9_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; unsigned word_8; };

// CRO file offsets 0x228c-0x2298. Return the actual live typed values.

// CRO file offsets 0xb3e24-0xb3e48. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_extended_return_at_0b3e24_0b3e44_3_volatile_aggregate(unsigned incoming_value_1, unsigned incoming_value_5, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_7, unsigned incoming_value_8)
{
    const unsigned computed_value_0 = (incoming_value_0 != 0x0u) ? (static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4))) : (incoming_value_2);
    const unsigned computed_value_1 = (((incoming_value_0 != 0x0u) ? (computed_value_0 <= incoming_value_3) : (incoming_value_0 <= 0x0u))) ? ((incoming_value_1 + 0x8u)) : (incoming_value_1);
    const unsigned computed_value_2 = (((incoming_value_0 != 0x0u) ? (computed_value_0 > incoming_value_3) : (incoming_value_0 > 0x0u))) ? ((incoming_value_0 + incoming_value_3)) : (computed_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(computed_value_2), 0) = static_cast<unsigned char>(incoming_value_4);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_5), 2));
    const unsigned computed_value_4 = (computed_value_3 != 0x1fu) ? (0x0u) : (incoming_value_3);
    const BattleLiveReturn5_0 result = {computed_value_4, incoming_value_6, computed_value_3, incoming_value_7, incoming_value_8};
    return result;
}

// CRO file offsets 0xbd9c4-0xbd9f4. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_extended_return_at_0bd9c4_0bd9f0_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, VfpWindowFrame8 &frame)
{
    VfpWindowFrame8 scratch=frame;
    const unsigned computed_value_0 = window_field<unsigned>(&scratch, 0);
    const unsigned computed_value_1 = window_field<unsigned>(&scratch, 4);
    const unsigned computed_value_2 = 0x1u;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8) = computed_value_0;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12) = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 18));
    const unsigned computed_value_4 = 0x30eu;
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 20) = static_cast<unsigned>(incoming_value_1);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), 52) = static_cast<unsigned char>(computed_value_2);
    const unsigned computed_value_5 = (computed_value_3 >> 0xeu);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 16) = static_cast<unsigned short>(computed_value_4);
    const unsigned computed_value_6 = (computed_value_5 << 0xeu);
    const unsigned computed_value_7 = (computed_value_6 | 0x82u);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 18) = static_cast<unsigned short>(computed_value_7);
    frame=scratch;
    const BattleLiveReturn2_0 result = {incoming_value_0, incoming_value_2};
    return result;
}

// CRO file offsets 0xc78ac-0xc78fc. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_extended_return_at_0c78ac_0c78f8_2_fields_aggregate(unsigned incoming_value_0, unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_6, unsigned incoming_value_1, unsigned incoming_value_7, unsigned incoming_value_8, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_9, unsigned incoming_value_4, VfpWindowFramec &frame)
{
    VfpWindowFramec scratch=frame;
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned char>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 8));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_calculatenoticevalue_07d848(reinterpret_cast<EffectParticipant *>(computed_value_0), static_cast<unsigned>(incoming_value_2)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 10));
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 9) = static_cast<unsigned char>(incoming_value_3);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_1), 6) = static_cast<unsigned short>(computed_value_2);
    const unsigned computed_value_4 = (computed_value_3 | 0x1u);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned char>(incoming_value_4);
    window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 10) = static_cast<unsigned char>(computed_value_4);
    const unsigned computed_value_5 = 0x5d2u;
    const unsigned computed_value_6 = 0x2u;
    const unsigned computed_value_7 = (incoming_value_1 + 0x10u);
    cro_target_Battle_three_07d70c(reinterpret_cast<void *>(computed_value_7), static_cast<unsigned>(computed_value_6), static_cast<unsigned>(computed_value_5));
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_1), 8));
    const unsigned computed_value_9 = (incoming_value_1 + 0x10u);
    cro_target_Battle_two_07d678(reinterpret_cast<void *>(computed_value_9), static_cast<unsigned>(computed_value_8));
    const unsigned computed_value_10 = incoming_value_1;
    const unsigned computed_value_11 = incoming_value_5;
    cro_target_Battle_two_07ac90(static_cast<uint32_t>(computed_value_11), static_cast<uint32_t>(computed_value_10));
    frame=scratch;
    const BattleLiveReturn7_0 result = {incoming_value_6, incoming_value_7, incoming_value_8, incoming_value_3, incoming_value_5, incoming_value_9, incoming_value_4};
    return result;
}

// CRO file offsets 0xc9edc-0xc9ef8. Return the actual live typed values.
extern "C" BattleLiveReturn9_0 battle_extended_return_at_0c9edc_0c9ef4_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5, unsigned incoming_value_6)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    const unsigned computed_value_1 = (incoming_value_2 & 0xffu);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_target_Battle_selectentry_091690(reinterpret_cast<void *>(computed_value_0), static_cast<unsigned>(computed_value_1)));
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 25));
    const unsigned computed_value_4 = computed_value_3;
    const BattleLiveReturn9_0 result = {computed_value_3, incoming_value_2, incoming_value_1, incoming_value_3, incoming_value_4, incoming_value_5, computed_value_4, incoming_value_6, incoming_value_0};
    return result;
}

// CRO file offsets 0xd0e34-0xd0e5c. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn4_0 battle_extended_return_at_0d0e34_0d0e58_2_fields_registers(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_4, unsigned incoming_value_2, unsigned incoming_value_3)
{
    const unsigned computed_value_0 = incoming_value_0;
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_randomrange_082c00(static_cast<unsigned>(computed_value_0)));
    const unsigned computed_value_2 = (computed_value_1 + incoming_value_1);
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_2), 175));
    const unsigned computed_value_5 = 0x1u;
    const unsigned computed_value_6 = incoming_value_3;
    cro_target_Battle_submitflaggedaction_087c00(reinterpret_cast<void *>(computed_value_6), static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_3));
    const BattleLiveReturn4_0 result = {computed_value_4, incoming_value_4, incoming_value_2, incoming_value_3};
    return result;
}

// CRO file offsets 0xe0490-0xe04a0. Return the actual live typed values.
extern "C" BattleLiveReturn5_0 battle_extended_return_at_0e0490_0e049c_2_fields_aggregate(unsigned incoming_value_1, unsigned incoming_value_0, unsigned, unsigned, unsigned incoming_value_2)
{
    const unsigned computed_value_0 = reinterpret_cast<unsigned>(cro_address_Battle_0e05bc);
    const unsigned computed_value_1 = incoming_value_0;
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_0), 0));
    const BattleLiveReturn5_0 result = {incoming_value_1, computed_value_2, computed_value_0, computed_value_1, incoming_value_2};
    return result;
}

// CRO file offsets 0xf7760-0xf77a0. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_extended_return_at_0f7760_0f779c_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_address_Battle_0f7948);
    const unsigned computed_value_2 = reinterpret_cast<unsigned>(cro_address_Battle_0f794c);
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 4) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_3 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 8) = static_cast<unsigned>(computed_value_3);
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 12) = static_cast<unsigned>(computed_value_4);
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 12));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 16) = static_cast<unsigned>(computed_value_5);
    const unsigned computed_value_6 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 0));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 36) = static_cast<unsigned>(computed_value_6);
    const unsigned computed_value_7 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 40) = static_cast<unsigned>(computed_value_7);
    const unsigned computed_value_8 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 8));
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_value_1), 44) = static_cast<unsigned>(computed_value_8);
    const BattleLiveReturn8_0 result = {incoming_value_0, incoming_value_1, incoming_value_2, incoming_value_3, computed_value_1, computed_value_2, incoming_value_4, incoming_value_5};
    return result;
}
