#include "../../../leaf_fields.hpp"
using cro::field;
struct UnpackArgs { unsigned mask,value; };
__global_reg(5) unsigned *values;
__global_reg(3) unsigned index;
__global_reg(4) unsigned packed;

// CRO file offset 0x632cc.
extern "C" void battle_message_live_unpack_final_value_value(unsigned mask,unsigned value)
{
    values[index]=value;
}

// CRO file offset 0x632d0.
extern "C" __value_in_regs UnpackArgs battle_message_live_unpack_final_value_mask(unsigned mask)
{
    UnpackArgs args={mask,packed&mask}; return args;
}
