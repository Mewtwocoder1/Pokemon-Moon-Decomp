#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned type;
__global_reg(1) unsigned char *state;

// CRO file offset 0x26c5c.
extern "C" void battle_effect_live_command_active_type_type(unsigned active)
{
    if(active) type=state[182];
}
