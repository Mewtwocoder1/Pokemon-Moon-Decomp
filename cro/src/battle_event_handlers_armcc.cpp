typedef unsigned char Byte;

struct CallbackArguments {
    unsigned reserved[3];
    unsigned group;
};
template<unsigned VisibleOffset> struct Listener;
template<unsigned VisibleOffset>
struct ListenerMethods {
    void (*reserved[9])();
    void (*update)(Listener<VisibleOffset> *, void *);
};
template<unsigned VisibleOffset>
struct Listener {
    const ListenerMethods<VisibleOffset> *methods;
    Byte reserved[VisibleOffset - 4];
    Byte visible;
    Byte padding[3];
    unsigned state;
};
template<unsigned ListenerOffset> struct View;
template<unsigned ListenerOffset>
struct ViewMethods {
    void (*reserved[81])();
    void *(*target)(View<ListenerOffset> *);
};
template<unsigned ListenerOffset>
struct View {
    const ViewMethods<ListenerOffset> *methods;
    Byte reserved[ListenerOffset - 4];
    void *listeners;
};
struct DisplayObject;
struct DisplayMethods {
    void (*reserved[34])();
    void (*select)(DisplayObject *, signed char);
};
struct DisplayObject {
    const DisplayMethods *methods;
};
struct NotificationView {
    Byte reserved[188];
    void *background;
    Byte padding[164];
    DisplayObject *first;
    DisplayObject *second;
};

extern "C" void cro_target_Battle_three_000e80(void *, void *, unsigned);
extern "C" void cro_target_Battle_three_0005b0(void *, unsigned *, unsigned);
extern "C" void cro_target_Battle_two_000940(void *, signed char);
extern "C" void cro_target_Battle_two_076d68(NotificationView *, signed char);
extern "C" DisplayObject *cro_target_Battle_two_0769b0(void *, unsigned);
extern "C" Listener<692> **cro_target_Battle_three_06dc18(void *, unsigned, int *);
extern "C" Listener<204> **cro_target_Battle_three_06c8f0(void *, unsigned, int *);

// CRO file offset 0x477ac.
extern "C" void battle_update_notification_view_at_0477ac(void *input, NotificationView *view)
{
    signed char selection;
    Byte notify;
    cro_target_Battle_three_000e80(input, &selection, 1);
    cro_target_Battle_three_000e80(input, &notify, 1);
    cro_target_Battle_two_000940(view->background, selection);
    cro_target_Battle_two_076d68(view, selection);
    if (notify) {
        DisplayObject *first = view->first;
        first->methods->select(first, selection);
        DisplayObject *second = view->second;
        second->methods->select(second, selection);
    }
}

// CRO file offset 0x4cd20.
extern "C" void battle_select_display_object_at_04cd20(void *input, void *view)
{
    struct { unsigned index; signed char selection; } query;
    cro_target_Battle_three_0005b0(input, &query.index, 1);
    cro_target_Battle_three_000e80(input, &query.selection, 1);
    DisplayObject *object = cro_target_Battle_two_0769b0(view, query.index);
    if (object)
        object->methods->select(object, query.selection);
}

// CRO file offset 0x5b9e4.
extern "C" void battle_update_listener_visibility_at_05b9e4(void *input, View<340> *view, const CallbackArguments *arguments)
{
    const unsigned group = arguments->group;
    view->methods->target(view);
    Byte visible;
    cro_target_Battle_three_000e80(input, &visible, 1);
    int count;
    Listener<692> **listeners = cro_target_Battle_three_06dc18(view->listeners, group, &count);
    for (int i = 0; i < count; ++i) {
        Listener<692> *listener = listeners[i];
        listener->visible = visible;
        listener->methods->update(listener, &listener->state);
    }
}

// CRO file offset 0x952d4.
extern "C" void battle_update_listener_visibility_at_0952d4(void *input, View<344> *view, const CallbackArguments *arguments)
{
    const unsigned group = arguments->group;
    view->methods->target(view);
    Byte visible;
    cro_target_Battle_three_000e80(input, &visible, 1);
    int count;
    Listener<204> **listeners = cro_target_Battle_three_06c8f0(view->listeners, group, &count);
    for (int i = 0; i < count; ++i) {
        Listener<204> *listener = listeners[i];
        listener->visible = visible;
        listener->methods->update(listener, &listener->state);
    }
}
