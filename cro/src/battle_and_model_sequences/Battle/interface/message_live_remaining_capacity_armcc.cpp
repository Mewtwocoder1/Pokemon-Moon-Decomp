#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned remaining;
__global_reg(3) unsigned capacity;

// CRO file offset 0x64b08.
extern "C" void battle_message_live_remaining_capacity_subtract(unsigned used)
{
    if(used<=remaining) remaining=capacity-used;
}
