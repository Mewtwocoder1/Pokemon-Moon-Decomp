#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned mode;
__global_reg(5) unsigned duration;
__global_reg(2) unsigned char *state;

// CRO file offset 0x620e4.
extern "C" void battle_message_live_default_duration_duration()
{
    if(!mode) field<unsigned>(state,24)=duration;
}
