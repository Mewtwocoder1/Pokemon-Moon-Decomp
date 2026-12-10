#include "leaf_fields.hpp"

typedef unsigned char Byte;
typedef void (*ReservedMethod)();

struct Resource;
struct ResourceMethods {
    ReservedMethod reserved;
    void (*release)(Resource *);
};
struct Resource {
    const ResourceMethods *methods;
};
struct ResourceOwner {
    Byte reserved[912];
    Resource *resource;
    Byte unknown[288];
    Byte pending;
    Byte unknown2[11];
    void *renderer;
};

struct Controller;
struct ControllerMethods {
    ReservedMethod reserved[30];
    unsigned (*mode)(Controller *);
    ReservedMethod reserved1[7];
    unsigned (*read)(Controller *);
    ReservedMethod reserved2[2];
    unsigned (*apply_later)(Controller *, unsigned);
};
struct Controller {
    const ControllerMethods *methods;
};
struct ControllerOwner {
    Byte reserved[112];
    Controller *controller;
};

struct Selector;
struct SelectorMethods {
    ReservedMethod reserved[38];
    unsigned (*select)(Selector *, unsigned);
};
struct Selector {
    const SelectorMethods *methods;
};
struct Action;
struct ActionMethods {
    ReservedMethod reserved[68];
    unsigned (*apply)(Action *);
};
struct Action {
    const ActionMethods *methods;
};
struct ActionOwner {
    unsigned reserved;
    Selector *selector;
    unsigned reserved1;
    Action *action;
    unsigned index;
};

struct Listener;
struct ListenerMethods {
    ReservedMethod reserved[2];
    unsigned (*validate)(Listener *, void *, unsigned);
    unsigned (*receive)(Listener *, void *, unsigned, unsigned, unsigned);
};
struct Listener {
    const ListenerMethods *methods;
};

struct EnabledListenerOwner {
    Byte reserved[152];
    Listener *listener;
    Byte unknown[16];
    Byte enabled;
};

extern "C" void cro_target_Battle_one_000d70(void *);

// CRO file offset 0x40db4.
extern "C" bool battle_reset_resource_owner_at_040db4(ResourceOwner *owner)
{
    if (owner->resource) {
        owner->resource->methods->release(owner->resource);
        owner->resource = 0;
    }
    owner->pending = 0;
    return true;
}

// CRO file offset 0x40de8.
extern "C" void battle_draw_pending_resource_at_040de8(ResourceOwner *owner)
{
    if (owner->pending)
        cro_target_Battle_one_000d70(owner->renderer);
}

// CRO file offset 0x43264.
extern "C" unsigned battle_select_and_apply_at_043264(ActionOwner *owner)
{
    const unsigned selected = owner->selector->methods->select(owner->selector, static_cast<Byte>(owner->index));
    if (selected)
        return owner->action->methods->apply(owner->action);
    return selected;
}

// CRO file offset 0x6eb28.
extern "C" bool battle_check_controller_mode_at_06eb28(ControllerOwner *owner)
{
    if (owner->controller->methods->mode(owner->controller) == 3)
        return false;
    return true;
}

// CRO file offset 0x98c60.
extern "C" bool battle_validate_enabled_listener_at_098c60(EnabledListenerOwner *owner, unsigned value)
{
    if (owner->listener && owner->enabled && owner->listener->methods->validate(owner->listener, owner, value))
        return false;
    return true;
}

// CRO file offset 0x9a8f0.
extern "C" bool battle_forward_listener_event_at_09a8f0(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 140);
    if (!listener) {
        __schedule_barrier();
        return true;
    }
    listener->methods->receive(listener, owner, first, second, third);
    return true;
}

// CRO file offset 0x9f424.
extern "C" bool battle_forward_listener_event_at_09f424(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 144);
    if (!listener) {
        __schedule_barrier();
        return true;
    }
    listener->methods->receive(listener, owner, first, second, third);
    return true;
}

// CRO file offset 0xa096c.
extern "C" bool battle_forward_listener_event_at_0a096c(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 148);
    if (listener && listener->methods->receive(listener, owner, first, second, third))
        return false;
    return true;
}

// CRO file offset 0xa2674.
extern "C" bool battle_forward_listener_event_at_0a2674(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 140);
    if (listener && listener->methods->receive(listener, owner, first, second, third))
        return false;
    return true;
}

// CRO file offset 0xa3688.
extern "C" bool battle_forward_listener_event_at_0a3688(void **outer, unsigned first, unsigned second, unsigned third)
{
    void *owner = outer[2];
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 140);
    if (listener && listener->methods->receive(listener, owner, first, second, third))
        return false;
    return true;
}

// CRO file offset 0xa3e20.
extern "C" bool battle_forward_listener_event_at_0a3e20(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 140);
    if (listener && listener->methods->receive(listener, owner, first, second, third))
        return false;
    return true;
}

// CRO file offset 0x9e1fc.
extern "C" bool battle_forward_listener_event_at_09e1fc(void *owner, unsigned first, unsigned second, unsigned third)
{
    Listener *listener = *reinterpret_cast<Listener **>(static_cast<Byte *>(owner) + 564);
    if (listener && listener->methods->receive(listener, owner, first, second, third))
        return false;
    return true;
}

namespace {

typedef unsigned (*ReadMode)(void *);

struct OptionOwner {
    unsigned reserved;
    void *controller;
    Byte padding[1360];
    void *options;
};

} // namespace

extern "C" void cro_target_Battle_option_03edcc(void *, unsigned);
extern "C" int cro_target_Battle_option_03ee28(void *, unsigned);

template <typename Result, Result (*apply)(void *, unsigned)>
static __forceinline Result apply_scene_option(unsigned flags, OptionOwner *owner)
{
    void *controller = owner->controller;
    const unsigned mode = cro::field<ReadMode>(cro::field<void *>(controller, 0), 124)(controller);
    const unsigned value = mode == 2 ? flags != 0 : flags & 1u;
    return apply(owner->options, value);
}

// CRO file offset 0x77b90.
extern "C" void battle_set_scene_option_at_077b90(OptionOwner *owner, unsigned flags)
{
    apply_scene_option<void, cro_target_Battle_option_03edcc>(flags, owner);
}

// CRO file offset 0x77bd4.
extern "C" int battle_read_scene_option_at_077bd4(OptionOwner *owner, unsigned flags)
{
    return apply_scene_option<int, cro_target_Battle_option_03ee28>(flags, owner);
}
