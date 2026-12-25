#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned value;

// CRO file offset 0x19420.
extern "C" unsigned battle_effect_live_fixed_probability_scale_scaled()
{
    return value<<12;
}

// CRO file offset 0x19438.
extern "C" void battle_effect_live_fixed_probability_scale_update(unsigned base,unsigned modifier)
{
    value=base+2*modifier;
}
