struct State {
    const void *table;
    unsigned arguments[3];
    unsigned char reserved_10[104];
    unsigned char entries[2][40];
};
extern "C" const char cro_address_Battle_02dc94[];
extern "C" void cro_address_Battle_02dc98(void *);
extern "C" void *cro_target_Battle_words_000238(
    void *entries, void (*constructor)(void *), unsigned entry_size, unsigned count);
// CRO file offset 0x2dc64.
extern "C" State *battle_initialize_entry_pair_at_02dc64(
    State *state, unsigned first, unsigned second, unsigned third)
{
    const void *table = cro_address_Battle_02dc94;
    __schedule_barrier();
    state->table = table;
    state->arguments[0] = first;
    state->arguments[1] = second;
    state->arguments[2] = third;
    void *result = cro_target_Battle_words_000238(state->entries, cro_address_Battle_02dc98, 40, 2);
    return reinterpret_cast<State *>(static_cast<unsigned char *>(result) - 120);
}

extern "C" const unsigned char cro_address_Battle_0b2a54[];
extern "C" void cro_target_Battle_words_000188(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0xb2a14.
extern "C" unsigned battle_query_index_at_0b2a14(unsigned row, unsigned slot)
{
    if (row < 4 && slot < 6)
        return static_cast<unsigned char>(cro_address_Battle_0b2a54[row] + slot);
    cro_target_Battle_words_000188(0, 0, 0, 0);
    return 31;
}
