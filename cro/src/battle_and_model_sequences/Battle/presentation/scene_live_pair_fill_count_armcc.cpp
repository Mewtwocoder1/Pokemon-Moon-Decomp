#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };

// CRO file offset 0x722f4.
extern "C" __value_in_regs LiveArgs battle_scene_live_pair_fill_count_fill(unsigned *pointer,unsigned value,int count,unsigned result)
{
    count>>=1;
    if(count) pointer[1]=value;
    LiveArgs args={reinterpret_cast<unsigned>(pointer),value,static_cast<unsigned>(count),result};
    return args;
}
