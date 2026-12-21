struct PaneUpdateState;
struct PaneUpdateMethods {
    void (*reserved[90])();
    unsigned (*apply)(PaneUpdateState *, unsigned);
};

struct PaneUpdateState {
    const PaneUpdateMethods *methods;
    unsigned char reserved_004[530];
    unsigned char result;
    unsigned char reserved_217[53];
    unsigned pending;
};

extern "C" void cro_target_Battle_words_078664(
    PaneUpdateState *state, unsigned second, unsigned command);
extern "C" void cro_target_Battle_words_03e4fc(void *layout, unsigned pane);

// CRO file offset 0x39ea4. Only the matching entry window is placed.
extern "C" unsigned battle_prepare_pane_update_at_039ea4(
    PaneUpdateState *state, unsigned second, unsigned command)
{
    cro_target_Battle_words_078664(state, second, command);
    unsigned result = state->methods->apply(state, command);
    state->result = result;
    state->pending = 0;
    return result;
}

// CRO file offset 0x3e4f8.
extern "C" void battle_select_layout_pane_at_03e4f8(void *layout)
{
    return cro_target_Battle_words_03e4fc(layout, 51);
}
