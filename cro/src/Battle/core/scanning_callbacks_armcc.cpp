typedef unsigned char Byte;

struct ListedView;
struct KeyedView;
struct ListedViewMethods {
    void (*reserved[18])();
    void (*select)(ListedView *, int);
};
struct KeyedViewMethods {
    void (*reserved[18])();
    void (*select)(KeyedView *, unsigned);
};
struct ListedView {
    const ListedViewMethods *methods;
    Byte reserved[48];
    const unsigned *keys[4];
};
struct Slot {
    signed char key;
    Byte reserved[15];
};
struct KeyedView {
    const KeyedViewMethods *methods;
    Byte reserved[44];
    Slot slots[3];
};
struct DrawTarget {
    Byte reserved[160];
    Byte visible;
};
struct DrawTargets {
    Byte reserved[1324];
    DrawTarget *targets[6];
};

// CRO file offset 0x77198.
extern "C" void battle_show_draw_targets_at_077198(DrawTargets *owner)
{
    for (int i = 0; i < 6; ++i) {
        DrawTarget *target = owner->targets[i];
        if (target)
            target->visible = 1;
    }
}

// CRO file offset 0xa8a58.
extern "C" void battle_select_listed_view_key_at_0a8a58(ListedView *view, unsigned key)
{
    for (int i = 0; i < 4; ++i) {
        if (*view->keys[i] == key) {
            view->methods->select(view, i);
            return;
        }
    }
}

// CRO file offset 0xa8ff0.
extern "C" void battle_select_view_slot_at_0a8ff0(KeyedView *view, int key)
{
    for (int i = 0; i < 3; ++i) {
        if (view->slots[i].key == key) {
            view->methods->select(view, i);
            return;
        }
    }
}

// CRO file offset 0xa9138.
extern "C" void battle_select_view_slot_at_0a9138(KeyedView *view, int key)
{
    for (unsigned i = 0; i < 3; ++i) {
        if (view->slots[i].key == key) {
            view->methods->select(view, i);
            return;
        }
    }
}
