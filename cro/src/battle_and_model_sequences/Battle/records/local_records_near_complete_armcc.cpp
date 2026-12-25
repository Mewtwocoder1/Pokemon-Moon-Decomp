#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x914f0.
extern "C" void battle_pack_item_action_staged_completion(unsigned *action, unsigned item, unsigned target, unsigned flags)
{
    __schedule_barrier();
    unsigned value = 2u | (item << 7);
    __schedule_barrier();
    const unsigned target_bits = (target << 4) & 0x70u;
    __schedule_barrier();
    value = target_bits | (value & ~0x70u);
    *action = value | (flags << 23);
}

// CRO file offset 0x6cae4.
extern "C" BattleLookupOptions *battle_initialize_lookup_options_staged_completion(BattleLookupOptions *options)
{
    __schedule_barrier();
    unsigned zero = 0;
    __schedule_barrier();
    int unset = -1;
    __schedule_barrier();
    options->mode = zero;
    __schedule_barrier();
    options->count = zero;
    options->range_start = zero;
    options->range_end = unset;
    options->lower = unset;
    volatile BattleLookupOptions &header = *options;
    header.upper = unset;
    header.words[0] = zero;
    header.previous = unset;
    options->words[1] = zero;
    options->words[2] = zero;
    options->words[3] = zero;
    options->words[4] = zero;
    options->words[5] = zero;

    __schedule_barrier();
    BattleLookupOptionBuffer *buffer = &options->buffer;
    buffer->first = zero;
    __schedule_barrier();
    void (*constructor)(BattleLookupRow *) = cro_address_Battle_06cb7c;
    buffer->last = zero;
    __schedule_barrier();
    unsigned char *rows = cro_target_Battle_lookuprows_000238(
        buffer->rows, constructor, sizeof(BattleLookupRow), 4);
    buffer = reinterpret_cast<BattleLookupOptionBuffer *>(rows - offsetof(BattleLookupOptionBuffer, rows));
    __schedule_barrier();
    __schedule_barrier();
    float scale = 1.0f;
    __schedule_barrier();
    buffer->scale = scale;
    buffer->limit = 127;
    buffer->selected = zero;
    buffer->fallback = unset;
    buffer->flags = zero;

    __schedule_barrier();
    options = reinterpret_cast<BattleLookupOptions *>(
        reinterpret_cast<unsigned char *>(buffer) - offsetof(BattleLookupOptions, buffer));
    options->active = zero;
    options->trailing[0] = zero;
    options->trailing[1] = zero;
    options->trailing[2] = zero;
    options->pending = zero;
    options->result = zero;
    __schedule_barrier();
    return options;
}
