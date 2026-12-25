struct RingEntry {
    unsigned key;
    unsigned short type;
    unsigned char detail;
    unsigned char marked;
};

struct RingBuffer {
    int head;
    RingEntry entries[400];
};

static inline int previous_index(int index)
{
    index = static_cast<int>(static_cast<unsigned>(index) - 1);
    return index < 0 ? 399 : index;
}

// CRO file offset 0xb40c4.
extern "C" void battle_mark_last_entry_at_0b40c4(RingBuffer *ring)
{
    int previous = static_cast<int>(static_cast<unsigned>(ring->head) - 1);
    if (previous < 0)
        previous = 399;
    ring->entries[previous].marked = 1;
}

// CRO file offset 0xb40e8.
extern "C" void battle_append_entry_at_0b40e8(RingBuffer *ring, unsigned short type, unsigned key, unsigned char detail)
{
    ring->entries[ring->head].type = type;
    ring->entries[ring->head].key = key;
    ring->entries[ring->head].detail = detail;
    ring->entries[ring->head].marked = 0;
    unsigned next = static_cast<unsigned>(ring->head) + 1;
    ring->head = next;
    if (next >= 400)
        ring->head = 0;
}

// CRO file offset 0xb413c.
extern "C" void battle_clear_ring_at_0b413c(RingBuffer *ring)
{
    ring->head = 0;
#pragma unroll(2)
    for (unsigned index = 0; index < 400; ++index)
        ring->entries[index].type = 0;
}

// CRO file offset 0xe03a4.
extern "C" unsigned short battle_find_marked_type_at_0e03a4(const RingBuffer *ring, unsigned key)
{
    int index = ring->head;
    const int stop = index;
    for (;;) {
        index = previous_index(index);
        if (stop == index)
            return 0;
        const unsigned char *slot = reinterpret_cast<const unsigned char *>(ring) + index * 8;
        unsigned short entry_type = *reinterpret_cast<const unsigned short *>(slot + 8);
        if (!entry_type)
            return 0;
        if (slot[11] && *reinterpret_cast<const unsigned *>(slot + 4) == key)
            return ring->entries[index].type;
    }
}

// CRO file offset 0xe02e0. Check the populated history for a matching type and key.
extern "C" unsigned battle_history_contains_type_and_key(const RingBuffer *ring, unsigned type, unsigned key)
{
    int index = ring->head;
    const int stop = index;
    for (;;) {
        index = previous_index(index);
        if (stop == index)
            return 0;
        const unsigned char *slot = reinterpret_cast<const unsigned char *>(ring) + index * 8;
        const unsigned short entry_type = *reinterpret_cast<const unsigned short *>(slot + 8);
        if (!entry_type)
            return 0;
        if (entry_type == type && *reinterpret_cast<const unsigned *>(slot + 4) == key)
            return 1;
    }
}

// CRO file offset 0xe0344. Count matching type and key entries in the populated history.
extern "C" unsigned battle_history_count_type_and_key(const RingBuffer *ring, unsigned type, unsigned key)
{
    int index = ring->head;
    const int stop = index;
    unsigned count = 0;
    for (;;) {
        index = previous_index(index);
        if (stop == index)
            return count;
        const unsigned char *slot = reinterpret_cast<const unsigned char *>(ring) + index * 8;
        const unsigned short entry_type = *reinterpret_cast<const unsigned short *>(slot + 8);
        if (!entry_type)
            return count;
        if (entry_type == type && *reinterpret_cast<const unsigned *>(slot + 4) == key)
            ++count;
    }
}
