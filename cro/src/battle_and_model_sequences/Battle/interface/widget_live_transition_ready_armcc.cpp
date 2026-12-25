#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(6) unsigned clear;

// CRO file offset 0xaf0d0.
extern "C" void battle_widget_live_transition_ready_clear()
{
    widget[1076]=clear;
}
