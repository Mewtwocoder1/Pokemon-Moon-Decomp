#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_0a9d28[];
__global_reg(3) unsigned char *state;

// CRO file offset 0xa9c60.
extern "C" void battle_widget_live_global_slot_state_state()
{
    state=cro_address_Battle_0a9d28;
}
