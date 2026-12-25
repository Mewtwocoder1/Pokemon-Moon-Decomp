#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;

// CRO file offset 0xa14dc.
extern "C" void battle_widget_live_container_adjust_container(unsigned char *entry)
{
    widget=entry-280;
}
