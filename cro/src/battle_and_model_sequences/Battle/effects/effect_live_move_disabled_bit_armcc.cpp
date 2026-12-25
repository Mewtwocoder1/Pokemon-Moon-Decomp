#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned allowed;
__global_reg(4) unsigned result;

// CRO file offset 0x12e88.
extern "C" void battle_effect_live_move_disabled_bit_result(unsigned flags)
{
    result=allowed&~flags;
}
