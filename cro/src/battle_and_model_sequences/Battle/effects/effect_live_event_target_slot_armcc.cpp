#include "../../../leaf_fields.hpp"
using cro::field;
struct EventArgs { unsigned type; void *event; unsigned flags,slot; };
__global_reg(6) const unsigned char *slots;
__global_reg(1) unsigned index;

// CRO file offset 0xc5378.
extern "C" __value_in_regs EventArgs battle_effect_live_event_target_slot_slot(unsigned type,void *event,unsigned flags)
{
    EventArgs args={type,event,flags,slots[index]}; return args;
}
