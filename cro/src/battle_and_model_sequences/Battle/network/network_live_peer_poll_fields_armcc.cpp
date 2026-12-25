#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0aace4[],cro_address_Battle_0ab1d0[];
__global_reg(4) unsigned char *state;
__global_reg(2) unsigned char *peers;

// CRO file offset 0xaac40.
extern "C" void battle_network_live_peer_poll_fields_party_state()
{
    state=cro_address_Battle_0aace4;
}

// CRO file offset 0xaac44.
extern "C" unsigned battle_network_live_peer_poll_fields_mode()
{
    return state[23];
}

// CRO file offset 0xaac7c.
extern "C" void battle_network_live_peer_poll_fields_peer_base()
{
    peers=state+30720;
}
