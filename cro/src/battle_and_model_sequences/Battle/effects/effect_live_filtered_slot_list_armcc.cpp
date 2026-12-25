#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned char *slots;
__global_reg(2) unsigned count;

// CRO file offset 0xcfc30.
extern "C" void battle_effect_live_filtered_slot_list_append(unsigned next,unsigned slot)
{
    slots[count]=slot;
}
