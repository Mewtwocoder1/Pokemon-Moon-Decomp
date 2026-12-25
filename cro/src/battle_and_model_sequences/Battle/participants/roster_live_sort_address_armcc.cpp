#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(6) unsigned index;
__global_reg(1) unsigned char *entry;

// CRO file offset 0x4bc8c.
extern "C" __value_in_regs LiveArgs battle_roster_live_sort_address_offset(unsigned char *base,unsigned count,unsigned mode,unsigned other)
{
    if(index<count) {
        unsigned offset=index*7;
        __schedule_barrier();
        entry=base+offset*2;
    }
    LiveArgs args={reinterpret_cast<unsigned>(base),count,mode,other};
    return args;
}
