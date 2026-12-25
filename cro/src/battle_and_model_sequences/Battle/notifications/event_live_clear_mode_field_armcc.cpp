#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned char *state;

// CRO file offset 0x12a88.
extern "C" __value_in_regs LiveArgs battle_event_live_clear_mode_field_mode(unsigned owner,unsigned first,unsigned second,unsigned third,unsigned mode)
{
    state[3648]=mode; LiveArgs args={owner,first,second,third}; return args;
}
