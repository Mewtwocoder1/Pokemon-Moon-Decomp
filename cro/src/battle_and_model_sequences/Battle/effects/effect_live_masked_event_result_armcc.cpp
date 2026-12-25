#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned flags;

// CRO file offset 0xca850.
extern "C" __value_in_regs LiveArgs battle_effect_live_masked_event_result_mask(unsigned value,unsigned mode,unsigned slot,unsigned result)
{
    value=flags&~value;
    LiveArgs args={value,mode,slot,value?result:0};
    return args;
}
