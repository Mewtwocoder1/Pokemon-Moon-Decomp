#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *bag;
__global_reg(1) unsigned index;

// CRO file offset 0x60cd8.
extern "C" void battle_bag_live_selected_index_fields_selected()
{
    bag[49]=index;
}

// CRO file offset 0x60d00.
extern "C" void battle_bag_live_selected_index_fields_clear(void *bag_view,unsigned clear)
{
    field<unsigned short>(bag,68)=clear;
}
