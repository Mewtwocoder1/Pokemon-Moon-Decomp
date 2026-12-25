#include "../../../leaf_fields.hpp"
using cro::field;
struct VisibleArgs { void *object; unsigned visible; };
__global_reg(2) unsigned char *widget;
__global_reg(7) unsigned visible;

// CRO file offset 0x9d73c.
extern "C" __value_in_regs VisibleArgs battle_widget_live_visibility_request_visible(void *object)
{
    VisibleArgs args={object,widget[15]}; return args;
}

// CRO file offset 0x9d79c.
extern "C" void battle_widget_live_visibility_request_set()
{
    widget[15]=visible;
}
