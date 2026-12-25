#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned first;
__global_reg(2) unsigned second;
__global_reg(4) unsigned offset;

// CRO file offset 0x634a4.
extern "C" __value_in_regs LiveArgs battle_message_live_channel_field_sum_sum(unsigned owner,unsigned flags,unsigned result,unsigned other)
{
    unsigned length=first+second;
    if(length<result) other=offset+length;
    LiveArgs args={owner,flags,result,other};
    return args;
}
