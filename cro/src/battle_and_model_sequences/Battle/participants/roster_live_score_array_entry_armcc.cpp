#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned *entry;
__global_reg(1) unsigned *scores;
__global_reg(7) int count;

// CRO file offset 0x28b08.
extern "C" void battle_roster_live_score_array_entry_entry(unsigned index)
{
    if(count>0) entry=scores+index;
}
