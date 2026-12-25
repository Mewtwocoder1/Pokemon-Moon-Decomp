#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned message;

// CRO file offset 0x2a248.
extern "C" void battle_hud_live_party_message_id_message_2a248()
{
    message=1143;
}

// CRO file offset 0x2a250.
extern "C" void battle_hud_live_party_message_id_message_2a250()
{
    message=1144;
}
