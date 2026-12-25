#include "../../../leaf_fields.hpp"
using cro::field;
struct ResponseArgs { void *owner; unsigned mode; void *response; };
__global_reg(2) unsigned char *widget;

// CRO file offset 0x9eda0.
extern "C" __value_in_regs ResponseArgs battle_widget_live_responder_result_result(void *owner,unsigned mode)
{
    ResponseArgs args={owner,mode,field<void *>(widget,632)}; return args;
}
