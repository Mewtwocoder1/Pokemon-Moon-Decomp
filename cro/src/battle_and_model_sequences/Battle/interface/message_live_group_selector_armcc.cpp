#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned short *selector;
__global_reg(6) unsigned selected;
__global_reg(8) const unsigned char *table;
__global_reg(3) unsigned index;

// CRO file offset 0x60618.
extern "C" void battle_message_live_group_selector_select()
{
    *selector=selected;
}

// CRO file offset 0x6061c.
extern "C" unsigned battle_message_live_group_selector_group()
{
    return table[index];
}
