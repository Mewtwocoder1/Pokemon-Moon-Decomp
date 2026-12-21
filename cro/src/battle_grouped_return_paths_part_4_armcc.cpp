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

struct BattleIncomingCore3 { unsigned values[3]; };
struct VfpWindowFrame54 { unsigned words[21]; };

struct BattleLiveReturn2_0 { unsigned word_0; unsigned word_1; };

// CRO file offsets 0x22bc-0x22d8. Return the actual live typed values.

// CRO file offsets 0xb3afc-0xb3b14. Return the actual live typed values.
extern "C" __value_in_regs BattleLiveReturn2_0 battle_grouped_return_at_0b3afc_0b3b10_3_volatile_registers(unsigned incoming_value_0, unsigned, unsigned, unsigned, BattleIncomingCore3 incoming_core, VfpWindowFrame54 &frame)
{
    VfpWindowFrame54 scratch=frame;
    window_field<volatile unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 228) = static_cast<unsigned>(incoming_value_0);
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_core.values[2]), 132));
    const unsigned computed_value_1 = incoming_core.values[0];
    window_field<volatile unsigned>(&scratch, 64) = static_cast<unsigned>(computed_value_0);
    const unsigned computed_value_2 = 0x0u;
    const unsigned computed_value_3 = (incoming_core.values[0] != 0u) ? (incoming_core.values[1]) : (computed_value_2);
    frame=scratch;
    const BattleLiveReturn2_0 result = {computed_value_3, computed_value_1};
    return result;
}

