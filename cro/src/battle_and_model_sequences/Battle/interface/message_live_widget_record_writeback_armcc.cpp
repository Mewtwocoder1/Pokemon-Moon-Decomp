#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(2) void *record;

// CRO file offset 0x61ab4.
extern "C" void battle_message_live_widget_record_writeback_record()
{
    widget+=44; field<void *>(widget,0)=record;
}
