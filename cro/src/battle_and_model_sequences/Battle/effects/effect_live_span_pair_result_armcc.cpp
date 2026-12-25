#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) int total;
__global_reg(4) int previous;
__global_reg(5) int current;

// CRO file offset 0xc2660.
extern "C" __value_in_regs LiveArgs battle_effect_live_span_pair_result_span(unsigned owner,unsigned mode,int *result,unsigned flags)
{
    int first=total-previous;
    int second=total-current;
    result[0]=first;
    result[1]=second;
    LiveArgs args={static_cast<unsigned>(first),mode,reinterpret_cast<unsigned>(result),flags};
    return args;
}
