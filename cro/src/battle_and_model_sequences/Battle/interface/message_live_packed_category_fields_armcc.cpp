#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned category;
__global_reg(2) unsigned group;

// CRO file offset 0xab7f4.
extern "C" unsigned battle_message_live_packed_category_fields_category()
{
    return category&7;
}

// CRO file offset 0xab7f8.
extern "C" __value_in_regs LiveArgs battle_message_live_packed_category_fields_group(unsigned category,unsigned group_value,unsigned type,unsigned other)
{
    LiveArgs args={category,group<<7,type,other}; return args;
}
