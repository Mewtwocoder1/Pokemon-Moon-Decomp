#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;
__global_reg(8) unsigned phase;

// CRO file offset 0x774d0.
extern "C" void battle_scene_live_animation_phase_writeback_phase()
{
    state+=464; field<unsigned>(state,0)=phase;
}
