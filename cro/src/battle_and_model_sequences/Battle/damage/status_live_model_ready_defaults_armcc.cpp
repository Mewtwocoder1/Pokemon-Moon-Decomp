#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;
__global_reg(3) unsigned clear;

// CRO file offset 0x7008c.
extern "C" void battle_status_live_model_ready_defaults_ready()
{
    state[240]=clear; state[260]=clear;
}
