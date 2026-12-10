typedef unsigned char Byte;

struct View {
    Byte reserved[168];
    unsigned tab;
};

extern "C" void cro_target_Battle_one_067d5c(View *);

// CRO file offset 0x609b8.
extern "C" bool battle_contains_move_at_0609b8(unsigned move, const unsigned short *list, unsigned count)
{
    for (unsigned i = 0; i < count; ++i) {
        if (list[i] == move)
            return true;
    }
    return false;
}

// CRO file offset 0x70948.
extern "C" unsigned battle_next_tab_at_070948(View *view)
{
    const unsigned next = view->tab + 1;
    view->tab = static_cast<int>(next) >= 2 ? 0 : next;
    cro_target_Battle_one_067d5c(view);
    return 1;
}

// CRO file offset 0x7096c.
extern "C" unsigned battle_previous_tab_at_07096c(View *view)
{
    const unsigned previous = view->tab - 1;
    view->tab = static_cast<int>(previous) < 0 ? 1 : previous;
    cro_target_Battle_one_067d5c(view);
    return 1;
}
