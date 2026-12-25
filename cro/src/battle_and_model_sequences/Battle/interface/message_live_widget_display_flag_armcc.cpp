#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *widget;

// CRO file offset 0x615c8.
extern "C" void battle_message_live_widget_display_flag_flag(unsigned prior,unsigned flag)
{
    widget[181]=flag;
}
