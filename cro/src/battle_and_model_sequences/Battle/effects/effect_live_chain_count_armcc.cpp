#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned count;
__global_reg(1) unsigned char *state;

// CRO file offset 0x1a5a4.
extern "C" void battle_effect_live_chain_count_count()
{
    count=state[3643];
}
