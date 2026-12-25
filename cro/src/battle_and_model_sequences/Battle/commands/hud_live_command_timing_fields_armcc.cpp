#include "../../../leaf_fields.hpp"
using cro::field;
struct AnimationResolveArgs { void *owner; const unsigned *animation; }; struct HUDArgs { void *owner; unsigned first,second; void *result; };
__global_reg(3) unsigned char *command_or_actor;
__global_reg(2) unsigned char *timing;
__global_reg(5) unsigned active;
__global_reg(4) unsigned flag;

// CRO file offset 0x2995c.
extern "C" unsigned battle_hud_live_command_timing_fields_inline_arguments()
{
    return command_or_actor[21];
}

// CRO file offset 0x29d64.
extern "C" __value_in_regs AnimationResolveArgs battle_hud_live_command_timing_fields_animation(void *owner)
{
    AnimationResolveArgs args={owner,reinterpret_cast<const unsigned *>(command_or_actor+188)}; return args;
}

// CRO file offset 0x29d94.
extern "C" void battle_hud_live_command_timing_fields_active()
{
    timing[16]=active;
}

// CRO file offset 0x29da4.
extern "C" void battle_hud_live_command_timing_fields_flag()
{
    timing[17]=flag;
}

// CRO file offset 0x29f0c.
extern "C" __value_in_regs HUDArgs battle_hud_live_command_timing_fields_timing_result(void *owner,unsigned first,unsigned second)
{
    HUDArgs args={owner,first,second,timing+92}; return args;
}
