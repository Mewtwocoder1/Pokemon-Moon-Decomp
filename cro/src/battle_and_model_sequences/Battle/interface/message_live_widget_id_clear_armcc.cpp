#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(4) unsigned clear;

// CRO file offset 0x6130c.
extern "C" void battle_message_live_widget_id_clear_clear()
{
    field<unsigned short>(widget,24)=clear;
}
