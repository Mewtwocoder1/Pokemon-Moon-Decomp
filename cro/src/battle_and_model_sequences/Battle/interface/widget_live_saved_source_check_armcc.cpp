#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) void *source;
__global_reg(6) void *selected;
__global_reg(3) unsigned char *widget;

// CRO file offset 0xa39d0.
extern "C" void battle_widget_live_saved_source_check_source()
{
    selected=source;
    if(selected) field<void *>(widget,364)=selected;
}
