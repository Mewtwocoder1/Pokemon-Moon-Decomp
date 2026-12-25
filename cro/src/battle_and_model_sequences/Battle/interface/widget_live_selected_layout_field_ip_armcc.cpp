#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned result;

// CRO file offset 0x9aaac.
extern "C" __value_in_regs LiveArgs battle_widget_live_selected_layout_field_ip_field(unsigned owner,unsigned mode,unsigned char *layout,unsigned other)
{
    unsigned value=field<unsigned>(layout,116);
    if(value) result=value;
    LiveArgs args={owner,mode,reinterpret_cast<unsigned>(layout),other};
    return args;
}
