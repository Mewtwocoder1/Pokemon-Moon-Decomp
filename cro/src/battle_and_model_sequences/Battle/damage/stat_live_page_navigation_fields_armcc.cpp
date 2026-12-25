#include "../../../leaf_fields.hpp"
using cro::field;
struct RowArgs { unsigned base,word_offset; };
__global_reg(4) unsigned index;
__global_reg(1) void **values;
__global_reg(2) void *value;

// CRO file offset 0xa39c4.
extern "C" __value_in_regs RowArgs battle_stat_live_page_navigation_fields_stride(unsigned base)
{
    RowArgs args={base,base+index*8}; return args;
}

// CRO file offset 0xa3c24.
extern "C" void battle_stat_live_page_navigation_fields_value(void *page,unsigned count,unsigned index)
{
    values[index]=value;
}
