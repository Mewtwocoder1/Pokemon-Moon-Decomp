#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned slot;
__global_reg(5) unsigned char *slots;
__global_reg(3) unsigned count;

// CRO file offset 0xc9f34.
extern "C" void battle_effect_live_target_list_append_append(unsigned valid)
{
    if(valid) slots[count++]=slot;
}
