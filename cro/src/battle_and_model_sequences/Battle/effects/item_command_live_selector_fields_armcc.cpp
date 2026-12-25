#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;

__global_reg(2) Byte *configuration;
__global_reg(5) unsigned cleared;
__global_reg(6) unsigned enabled;
__global_reg(8) Byte *request;

// CRO file offset 0x62b74.
extern "C" void battle_item_choice_capture_request(Byte *state)
{
    request = state + 328;
}

// CRO file offsets 0x62c40 and 0x62c4c.
extern "C" void battle_item_choice_set_selector_inactive(unsigned active)
{
    if (!active)
        configuration[0] = cleared;
}

extern "C" void battle_item_choice_set_selector_active(unsigned active)
{
    if (active == 1)
        configuration[0] = enabled;
}

// CRO file offset 0x62ca0.
extern "C" void battle_item_choice_set_selector_restore_flag()
{
    configuration[40] = enabled;
}
