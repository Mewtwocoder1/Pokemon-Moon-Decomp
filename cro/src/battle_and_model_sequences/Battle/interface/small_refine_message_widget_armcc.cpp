#include "../../../Battle/interface/message_widget_armcc.cpp"

// CRO file offset 0x98bc0. battle_dispatch_enabled_widget_event source with original operation scheduling.
extern "C" unsigned battle_refine_098bc0_captured(WidgetPanel * incoming_panel, unsigned incoming_first, unsigned incoming_second, unsigned incoming_third)
{
    WidgetPanel * panel = incoming_panel;
    __schedule_barrier();
    unsigned first = incoming_first;
    __schedule_barrier();
    unsigned second = incoming_second;
    __schedule_barrier();
    unsigned third = incoming_third;
    __schedule_barrier();

    WidgetListener *listener = panel->listener;
    if (!listener || !panel->enabled)
        return 1;
    const WidgetListenerMethods *methods = listener->methods;
    __schedule_barrier();
    methods->receive(listener, panel, first, second, third);
    return 1;
}
