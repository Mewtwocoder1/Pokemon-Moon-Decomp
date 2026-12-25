#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(8) unsigned bit;
__global_reg(5) unsigned active;
__global_reg(1) unsigned index;

// CRO file offset 0x134d0.
extern "C" __value_in_regs LiveArgs battle_effect_live_membership_notice_mask(unsigned flags,unsigned shift,unsigned slot,unsigned result)
{
    if(flags&(bit<<shift)) {
        if(active) slot=index&255;
    }
    LiveArgs args={flags,shift,slot,result};
    return args;
}
