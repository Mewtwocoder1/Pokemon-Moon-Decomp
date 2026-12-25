#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *scene;
__global_reg(5) unsigned flag;

// CRO file offset 0x4185c.
extern "C" void battle_scene_live_selection_exit_flag_flag()
{
    scene[104]=flag;
}
