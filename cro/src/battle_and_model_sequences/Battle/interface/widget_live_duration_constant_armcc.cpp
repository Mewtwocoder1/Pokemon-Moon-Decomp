#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned char *widget;

// CRO file offset 0x5504c.
extern "C" __value_in_regs LiveArgs battle_widget_live_duration_constant_duration(unsigned owner,unsigned previous,unsigned first,unsigned other)
{
    unsigned duration=512000;
    field<unsigned>(widget,32)=owner;
    LiveArgs args={owner,duration,first,other};
    return args;
}
