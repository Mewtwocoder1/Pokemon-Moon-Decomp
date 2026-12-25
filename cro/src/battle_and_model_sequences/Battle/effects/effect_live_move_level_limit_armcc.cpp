#include "../../../leaf_fields.hpp"
using cro::field;
struct LimitArgs { unsigned current,limit; };
__global_reg(1) unsigned level;
__global_reg(2) unsigned value;

// CRO file offset 0x5dfcc.
extern "C" __value_in_regs LimitArgs battle_effect_live_move_level_limit_limit(unsigned current,unsigned limit)
{
    if(level>=20) limit=value>>2; LimitArgs args={current,limit}; return args;
}
