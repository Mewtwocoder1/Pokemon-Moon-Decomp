struct ResourceState {
    const void *table;
    unsigned argument;
};

extern "C" void cro_target_Battle_words_03ebe4(
    ResourceState *state, unsigned argument, unsigned payload_low, unsigned payload_high);
extern "C" void cro_target_Battle_words_0b34dc(unsigned size, void *heap);

// CRO file offset 0x3ebe0.
extern "C" void battle_store_resource_argument_at_03ebe0(
    ResourceState *state, unsigned argument, unsigned payload_low, unsigned payload_high)
{
    state->argument = argument;
    return cro_target_Battle_words_03ebe4(state, argument, payload_low, payload_high);
}

// CRO file offset 0xb34d8.
extern "C" void battle_set_party_allocation_size_at_0b34d8(unsigned, void *heap)
{
    return cro_target_Battle_words_0b34dc(28, heap);
}
