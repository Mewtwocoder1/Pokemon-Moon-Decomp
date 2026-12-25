#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned limit;

// CRO file offset 0x7c9ac.
extern "C" __value_in_regs LiveArgs battle_resource_live_scan_range_difference_alt_range(unsigned owner,unsigned index,unsigned bit,unsigned flags)
{
    unsigned difference=limit-index;
    limit=difference+2;
    if(limit>1) flags=1;
    LiveArgs args={owner,index,bit,flags};
    return args;
}
