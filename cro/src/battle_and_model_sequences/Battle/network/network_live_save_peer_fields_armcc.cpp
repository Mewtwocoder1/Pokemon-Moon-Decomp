#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0ab1d0[];
__global_reg(4) unsigned char *state;
__global_reg(2) unsigned char *peers;

// CRO file offset 0xab12c.
extern "C" void battle_network_live_save_peer_fields_save_state()
{
    state=cro_address_Battle_0ab1d0;
}

// CRO file offset 0xab130.
extern "C" unsigned battle_network_live_save_peer_fields_mode()
{
    return state[23];
}

// CRO file offset 0xab168.
extern "C" void battle_network_live_save_peer_fields_peer_base()
{
    peers=state+30720;
}
