#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned value;

// CRO file offset 0x262c0.
extern "C" void battle_effect_live_unaligned_request_value_value(unsigned char *state)
{
    field<unsigned>(state,238)=value;
}
