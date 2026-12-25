#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned *slots;
__global_reg(4) unsigned count;

// CRO file offset 0xc47c4.
extern "C" void battle_effect_live_selected_slot_append_append(unsigned slot)
{
    slots[count]=slot;
}
