typedef unsigned char Byte;

struct Child;
struct ChildMethods {
    void (*unused)();
    void (*release)(Child *);
};
struct Child {
    const ChildMethods *methods;
};

template<unsigned Offset>
static inline Byte *release_child(Byte *owner)
{
    Child *child = *reinterpret_cast<Child **>(owner + Offset);
    if (child) {
        child->methods->release(child);
        *reinterpret_cast<Child **>(owner + Offset) = 0;
    }
    return owner;
}

struct Listener;
struct ListenerMethods {
    void (*unused[5])();
    void (*dispatch)(Listener *, Byte *, unsigned);
};
struct Listener {
    const ListenerMethods *methods;
};

struct ListenerGroup {
    Byte unknown[1212];
    Listener *listener;
};
struct DispatcherState {
    Byte unknown[176];
    ListenerGroup *group;
};

struct State;
struct StateMethods {
    void (*unused[10])();
    const Byte *(*read)(State *);
};
struct State {
    const StateMethods *methods;
};

// CRO file offset 0x66bc8.
extern "C" Byte *battle_release_child_at_066bc8(Byte *owner)
{
    return release_child<288>(owner);
}

// CRO file offset 0xa9914.
extern "C" Byte *battle_release_child_at_0a9914(Byte *owner)
{
    return release_child<196>(owner);
}

// CRO file offset 0x6d254.
extern "C" void battle_dispatch_once_at_06d254(Byte *state, unsigned action)
{
    if (*reinterpret_cast<unsigned *>(state + 228) == 0) {
        state[232] = action;
        DispatcherState *dispatcher = *reinterpret_cast<DispatcherState **>(state + 180);
        Listener *listener = dispatcher->group->listener;
        listener->methods->dispatch(listener, state, action);
    }
    ++*reinterpret_cast<unsigned *>(state + 228);
}

// CRO file offset 0x359d4.
extern "C" bool battle_read_view_flag_at_0359d4(State *state)
{
    if (state->methods->read(state)) {
        Byte value = state->methods->read(state)[3];
        if (value == 1)
            return value;
    }
    return false;
}
