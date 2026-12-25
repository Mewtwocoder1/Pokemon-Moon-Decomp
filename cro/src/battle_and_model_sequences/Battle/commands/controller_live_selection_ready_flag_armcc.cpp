#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned ready;
__global_reg(2) unsigned char *state;

// CRO file offset 0x8a764.
extern "C" void battle_controller_live_selection_ready_flag_ready()
{
    state[2709]=ready;
}
