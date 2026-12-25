#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned result;

// CRO file offset 0x9c674.
extern "C" __value_in_regs LiveArgs battle_widget_live_layout_offset_field_ip_field(unsigned owner,unsigned char *layout,unsigned first,unsigned other)
{
    unsigned value=field<unsigned>(layout,280);
    if(value) result=value;
    LiveArgs args={owner,reinterpret_cast<unsigned>(layout),first,other};
    return args;
}
