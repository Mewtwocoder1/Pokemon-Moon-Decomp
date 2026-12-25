#include "../../../leaf_fields.hpp"
using cro::field;
struct TargetArgs { void *view; unsigned slot,group; };
__global_reg(3) unsigned char *state;

// CRO file offset 0x86bf8.
extern "C" __value_in_regs TargetArgs battle_target_live_finalize_selection_args_group(void *view)
{
    TargetArgs args={view,state[3601],state[3603]}; return args;
}
