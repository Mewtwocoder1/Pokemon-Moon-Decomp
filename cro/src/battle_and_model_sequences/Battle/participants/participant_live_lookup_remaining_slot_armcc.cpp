#include "../../../leaf_fields.hpp"
using cro::field;
struct SlotArgs { unsigned index,remaining; };
__global_reg(2) unsigned base;

// CRO file offset 0x8d678.
extern "C" __value_in_regs SlotArgs battle_participant_live_lookup_remaining_slot_remaining(unsigned index)
{
    SlotArgs args={index,base-index}; if(args.remaining==0) args.index=0; return args;
}
