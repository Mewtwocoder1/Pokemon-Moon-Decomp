#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned order;
__global_reg(6) unsigned low_order;

// CRO file offset 0x3cd78.
extern "C" void battle_scene_live_ordered_type_order(int first,int second)
{
    order=second>first?2:low_order;
}
