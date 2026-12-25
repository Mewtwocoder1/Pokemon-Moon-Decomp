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

extern "C" int cro_target_Battle_animationduration_046980(void *, signed char);
extern "C" unsigned cro_target_Battle_savequeue_085184(void *);
extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_setmoveeventargument_08626c(unsigned, unsigned);
struct VfpWindowFrame5c { unsigned words[23]; };

struct BattleLiveReturn7_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; };
struct BattleLiveReturn6_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; };
struct BattleLiveReturn8_0 { unsigned word_0; unsigned word_1; unsigned word_2; unsigned word_3; unsigned word_4; unsigned word_5; unsigned word_6; unsigned word_7; };

// CRO file offsets 0x2290-0x2298. Return the actual live typed values.

// CRO file offsets 0x9828-0x9844. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_preserved_return_at_009828_009840_3_volatile_aggregate(unsigned incoming_value_2, unsigned, unsigned, unsigned incoming_value_1, unsigned incoming_value_0, unsigned incoming_value_8, unsigned incoming_value_7, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_3, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_2) = static_cast<unsigned char>(computed_value_0);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_0), incoming_value_1) = static_cast<unsigned char>(incoming_value_3);
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_1));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_2));
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_2) = static_cast<unsigned char>(computed_value_1);
    window_field<volatile unsigned char>(reinterpret_cast<void *>(incoming_value_4), incoming_value_1) = static_cast<unsigned char>(computed_value_2);
    const BattleLiveReturn6_0 result = {incoming_value_5, incoming_value_6, incoming_value_4, incoming_value_7, incoming_value_8, incoming_value_0};
    return result;
}

// CRO file offsets 0x10998-0x109bc. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_preserved_return_at_010998_0109b8_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_3, unsigned incoming_value_5, unsigned incoming_value_4, unsigned incoming_value_6, unsigned incoming_value_2, unsigned incoming_value_7)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 24));
    const unsigned computed_value_1 = (incoming_value_1 + computed_value_0);
    window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 24) = static_cast<unsigned short>(computed_value_1);
    const unsigned computed_value_2 = 0xdu;
    const unsigned computed_value_3 = incoming_value_2;
    const unsigned computed_value_4 = static_cast<unsigned>(cro_target_Battle_two_0903c4(reinterpret_cast<void *>(computed_value_3), static_cast<unsigned>(computed_value_2)));
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_6 = (incoming_value_3 + 0x1u);
    const BattleLiveReturn8_0 result = {computed_value_4, computed_value_5, incoming_value_0, computed_value_6, incoming_value_5, incoming_value_4, incoming_value_6, incoming_value_7};
    return result;
}

// CRO file offsets 0x15e94-0x15ea8. Return the actual live typed values.
extern "C" BattleLiveReturn6_0 battle_preserved_return_at_015e94_015ea4_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_0, unsigned incoming_value_4)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 3692));
    const unsigned computed_value_3 = computed_value_0;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_3), 25));
    const BattleLiveReturn6_0 result = {computed_value_4, incoming_value_2, incoming_value_3, computed_value_0, incoming_value_0, incoming_value_4};
    return result;
}

// CRO file offsets 0x22ff4-0x2305c. Return the actual live typed values.
extern "C" BattleLiveReturn8_0 battle_preserved_return_at_022ff4_023058_3_volatile_aggregate(unsigned, unsigned, unsigned, unsigned, VfpWindowFrame5c &frame, unsigned incoming_value_2, unsigned incoming_value_5, unsigned incoming_value_1, unsigned incoming_value_4, unsigned incoming_value_3, unsigned incoming_value_0)
{
    VfpWindowFrame5c scratch=frame;
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(&scratch, 60));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), (incoming_value_1 << 2)));
    window_field<volatile unsigned>(&scratch, 0) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = static_cast<unsigned>(cro_target_Battle_savequeue_085184(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_3 = computed_value_2;
    cro_target_Battle_eventbegin_08633c();
    const unsigned computed_value_4 = incoming_value_2;
    const unsigned computed_value_5 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_4), 25));
    const unsigned computed_value_6 = computed_value_5;
    const unsigned computed_value_7 = 0x3u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_7), static_cast<unsigned>(computed_value_6));
    const unsigned computed_value_8 = computed_value_1;
    const unsigned computed_value_9 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(computed_value_8), 25));
    const unsigned computed_value_10 = computed_value_9;
    const unsigned computed_value_11 = 0x4u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_11), static_cast<unsigned>(computed_value_10));
    const unsigned computed_value_12 = static_cast<unsigned>(window_field<unsigned short>(reinterpret_cast<void *>(incoming_value_3), 0));
    const unsigned computed_value_13 = 0x12u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_13), static_cast<unsigned>(computed_value_12));
    const unsigned computed_value_14 = static_cast<unsigned>(window_field<unsigned char>(reinterpret_cast<void *>(incoming_value_3), 6));
    const unsigned computed_value_15 = 0x19u;
    cro_target_Battle_setmoveeventargument_08626c(static_cast<unsigned>(computed_value_15), static_cast<unsigned>(computed_value_14));
    const unsigned computed_value_16 = 0x58u;
    frame=scratch;
    const BattleLiveReturn8_0 result = {computed_value_16, incoming_value_0, incoming_value_3, incoming_value_4, incoming_value_1, incoming_value_5, incoming_value_2, computed_value_3};
    return result;
}

// CRO file offsets 0x29d80-0x29d94. Return the actual live typed values.
extern "C" BattleLiveReturn7_0 battle_preserved_return_at_029d80_029d90_2_fields_aggregate(unsigned incoming_value_1, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_2, unsigned incoming_value_3, unsigned incoming_value_4, unsigned incoming_value_5)
{
    const unsigned computed_value_0 = static_cast<unsigned>(static_cast<signed char>(incoming_value_0));
    const unsigned computed_value_1 = static_cast<unsigned>(cro_target_Battle_animationduration_046980(reinterpret_cast<void *>(incoming_value_1), static_cast<signed char>(computed_value_0)));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_2), 28));
    const unsigned computed_value_3 = ((computed_value_1 + 0x1u) == 0u) ? (0x14u) : (computed_value_1);
    const BattleLiveReturn7_0 result = {computed_value_3, computed_value_2, incoming_value_0, incoming_value_2, incoming_value_3, incoming_value_4, incoming_value_5};
    return result;
}
