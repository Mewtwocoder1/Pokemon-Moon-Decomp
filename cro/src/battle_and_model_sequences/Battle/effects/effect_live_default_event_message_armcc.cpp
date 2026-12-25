#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned message;

// CRO file offset 0xd27f4.
extern "C" void battle_effect_live_default_event_message_message_d27f4()
{
    message=646;
}
