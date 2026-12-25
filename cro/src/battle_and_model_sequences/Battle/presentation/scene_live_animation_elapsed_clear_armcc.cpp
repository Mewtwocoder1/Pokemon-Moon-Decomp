#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;
__global_reg(5) unsigned clear;

// CRO file offset 0x777bc.
extern "C" void battle_scene_live_animation_elapsed_clear_clear()
{
    field<unsigned>(state,468)=clear;
}
