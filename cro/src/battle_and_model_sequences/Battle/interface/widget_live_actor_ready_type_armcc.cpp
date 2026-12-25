#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned char *widget;

// CRO file offset 0x55884.
extern "C" __value_in_regs LiveArgs battle_widget_live_actor_ready_type_type(unsigned owner,unsigned first,unsigned second,unsigned third,unsigned type)
{
    widget[231]=type; LiveArgs args={owner,first,second,third}; return args;
}
