#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned selected;
__global_reg(8) const unsigned char *slots;
__global_reg(1) unsigned index;

// CRO file offset 0x2ccb0.
extern "C" void battle_effect_live_selected_target_slot_selected()
{
    selected=slots[index];
}
