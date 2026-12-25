#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;

// CRO file offset 0x26f6c.
extern "C" void battle_command_live_candidate_mode_reset_clear(unsigned active,unsigned mode,unsigned clear)
{
    state[182]=clear;
}
