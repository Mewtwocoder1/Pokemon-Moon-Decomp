#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(6) unsigned bit;
__global_reg(3) unsigned index;

// CRO file offset 0xab864.
extern "C" __value_in_regs LiveArgs battle_message_live_packed_target_bit_mask(unsigned flags,unsigned unused,unsigned first,unsigned second)
{
    LiveArgs args={flags,bit<<index,first,second}; return args;
}
