#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned duration;

// CRO file offset 0x94f8.
extern "C" void battle_command_live_duration_minimum_duration()
{
    if(duration<10) duration=60;
}
