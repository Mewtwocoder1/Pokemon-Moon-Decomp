#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) const unsigned *entry;

// CRO file offset 0x8dc54.
extern "C" __value_in_regs LiveArgs battle_participant_live_packed_entry_conditional_entry(unsigned owner,unsigned index,const unsigned **source,unsigned flags,unsigned count)
{
    if(count>index) entry=*source;
    LiveArgs args={owner,index,reinterpret_cast<unsigned>(source),flags};
    return args;
}
