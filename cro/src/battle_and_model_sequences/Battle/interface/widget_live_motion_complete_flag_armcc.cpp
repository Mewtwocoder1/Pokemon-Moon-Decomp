#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(3) unsigned active;

// CRO file offset 0x6e6e8.
extern "C" void battle_widget_live_motion_complete_flag_active()
{
    widget[180]=active;
}
