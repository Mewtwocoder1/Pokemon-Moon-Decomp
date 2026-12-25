#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0aaaa4[];
__global_reg(3) unsigned char *state;

// CRO file offset 0xaaa10.
extern "C" void battle_network_live_save_send_fields_state()
{
    state=cro_address_Battle_0aaaa4;
}

// CRO file offset 0xaaa58.
extern "C" unsigned battle_network_live_save_send_fields_serialized()
{
    return state[22];
}

// CRO file offset 0xaaa74.
extern "C" void battle_network_live_save_send_fields_store_sent(unsigned sent)
{
    state[22]=sent;
}
