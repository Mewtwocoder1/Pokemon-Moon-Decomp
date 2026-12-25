#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(4) unsigned mode;

// CRO file offset 0x8b1d4.
extern "C" __value_in_regs LiveArgs battle_participant_live_mode_branch_check(unsigned owner,unsigned first,unsigned second,unsigned result)
{
    unsigned value=mode;
    if(value) result=value==1?1:2;
    LiveArgs args={value,first,second,result};
    return args;
}
