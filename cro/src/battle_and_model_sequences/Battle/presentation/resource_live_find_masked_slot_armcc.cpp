#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned value;

// CRO file offset 0x806b4.
extern "C" __value_in_regs LiveArgs battle_resource_live_find_masked_slot_slot(const unsigned *table,unsigned expected,unsigned count,unsigned index,unsigned offset)
{
    value=table[offset];
    if(value==expected) index=offset;
    LiveArgs args={reinterpret_cast<unsigned>(table),expected,count,index};
    return args;
}
