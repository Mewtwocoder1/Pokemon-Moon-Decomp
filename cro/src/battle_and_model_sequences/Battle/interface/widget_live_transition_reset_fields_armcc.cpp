#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(7) unsigned clear;

// CRO file offset 0xaf9b4.
extern "C" void battle_widget_live_transition_reset_fields_pending()
{
    widget[1425]=clear;
}

// CRO file offset 0xafa4c.
extern "C" void battle_widget_live_transition_reset_fields_selection()
{
    widget[25]=clear;
}
