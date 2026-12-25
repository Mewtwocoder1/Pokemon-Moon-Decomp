#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned slot;

// CRO file offset 0x8856c.
extern "C" void battle_participant_live_group_slot_remap_slot(unsigned char *table)
{
    slot=table[slot];
}
