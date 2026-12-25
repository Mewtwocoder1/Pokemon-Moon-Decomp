#include "../../../leaf_fields.hpp"
using cro::field;
struct SlotArgs { unsigned owner,slot,first,second; };
struct WidgetLiveStackSlotMapSecondFrame { volatile unsigned slots[8]; };
__global_reg(2) unsigned index;

// CRO file offset 0xa127c.
extern "C" __value_in_regs SlotArgs battle_widget_live_stack_slot_map_second_slot(unsigned owner,unsigned slot,unsigned first,unsigned second,WidgetLiveStackSlotMapSecondFrame frame)
{
    SlotArgs args={owner,frame.slots[index],first,second}; return args;
}
