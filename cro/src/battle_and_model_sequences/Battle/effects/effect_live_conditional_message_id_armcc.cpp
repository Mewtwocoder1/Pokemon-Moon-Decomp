#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned message;

// CRO file offset 0xbe6b0.
extern "C" void battle_effect_live_conditional_message_id_message(unsigned count,unsigned index)
{
    if(count>index) message=1624;
}
