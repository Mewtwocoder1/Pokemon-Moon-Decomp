#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0aa084[];
__global_reg(5) unsigned char *state;
__global_reg(1) unsigned peer;
__global_reg(7) unsigned matched;
__global_reg(6) unsigned ready;

// CRO file offset 0xa9fa4.
extern "C" void battle_network_live_auxiliary_fields_matched_peer(unsigned target,unsigned slot,unsigned current)
{
    if(current==slot) peer=matched;
}

// CRO file offset 0xaa014.
extern "C" unsigned battle_network_live_auxiliary_fields_peer_mask()
{
    return matched<<peer;
}

// CRO file offset 0xaa070.
extern "C" void battle_network_live_auxiliary_fields_ready()
{
    state[17]=ready;
}
