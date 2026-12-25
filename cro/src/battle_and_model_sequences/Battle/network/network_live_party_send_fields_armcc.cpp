#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0aa798[];
__global_reg(3) unsigned char *state;
__global_reg(4) unsigned sent;

// CRO file offset 0xaa6f0.
extern "C" void battle_network_live_party_send_fields_state()
{
    state=cro_address_Battle_0aa798;
}

// CRO file offset 0xaa73c.
extern "C" unsigned battle_network_live_party_send_fields_serialized()
{
    return state[21];
}

// CRO file offset 0xaa758.
extern "C" void battle_network_live_party_send_fields_store_sent()
{
    state[21]=sent;
}
