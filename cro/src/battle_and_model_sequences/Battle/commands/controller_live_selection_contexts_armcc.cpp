#include "../../../leaf_fields.hpp"
using cro::field;
struct PartyArgs { void *state,*party; };
__global_reg(4) unsigned char *state;

// CRO file offset 0x1141c.
extern "C" __value_in_regs PartyArgs battle_controller_live_selection_contexts_alternate(void *state_arg)
{
    PartyArgs args={state_arg,field<void *>(state,2620)}; return args;
}

// CRO file offset 0x1143c.
extern "C" __value_in_regs PartyArgs battle_controller_live_selection_contexts_primary(void *state_arg)
{
    PartyArgs args={state_arg,field<void *>(state,2616)}; return args;
}
