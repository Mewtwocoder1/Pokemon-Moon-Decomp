#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *record;
__global_reg(3) unsigned clear;
__global_reg(4) unsigned enabled;

// CRO file offset 0x51ddc.
extern "C" void battle_scene_live_render_defaults_enabled()
{
    record[7]=enabled;
}

// CRO file offset 0x51de8.
extern "C" void battle_scene_live_render_defaults_clear()
{
    record[6]=clear;
}
