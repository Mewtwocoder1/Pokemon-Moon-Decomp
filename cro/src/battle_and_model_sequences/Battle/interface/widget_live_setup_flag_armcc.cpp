#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(5) unsigned active;

// CRO file offset 0x9e38c.
extern "C" void battle_widget_live_setup_flag_active()
{
    widget[1080]=active;
}
