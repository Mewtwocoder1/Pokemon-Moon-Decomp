#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned long long PositionWords __attribute__((aligned(4))); struct PositionArgs { unsigned state,index,first,second; };
__global_reg(4) unsigned char *widget;

// CRO file offset 0x666e8.
extern "C" __value_in_regs PositionArgs battle_message_live_widget_position_pair_pair(unsigned state,unsigned index)
{
    PositionWords pair=field<PositionWords>(widget,212); PositionArgs args={state,index,static_cast<unsigned>(pair),static_cast<unsigned>(pair>>32)}; return args;
}
