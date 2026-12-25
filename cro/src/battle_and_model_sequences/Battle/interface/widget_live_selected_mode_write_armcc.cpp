#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned char *mode;

// CRO file offset 0xafc68.
extern "C" __value_in_regs LiveArgs battle_widget_live_selected_mode_write_mode(unsigned value,unsigned selected,unsigned slot,unsigned result)
{
    if(!selected) *mode=value;
    LiveArgs args={value,selected,slot,result};
    return args;
}
