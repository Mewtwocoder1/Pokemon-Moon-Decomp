#include "../../../leaf_fields.hpp"
using cro::field;
struct WidgetLiveStackCopyDetailFlagFrame { unsigned char flag; };
__global_reg(8) unsigned clear;

// CRO file offset 0xa71a4.
extern "C" void battle_widget_live_stack_copy_detail_flag_flag()
{
    volatile WidgetLiveStackCopyDetailFlagFrame frame; frame.flag=clear;
}
