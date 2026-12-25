#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned category;

// CRO file offset 0x173d4.
extern "C" bool battle_turn_live_effect_category_check_category()
{
    return category==15;
}
