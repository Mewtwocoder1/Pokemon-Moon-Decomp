#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned char *base;
__global_reg(4) unsigned index;

// CRO file offset 0x89d40.
extern "C" __value_in_regs LiveArgs battle_participant_live_conditional_slot_record_record(unsigned count,unsigned start,unsigned slot,unsigned record)
{
    if(count>start) record=reinterpret_cast<unsigned>(base+8*index);
    LiveArgs args={count,start,slot,record};
    return args;
}
