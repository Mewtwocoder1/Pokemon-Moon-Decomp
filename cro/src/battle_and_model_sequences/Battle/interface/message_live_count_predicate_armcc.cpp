#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(5) unsigned count;

// CRO file offset 0xab414.
extern "C" __value_in_regs LiveArgs battle_message_live_count_predicate_count(unsigned prior,unsigned mode,unsigned slot,unsigned result)
{
    unsigned slots=count&255;
    LiveArgs args={slots,mode,slot,slots?result:0};
    return args;
}
