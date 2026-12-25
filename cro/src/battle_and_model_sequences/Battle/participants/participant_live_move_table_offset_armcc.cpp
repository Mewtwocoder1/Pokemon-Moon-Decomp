#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *record;
__global_reg(2) unsigned char *state;

// CRO file offset 0x8feac.
extern "C" void battle_participant_live_move_table_offset_entry(unsigned offset,unsigned halfword_index)
{
    record=state+2*halfword_index;
}
