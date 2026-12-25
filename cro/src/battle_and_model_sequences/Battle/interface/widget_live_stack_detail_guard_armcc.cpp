#include "../../../leaf_fields.hpp"
using cro::field;
struct RequestArgs { unsigned owner,request,other,mode; };
struct WidgetLiveStackDetailGuardFrame { unsigned char prior[96]; volatile unsigned request; };

// CRO file offset 0xa773c.
extern "C" __value_in_regs RequestArgs battle_widget_live_stack_detail_guard_request(unsigned owner,unsigned request,unsigned other,unsigned mode,WidgetLiveStackDetailGuardFrame frame)
{
    if(mode) request=frame.request; RequestArgs args={owner,request,other,mode}; return args;
}
