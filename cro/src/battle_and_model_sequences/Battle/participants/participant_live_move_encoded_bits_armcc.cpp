#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned value;

// CRO file offset 0x803dc.
extern "C" unsigned battle_participant_live_move_encoded_bits_value()
{
    return value&63;
}
