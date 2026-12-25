#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *slot;
__global_reg(3) unsigned char *slots;
__global_reg(5) unsigned char *owner;

// CRO file offset 0xa9ccc.
extern "C" void battle_widget_live_large_slot_map_base()
{
    slot+=30720;
}
