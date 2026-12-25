#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;

// CRO file offset 0xdb35c.
extern "C" void battle_command_live_mode_three_result_store_mode(unsigned mode,unsigned previous)
{
    if(previous==4) state[58]=mode;
}
