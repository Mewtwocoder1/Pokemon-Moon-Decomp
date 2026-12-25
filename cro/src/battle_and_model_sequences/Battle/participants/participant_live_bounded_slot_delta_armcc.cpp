#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned slot;

// CRO file offset 0x7c2fc.
extern "C" unsigned battle_participant_live_bounded_slot_delta_delta(unsigned base)
{
    if(slot>=base&&base+6>slot) base=(slot-base)&255; return base;
}
