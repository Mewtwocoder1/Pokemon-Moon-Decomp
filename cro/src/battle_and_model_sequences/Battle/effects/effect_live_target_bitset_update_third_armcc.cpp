#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(8) unsigned bit;

// CRO file offset 0xcccc0.
extern "C" __value_in_regs LiveArgs battle_effect_live_target_bitset_update_third_update(unsigned base,unsigned index,unsigned shift,unsigned flags)
{
    LiveArgs args={base,index,flags|(bit<<shift),flags}; return args;
}
