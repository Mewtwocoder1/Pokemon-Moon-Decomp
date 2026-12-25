#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *status;

// CRO file offset 0xbf7a0.
extern "C" unsigned battle_effect_live_status_fallback_status(unsigned value)
{
    if(!value) value=field<unsigned>(status,24); return value;
}
