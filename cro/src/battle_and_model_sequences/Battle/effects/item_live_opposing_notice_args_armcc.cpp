#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned selected;
__global_reg(1) unsigned short *items;

// CRO file offset 0xd1880.
extern "C" void battle_item_live_opposing_notice_args_selected(const unsigned char *entry)
{
    selected=entry[15];
}

// CRO file offset 0xd18a8.
extern "C" const unsigned short *battle_item_live_opposing_notice_args_item_address()
{
    return items+selected;
}
