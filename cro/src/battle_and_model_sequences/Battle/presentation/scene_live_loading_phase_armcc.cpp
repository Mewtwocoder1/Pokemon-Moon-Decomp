#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned phase;

// CRO file offset 0x44ae0.
extern "C" void battle_scene_live_loading_phase_phase(void *resource)
{
    if(resource) phase=7;
}
