#include "../../../leaf_fields.hpp"
using cro::field;
struct FormArgs { unsigned flags,form; };
__global_reg(3) unsigned char *actor;

// CRO file offset 0x7becc.
extern "C" __value_in_regs FormArgs battle_participant_live_form_default_form(unsigned flags,unsigned value)
{
    if(!value) value=actor[569]; FormArgs args={flags,value}; return args;
}
