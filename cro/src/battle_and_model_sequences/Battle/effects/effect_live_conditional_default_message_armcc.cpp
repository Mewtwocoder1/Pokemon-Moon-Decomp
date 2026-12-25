#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned message;

// CRO file offset 0xc1684.
extern "C" void battle_effect_live_conditional_default_message_message(unsigned count,unsigned index)
{
    if(count>index) message=387;
}
