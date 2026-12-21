typedef unsigned char Byte;

struct CoreParam;

struct BoundRecord {
    CoreParam *record;
    unsigned reserved[2];
    unsigned short species;
};

struct ReadyObject;

struct ReadyOperations {
    unsigned reserved[8];
    bool (*busy)(ReadyObject *);
};

struct ReadyObject {
    const ReadyOperations *operations;
};

extern "C" unsigned cro_target_Battle_one_0002a0(CoreParam *);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned *cro_target_Battle_allocate_000240(void *, unsigned);

// CRO file offset 0x288f0.
extern "C" void battle_bind_checked_record_at_0288f0(BoundRecord *state, CoreParam *record)
{
    unsigned species = cro_target_Battle_one_0002a0(record);
    const unsigned expected = state->species;
    if (expected != species)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    state->record = record;
}

// CRO file offset 0xa67e4.
extern "C" bool battle_is_child_ready_at_0a67e4(ReadyObject **state)
{
    if (!state[2])
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return !state[2]->operations->busy(state[2]);
}

// CRO file offset 0xa9d78.
extern "C" unsigned *battle_allocate_tagged_block_at_0a9d78(unsigned size, void *heap)
{
    unsigned *output = cro_target_Battle_allocate_000240(heap, size + 8);
    *output = (*output & 255) | (size << 8);
    *reinterpret_cast<Byte *>(output) = 4;
    return output;
}
