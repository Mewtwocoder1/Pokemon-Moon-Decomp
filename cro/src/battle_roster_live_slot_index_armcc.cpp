#include "battle_roster_view_messages_armcc.cpp"

// Live roster parameters and indices during population.
__global_reg(2) unsigned filled_count;
__global_reg(3) RosterEntry *current_entry;
__global_reg(4) void *roster_state;
__global_reg(5) RosterEntry *roster_entries;
__global_reg(6) unsigned cleared_flag;
__global_reg(7) unsigned entry_index;

struct RosterByteViews { unsigned char *index; unsigned char *side; unsigned char *mark; };

// CRO file offset 0x48f60.
extern "C" bool battle_roster_capture_entries(void *, RosterEntry *entries)
{
    roster_entries = entries;
    return entries != 0;
}

// CRO file offsets 0x48fc0–0x48fc4. Return side and mark byte array addresses to the clearing loop.
extern "C" __value_in_regs RosterByteViews battle_roster_capture_byte_views()
{
    RosterByteViews views;
    views.index = reinterpret_cast<unsigned char *>(roster_entries) + 4;
    views.side = reinterpret_cast<unsigned char *>(roster_entries) + 5;
    views.mark = reinterpret_cast<unsigned char *>(roster_entries) + 6;
    return views;
}

// CRO file offset 0x48fd0.
extern "C" void battle_roster_clear_entry_participant(void *, unsigned, unsigned, unsigned index)
{
    roster_entries[index].participant = reinterpret_cast<void *>(cleared_flag);
}

// CRO file offsets 0x49030, 0x490b0, 0x490e8, 0x49150 and 0x49188.
extern "C" void battle_roster_capture_next_entry()
{
    current_entry = &roster_entries[filled_count];
}

// CRO file offset 0x491ec. Obtain the row only when the previous comparison succeeds.
extern "C" bool battle_roster_capture_marking_entry(unsigned count)
{
    if (count > entry_index) {
        current_entry = &roster_entries[entry_index];
        return true;
    }
    return false;
}

// CRO file offset 0x49220.
extern "C" __value_in_regs RosterByteViews battle_roster_capture_marking_row(void *, unsigned index)
{
    RosterByteViews views;
    views.index = 0;
    views.side = 0;
    views.mark = reinterpret_cast<unsigned char *>(&roster_entries[index]);
    return views;
}

// CRO file offsets 0x48fd8 and 0x48fe4. Advance the independent byte-array views.
extern "C" __value_in_regs RosterByteViews battle_roster_clear_side_and_mark(
    unsigned char *index, unsigned char *side, unsigned char *mark)
{
    *side = cleared_flag;
    side += sizeof(RosterEntry);
    *mark = cleared_flag;
    mark += sizeof(RosterEntry);
    RosterByteViews views = {index, side, mark};
    return views;
}
