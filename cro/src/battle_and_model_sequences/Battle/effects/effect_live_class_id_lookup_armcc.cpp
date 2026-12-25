#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) const unsigned char *table;
__global_reg(1) unsigned index;

// CRO file offset 0xb4c60.
extern "C" unsigned battle_effect_live_class_id_lookup_id()
{
    return table[8*index];
}
