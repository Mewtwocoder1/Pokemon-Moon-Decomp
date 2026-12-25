#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;

// CRO file offset 0xdb624.
extern "C" void battle_command_live_wait_transition_reset_clear(unsigned value,unsigned time,unsigned clear)
{
    state[112]=clear;
}
