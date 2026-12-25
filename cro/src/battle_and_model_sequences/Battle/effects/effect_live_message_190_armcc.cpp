#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned message;

// CRO file offset 0xd824c.
extern "C" void battle_effect_live_message_190_message()
{
    message=190;
}
