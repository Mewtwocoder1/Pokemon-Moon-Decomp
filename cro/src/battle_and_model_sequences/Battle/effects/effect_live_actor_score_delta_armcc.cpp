#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) int difference;
__global_reg(6) int minimum;

// CRO file offset 0x20b18.
extern "C" __value_in_regs LiveArgs battle_effect_live_actor_score_delta_difference(unsigned owner,unsigned first,unsigned second,unsigned third,int maximum)
{
    difference=maximum-minimum; LiveArgs args={owner,first,second,third}; return args;
}
