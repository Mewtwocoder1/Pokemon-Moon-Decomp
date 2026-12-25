#include "../../../leaf_fields.hpp"
using cro::field;
struct WidgetLiveStackEventEnabledFirstFrame { unsigned char preceding_0[84]; unsigned char enabled; };

// CRO file offset 0x92c5c.
extern "C" unsigned battle_widget_live_stack_event_enabled_first_enabled(unsigned first,unsigned second,unsigned third,unsigned fourth,WidgetLiveStackEventEnabledFirstFrame frame)
{
    return (*reinterpret_cast<volatile unsigned char *>(&frame.enabled));
}
