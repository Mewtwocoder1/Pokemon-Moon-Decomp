#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned char *slots;
__global_reg(5) unsigned count;

// CRO file offset 0x5f0a4.
extern "C" void battle_effect_live_slot_list_append_value_append(unsigned slot)
{
    slots[count]=slot;
}
