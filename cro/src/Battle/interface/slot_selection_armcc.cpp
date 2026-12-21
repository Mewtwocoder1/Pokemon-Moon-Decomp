static inline unsigned select_slot(const unsigned *state, unsigned selector)
{
    switch (selector) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return state[137];
    case 5: return state[138];
    default: return ~0u;
    }
}

extern "C" unsigned battle_select_slot_at_06a1f4(const unsigned *state, unsigned selector)
{
    return select_slot(state, selector);
}

extern "C" unsigned battle_read_selected_slot_at_0769b0(const unsigned *state, unsigned selector)
{
    unsigned slot = select_slot(state, selector);
    if (slot == ~0u || slot == 255)
        return 0;
    return state[64 + slot];
}

extern "C" int battle_select_value_at_0ddc98(const void *, unsigned selector)
{
    switch (selector) {
    case 1: return 380;
    case 2: return 424;
    case 3: return 400;
    case 4: return 360;
    case 5: return 336;
    case 6: return 476;
    default: return -1;
    }
}
