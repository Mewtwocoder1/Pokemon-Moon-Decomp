#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *record;

// CRO file offset 0x2b760.
extern "C" void battle_effect_live_group_selection_bytes_first(unsigned index,unsigned slot)
{
    record[4]=slot;
}

// CRO file offset 0x2b784.
extern "C" void battle_effect_live_group_selection_bytes_fourth(unsigned index,unsigned slot)
{
    record[7]=slot;
}
