#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned power;

// CRO file offset 0x20668.
extern "C" void battle_effect_live_base_power_modifier_power(unsigned base)
{
    power=base+7;
}
