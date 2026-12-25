#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };

// CRO file offset 0x906c4.
extern "C" __value_in_regs LiveArgs battle_participant_live_pair_count_count(unsigned char *pointer,unsigned pairs,unsigned count,unsigned result)
{
    pairs=count>>1;
    if(pairs) result=pointer[1];
    LiveArgs args={reinterpret_cast<unsigned>(pointer),pairs,count,result};
    return args;
}
