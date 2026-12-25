#include "../../../leaf_fields.hpp"
using cro::field;
struct EventFlags { unsigned first,second,flags; };
__global_reg(2) unsigned char *event;

// CRO file offset 0xc4c0c.
extern "C" __value_in_regs EventFlags battle_effect_live_event_packed_flags_flags(unsigned first,unsigned second)
{
    EventFlags args={first,second,event[17]}; return args;
}
