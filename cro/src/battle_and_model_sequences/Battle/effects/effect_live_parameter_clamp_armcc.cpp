#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned value;
__global_reg(2) unsigned maximum;
__global_reg(3) unsigned selected;

// CRO file offset 0x5e2a4.
extern "C" void battle_effect_live_parameter_clamp_selected(unsigned unused,unsigned alternate)
{
    if(value<=maximum) selected=alternate;
}
