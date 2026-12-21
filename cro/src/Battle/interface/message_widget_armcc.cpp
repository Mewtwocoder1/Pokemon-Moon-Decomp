#include "../../leaf_fields.hpp"

using cro::field;
typedef unsigned char Byte;
extern "C" void cro_target_Battle_widgetassert_000188(unsigned, unsigned, unsigned, unsigned);

struct WidgetHeap;
struct WidgetHeapMethods {
    unsigned reserved[13];
    void *(*request_heap)(WidgetHeap *);
};
struct WidgetHeap {
    const WidgetHeapMethods *methods;
};
struct WidgetContext {
    unsigned reserved[2];
    void *allocator;
    WidgetHeap *heap;
    unsigned reserved_010;
    unsigned base_parameter;
};
struct WidgetController;
struct WidgetControllerMethods {
    unsigned reserved_000[33];
    unsigned (*input_blocked)(WidgetController *);
    unsigned reserved_088[30];
    unsigned (*alternate_blocked)(WidgetController *);
};
struct WidgetController {
    const WidgetControllerMethods *methods;
    Byte reserved_004[172];
    void *scene;
    Byte reserved_0b4[36];
    void *view;
};
struct WidgetArchiveOpen {
    unsigned name;
    unsigned archive_id;
    Byte priority;
    void *file_heap;
    Byte language;
    void *work_heap;
    Byte flags[3];
    unsigned options[4];
};
struct WidgetArchiveLoadWork {
    void *heap;
    void *auxiliary_heap;
};
struct WidgetArchiveLoad {
    unsigned name;
    unsigned archive_id;
    unsigned file_id;
    Byte language;
    Byte priority;
    void **destination;
    unsigned reserved[2];
    void *allocator;
    unsigned alignment;
    WidgetArchiveLoadWork work;
    Byte flags;
    unsigned options[3];
};
struct WidgetArchiveClose {
    unsigned name;
    unsigned archive_id;
    Byte priority;
    void *heap;
    Byte flags;
    unsigned options[2];
};
struct MessageWidget;
struct MessageWidgetMethods {
    unsigned reserved[16];
    unsigned (*complete)(MessageWidget *);
};
struct WidgetSecondaryMethods {
    const Byte *first;
    const Byte *second;
};
struct MessageWidget {
    const MessageWidgetMethods *methods;
    Byte reserved_004[124];
    WidgetSecondaryMethods secondary_methods;
    unsigned reserved_088;
    WidgetContext *context;
    void *archive_data;
    WidgetController *controller;
    void *draw_context;
    WidgetArchiveOpen open;
    WidgetArchiveLoad load;
    WidgetArchiveClose close;
    unsigned archive_phase;
    Byte message_active;
    Byte animation_active;
    Byte reserved_126;
    Byte visible;
    Byte cue_enabled;
    Byte reserved_129[3];
    int auto_advance_frames;
    int countdown;
    Byte speed_override;
    Byte reserved_135[3];
    unsigned pending;
    Byte status;
    Byte reserved_13d[3];
};
typedef char WidgetLayoutCheck[sizeof(MessageWidget) == 320 ? 1 : -1];

struct MessageWidgetOwner {
    Byte reserved[1228];
    MessageWidget *widget;
};
extern "C" int cro_target_Battle_widgetstatus_098070(MessageWidget *);
extern "C" void cro_target_Battle_widgetinput_09810c(MessageWidget *, unsigned);
extern "C" void *cro_target_Battle_widgetlayout_000d90(MessageWidget *);
extern "C" void *cro_target_Battle_widgetwindow_001350(void *);
extern "C" void cro_target_Battle_widgetsetinput_0013a0(void *, unsigned);
extern "C" void cro_target_Battle_widgetcue_000dc0(unsigned, unsigned, int, unsigned);
extern "C" unsigned cro_target_Battle_widgetcueplaying_001938(unsigned, int);

// CRO file offset 0x98068. Retrieve the current message status through the owner.
extern "C" int battle_read_child_widget_status(MessageWidgetOwner *owner)
{
    return cro_target_Battle_widgetstatus_098070(owner->widget);
}

// CRO file offset 0x98070. Clear a pending message result before returning its signed active flag.
extern "C" int battle_read_widget_status(MessageWidget *widget)
{
    if (widget->pending) {
        const Byte status = field<volatile Byte>(widget, 316);
        (void)status;
        __schedule_barrier();
        widget->pending = 0;
    }
    return static_cast<signed char>(widget->message_active);
}

// CRO file offset 0x980ac. Start the widget cue or check for completion in the requested phase.
extern "C" unsigned battle_update_widget_scene_cue(void *, unsigned phase)
{
    const unsigned cue = 0xc002c;
    if (phase == 3) {
        cro_target_Battle_widgetcue_000dc0(cue, 0, -1, 0);
        __nop();
        __nop();
    } else {
        if (phase != 5)
            return 0;
        if (!cro_target_Battle_widgetcueplaying_001938(cue, -1))
            return 1;
    }
    return 0;
}

// CRO file offset 0x98104. Apply the input flag through the owner.
extern "C" void battle_set_child_widget_input(MessageWidgetOwner *owner, unsigned mode)
{
    cro_target_Battle_widgetinput_09810c(owner->widget, mode);
}

// CRO file offset 0x9810c. Enable input when either controller gate is active.
extern "C" void battle_set_widget_input(MessageWidget *widget, unsigned mode)
{
    void *window = cro_target_Battle_widgetwindow_001350(cro_target_Battle_widgetlayout_000d90(widget));
    if (widget->controller->methods->input_blocked(widget->controller) ||
        widget->controller->methods->alternate_blocked(widget->controller)) {
        cro_target_Battle_widgetsetinput_0013a0(window, 1);
    } else {
        cro_target_Battle_widgetsetinput_0013a0(window, mode);
    }
}

extern "C" unsigned cro_target_Battle_widgettextlength_001370(const void *);
extern "C" const unsigned short *cro_target_Battle_widgettext_001368(const void *);

// CRO file offset 0x98184. Check a tagged text record for a single line break without an earlier control marker.
extern "C" unsigned battle_check_widget_tagged_text(void *, const void *message)
{
    const unsigned length = cro_target_Battle_widgettextlength_001370(message);
    const unsigned marker = 0xbe01;
    const unsigned tag = marker - 251;
    if (!length)
        return 0;
    const unsigned short *text = cro_target_Battle_widgettext_001368(message);
    if (text[0] != 16)
        return 0;
    const unsigned count = text[1];
    if (!count)
        return 0;
    const unsigned odd = count & 1;
    bool found = false;
    unsigned short index = 0;
    for (; index < odd; ++index) {
        if (text[index + 2] == tag) {
            found = true;
            break;
        }
    }
    if (!found) {
        index = odd;
        while (index < count) {
            if (text[index + 2] == tag || text[index + 3] == tag) {
                found = true;
                break;
            }
            index += 2;
        }
    }
    if (!found)
        return 0;
    unsigned lines = 1;
    for (unsigned i = 0; i < length; ++i) {
        if (lines == 1 && (text[i] == 0xbe00 || text[i] == marker))
            return 0;
        if (text[i] == 10)
            ++lines;
    }
    return lines == 2;
}

extern "C" void cro_target_Battle_widgetopenarchive_000728(void *, const WidgetArchiveOpen *);
extern "C" unsigned cro_target_Battle_widgetarchiveopened_000730(void *, unsigned);
extern "C" void cro_target_Battle_widgetloadarchive_000738(void *, const WidgetArchiveLoad *);
extern "C" unsigned cro_target_Battle_widgetarchiveloaded_000740(void *, void **);
extern "C" void cro_target_Battle_widgetclosearchive_000748(void *, const WidgetArchiveClose *);
extern "C" unsigned cro_target_Battle_widgetarchiveclosed_000750(void *, unsigned);

// CRO file offset 0x9830c. Open, read and close the message widget's archive over its five phases.
extern "C" unsigned battle_poll_widget_archive(MessageWidget *widget, void *manager)
{
    WidgetArchiveOpen *open = &widget->open;
    unsigned next_phase;
    switch (widget->archive_phase) {
    case 0: {
        WidgetContext *context = widget->context;
        const unsigned archive = 68;
        const unsigned zero = 0;
        widget->open.archive_id = archive;
        widget->open.file_heap = context->heap->methods->request_heap(context->heap);
        widget->open.work_heap = context->heap->methods->request_heap(context->heap);
        widget->load.destination = &widget->archive_data;
        widget->load.archive_id = archive;
        widget->load.file_id = zero;
        widget->load.allocator = context->allocator;
        widget->load.work.heap = context->heap->methods->request_heap(context->heap);
        widget->load.work.auxiliary_heap = context->heap->methods->request_heap(context->heap);
        widget->load.alignment = 128;
        widget->close.archive_id = archive;
        widget->close.heap = context->heap->methods->request_heap(context->heap);
        widget->archive_phase = 1;
        cro_target_Battle_widgetopenarchive_000728(manager, open);
        __nop();
        __nop();
        return 0;
    }
    case 1:
        if (!cro_target_Battle_widgetarchiveopened_000730(manager, open->archive_id))
            return 0;
        cro_target_Battle_widgetloadarchive_000738(manager, &widget->load);
        next_phase = 2;
        __nop();
        break;
    case 2:
        if (!cro_target_Battle_widgetarchiveloaded_000740(manager, widget->load.destination))
            return 0;
        cro_target_Battle_widgetclosearchive_000748(manager, &widget->close);
        next_phase = 3;
        break;
    case 3:
        if (cro_target_Battle_widgetarchiveclosed_000750(manager, open->archive_id)) {
            widget->archive_phase = 4;
            return 1;
        }
        return 0;
    case 4:
        return 1;
    default:
        return 0;
    }
    widget->archive_phase = next_phase;
    return 0;
}

struct WidgetArchiveText {
    void *data;
    unsigned properties[2];
};
struct WidgetArchiveLayout {
    unsigned properties[3];
    void *data;
    unsigned trailing;
};
struct WidgetInitializationDefaults {
    unsigned reserved;
    unsigned text[2];
    WidgetArchiveLayout layout;
};
extern "C" const WidgetInitializationDefaults cro_address_Battle_098660;
extern "C" void cro_target_Battle_initializewidget_001948(MessageWidget *, WidgetContext *, unsigned, unsigned,
    const WidgetArchiveText *, unsigned, const WidgetArchiveLayout *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_widgetresource_000650(MessageWidget *, unsigned);
extern "C" void *cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void *cro_target_Battle_widgetresourceentry_000658(void *, unsigned);
extern "C" void *cro_target_Battle_widgetelement_0004e8(void *, void *, unsigned, void *);
extern "C" void *cro_target_Battle_widgetpositionhelper_000568(void *);
extern "C" void *cro_target_Battle_widgetallocator_000278(void *);
extern "C" void cro_target_Battle_widgetcreatewindow_001950(void *, void *, unsigned, void *, void *, unsigned, WidgetContext *);
extern "C" void cro_target_Battle_widgetsetfield_001958(void *, WidgetContext *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_widgetanimate_0004c8(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_widgetshowresource_0004c0(void *, void *, unsigned);

// CRO file offset 0x98490. Initialize the message layout, window, resource and starting animation.
extern "C" void *battle_initialize_message_widget(MessageWidget *widget)
{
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

extern "C" void cro_target_Battle_widgetstopwindow_001960(void *);
extern "C" void cro_target_Battle_widgetreleasewindow_001968(void *);
extern "C" void cro_target_Battle_widgetcleanupdraw_001450(MessageWidget *);
extern "C" void cro_target_Battle_widgetcleanup_001970(MessageWidget *);

// CRO file offset 0x98664. Release the message window and its associated widget resources.
extern "C" void battle_release_message_widget(MessageWidget *widget)
{
    if (cro_target_Battle_widgetlayout_000d90(widget))
        cro_target_Battle_widgetstopwindow_001960(cro_target_Battle_widgetlayout_000d90(widget));
    void *layout = cro_target_Battle_widgetlayout_000d90(widget);
    if (layout) {
        cro_target_Battle_widgetreleasewindow_001968(layout);
        __nop();
        cro_target_Battle_widgetcleanupdraw_001450(widget);
        cro_target_Battle_widgetcleanup_001970(widget);
    }
}

extern "C" unsigned cro_target_Battle_widgetphase_001978(void *);
extern "C" unsigned cro_target_Battle_widgetwindowphase_001980(void *);
extern "C" void cro_target_Battle_widgetadvance_001988(void *);
extern "C" void cro_target_Battle_widgetpoll_001990(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_widgetupdate_001998(MessageWidget *);
extern "C" void cro_target_Battle_widgetfinishframe_0019a0(void *);

// CRO file offset 0x986b8. Update the message input, automatic advance and visibility state for a frame.
extern "C" void battle_update_message_widget(MessageWidget *widget)
{
    void *layout = cro_target_Battle_widgetlayout_000d90(widget);
    if (!layout)
        return;
    void *window = cro_target_Battle_widgetwindow_001350(layout);
    const unsigned zero = 0;
    if (!widget->message_active) {
        widget->status = 2;
    } else {
        unsigned phase = cro_target_Battle_widgetphase_001978(layout);
        bool allow_advance = false;
        if (phase == 4) {
            if (widget->cue_enabled == 1)
                cro_target_Battle_widgetcue_000dc0(0x5000e, 0, -1, 0);
            widget->message_active = zero;
            field<Byte>(widget, 316) = 1;
        } else if (phase == 2) {
            unsigned window_phase = cro_target_Battle_widgetwindowphase_001980(window);
            if (window_phase == 2 ||
                ((widget->controller->methods->input_blocked(widget->controller) ||
                  widget->controller->methods->alternate_blocked(widget->controller)) && window_phase == 1)) {
                if (++widget->auto_advance_frames > 24) {
                    widget->auto_advance_frames = zero;
                    cro_target_Battle_widgetadvance_001988(window);
                }
            }
            field<Byte>(widget, 316) = zero;
            allow_advance = cro_target_Battle_widgetwindowphase_001980(window) == 1;
        } else {
            field<Byte>(widget, 316) = zero;
        }
        if (allow_advance) {
            cro_target_Battle_widgetpoll_001990(layout, 1, 1);
            __nop();
            __nop();
        } else {
            cro_target_Battle_widgetpoll_001990(layout, 1, 0);
        }
        if (widget->cue_enabled == 1 && phase == 0)
            cro_target_Battle_widgetpoll_001990(layout, 1, 1);
        if (widget->controller->methods->input_blocked(widget->controller) ||
            widget->controller->methods->alternate_blocked(widget->controller))
            cro_target_Battle_widgetpoll_001990(layout, 1, 0);
    }
    if (!widget->message_active && widget->countdown > 0) {
        if (--widget->countdown == 0) {
            void *current = cro_target_Battle_widgetlayout_000d90(widget);
            void *resource = cro_target_Battle_widgetresource_000650(widget, 0);
            void *entry = cro_target_Battle_widgetresourceentry_000658(resource, 108);
            cro_target_Battle_widgetshowresource_0004c0(current, entry, 0);
            widget->animation_active = zero;
            (void)widget->controller->view;
        }
    }
    cro_target_Battle_widgetupdate_001998(widget);
    if (!widget->methods->complete(widget))
        cro_target_Battle_widgetfinishframe_0019a0(layout);
}

extern "C" const Byte cro_address_Battle_098a0c[];
extern "C" const Byte cro_address_Battle_098a80[];
extern "C" const Byte cro_address_Battle_098aec[];
extern "C" MessageWidget *cro_target_Battle_widgetbasector_000758(MessageWidget *, WidgetContext *, unsigned, unsigned);
extern "C" void cro_target_Battle_widgetfreearchive_000288(void *);
extern "C" MessageWidget *cro_target_Battle_widgetbasedtor_001460(MessageWidget *);
extern "C" void cro_target_Battle_widgetdelete_000208(MessageWidget *);

// CRO file offset 0x988f8. Construct the widget, its archive request records and message state.
extern "C" MessageWidget *battle_construct_message_widget(MessageWidget *widget, WidgetController *controller, WidgetContext *context)
{
    MessageWidget *owner = cro_target_Battle_widgetbasector_000758(widget, context, context->base_parameter, context->base_parameter);
    Byte *requests = reinterpret_cast<Byte *>(owner);
    const Byte *methods = cro_address_Battle_098a0c;
    const WidgetSecondaryMethods secondary = {methods + 108, methods + 144};
    field<const Byte *>(requests, 0) = methods;
    requests += 156;
    __schedule_barrier();
    owner->secondary_methods = secondary;
    const unsigned zero = 0;
    const unsigned invalid = ~0u;
    const Byte priority = 16;
    const Byte language = 255;
    const unsigned one = 1;
    // The three request records occupy one contiguous block beginning at byte 156.
    struct RequestRecords {
        WidgetArchiveOpen open;
        WidgetArchiveLoad load;
        WidgetArchiveClose close;
    };
    RequestRecords *records = reinterpret_cast<RequestRecords *>(requests);
    records->open.name = zero;
    records->open.archive_id = invalid;
    records->open.priority = priority;
    records->open.file_heap = 0;
    records->open.language = language;
    records->open.work_heap = 0;
    records->open.flags[0] = zero;
    records->open.flags[1] = zero;
    records->open.flags[2] = one;
    records->open.options[0] = zero;
    records->open.options[1] = zero;
    records->open.options[2] = zero;
    records->open.options[3] = zero;
    __schedule_barrier();
    records->load.name = zero;
    records->load.archive_id = invalid;
    records->load.file_id = invalid;
    records->load.language = language;
    records->load.priority = priority;
    records->load.destination = 0;
    records->load.reserved[0] = zero;
    records->load.reserved[1] = zero;
    records->load.allocator = 0;
    records->load.alignment = 4;
    records->load.work.heap = 0;
    records->load.work.auxiliary_heap = 0;
    records->load.flags = zero;
    records->load.options[0] = zero;
    records->load.options[1] = zero;
    records->load.options[2] = zero;
    __schedule_barrier();
    records->close.name = zero;
    records->close.archive_id = invalid;
    records->close.priority = priority;
    records->close.heap = 0;
    records->close.flags = one;
    records->close.options[0] = zero;
    records->close.options[1] = zero;
    owner->message_active = zero;
    owner->animation_active = zero;
    owner->visible = zero;
    owner->speed_override = one;
    owner->pending = zero;
    owner->context = context;
    owner->controller = controller;
    owner->archive_phase = zero;
    owner->draw_context = field<void *>(controller->scene, 1216);
    return owner;
}

template<const Byte *Methods> static __forceinline void release_widget_archive(MessageWidget *widget)
{
    const unsigned phase = widget->archive_phase;
    WidgetSecondaryMethods secondary = {Methods + 108, Methods + 144};
    widget->methods = reinterpret_cast<const MessageWidgetMethods *>(Methods);
    widget->secondary_methods = secondary;
    if (phase != 0 && phase != 4)
        cro_target_Battle_widgetassert_000188(0, 0, 0, 0);
    if (widget->archive_data) {
        cro_target_Battle_widgetfreearchive_000288(widget->archive_data);
        widget->archive_data = 0;
    }
}

// CRO file offset 0x98a10. Release the message archive and delete the widget.
extern "C" void battle_delete_message_widget(MessageWidget *widget)
{
    release_widget_archive<cro_address_Battle_098a80>(widget);
    MessageWidget *base = cro_target_Battle_widgetbasedtor_001460(widget);
    __nop();
    cro_target_Battle_widgetdelete_000208(base);
}

// CRO file offset 0x98a84. Release the archive and destroy the non-deleting message widget.
extern "C" void battle_destroy_message_widget(MessageWidget *widget)
{
    release_widget_archive<cro_address_Battle_098aec>(widget);
    cro_target_Battle_widgetbasedtor_001460(widget);
}

struct WidgetAnimationState {
    void *layout;
    void *current_resource;
    unsigned group;
    Byte active;
};
extern "C" const unsigned cro_address_Battle_098bbc[];
extern "C" void *cro_target_Battle_widgetanimation_001498(void *, unsigned);
extern "C" unsigned cro_target_Battle_widgetanimationexists_0019a8(void *, unsigned);
extern "C" void cro_target_Battle_widgetanimationreset_0019b0(void *, unsigned);

// CRO file offset 0x98b10. Select a different animation on the enabled panel.
extern "C" void battle_change_widget_animation(void *owner, unsigned next)
{
    WidgetAnimationState *state = field<WidgetAnimationState *>(owner, 164);
    if (state->active == next)
        return;
    cro_target_Battle_widgetshowresource_0004c0(state->layout, state->current_resource, 1);
    void *animation = cro_target_Battle_widgetanimation_001498(state->layout, state->group);
    const unsigned *table = cro_address_Battle_098bbc;
    unsigned previous = table[state->active];
    if (cro_target_Battle_widgetanimationexists_0019a8(animation, previous))
        cro_target_Battle_widgetanimationreset_0019b0(animation, previous);
    unsigned selected = table[next];
    if (cro_target_Battle_widgetanimationexists_0019a8(animation, selected)) {
        __nop();
        cro_target_Battle_widgetanimationreset_0019b0(animation, selected);
    }
    cro_target_Battle_widgetanimate_0004c8(state->layout, state->group, table[next], 1, 0);
    state->active = next;
}

struct WidgetListener;
struct WidgetListenerMethods {
    unsigned reserved[2];
    void (*validate)(WidgetListener *, void *, unsigned);
    void (*receive)(WidgetListener *, void *, unsigned, unsigned, unsigned);
};
struct WidgetListener {
    const WidgetListenerMethods *methods;
};
struct WidgetPanel {
    Byte reserved[152];
    WidgetListener *listener;
    Byte reserved_09c[16];
    Byte enabled;
};

// CRO file offset 0x98bc0. Notify the enabled listener of a panel event.
extern "C" unsigned battle_dispatch_enabled_widget_event(WidgetPanel *panel, unsigned first, unsigned second, unsigned third)
{
    WidgetListener *listener = panel->listener;
    if (!listener || !panel->enabled)
        return 1;
    const WidgetListenerMethods *methods = listener->methods;
    __schedule_barrier();
    methods->receive(listener, panel, first, second, third);
    return 1;
}

extern "C" void cro_target_Battle_widgetchildresource_098ce0(void *, unsigned);

// CRO file offset 0x98ca4. Forward a resource request to the checked child widget.
extern "C" void battle_show_checked_child_resource(void *owner, unsigned enabled)
{
    if (!field<void *>(owner, 40))
        cro_target_Battle_widgetassert_000188(0, 0, 0, 0);
    cro_target_Battle_widgetchildresource_098ce0(field<void *>(owner, 40), enabled);
}

// CRO file offset 0x98ce0. Show or hide the checked child widget resource.
extern "C" void battle_show_checked_widget_resource(void *owner, unsigned enabled)
{
    if (!field<void *>(owner, 168))
        cro_target_Battle_widgetassert_000188(0, 0, 0, 0);
    void *view = cro_target_Battle_widgetlayout_000d90(static_cast<MessageWidget *>(owner));
    if (!view)
        cro_target_Battle_widgetassert_000188(0, 0, 0, 0);
    cro_target_Battle_widgetshowresource_0004c0(view, field<void *>(owner, 168), enabled);
}

// CRO file offset 0x98d48. Forward validation only when the panel is enabled and the request is zero.
extern "C" void battle_validate_widget_zero_event(WidgetPanel *panel, unsigned value)
{
    WidgetListener *listener = panel->listener;
    if (listener && panel->enabled) {
        if (!value) {
            const WidgetListenerMethods *methods = listener->methods;
            __schedule_barrier();
            methods->validate(listener, panel, value);
        }
    }
}


extern "C" MessageWidget *battle_sequence_construct_message_widget(MessageWidget *incoming_widget, WidgetController *incoming_controller, WidgetContext *incoming_context)
{
    WidgetContext *context = incoming_context;
    __schedule_barrier();
    WidgetController *controller = incoming_controller;
    __schedule_barrier();
    MessageWidget *widget = incoming_widget;
    __schedule_barrier();

    MessageWidget *owner = cro_target_Battle_widgetbasector_000758(widget, context, context->base_parameter, context->base_parameter);
    Byte *requests = reinterpret_cast<Byte *>(owner);
    const Byte *methods = cro_address_Battle_098a0c;
    const WidgetSecondaryMethods secondary = {methods + 108, methods + 144};
    field<const Byte *>(requests, 0) = methods;
    requests += 156;
    __schedule_barrier();
    owner->secondary_methods = secondary;
    const unsigned zero = 0;
    const unsigned invalid = ~0u;
    const Byte priority = 16;
    const Byte language = 255;
    const unsigned one = 1;
    // The three request records occupy one contiguous block beginning at byte 156.
    struct RequestRecords {
        WidgetArchiveOpen open;
        WidgetArchiveLoad load;
        WidgetArchiveClose close;
    };
    RequestRecords *records = reinterpret_cast<RequestRecords *>(requests);
    records->open.name = zero;
    records->open.archive_id = invalid;
    records->open.priority = priority;
    records->open.file_heap = 0;
    records->open.language = language;
    records->open.work_heap = 0;
    records->open.flags[0] = zero;
    records->open.flags[1] = zero;
    records->open.flags[2] = one;
    records->open.options[0] = zero;
    records->open.options[1] = zero;
    records->open.options[2] = zero;
    records->open.options[3] = zero;
    __schedule_barrier();
    records->load.name = zero;
    records->load.archive_id = invalid;
    records->load.file_id = invalid;
    records->load.language = language;
    records->load.priority = priority;
    records->load.destination = 0;
    records->load.reserved[0] = zero;
    records->load.reserved[1] = zero;
    records->load.allocator = 0;
    records->load.alignment = 4;
    records->load.work.heap = 0;
    records->load.work.auxiliary_heap = 0;
    records->load.flags = zero;
    records->load.options[0] = zero;
    records->load.options[1] = zero;
    records->load.options[2] = zero;
    __schedule_barrier();
    records->close.name = zero;
    records->close.archive_id = invalid;
    records->close.priority = priority;
    records->close.heap = 0;
    records->close.flags = one;
    records->close.options[0] = zero;
    records->close.options[1] = zero;
    owner->message_active = zero;
    owner->animation_active = zero;
    owner->visible = zero;
    owner->speed_override = one;
    owner->pending = zero;
    owner->context = context;
    owner->controller = controller;
    owner->archive_phase = zero;
    owner->draw_context = field<void *>(controller->scene, 1216);
    return owner;
}

extern "C" void battle_sequence_set_widget_input(MessageWidget *incoming_widget, unsigned incoming_mode)
{
    unsigned mode = incoming_mode;
    __schedule_barrier();
    MessageWidget *widget = incoming_widget;
    __schedule_barrier();

    void *window = cro_target_Battle_widgetwindow_001350(cro_target_Battle_widgetlayout_000d90(widget));
    if (widget->controller->methods->input_blocked(widget->controller) ||
        widget->controller->methods->alternate_blocked(widget->controller)) {
        cro_target_Battle_widgetsetinput_0013a0(window, 1);
    } else {
        cro_target_Battle_widgetsetinput_0013a0(window, mode);
    }
}
