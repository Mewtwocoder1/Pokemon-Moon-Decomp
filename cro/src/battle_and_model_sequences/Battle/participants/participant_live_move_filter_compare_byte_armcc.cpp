#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned id;

// CRO file offset 0x8bb24.
extern "C" __value_in_regs LiveArgs battle_participant_live_move_filter_compare_byte_compare(unsigned value,unsigned selected,unsigned compare,unsigned unused)
{
    if(selected!=18) compare=id&255; LiveArgs args={value,selected,compare,unused}; return args;
}
