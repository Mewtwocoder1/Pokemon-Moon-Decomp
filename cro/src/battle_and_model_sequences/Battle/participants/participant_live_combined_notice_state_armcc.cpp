#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(5) unsigned flags;
__global_reg(2) unsigned char *participant;

// CRO file offset 0x8accc.
extern "C" __value_in_regs LiveArgs battle_participant_live_combined_notice_state_state(unsigned value,unsigned mode,unsigned slot,unsigned result)
{
    value|=flags;
    if(value) result=participant[25];
    LiveArgs args={value,mode,slot,result};
    return args;
}
