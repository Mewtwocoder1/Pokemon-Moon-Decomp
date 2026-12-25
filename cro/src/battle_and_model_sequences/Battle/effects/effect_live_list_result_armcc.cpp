#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned char *slots;
__global_reg(4) unsigned index;

// CRO file offset 0xb39f0.
extern "C" void battle_effect_live_list_result_slot(unsigned slot)
{
    slots[index]=slot;
}
