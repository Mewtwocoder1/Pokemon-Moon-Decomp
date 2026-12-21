#include "battle_damage_resolution_armcc.cpp"

__global_reg(4) unsigned first_damage;
__global_reg(5) unsigned second_damage;

// CRO file offsets 0x22e4c–0x22e50. The source advances by two six-byte hit records.
struct DamagePairCursor { unsigned count; unsigned total; unsigned char *cursor; };

extern "C" __value_in_regs DamagePairCursor battle_damage_capture_pair(
    unsigned count, unsigned total, unsigned char *cursor)
{
    first_damage = field<Half>(cursor, 6);
    cursor += 12;
    second_damage = field<Half>(cursor, 0);
    DamagePairCursor values = {count, total, cursor};
    return values;
}
