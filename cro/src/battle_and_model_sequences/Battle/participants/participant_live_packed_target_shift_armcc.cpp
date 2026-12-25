#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned packed;

// CRO file offset 0x7f4e8.
extern "C" void battle_participant_live_packed_target_shift_packed(unsigned value)
{
    packed=value<<17;
}
