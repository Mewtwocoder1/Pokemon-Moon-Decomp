#include "../../../leaf_fields.hpp"
using cro::field;
struct TargetArgs { unsigned actor,slot,first,second; };
struct EffectLiveStackSelectedTargetSlotFrame { volatile unsigned char slots[8]; };
__global_reg(3) unsigned index;

// CRO file offset 0xd2474.
extern "C" __value_in_regs TargetArgs battle_effect_live_stack_selected_target_slot_slot(unsigned actor,unsigned slot,unsigned first,unsigned second,EffectLiveStackSelectedTargetSlotFrame frame)
{
    TargetArgs args={actor,frame.slots[index],first,second}; return args;
}
