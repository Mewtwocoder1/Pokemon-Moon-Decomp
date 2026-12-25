#include "../../../leaf_fields.hpp"
using cro::field;
struct QueuedArgs { void *state,*requests; };
__global_reg(2) unsigned char *state;
__global_reg(3) unsigned char *owner;

// CRO file offset 0x8a504.
extern "C" unsigned battle_command_live_queued_notice_fields_acknowledged()
{
    return state[2712];
}

// CRO file offset 0x8a560.
extern "C" void battle_command_live_queued_notice_fields_selection()
{
    state+=3168;
}

// CRO file offset 0x8a5c4.
extern "C" __value_in_regs QueuedArgs battle_command_live_queued_notice_fields_request_base(void *state)
{
    QueuedArgs args={state,owner+2048}; return args;
}
