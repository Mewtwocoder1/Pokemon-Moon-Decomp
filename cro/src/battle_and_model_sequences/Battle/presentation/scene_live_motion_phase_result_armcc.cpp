#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *scene;
__global_reg(4) unsigned phase;

// CRO file offset 0x38d48.
extern "C" void battle_scene_live_motion_phase_result_phase()
{
    field<unsigned>(scene,596)=phase;
}
