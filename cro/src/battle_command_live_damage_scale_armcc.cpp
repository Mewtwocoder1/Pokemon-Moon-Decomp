#include "leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned scale;

// CRO file offset 0xde520.
extern "C" void battle_command_live_damage_scale_scale()
{
    scale=16384;
}
