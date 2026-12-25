#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned target;

// CRO file offset 0x1d208.
extern "C" unsigned battle_effect_live_target_bit_shift_shift()
{
    return target<<25;
}
