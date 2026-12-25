#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned adjustment;

// CRO file offset 0x8ecc4.
extern "C" void battle_participant_live_slot_odd_adjustment_adjustment(unsigned slot,unsigned mode,unsigned parity)
{
    if(slot&1) adjustment=parity^1;
}

// CRO file offset 0x8ecc8.
extern "C" __value_in_regs LiveArgs battle_participant_live_slot_odd_adjustment_slot(unsigned slot,unsigned mode,unsigned value,unsigned other)
{
    if(slot&1) value=adjustment+slot; LiveArgs args={slot,mode,value,other}; return args;
}
