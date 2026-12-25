#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(3) unsigned clear;

// CRO file offset 0x9c480.
extern "C" void battle_widget_live_layout_cycle_clear_first(unsigned phase)
{
    if(phase==3) field<unsigned>(widget,132)=clear;
}
