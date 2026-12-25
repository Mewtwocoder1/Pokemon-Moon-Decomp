#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *panel;

// CRO file offset 0x74764.
extern "C" unsigned battle_scene_live_panel_completion_flag_flag()
{
    return panel[214];
}
