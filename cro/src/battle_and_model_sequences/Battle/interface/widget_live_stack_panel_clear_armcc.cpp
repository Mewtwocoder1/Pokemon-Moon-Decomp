#include "../../../leaf_fields.hpp"
using cro::field;
struct WidgetLiveStackPanelClearFrame { unsigned char preceding_0[112]; unsigned char active; };
__global_reg(7) unsigned clear;

// CRO file offset 0x9c76c.
extern "C" void battle_widget_live_stack_panel_clear_clear()
{
    volatile WidgetLiveStackPanelClearFrame frame; frame.active=clear;
}
