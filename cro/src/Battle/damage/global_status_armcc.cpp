struct GlobalRecord {
    void *head;
    unsigned char bytes[192];
};

struct StatusArray {
    int first;
    unsigned second;
    unsigned char entries[80][32];
};

extern "C" GlobalRecord cro_address_Battle_081ea4;
extern "C" const unsigned char cro_address_Battle_09a32c[];
extern "C" void cro_target_Battle_words_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_words_000628(void *buffer, unsigned size);
extern "C" void *cro_target_Battle_words_000238(
    void *entries, const void *constructor, unsigned entry_size, unsigned count);

// CRO file offset 0x81e64.
extern "C" void battle_clear_global_record_at_081e64()
{
    if (cro_address_Battle_081ea4.head == 0)
        return;
    cro_target_Battle_words_000188(0, 0, 0, 0);
    GlobalRecord *state = &cro_address_Battle_081ea4;
    state->head = 0;
    cro_target_Battle_words_000628(state->bytes, 192);
}

// CRO file offset 0x9a300.
extern "C" StatusArray *battle_initialize_status_array_at_09a300(StatusArray *state)
{
    void *entries = cro_target_Battle_words_000238(state->entries, cro_address_Battle_09a32c, 32, 80);
    StatusArray *result = reinterpret_cast<StatusArray *>(static_cast<unsigned char *>(entries) - 8);
    result->first = -1;
    result->second = 0;
    return result;
}
