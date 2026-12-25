#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned high;

// CRO file offset 0x8dc6c.
extern "C" __value_in_regs LiveArgs battle_participant_live_packed_record_count_count(unsigned count,unsigned index,unsigned packed,unsigned mask)
{
    high=packed>>7;
    if(high) ++count;
    LiveArgs args={count,index,packed,mask};
    return args;
}
