#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned bit;
__global_reg(2) unsigned slot;

// CRO file offset 0xa9e80.
extern "C" unsigned battle_widget_live_bitset_mask_value_mask()
{
    return bit<<slot;
}
