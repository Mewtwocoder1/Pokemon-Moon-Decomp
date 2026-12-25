#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned char *widget;
__global_reg(6) unsigned *children;

// CRO file offset 0x97610.
extern "C" __value_in_regs LiveArgs battle_widget_live_child_pointer_child(unsigned index,unsigned mode,unsigned slot,unsigned result)
{
    unsigned child=field<unsigned>(widget,236);
    if(child) result=children[index];
    LiveArgs args={index,mode,slot,result};
    return args;
}
