#include "../../../leaf_fields.hpp"
using cro::field;
struct SlotArgs { void *state; unsigned id; void *entry; };
__global_reg(2) unsigned slot;

// CRO file offset 0x9bb5c.
extern "C" __value_in_regs SlotArgs battle_widget_live_action_slot_scan_entry(unsigned char *state,unsigned id)
{
    SlotArgs args={state,id,state+8*slot}; return args;
}
