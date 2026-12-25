#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned short *entry;

// CRO file offset 0x5ae88.
extern "C" void battle_entry_live_halfword_index_entry(void *state,unsigned index,unsigned halfword,unsigned short *entries)
{
    entry=entries+index;
}
