#include "../../../leaf_fields.hpp"
using cro::field;
struct WaitArgs { unsigned value,active; };
__global_reg(1) unsigned char *state;

// CRO file offset 0xdb4ec.
extern "C" __value_in_regs WaitArgs battle_command_live_wait_flags_active(unsigned value)
{
    WaitArgs args={value,state[48]}; return args;
}

// CRO file offset 0xdb58c.
extern "C" void battle_command_live_wait_flags_clear(unsigned value,unsigned time,unsigned clear)
{
    state[112]=clear;
}
