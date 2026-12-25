#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) unsigned char *network;
__global_reg(4) unsigned party_sent;
__global_reg(5) unsigned char *other_network;

// CRO file offset 0xaa774.
extern "C" void battle_network_store_party_mode(unsigned sent)
{
    if(sent) network[23]=party_sent;
}

// CRO file offset 0xaaa94.
extern "C" void battle_network_store_status_mode(unsigned sent,unsigned mode)
{
    if(sent) network[23]=mode;
}

// CRO file offset 0xab278.
extern "C" void battle_network_store_other_mode(unsigned sent,unsigned mode)
{
    if(sent) other_network[23]=mode;
}
