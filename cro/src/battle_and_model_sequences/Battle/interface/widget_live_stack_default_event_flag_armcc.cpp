#include "../../../leaf_fields.hpp"
using cro::field;
struct WidgetLiveStackDefaultEventFlagFrame { unsigned char prior[40]; unsigned char active; };
__global_reg(5) unsigned flag;

// CRO file offset 0x776bc.
extern "C" void battle_widget_live_stack_default_event_flag_flag()
{
    volatile WidgetLiveStackDefaultEventFlagFrame frame; frame.active=flag;
}
