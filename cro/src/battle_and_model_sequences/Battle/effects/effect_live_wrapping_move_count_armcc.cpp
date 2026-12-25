#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned *count;
__global_reg(7) unsigned reset;

// CRO file offset 0xc9880.
extern "C" void battle_effect_live_wrapping_move_count_reset(unsigned value,unsigned next)
{
    if(next>=6) *count=reset;
}
