#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *slots;
__global_reg(1) unsigned index;
__global_reg(3) unsigned active;
__global_reg(5) unsigned inactive;

// CRO file offset 0x92de8.
extern "C" void battle_participant_live_candidate_slot_flags_validity(unsigned valid)
{
    if(valid) slots[index]=active; else slots[index]=inactive;
}

// CRO file offset 0x92e0c.
extern "C" void battle_participant_live_candidate_slot_flags_selected(unsigned slot)
{
    if(slot!=255) slots[slot]=inactive;
}
