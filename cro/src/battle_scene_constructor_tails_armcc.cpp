struct State {
    const void *table;
    unsigned word;
    unsigned long long pair;
    int index;
    unsigned fields[3];
    unsigned char reserved[17];
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;
};

extern "C" const unsigned char cro_address_Battle_03ee7c[];
extern "C" void cro_target_Battle_words_03ec54(void *layout, unsigned pane);

// CRO file offset 0x3ec50.
extern "C" void battle_select_constructor_pane_at_03ec50(void *layout)
{
    return cro_target_Battle_words_03ec54(layout, 57);
}

// Only the matching tail of this compiled body is placed in Battle.
extern "C" State *battle_record_constructor_tail_at_03ee4c(State *state, unsigned word, unsigned long long pair)
{
    const void *table = cro_address_Battle_03ee7c;
    volatile State *fields = state;
    __schedule_barrier();
    fields->word = word;
    fields->table = table;
    fields->index = -1;
    fields->fields[0]=0;
    fields->fields[1]=0;
    state->pair = pair;
    __schedule_barrier();
    fields->a = 0;
    fields->c = 255;
    fields->fields[2]=0;
    fields->b = 0;
    fields->d = 255;
    return state;
}
