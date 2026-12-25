#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(8) void *source;
__global_reg(3) unsigned char *widget;

// CRO file offset 0xa3978.
extern "C" void battle_widget_live_selected_source_check_source(unsigned owner,void *value)
{
    source=value;
    if(source) field<void *>(widget,364)=source;
}
