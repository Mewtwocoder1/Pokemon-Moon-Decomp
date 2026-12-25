#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *slots;
__global_reg(6) unsigned count;
__global_reg(2) unsigned slot;
__global_reg(5) unsigned first_mask;
__global_reg(4) unsigned second_mask;
__global_reg(1) unsigned second_slot;

// CRO file offset 0x8cd0c.
extern "C" void battle_roster_live_flag_filtered_slots_append_first()
{
    if(slots) slots[count]=slot;
}

// CRO file offset 0x8cd84.
extern "C" void battle_roster_live_flag_filtered_slots_append_second()
{
    if(slots) slots[first_mask]=second_slot;
}
