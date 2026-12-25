#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned first;
__global_reg(2) unsigned second;
__global_reg(6) unsigned mapped;
__global_reg(1) unsigned slot;

// CRO file offset 0x89738.
extern "C" void battle_formation_live_side_resolution_fields_side(unsigned mode,unsigned first_slot,unsigned second_slot)
{
    if(mode!=2){first=first_slot&1; second=second_slot&1;}
}

// CRO file offset 0x8977c.
extern "C" void battle_formation_live_side_resolution_fields_first_mapped(unsigned mode,unsigned slot)
{
    if(slot==3) first=mapped;
}
