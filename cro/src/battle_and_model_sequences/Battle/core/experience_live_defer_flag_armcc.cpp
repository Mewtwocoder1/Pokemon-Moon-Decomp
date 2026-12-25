#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned deferred;

// CRO file offset 0x155e8.
extern "C" int battle_experience_live_defer_flag_signed_value()
{
    return static_cast<signed char>(deferred);
}
