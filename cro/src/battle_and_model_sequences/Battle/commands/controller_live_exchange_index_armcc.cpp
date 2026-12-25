#include "../../../leaf_fields.hpp"
__global_reg(5) unsigned char *exchange_controller;

// CRO file offsets 0x119a0–0x11b4c.
extern "C" unsigned battle_controller_read_exchange_index()
{
    return exchange_controller[2689];
}
