#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) int ratio;

// CRO file offset 0x2c654.
extern "C" void battle_effect_live_fixed_ratio_value_ratio(int scaled)
{
    ratio=scaled>>12;
}
