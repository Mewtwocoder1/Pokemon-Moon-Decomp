#include "../../../Battle/interface/message_widget_armcc.cpp"

// CRO file offset 0x98a10.
extern "C" void battle_install_and_check_widget_methods(MessageWidget *widget, unsigned phase)
{
    const unsigned char *methods = cro_address_Battle_098a80;
    WidgetSecondaryMethods secondary = {methods + 108, methods + 144};
    widget->methods = reinterpret_cast<const MessageWidgetMethods *>(methods);
    widget->secondary_methods = secondary;
    if (phase != 0 && phase != 4)
        cro_target_Battle_widgetassert_000188(0,0,0,0);
}
