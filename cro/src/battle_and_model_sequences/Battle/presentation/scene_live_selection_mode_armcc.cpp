#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *slots;
__global_reg(2) unsigned slot;
__global_reg(1) unsigned char *state;

// CRO file offset 0x37a94.
extern "C" void battle_scene_live_selection_mode_slot(unsigned mode,unsigned selected)
{
    if(mode==8||mode==10) slots[slot]=selected;
}

// CRO file offset 0x37be4.
extern "C" void *battle_scene_live_selection_mode_owner()
{
    return field<void *>(state,728);
}
