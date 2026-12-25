#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *widget;
__global_reg(6) unsigned inactive;

// CRO file offset 0x98708.
extern "C" void battle_message_store_widget_inactive(unsigned state)
{
    if(state!=2) widget[316]=inactive;
}
