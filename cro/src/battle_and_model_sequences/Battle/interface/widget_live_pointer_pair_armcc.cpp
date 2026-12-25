#include "../../../leaf_fields.hpp"
using cro::field;
struct PointerArgs { void *owner,*resource; };
__global_reg(4) unsigned char *widget;

// CRO file offset 0xa0f60.
extern "C" __value_in_regs PointerArgs battle_widget_live_pointer_pair_resource(void *owner)
{
    widget+=444; PointerArgs args={owner,field<void *>(widget,0)}; return args;
}
