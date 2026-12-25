#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned char *state;

// CRO file offset 0xf21c.
extern "C" __value_in_regs LiveArgs battle_command_live_cleanup_pending_mode_mode(unsigned owner,unsigned first,unsigned second,unsigned third,unsigned mode)
{
    state[2684]=mode; LiveArgs args={owner,first,second,third}; return args;
}
