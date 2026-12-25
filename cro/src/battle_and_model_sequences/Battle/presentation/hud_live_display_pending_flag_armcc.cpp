#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *display;
__global_reg(3) unsigned pending;

// CRO file offset 0x28d18.
extern "C" void battle_hud_live_display_pending_flag_pending()
{
    display[60]=pending;
}
