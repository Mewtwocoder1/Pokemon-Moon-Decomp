#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) int amount;
__global_reg(4) int adjustment;

// CRO file offset 0x81ec4.
extern "C" bool battle_effect_live_negated_amount_adjustment()
{
    adjustment=-amount; return adjustment!=0;
}
