#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(5) unsigned reset;

// CRO file offset 0x778b8.
extern "C" void battle_scene_live_animation_cycle_reset(int count)
{
    if(count>=4) field<unsigned>(widget,456)=reset;
}
