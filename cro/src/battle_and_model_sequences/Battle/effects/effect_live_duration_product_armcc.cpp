#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned duration;
__global_reg(3) unsigned count;

// CRO file offset 0xb6b14.
extern "C" unsigned battle_effect_live_duration_product_product()
{
    return duration*count;
}
