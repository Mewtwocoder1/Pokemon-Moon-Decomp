#include "../../../leaf_fields.hpp"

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

extern "C" void cro_target_Battle_three_0790ec(void *, unsigned, unsigned);

// CRO file offset 0x911a8.
extern "C" void battle_update_if_unblocked_at_0911a8(void *owner, unsigned value)
{
    typedef unsigned (*Check)(void *);
    if (!cro::field<Check>(cro::field<void *>(owner, 0), 288)(owner))
        cro_target_Battle_three_0790ec(cro::field<void *>(owner, 216), value, 0);
}

extern "C" void cro_target_Battle_four_000dc0(void *, unsigned, unsigned, unsigned);

// CRO file offset 0x7b6e0.
extern "C" void battle_dispatch_if_view_ready_at_07b6e0(
    void *owner, void *target, unsigned first, unsigned second)
{
    typedef unsigned (*Check)(void *);
    if (!cro::field<Check>(cro::field<void *>(owner, 0), 292)(owner))
        cro_target_Battle_four_000dc0(target, 0, second, first);
}
