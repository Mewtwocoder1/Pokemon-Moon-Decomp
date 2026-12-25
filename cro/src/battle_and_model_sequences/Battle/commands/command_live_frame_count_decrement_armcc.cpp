#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *state;

// CRO file offset 0x9eb4.
extern "C" void battle_command_live_frame_count_decrement_remaining(unsigned count)
{
    if(count) field<unsigned>(state,8)=count;
}
