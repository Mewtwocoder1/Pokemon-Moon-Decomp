#include "../../../leaf_fields.hpp"
using cro::field;
struct WidgetLiveStackEventEnabledSecondFrame { unsigned char preceding_0[84]; unsigned char enabled; };

// CRO file offset 0x93868.
extern "C" unsigned battle_widget_live_stack_event_enabled_second_enabled(unsigned first,unsigned second,unsigned third,unsigned fourth,WidgetLiveStackEventEnabledSecondFrame frame)
{
    return (*reinterpret_cast<volatile unsigned char *>(&frame.enabled));
}
