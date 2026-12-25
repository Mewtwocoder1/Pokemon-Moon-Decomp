#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned type;

// CRO file offset 0x7d420.
extern "C" void battle_participant_live_packed_record_type_type(unsigned flags)
{
    type=flags|2;
}
