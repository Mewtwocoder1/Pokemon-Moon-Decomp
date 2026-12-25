#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned result;

// CRO file offset 0x20d44.
extern "C" int battle_effect_live_signed_target_result_result()
{
    return static_cast<signed char>(result);
}
