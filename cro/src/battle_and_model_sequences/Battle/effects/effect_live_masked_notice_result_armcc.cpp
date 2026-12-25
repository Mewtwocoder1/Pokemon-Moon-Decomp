#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned flags;
__global_reg(1) unsigned short *move;

// CRO file offset 0x26014.
extern "C" __value_in_regs LiveArgs battle_effect_live_masked_notice_result_mask(unsigned value,unsigned mode,unsigned slot,unsigned result)
{
    value&=~flags;
    if(value) result=*move;
    LiveArgs args={value,mode,slot,result};
    return args;
}
