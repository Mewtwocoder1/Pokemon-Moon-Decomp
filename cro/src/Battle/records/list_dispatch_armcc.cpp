struct Listener;
struct ListenerMethods {
    void (*unused[3])();
    void (*update)(Listener *);
    bool (*is_ready)(Listener *);
};
struct Listener {
    const ListenerMethods *methods;
};

struct Node {
    Node *previous;
    Node *next;
    Listener *listener;
};
struct List {
    const Node *head;
};

static inline bool all_ready(const List *list)
{
    if (list) {
        const Node *node = list->head->next;
        bool ready;
        do {
            Listener *listener = node->listener;
            if (!listener)
                return true;
            node = node->next;
            ready = listener->methods->is_ready(listener);
        } while (ready);
        return ready;
    }
    return true;
}

// CRO file offset 0x373b0.
extern "C" bool battle_list_is_ready_at_0373b0(List *const *state)
{
    return all_ready(state[131]);
}

// CRO file offset 0x783c4.
extern "C" bool battle_list_is_ready_at_0783c4(List *const *state, unsigned index)
{
    return all_ready((state + index)[129]);
}

// CRO file offset 0x78410.
extern "C" void battle_update_list_at_078410(List *const *state, unsigned index)
{
    const List *list = (state + index)[129];
    if (!list)
        return;
    const Node *node = list->head->next;
    for (;;) {
        Listener *listener = node->listener;
        if (!listener)
            return;
        node = node->next;
        listener->methods->update(listener);
    }
}
