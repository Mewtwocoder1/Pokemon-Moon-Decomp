struct WordRange {
    unsigned *start;
    unsigned capacity;
};

struct WordRangeState {
    unsigned reserved[3];
    unsigned values[6];
    WordRange range;
    unsigned char count;
};

extern "C" unsigned *cro_target_Battle_words_0899ec(unsigned *state, unsigned clear);
extern "C" WordRangeState *cro_target_Battle_words_0b40ac(
    WordRangeState *state, unsigned second, unsigned count);
extern "C" WordRangeState *cro_target_Battle_words_0b40b4(
    WordRangeState *state, unsigned second, unsigned count, WordRange *range);
extern "C" WordRangeState *cro_target_Battle_words_0b40bc(
    WordRangeState *state, unsigned *start, unsigned capacity, WordRange *range);

// CRO file offset 0x899e4.
extern "C" unsigned *battle_clear_first_word_at_0899e4(unsigned *state)
{
    *state++ = 0;
    return cro_target_Battle_words_0899ec(state, 0);
}

// CRO file offset 0x899ec.
extern "C" unsigned *battle_initialize_second_word_at_0899ec(unsigned *state)
{
    *state = 0x04040404;
    return state;
}

// CRO file offset 0xb40a8.
extern "C" WordRangeState *battle_prepare_word_range_at_0b40a8(
    WordRangeState *state, unsigned second)
{
    return cro_target_Battle_words_0b40ac(state, second, 0);
}

// CRO file offset 0xb40ac.
extern "C" WordRangeState *battle_clear_word_range_count_at_0b40ac(
    WordRangeState *state, unsigned second, unsigned count)
{
    WordRange *range = &state->range;
    __schedule_barrier();
    state->count = count;
    return cro_target_Battle_words_0b40b4(state, second, count, range);
}

// CRO file offset 0xb40b4.
extern "C" WordRangeState *battle_prepare_word_range_bounds_at_0b40b4(
    WordRangeState *state, unsigned, unsigned, WordRange *range)
{
    unsigned *start = state->values;
    __schedule_barrier();
    return cro_target_Battle_words_0b40bc(state, start, 24, range);
}

// CRO file offset 0xb40bc.
extern "C" WordRangeState *battle_store_word_range_at_0b40bc(
    WordRangeState *state, unsigned *start, unsigned capacity, WordRange *range)
{
    range->start = start;
    range->capacity = capacity;
    return state;
}
