#include "../../../leaf_fields.hpp"
using cro::field;
struct HandlerArgs { void *state,*handler; };
__global_reg(7) unsigned char *handlers;
__global_reg(8) unsigned clear;
__global_reg(1) unsigned char *state;

// CRO file offset 0x2eec.
extern "C" __value_in_regs HandlerArgs battle_command_live_selected_handler_handler(void *owner)
{
    HandlerArgs args={owner,handlers+56}; return args;
}

// CRO file offset 0x301c.
extern "C" void battle_command_live_selected_handler_clear()
{
    state[2807]=clear;
}
