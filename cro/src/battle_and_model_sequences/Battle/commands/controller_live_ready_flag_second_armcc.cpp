#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;

// CRO file offset 0x11df8.
extern "C" void battle_controller_live_ready_flag_second_flag(unsigned result,unsigned flags)
{
    state[2692]=flags;
}
