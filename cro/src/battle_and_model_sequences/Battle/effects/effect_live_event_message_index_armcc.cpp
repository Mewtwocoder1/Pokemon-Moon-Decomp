#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned message;

// CRO file offset 0xc5700.
extern "C" void battle_effect_live_event_message_index_message()
{
    message=11;
}
