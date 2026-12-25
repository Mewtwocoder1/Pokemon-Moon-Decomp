#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned slot;
__global_reg(3) unsigned index;
__global_reg(8) unsigned prefix;
__global_reg(1) unsigned bit;

// CRO file offset 0x134a8.
extern "C" void battle_participant_live_bitset_scan_fields_slot(const unsigned char *slots)
{
    slot=slots[index];
}

// CRO file offset 0x134b8.
extern "C" unsigned battle_participant_live_bitset_scan_fields_byte_index()
{
    return prefix+(bit>>3);
}
