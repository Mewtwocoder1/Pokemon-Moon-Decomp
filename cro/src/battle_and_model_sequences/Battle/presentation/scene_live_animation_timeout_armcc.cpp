#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(7) unsigned next;

// CRO file offset 0x77894.
extern "C" void battle_scene_live_animation_timeout_next(void *owner,int count)
{
    if(count>80) field<unsigned>(widget,464)=next;
}
