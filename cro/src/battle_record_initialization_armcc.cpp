struct InitializationRecord {
    const void *table;
    unsigned words[16];
};

extern "C" const unsigned char cro_address_Battle_050154[];
extern "C" unsigned cro_target_Battle_words_0500f4(
    volatile InitializationRecord *state, unsigned forwarded, unsigned value);
extern "C" unsigned cro_target_Battle_words_0500f8(
    volatile InitializationRecord *state, unsigned forwarded, unsigned value, const void *table);
extern "C" unsigned cro_target_Battle_words_050108(
    volatile InitializationRecord *state, unsigned forwarded, unsigned value, const void *table);

template<unsigned Index>
static __forceinline void store_word_run(volatile InitializationRecord *state, unsigned value)
{
    state->words[Index] = value;
    store_word_run<Index + 1>(state, value);
}

template<>
__forceinline void store_word_run<13>(volatile InitializationRecord *, unsigned) {}

// CRO file offset 0x500c8.
extern "C" unsigned battle_clear_record_words_at_0500c8(
    volatile InitializationRecord *state, unsigned forwarded, unsigned value)
{
    store_word_run<2>(state, value);
    return cro_target_Battle_words_0500f4(state, forwarded, value);
}

// CRO file offset 0x500f4.
extern "C" unsigned battle_load_record_table_at_0500f4(
    volatile InitializationRecord *state, unsigned forwarded, unsigned value)
{
    return cro_target_Battle_words_0500f8(state, forwarded, value, cro_address_Battle_050154);
}

// CRO file offset 0x500f8.
extern "C" unsigned battle_finish_record_clear_at_0500f8(
    volatile InitializationRecord *state, unsigned forwarded, unsigned value, const void *table)
{
    state->words[13] = value;
    state->words[14] = value;
    state->words[15] = value;
    state->table = table;
    return cro_target_Battle_words_050108(state, forwarded, value, table);
}

struct QueryPair {
    unsigned first;
    unsigned second;
};

struct PairQueryState {
    unsigned reserved[64];
    QueryPair pair;
};

extern "C" bool cro_target_Battle_words_07b924(const QueryPair *);
extern "C" unsigned cro_target_Battle_words_08daec(const QueryPair *);

// CRO file offset 0xde134.
extern "C" unsigned battle_query_pair_at_0de134(const PairQueryState *state)
{
    unsigned first = state->pair.first;
    unsigned second = state->pair.second;
    __schedule_barrier();
    QueryPair pair;
    QueryPair *address = &pair;
    __schedule_barrier();
    address->second = second;
    address->first = first;
    if (cro_target_Battle_words_07b924(address))
        return 0;
    return cro_target_Battle_words_08daec(address);
}
