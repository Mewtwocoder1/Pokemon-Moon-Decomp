#include "../../../Battle/interface/message_widget_armcc.cpp"

// CRO file offset 0x98090. The inlined pending-result check returns ready.
extern "C" unsigned battle_widget_pending_result_ready(unsigned, unsigned)
{
    return 1;
}

// CRO file offset 0x98490. Preserve the recovered layout and stage its argument captures.
extern "C" void * battle_initialize_message_widget_layout_capture_098490(MessageWidget * incoming_widget)
{
    MessageWidget * widget = incoming_widget;
    __schedule_barrier();
    const WidgetInitializationDefaults *defaults = &cro_address_Battle_098660;
    WidgetArchiveText text;
    text.properties[0] = defaults->text[0];
    text.properties[1] = defaults->text[1];
    text.data = widget->archive_data;
    WidgetArchiveLayout layout = defaults->layout;
    layout.data = widget->archive_data;
    cro_target_Battle_initializewidget_001948(widget, widget->context, 0, 32, &text, 1, &layout, 1, -1, 0, 0, 8);
    void *handle = cro_target_Battle_widgetlayout_000d90(widget);
    void *resource = cro_target_Battle_widgetresource_000650(widget, 0);
    void *panel = cro_target_Battle_widgetpanel_0004d8(handle, 0);
    void *entry = cro_target_Battle_widgetresourceentry_000658(resource, 108);
    void *first = cro_target_Battle_widgetelement_0004e8(resource, entry, 206, panel);
    void *second = cro_target_Battle_widgetelement_0004e8(resource, entry, 208, panel);
    void *allocator = cro_target_Battle_widgetallocator_000278(cro_target_Battle_widgetpositionhelper_000568(second));
    cro_target_Battle_widgetcreatewindow_001950(handle, allocator, 0, first, second, 1, widget->context);
    void *window = cro_target_Battle_widgetwindow_001350(handle);
    field<void *>(window, 232) = &widget->secondary_methods.second;
    cro_target_Battle_widgetsetfield_001958(cro_target_Battle_widgetlayout_000d90(widget), widget->context, 0, 108, 204, 0);
    cro_target_Battle_widgetanimate_0004c8(cro_target_Battle_widgetlayout_000d90(widget), 0, 250, 1, 1);
    widget->visible = 1;
    void *current = cro_target_Battle_widgetlayout_000d90(widget);
    void *current_resource = cro_target_Battle_widgetresourceentry_000658(cro_target_Battle_widgetresource_000650(widget, 0), 108);
    cro_target_Battle_widgetshowresource_0004c0(current, current_resource, 0);
    widget->animation_active = 0;
    return widget->controller->view;
}

// CRO file offset 0x98490. Preserve the recovered layout and stage its local field operations.
extern "C" void * battle_initialize_message_widget_layout_fields_098490(MessageWidget *widget)
{
    const WidgetInitializationDefaults *defaults = &cro_address_Battle_098660;
    __schedule_barrier();
    WidgetArchiveText text;
    __schedule_barrier();
    text.properties[0] = defaults->text[0];
    __schedule_barrier();
    text.properties[1] = defaults->text[1];
    text.data = widget->archive_data;
    WidgetArchiveLayout layout = defaults->layout;
    layout.data = widget->archive_data;
    cro_target_Battle_initializewidget_001948(widget, widget->context, 0, 32, &text, 1, &layout, 1, -1, 0, 0, 8);
    void *handle = cro_target_Battle_widgetlayout_000d90(widget);
    void *resource = cro_target_Battle_widgetresource_000650(widget, 0);
    void *panel = cro_target_Battle_widgetpanel_0004d8(handle, 0);
    void *entry = cro_target_Battle_widgetresourceentry_000658(resource, 108);
    void *first = cro_target_Battle_widgetelement_0004e8(resource, entry, 206, panel);
    void *second = cro_target_Battle_widgetelement_0004e8(resource, entry, 208, panel);
    void *allocator = cro_target_Battle_widgetallocator_000278(cro_target_Battle_widgetpositionhelper_000568(second));
    cro_target_Battle_widgetcreatewindow_001950(handle, allocator, 0, first, second, 1, widget->context);
    void *window = cro_target_Battle_widgetwindow_001350(handle);
    field<void *>(window, 232) = &widget->secondary_methods.second;
    cro_target_Battle_widgetsetfield_001958(cro_target_Battle_widgetlayout_000d90(widget), widget->context, 0, 108, 204, 0);
    cro_target_Battle_widgetanimate_0004c8(cro_target_Battle_widgetlayout_000d90(widget), 0, 250, 1, 1);
    widget->visible = 1;
    void *current = cro_target_Battle_widgetlayout_000d90(widget);
    void *current_resource = cro_target_Battle_widgetresourceentry_000658(cro_target_Battle_widgetresource_000650(widget, 0), 108);
    cro_target_Battle_widgetshowresource_0004c0(current, current_resource, 0);
    widget->animation_active = 0;
    return widget->controller->view;
}
