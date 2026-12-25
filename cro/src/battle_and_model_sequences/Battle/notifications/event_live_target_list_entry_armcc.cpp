#include "../../../leaf_fields.hpp"
using cro::field;
struct EventArgs { void *state; unsigned event,slot; };
__global_reg(4) unsigned char *entry;
__global_reg(3) unsigned char *list;
__global_reg(2) unsigned index;

// CRO file offset 0x13004.
extern "C" void battle_event_live_target_list_entry_entry()
{
    entry=list+index;
}

// CRO file offset 0x13030.
extern "C" __value_in_regs EventArgs battle_event_live_target_list_entry_slot(void *state,unsigned event)
{
    EventArgs args={state,event,entry[5]}; return args;
}
