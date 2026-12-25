#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(5) unsigned char *state;

// CRO file offset 0x85d10.
extern "C" __value_in_regs LiveArgs battle_effect_live_pending_slot_count_count(unsigned owner,unsigned first,unsigned second,unsigned third)
{
    LiveArgs args={owner,first,state[3644],third}; return args;
}
