#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned count;

// CRO file offset 0x18c6c.
extern "C" __value_in_regs LiveArgs battle_effect_live_eligible_range_count_count(unsigned owner,unsigned mode,int range,unsigned other,int remaining)
{
    if(range>0) count=remaining+1;
    LiveArgs args={owner,mode,static_cast<unsigned>(range),other};
    return args;
}
