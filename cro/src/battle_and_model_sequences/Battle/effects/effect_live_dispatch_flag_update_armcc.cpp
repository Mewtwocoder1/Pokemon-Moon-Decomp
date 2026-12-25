#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *state;

// CRO file offset 0x132a0.
extern "C" void battle_effect_live_dispatch_flag_update_flag(unsigned result,unsigned flags)
{
    state[3653]=flags;
}
