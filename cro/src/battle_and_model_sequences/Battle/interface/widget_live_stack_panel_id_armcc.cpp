#include "../../../leaf_fields.hpp"
using cro::field;
struct WidgetLiveStackPanelIdFrame { unsigned char preceding_0[132]; unsigned panel; };
__global_reg(8) unsigned id;

// CRO file offset 0x66034.
extern "C" void battle_widget_live_stack_panel_id_panel()
{
    volatile WidgetLiveStackPanelIdFrame frame; frame.panel=id;
}
