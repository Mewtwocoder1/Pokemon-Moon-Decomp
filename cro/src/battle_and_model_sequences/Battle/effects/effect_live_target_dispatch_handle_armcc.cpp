#include "../../../leaf_fields.hpp"
using cro::field;
struct DispatchArgs { unsigned target,slot,flags; void *handler; };
__global_reg(1) unsigned char *state;

// CRO file offset 0x83fc0.
extern "C" __value_in_regs DispatchArgs battle_effect_live_target_dispatch_handle_handler(unsigned target,unsigned slot,unsigned flags)
{
    DispatchArgs args={target,slot,flags,field<void *>(state,3596)}; return args;
}
