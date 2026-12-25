#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned active;

// CRO file offset 0x4b594.
extern "C" void battle_scene_live_panel_visibility_flag_flag(unsigned char *panel)
{
    panel[146]=active;
}
