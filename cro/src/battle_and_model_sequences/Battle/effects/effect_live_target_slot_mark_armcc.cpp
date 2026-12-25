#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned value;
__global_reg(5) unsigned char *slots;
__global_reg(3) unsigned slot;

// CRO file offset 0x8146c.
extern "C" void battle_effect_live_target_slot_mark_mark(unsigned valid)
{
    if(valid) slots[slot]=value;
}
