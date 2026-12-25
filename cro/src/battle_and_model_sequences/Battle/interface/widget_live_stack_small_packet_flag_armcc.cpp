#include "../../../leaf_fields.hpp"
using cro::field;
struct WidgetLiveStackSmallPacketFlagFrame { unsigned char prior[3]; unsigned char flag; };
__global_reg(2) unsigned flag;

// CRO file offset 0x6d6e4.
extern "C" void battle_widget_live_stack_small_packet_flag_flag()
{
    volatile WidgetLiveStackSmallPacketFlagFrame frame; frame.flag=flag;
}
