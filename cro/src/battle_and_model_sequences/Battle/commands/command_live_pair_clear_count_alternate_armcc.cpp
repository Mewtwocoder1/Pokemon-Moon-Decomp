#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(7) unsigned clear;

// CRO file offset 0xdd0d8.
extern "C" __value_in_regs LiveArgs battle_command_live_pair_clear_count_alternate_count(unsigned char *pointer,unsigned count,unsigned mode,unsigned other)
{
    count>>=24;
    if(count) pointer[1]=clear;
    LiveArgs args={reinterpret_cast<unsigned>(pointer),count,mode,other};
    return args;
}
