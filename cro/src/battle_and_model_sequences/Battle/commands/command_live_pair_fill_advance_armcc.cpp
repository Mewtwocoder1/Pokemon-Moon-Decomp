#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned clear;

// CRO file offset 0x4d4c.
extern "C" unsigned char *battle_command_live_pair_fill_advance_fill(unsigned char *pointer)
{
    pointer+=2;
    *pointer=clear;
    return pointer;
}
