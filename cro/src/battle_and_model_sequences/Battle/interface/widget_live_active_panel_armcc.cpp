#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *widget;

// CRO file offset 0x96d48.
extern "C" unsigned battle_widget_live_active_panel_panel()
{
    return widget[617];
}
