#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned char *widget;

// CRO file offset 0x5a3b4.
extern "C" __value_in_regs LiveArgs battle_widget_live_motion_duration_constant_duration(unsigned owner,unsigned previous,unsigned first,unsigned other)
{
    unsigned duration=409600;
    field<unsigned>(widget,32)=owner;
    LiveArgs args={owner,duration,first,other};
    return args;
}
