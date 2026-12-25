#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *slot_map;
__global_reg(8) unsigned inactive;
__global_reg(7) unsigned invalid_slot;
__global_reg(5) unsigned slot;
struct RosterSlotArguments { void *map; unsigned index; unsigned participant; };

// CRO file offset 0xb3bbc.
extern "C" void battle_roster_initialize_live_slot_flags()
{
    slot_map[2]=inactive;
    slot_map[5]=inactive;
    slot_map[8]=inactive;
    slot_map[11]=inactive;
}

extern "C" void battle_roster_initialize_slot_active(unsigned char *,unsigned char *entry)
{
    entry[2]=inactive;
}

// CRO file offset 0xb3c5c.
extern "C" void battle_roster_store_invalid_participant()
{
    slot_map[slot]=invalid_slot;
}

extern "C" __value_in_regs RosterSlotArguments battle_roster_capture_live_slot_participant(void *map,unsigned index)
{
    RosterSlotArguments args={map,index,slot_map[slot]};
    return args;
}
