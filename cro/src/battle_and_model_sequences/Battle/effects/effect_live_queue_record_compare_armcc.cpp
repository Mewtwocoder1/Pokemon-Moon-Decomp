#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(5) unsigned char *state;

// CRO file offset 0x24e3c.
extern "C" __value_in_regs LiveArgs battle_effect_live_queue_record_compare_record(unsigned owner,unsigned index,unsigned char *target,unsigned flags)
{
    unsigned char *record=state+20*index;
    if(record+3692==target) flags=1;
    LiveArgs args={owner,index,reinterpret_cast<unsigned>(target),flags};
    return args;
}
