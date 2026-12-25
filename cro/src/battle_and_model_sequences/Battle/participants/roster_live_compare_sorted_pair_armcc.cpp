#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(8) unsigned short *values;
__global_reg(3) unsigned next;

// CRO file offset 0x5ca28.
extern "C" __value_in_regs LiveArgs battle_roster_live_compare_sorted_pair_compare(unsigned first,unsigned second,unsigned prior,unsigned short *entry)
{
    next=values[second];
    if(next<*entry){
        *entry=next;
        values[second]=prior;
    }
    LiveArgs args={first,second,prior,reinterpret_cast<unsigned>(entry)};
    return args;
}
