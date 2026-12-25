#include "../../../leaf_fields.hpp"
using cro::field;
struct WidgetLiveStackResourceClearFlagsFrame { unsigned char preceding_0[81]; unsigned char first; unsigned char preceding_52[6]; unsigned char second; unsigned char third; };
__global_reg(7) unsigned clear;

// CRO file offset 0x94810.
extern "C" void battle_widget_live_stack_resource_clear_flags_clear()
{
    volatile WidgetLiveStackResourceClearFlagsFrame frame; frame.third=clear; frame.first=clear; frame.second=clear;
}
