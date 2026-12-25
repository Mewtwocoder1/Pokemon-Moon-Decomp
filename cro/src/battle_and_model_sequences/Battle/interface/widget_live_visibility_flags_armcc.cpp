#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(6) unsigned clear;

// CRO file offset 0x98738.
extern "C" void battle_widget_live_visibility_flags_message_active()
{
    widget[292]=clear;
}

// CRO file offset 0x987b4.
extern "C" void battle_widget_live_visibility_flags_advance()
{
    widget[316]=clear;
}

// CRO file offset 0x988b0.
extern "C" void battle_widget_live_visibility_flags_animation_active()
{
    widget[293]=clear;
}
