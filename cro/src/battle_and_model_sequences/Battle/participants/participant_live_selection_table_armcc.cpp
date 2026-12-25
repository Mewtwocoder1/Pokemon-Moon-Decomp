#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *table;

// CRO file offset 0x8ec98.
extern "C" unsigned battle_participant_live_selection_table_entry(unsigned prior,unsigned first,unsigned second,unsigned index)
{
    return table[index];
}
