#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned short cro_address_Battle_0da720[];
__global_reg(5) const unsigned short *messages;

// CRO file offset 0xda6e4.
extern "C" void battle_effect_live_message_pair_table_messages()
{
    messages=cro_address_Battle_0da720;
}
