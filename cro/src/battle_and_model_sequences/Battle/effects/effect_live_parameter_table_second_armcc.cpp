#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) const unsigned *table;
__global_reg(1) unsigned index;

// CRO file offset 0xbb840.
extern "C" unsigned battle_effect_live_parameter_table_second_value()
{
    return table[2*index];
}
