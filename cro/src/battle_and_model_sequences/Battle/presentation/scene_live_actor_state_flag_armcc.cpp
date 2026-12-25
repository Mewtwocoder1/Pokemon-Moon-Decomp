#include "../../../leaf_fields.hpp"
using cro::field;
struct StateArgs { unsigned phase,flag; };
__global_reg(2) unsigned char *actor;

// CRO file offset 0x38dac.
extern "C" __value_in_regs StateArgs battle_scene_live_actor_state_flag_flag(unsigned phase)
{
    StateArgs args={phase,actor[53]}; return args;
}
