#include "../../../leaf_fields.hpp"
using cro::field;
struct SummaryArgs { unsigned value,id,count; };
struct WidgetLiveStackSummaryCountFrame { unsigned arguments[4]; unsigned char preceding_0[1556]; unsigned count; };

// CRO file offset 0x6916c.
extern "C" __value_in_regs SummaryArgs battle_widget_live_stack_summary_count_count(WidgetLiveStackSummaryCountFrame frame)
{
    SummaryArgs args={frame.arguments[0],frame.arguments[1],frame.count}; return args;
}
