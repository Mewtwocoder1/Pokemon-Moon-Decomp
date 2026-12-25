#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned index;
__global_reg(3) unsigned base;

// CRO file offset 0x5d8f0.
extern "C" void battle_effect_live_group_slot_index_index(unsigned owner,unsigned mode,unsigned subgroup)
{
    index=base+2*subgroup;
}
