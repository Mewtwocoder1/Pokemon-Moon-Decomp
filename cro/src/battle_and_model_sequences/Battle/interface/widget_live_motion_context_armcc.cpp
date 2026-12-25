#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *context;
__global_reg(1) unsigned char *widget;
__global_reg(8) unsigned enabled;

// CRO file offset 0x789f4.
extern "C" void battle_widget_live_motion_context_context()
{
    context=widget+1200;
}

// CRO file offset 0x78b3c.
extern "C" void battle_widget_live_motion_context_enabled()
{
    widget[1204]=enabled;
}
