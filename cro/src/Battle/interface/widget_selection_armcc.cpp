typedef unsigned char Byte;

struct Widget;

struct WidgetOperations {
    unsigned reserved[18];
    unsigned (*set_index)(Widget *, int);
    int (*get_limit)(Widget *);
};

struct Widget {
    const WidgetOperations *operations;
    Byte reserved[32];
    int selected;
    unsigned previous;
    Byte enabled;
};

// CRO file offset 0xa862c.
extern "C" bool battle_increment_widget_at_0a862c(Widget *widget, unsigned wrap)
{
    if (!widget->enabled)
        return false;

    int selected = widget->selected;
    int limit = widget->operations->get_limit(widget);
    int next = static_cast<int>(static_cast<unsigned>(selected) + 1);
    if (next > limit)
        next = wrap ? 0 : selected;
    return widget->operations->set_index(widget, next) != 0;
}
