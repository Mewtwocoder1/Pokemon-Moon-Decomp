#include "battle_roster_view_messages_armcc.cpp"

// The alternate selection path retains the marking value and row.
__global_reg(3) RosterEntry *mark_row;
__global_reg(8) unsigned mark_value;

// CRO file offset 0x492a4.
extern "C" void battle_roster_store_row_mark()
{
    mark_row->marked = mark_value;
}
