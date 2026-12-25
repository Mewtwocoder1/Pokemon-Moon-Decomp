#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned result;

// CRO file offset 0x209fc.
extern "C" int battle_effect_live_signed_animation_result_result()
{
    return static_cast<signed char>(result);
}
