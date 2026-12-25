#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(5) unsigned flags;

// CRO file offset 0x14448.
extern "C" __value_in_regs LiveArgs battle_effect_live_execution_flags_combined(unsigned value,unsigned mode,unsigned target,unsigned result)
{
    value|=flags; LiveArgs args={value,mode,target,value?1u:0u}; return args;
}
