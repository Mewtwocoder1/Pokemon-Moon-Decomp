#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned slot;

// CRO file offset 0x7dc20.
extern "C" bool battle_participant_live_target_slot_compare_slot(unsigned value,unsigned mode,unsigned first,unsigned candidate)
{
    return slot==candidate;
}
