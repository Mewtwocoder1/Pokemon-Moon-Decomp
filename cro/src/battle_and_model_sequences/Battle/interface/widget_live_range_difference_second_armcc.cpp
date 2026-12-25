#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) int difference;

// CRO file offset 0x96738.
extern "C" __value_in_regs LiveArgs battle_widget_live_range_difference_second_difference(unsigned state,unsigned first,unsigned second,int initial,int value)
{
    difference=value-initial; LiveArgs args={state,first,second,static_cast<unsigned>(initial)}; return args;
}
