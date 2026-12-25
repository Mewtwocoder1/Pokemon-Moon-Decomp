#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(8) unsigned slot;

// CRO file offset 0x23618.
extern "C" __value_in_regs LiveArgs battle_effect_live_selected_slot_check_check(unsigned owner,unsigned mode,unsigned value,unsigned result)
{
    value=slot;
    if(!value) value+=owner;
    LiveArgs args={owner,mode,value,result};
    return args;
}
