#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) const unsigned short *moves;
__global_reg(1) unsigned index;

// CRO file offset 0x1d128.
extern "C" const unsigned short *battle_effect_live_halfword_list_entry_entry()
{
    return moves+index;
}
