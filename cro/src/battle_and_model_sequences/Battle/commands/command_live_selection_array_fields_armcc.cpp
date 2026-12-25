#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;
__global_reg(8) unsigned clear;
__global_reg(2) void **entry;
__global_reg(4) void *actor;

// CRO file offset 0x31b0.
extern "C" void battle_command_live_selection_array_fields_previous()
{
    actor=*entry--;
}

// CRO file offset 0x32d0.
extern "C" void battle_command_live_selection_array_fields_state()
{
    state[2807]=clear;
}
