#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned packed_index;
__global_reg(3) unsigned char *entry;
__global_reg(5) unsigned char *value;

// CRO file offset 0x625c8.
extern "C" void battle_item_live_confirm_packed_index_items(unsigned char **entry,int remaining)
{
    if(remaining>0) ::entry=*entry;
}

// CRO file offset 0x62640.
extern "C" void battle_item_live_confirm_packed_index_value(void *state,unsigned index)
{
    value=entry+index*4;
}

// CRO file offset 0x62660.
extern "C" void battle_item_live_confirm_packed_index_index_increment()
{
    packed_index+=4096; packed_index&=61440;
}
