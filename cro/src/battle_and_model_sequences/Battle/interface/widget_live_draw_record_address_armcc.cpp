#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(4) unsigned offset;
__global_reg(2) unsigned char *base;
__global_reg(1) void **records;

// CRO file offset 0xa3c18.
extern "C" __value_in_regs LiveArgs battle_widget_live_draw_record_address_record(unsigned group,unsigned index,unsigned slot,unsigned count,unsigned base_offset)
{
    offset=base_offset+32*group;
    records[slot]=base+offset;
    LiveArgs args={group,index,slot,count};
    return args;
}
