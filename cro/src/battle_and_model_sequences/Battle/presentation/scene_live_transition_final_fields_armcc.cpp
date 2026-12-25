#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *scene;
__global_reg(7) unsigned clear;
__global_reg(2) unsigned primary;
__global_reg(3) unsigned secondary;

// CRO file offset 0x38320.
extern "C" void battle_scene_live_transition_final_fields_reset_phase()
{
    field<unsigned>(scene,588)=clear; field<unsigned>(scene,592)=clear;
}

// CRO file offset 0x3832c.
extern "C" void battle_scene_live_transition_final_fields_selection()
{
    scene[664]=primary; scene[665]=secondary;
}
