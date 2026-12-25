#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *scene;
__global_reg(5) unsigned clear;

// CRO file offset 0x415d4.
extern "C" void battle_scene_live_selection_clear_flag_clear()
{
    scene[53]=clear;
}
