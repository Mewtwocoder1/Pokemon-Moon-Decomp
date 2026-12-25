#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned flags;
__global_reg(4) unsigned *slots;
__global_reg(1) unsigned count;

// CRO file offset 0x73174.
extern "C" void battle_effect_live_membership_append_append(unsigned index,unsigned unused,unsigned bit)
{
    if(flags&(bit<<index)) slots[count++]=index;
}
