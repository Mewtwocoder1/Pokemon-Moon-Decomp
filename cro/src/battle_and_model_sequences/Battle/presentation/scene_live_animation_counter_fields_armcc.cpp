#include "../../../leaf_fields.hpp"
using cro::field;
struct AnimationArgs { unsigned count,limit; void *callback; };
__global_reg(1) unsigned char *scene;
__global_reg(2) unsigned char *entry;

// CRO file offset 0x3a14c.
extern "C" __value_in_regs AnimationArgs battle_scene_live_animation_counter_fields_callback(unsigned count,unsigned limit)
{
    AnimationArgs args={count,limit,scene+648}; return args;
}

// CRO file offset 0x3a190.
extern "C" __value_in_regs AnimationArgs battle_scene_live_animation_counter_fields_delay(unsigned count,unsigned limit,void *callback)
{
    if(static_cast<int>(count)<=static_cast<int>(limit)) limit=entry[117]; AnimationArgs args={count,limit,callback}; return args;
}

// CRO file offset 0x3a19c.
extern "C" __value_in_regs AnimationArgs battle_scene_live_animation_counter_fields_active(unsigned count)
{
    AnimationArgs args={count,entry[116],0}; return args;
}
