#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned maximum;

// CRO file offset 0x212fc.
extern "C" unsigned battle_effect_live_clamp_probability_clamp(unsigned chance)
{
    if(chance>maximum) chance=maximum; return chance;
}
