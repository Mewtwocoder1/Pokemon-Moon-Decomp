#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned selected;
__global_reg(7) unsigned bit;
__global_reg(5) unsigned first_mask;
__global_reg(3) unsigned second_mask;
__global_reg(6) unsigned slots;

// CRO file offset 0x3cc10.
extern "C" void battle_scene_live_actor_layout_mask_selected(unsigned index)
{
    if(index!=~0u) selected=bit<<index;
}

// CRO file offset 0x3cc18.
extern "C" void battle_scene_live_actor_layout_mask_first_mask()
{
    first_mask&=~second_mask;
}

// CRO file offset 0x3cc20.
extern "C" void battle_scene_live_actor_layout_mask_second_mask()
{
    second_mask=slots&~selected;
}
