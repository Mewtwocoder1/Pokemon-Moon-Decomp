#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0708b4[];
__global_reg(6) unsigned char *listeners;

// CRO file offset 0x70810.
extern "C" void battle_effect_live_listener_list_address_listeners()
{
    listeners=cro_address_Battle_0708b4;
}
