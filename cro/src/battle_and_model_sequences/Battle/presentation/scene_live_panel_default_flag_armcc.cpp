#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned clear;

// CRO file offset 0x4b538.
extern "C" void battle_scene_live_panel_default_flag_clear(void *owner,unsigned char *panel,unsigned unused,unsigned active)
{
    if(!active) panel[144]=clear;
}
