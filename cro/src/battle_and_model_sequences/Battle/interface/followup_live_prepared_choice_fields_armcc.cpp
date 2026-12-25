#include "../../../leaf_fields.hpp"
using cro::field;
struct FollowArgs { void *owner; unsigned first,second,slot; };
__global_reg(5) unsigned char *slots;
__global_reg(7) unsigned count;
__global_reg(8) const unsigned char *indices;
__global_reg(1) unsigned index;

// CRO file offset 0x21558.
extern "C" void battle_followup_live_prepared_choice_fields_slot(unsigned slot)
{
    slots[count]=slot;
}

// CRO file offset 0x217b0.
extern "C" __value_in_regs FollowArgs battle_followup_live_prepared_choice_fields_choice(void *owner,unsigned first,unsigned second)
{
    FollowArgs args={owner,first,second,indices[index]}; return args;
}
