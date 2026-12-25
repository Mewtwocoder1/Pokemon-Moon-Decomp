#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned modifier;
__global_reg(5) unsigned duration;
__global_reg(2) unsigned active;

// CRO file offset 0x19948.
extern "C" unsigned battle_effect_live_duration_combination_duration()
{
    return modifier+duration;
}

// CRO file offset 0x19878.
extern "C" void battle_effect_live_duration_combination_active(unsigned duration)
{
    if(duration) active=1;
}
