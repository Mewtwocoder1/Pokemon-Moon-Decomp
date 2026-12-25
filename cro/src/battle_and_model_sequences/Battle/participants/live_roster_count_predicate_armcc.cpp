#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned count;
__global_reg(3) unsigned char *state;

// CRO file offset 0x96e8.
extern "C" __value_in_regs LiveArgs battle_live_roster_count_predicate_count(unsigned prior,unsigned mode,unsigned slot,unsigned result)
{
    unsigned slots=count&255;
    state[2724]=slots;
    LiveArgs args={slots,mode,slot,slots?result:0};
    return args;
}
