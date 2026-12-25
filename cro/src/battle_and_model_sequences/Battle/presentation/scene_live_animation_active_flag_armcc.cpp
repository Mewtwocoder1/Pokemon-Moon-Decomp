#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;
__global_reg(4) unsigned active;

// CRO file offset 0x78268.
extern "C" void battle_scene_live_animation_active_flag_active()
{
    state[756]=active;
}
