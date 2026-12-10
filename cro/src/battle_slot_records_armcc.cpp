typedef unsigned char Byte;

struct QueueState {
    unsigned prefix : 10;
    unsigned used_bytes : 9;
    unsigned saved_used_bytes : 9;
    unsigned state : 3;
    unsigned reserved : 1;
};

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0xab6d8.
extern "C" Byte *battle_initialize_variant_pair_at_0ab6d8(Byte *state, unsigned *size, unsigned variant)
{
    state[6] = 128;
    if (variant >= 2)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const unsigned shifted = variant << 7;
    __schedule_barrier();
    state[7] = shifted | 32u;
    *size = 2;
    return state + 6;
}

// CRO file offset 0xdc234.
extern "C" QueueState battle_set_queue_prefix_at_0dc234(QueueState *queue, unsigned short prefix)
{
    const QueueState previous = *queue;
    QueueState updated = previous;
    updated.prefix = prefix;
    updated.saved_used_bytes = updated.used_bytes;
    updated.state = 0;
    *queue = updated;
    return previous;
}
