#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;

// CRO file offset 0xdb4d8.
extern "C" void battle_command_live_wait_state_reset_clear(unsigned value,unsigned time,unsigned clear)
{
    state[96]=clear;
}
