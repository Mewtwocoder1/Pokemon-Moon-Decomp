#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned char *context;
__global_reg(2) unsigned char *state;

// CRO file offset 0x1c798.
extern "C" void battle_effect_live_action_state_context_context()
{
    context=state+4096;
}
