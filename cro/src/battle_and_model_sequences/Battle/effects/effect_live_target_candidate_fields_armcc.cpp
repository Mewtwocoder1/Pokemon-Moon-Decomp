#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned candidate;
__global_reg(6) unsigned char *slots;
__global_reg(3) unsigned count;

// CRO file offset 0x18a70.
extern "C" void battle_effect_live_target_candidate_fields_append(unsigned valid)
{
    if(valid) slots[count]=candidate;
}

// CRO file offset 0x18a94.
extern "C" void battle_effect_live_target_candidate_fields_selected(unsigned selected)
{
    slots=reinterpret_cast<unsigned char *>(static_cast<unsigned>(slots[selected]));
}
