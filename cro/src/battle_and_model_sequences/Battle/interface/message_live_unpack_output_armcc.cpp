#include "../../../leaf_fields.hpp"
using cro::field;
struct UnpackArgs { unsigned first_mask,second_mask,third_mask,field; };
__global_reg(5) unsigned packed;
__global_reg(6) unsigned first_value;
__global_reg(4) unsigned *arguments;
__global_reg(8) unsigned index;
__global_reg(1) unsigned third_shift;
__global_reg(2) unsigned fifth_width;

// CRO file offset 0x6308c.
extern "C" __value_in_regs UnpackArgs battle_message_live_unpack_output_first_shift(unsigned first_mask,unsigned second_mask,unsigned third_mask)
{
    UnpackArgs args={first_mask,second_mask,third_mask,packed>>first_value}; return args;
}

// CRO file offset 0x630a8.
extern "C" void battle_message_live_unpack_output_first_output()
{
    arguments[index]=first_value;
}

// CRO file offset 0x630b4.
extern "C" void battle_message_live_unpack_output_third_shift()
{
    third_shift=packed>>third_shift;
}

// CRO file offset 0x630bc.
extern "C" unsigned battle_message_live_unpack_output_third_index()
{
    return index+2;
}

// CRO file offset 0x630c8.
extern "C" void battle_message_live_unpack_output_third_output(unsigned offset,unsigned second_mask,unsigned third_mask,unsigned value)
{
    arguments[offset]=value;
}

// CRO file offset 0x630d0.
extern "C" unsigned battle_message_live_unpack_output_fourth_index()
{
    return index+3;
}
