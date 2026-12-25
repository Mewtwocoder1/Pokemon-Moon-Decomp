#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };

// CRO file offset 0xb48b4.
extern "C" __value_in_regs LiveArgs battle_effect_live_tagged_resource_value_tag(unsigned value,unsigned tag,unsigned mode,unsigned result)
{
    tag=0x10000000u;
    value=tag+((value>>24)|(value<<8));
    LiveArgs args={value,tag,mode,result};
    return args;
}
