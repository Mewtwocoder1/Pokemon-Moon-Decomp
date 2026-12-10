typedef unsigned char Byte;

struct EventPayload {
    unsigned count;
    unsigned reserved;
    Byte body[1];
};

struct EventRequest {
    void *context;
    EventPayload *payload;
};

struct EventRange {
    Byte *body;
    unsigned count;
};

struct OutputPair {
    unsigned first;
    unsigned second;
};

extern "C" void cro_target_Battle_one_01a2ec(void *);
extern "C" void *cro_target_Battle_three_06c8f0(void *, unsigned, int *);
extern "C" void cro_target_Battle_one_001110(void *);
extern "C" unsigned cro_target_Battle_three_0894e8(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x50238.
extern "C" void battle_get_event_range_at_050238(void *, EventRange *result, const EventRequest *request)
{
    cro_target_Battle_one_01a2ec(request->context);
    result->body = request->payload->body;
    result->count = request->payload->count;
}

// CRO file offset 0x50f64.
extern "C" void battle_process_found_items_at_050f64(void *, void *const *owner, const unsigned *request)
{
    int count;
    void **entries = static_cast<void **>(cro_target_Battle_three_06c8f0(owner[86], request[3], &count));
    for (int index = 0; index < count; ++index)
        cro_target_Battle_one_001110(entries[index]);
}

// CRO file offset 0x5d548.
extern "C" unsigned battle_choose_alternate_slot_at_05d548(const Byte *state)
{
    unsigned none = 4;
    unsigned mode = state[2660];
    unsigned slot = state[2686];
    if (mode != 2) {
        const Byte *child = *reinterpret_cast<const Byte *const *>(state + 12);
        unsigned alternate = (slot + 2) & 3;
        if (cro_target_Battle_three_0894e8(mode, child[101], alternate))
            return alternate;
    }
    return none;
}

// CRO file offset 0x627b4.
extern "C" OutputPair *battle_get_output_pair_at_0627b4(Byte *state, unsigned index)
{
    if (index < 2)
        return reinterpret_cast<OutputPair *>(state + 82308) + index;
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return reinterpret_cast<OutputPair *>(state + 82308);
}

// CRO file offset 0x627f0.
extern "C" void battle_append_record_pointer_at_0627f0(Byte *state, void *value)
{
    if (state[24] >= 6)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const unsigned index = state[24]++;
    reinterpret_cast<void **>(state)[index] = value;
}
