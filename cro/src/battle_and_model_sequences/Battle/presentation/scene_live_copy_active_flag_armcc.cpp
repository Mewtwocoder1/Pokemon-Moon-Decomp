#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;

// CRO file offset 0x3d148.
extern "C" void battle_scene_live_copy_active_flag_flag(unsigned active,unsigned unused,unsigned flag)
{
    if(active) state[16]=flag;
}
