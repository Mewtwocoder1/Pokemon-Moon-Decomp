#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *options;
__global_reg(3) unsigned available;

// CRO file offset 0x2742c.
extern "C" void battle_candidate_live_fallback_slots_append(unsigned slot,unsigned index)
{
    if(available) options[index]=slot;
}
