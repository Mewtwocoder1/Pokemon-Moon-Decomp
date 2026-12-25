#include "../../../leaf_fields.hpp"
using cro::field;
struct CommandCursorArgs { void *state; unsigned slot; };
__global_reg(1) unsigned char *state;
__global_reg(6) unsigned ready;

// CRO file offset 0x46b0.
extern "C" void battle_command_live_party_cursor_fields_ready()
{
    state[2708]=ready;
}

// CRO file offset 0x4700.
extern "C" __value_in_regs CommandCursorArgs battle_command_live_party_cursor_fields_slot(void *state_pointer)
{
    CommandCursorArgs args={state_pointer,state[2707]}; return args;
}
