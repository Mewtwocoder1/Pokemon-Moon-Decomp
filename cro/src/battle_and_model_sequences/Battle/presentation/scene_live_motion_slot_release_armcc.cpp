#include "../../../leaf_fields.hpp"
using cro::field;
struct MotionArgs { unsigned first,mask; };
__global_reg(1) unsigned char *state;
__global_reg(5) unsigned clear;
__global_reg(7) unsigned count;
__global_reg(6) unsigned bit;
__global_reg(4) unsigned id;

// CRO file offset 0x77830.
extern "C" __value_in_regs MotionArgs battle_scene_live_motion_slot_release_clear_bit(unsigned first,unsigned mask)
{
    MotionArgs args={first,mask-(bit<<id)}; return args;
}

// CRO file offset 0x77860.
extern "C" void battle_scene_live_motion_slot_release_release()
{
    field<unsigned>(state,448)=clear;
}

// CRO file offset 0x77878.
extern "C" void battle_scene_live_motion_slot_release_count()
{
    field<unsigned>(state,464)=count;
}
