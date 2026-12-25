#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned slot;

// CRO file offset 0x7b7cc.
extern "C" int battle_participant_live_slot_reciprocal_short_multiply(short reciprocal)
{
    return static_cast<short>(slot)*reciprocal;
}
