#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(4) unsigned mask;

// CRO file offset 0xad124.
extern "C" __value_in_regs LiveArgs battle_message_live_masked_pack_value_value(unsigned value,unsigned shift,unsigned packed,unsigned other)
{
    LiveArgs args={value,shift,value&mask,other}; return args;
}
