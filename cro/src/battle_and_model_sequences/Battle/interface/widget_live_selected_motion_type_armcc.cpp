#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *widget;
__global_reg(1) unsigned type;

// CRO file offset 0x7056c.
extern "C" void battle_widget_live_selected_motion_type_type()
{
    widget[234]=type;
}
