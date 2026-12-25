#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned char *widget;

// CRO file offset 0xaa510.
extern "C" __value_in_regs LiveArgs battle_widget_live_selected_id_predicate_id(unsigned record,unsigned index,unsigned id,unsigned mode)
{
    if(id==widget[10]) widget[8]=index;
    LiveArgs args={record,index,id,mode};
    return args;
}
