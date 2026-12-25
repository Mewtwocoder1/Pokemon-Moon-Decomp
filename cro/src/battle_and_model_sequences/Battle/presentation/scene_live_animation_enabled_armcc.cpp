#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;

// CRO file offset 0x78620.
extern "C" void battle_scene_live_animation_enabled_clear(unsigned clear,unsigned action)
{
    if(action!=53) widget[620]=clear;
}
