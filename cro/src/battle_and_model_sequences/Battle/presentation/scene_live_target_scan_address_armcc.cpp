#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(5) unsigned offset;

// CRO file offset 0x67ec4.
extern "C" __value_in_regs LiveArgs battle_scene_live_target_scan_address_scan(unsigned group,unsigned index,unsigned count,unsigned char *table)
{
    unsigned entry=offset+12*group;
    if(!table[entry]) index=group;
    LiveArgs args={group,index,count,reinterpret_cast<unsigned>(table)};
    return args;
}
