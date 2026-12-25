#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *slots;
__global_reg(2) unsigned count;

// CRO file offset 0x4a0d8.
extern "C" void battle_scene_live_slot_append_nonzero_append(unsigned slot)
{
    if(slot) slots[count++]=slot;
}
