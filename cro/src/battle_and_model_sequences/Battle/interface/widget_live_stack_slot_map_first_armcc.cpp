#include "../../../leaf_fields.hpp"
using cro::field;
struct SlotArgs { unsigned owner,slot,first,second; };
struct WidgetLiveStackSlotMapFirstFrame { volatile unsigned slots[8]; };
__global_reg(2) unsigned index;

// CRO file offset 0xa1078.
extern "C" __value_in_regs SlotArgs battle_widget_live_stack_slot_map_first_slot(unsigned owner,unsigned slot,unsigned first,unsigned second,WidgetLiveStackSlotMapFirstFrame frame)
{
    SlotArgs args={owner,frame.slots[index],first,second}; return args;
}
