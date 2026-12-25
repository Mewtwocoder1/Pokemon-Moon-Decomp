#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(5) unsigned group;
__global_reg(6) unsigned char *base;
__global_reg(4) unsigned char *record;

// CRO file offset 0x27e38.
extern "C" __value_in_regs LiveArgs battle_effect_live_conditional_target_group_record_record(unsigned count,unsigned index,unsigned slot,unsigned result)
{
    if(count>index) {
        count=group*3;
        __schedule_barrier();
        record=base+count*4;
    }
    LiveArgs args={count,index,slot,result};
    return args;
}
