#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned char *worker;

// CRO file offset 0x274b4.
extern "C" __value_in_regs LiveArgs battle_effect_live_candidate_complete_flag_complete(unsigned owner,unsigned first,unsigned second,unsigned third,unsigned complete)
{
    worker[185]=complete; LiveArgs args={owner,first,second,third}; return args;
}
