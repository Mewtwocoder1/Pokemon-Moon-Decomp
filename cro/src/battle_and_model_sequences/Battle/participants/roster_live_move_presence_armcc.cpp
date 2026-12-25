#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned clear;
__global_reg(3) unsigned char *record;

// CRO file offset 0x2882c.
extern "C" void battle_roster_live_move_presence_clear(unsigned char *state)
{
    state[568]=clear;
}

// CRO file offset 0x288c4.
extern "C" unsigned battle_roster_live_move_presence_present()
{
    return record[520];
}
