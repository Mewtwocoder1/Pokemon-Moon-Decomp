#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackPacketSlotFrame { volatile unsigned char slots[8]; };
__global_reg(1) unsigned slot;

// CRO file offset 0xc66b4.
extern "C" void battle_effect_live_stack_packet_slot_slot(unsigned index,unsigned first,unsigned second,unsigned third,EffectLiveStackPacketSlotFrame frame)
{
    slot=frame.slots[index];
}
