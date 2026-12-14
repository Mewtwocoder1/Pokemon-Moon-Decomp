extern "C" unsigned cro_target_Battle_words_085a08(unsigned selector);
extern "C" unsigned cro_target_Battle_words_080b94(unsigned command, unsigned mode);

// CRO file offset 0x5e594. Only the matching entry is placed.
extern "C" unsigned battle_query_scene_gate_at_05e594(unsigned, unsigned first, unsigned second)
{
    if (first == cro_target_Battle_words_085a08(4)
        && second == static_cast<unsigned short>(cro_target_Battle_words_085a08(33)))
        return cro_target_Battle_words_080b94(70, 1);
    return 0;
}

struct CleanupOwner {
    const void *table;
    unsigned reserved[4];
    void *owned;
};

extern "C" const unsigned char cro_address_Battle_0dcac4[];
extern "C" void cro_target_Battle_words_000288(void *owned);
extern "C" void cro_target_Battle_words_000208(void *state);

// CRO file offset 0xdca90.
extern "C" void battle_release_owned_scene_object_at_0dca90(CleanupOwner *state)
{
    const void *table = cro_address_Battle_0dcac4;
    void *owned = state->owned;
    __schedule_barrier();
    state->table = table;
    if (owned) {
        cro_target_Battle_words_000288(owned);
        static_cast<volatile CleanupOwner *>(state)->owned = 0;
    }
    cro_target_Battle_words_000208(state);
}

extern "C" const unsigned char cro_address_Battle_0dcaf8[];

// CRO file offset 0xdcac8.
extern "C" CleanupOwner *battle_reset_owned_scene_object_at_0dcac8(CleanupOwner *state)
{
    void *owned = state->owned;
    state->table = cro_address_Battle_0dcaf8;
    if (owned) {
        cro_target_Battle_words_000288(owned);
        state->owned = 0;
    }
    return state;
}
