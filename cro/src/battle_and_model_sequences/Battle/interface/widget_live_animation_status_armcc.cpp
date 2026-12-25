#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *widget;
__global_reg(6) unsigned active;
__global_reg(7) unsigned inactive;

// CRO file offset 0x9eadc.
extern "C" void battle_widget_live_animation_status_active()
{
    widget[92]=active;
}

// CRO file offset 0x9eaf0.
extern "C" void battle_widget_live_animation_status_inactive()
{
    widget[92]=inactive;
}
