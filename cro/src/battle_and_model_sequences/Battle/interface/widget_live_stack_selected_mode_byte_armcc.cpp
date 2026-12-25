#include "../../../leaf_fields.hpp"
using cro::field;
struct WidgetLiveStackSelectedModeByteFrame { unsigned char prior[20]; unsigned char mode; };
__global_reg(1) unsigned selected;

// CRO file offset 0x6aaa8.
extern "C" void battle_widget_live_stack_selected_mode_byte_mode(unsigned mode)
{
    volatile WidgetLiveStackSelectedModeByteFrame frame; if(!mode) frame.mode=mode; else frame.mode=selected;
}
