#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *panel;
__global_reg(3) unsigned slot;
__global_reg(6) unsigned animation;

// CRO file offset 0xa3470.
extern "C" void battle_stat_live_panel_initialization_fields_enabled(unsigned enabled)
{
    panel[46]=enabled;
}

// CRO file offset 0xa3644.
extern "C" void battle_stat_live_panel_initialization_fields_animation()
{
    animation=slot+327680;
}
