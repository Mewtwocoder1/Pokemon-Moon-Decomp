#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned slot;
__global_reg(3) const unsigned char *slots;

// CRO file offset 0xb593c.
extern "C" void battle_effect_live_target_slot_lookup_slot(unsigned index)
{
    slot=slots[index];
}
