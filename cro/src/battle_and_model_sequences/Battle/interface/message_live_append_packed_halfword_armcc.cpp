#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(4) unsigned short *values;
__global_reg(3) unsigned index;

// CRO file offset 0xacca4.
extern "C" __value_in_regs LiveArgs battle_message_live_append_packed_halfword_store(unsigned owner,unsigned count,unsigned value,unsigned mode)
{
    unsigned short *entry=values+index;
    index=static_cast<unsigned short>(index+1);
    *entry=value;
    LiveArgs args={owner,count,value,mode};
    return args;
}
