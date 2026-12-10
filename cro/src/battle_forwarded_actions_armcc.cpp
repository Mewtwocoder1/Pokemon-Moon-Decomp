struct SelectorState {
    unsigned reserved[3];
    void *selector;
    unsigned reserved_10[7];
    void *handler;
};

extern "C" unsigned cro_target_Battle_two_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_two_0003d8(void *, unsigned);

// CRO file offset 0x29510.
extern "C" bool battle_test_selection_at_029510(SelectorState *state)
{
    unsigned value = cro_target_Battle_two_0903c4(state->selector, 14);
    if (state->handler && cro_target_Battle_two_0003d8(state->handler, value) == 2)
        return true;
    return false;
}

// CRO file offset 0xcb24.
extern "C" void battle_return_at_00cb24()
{
}
