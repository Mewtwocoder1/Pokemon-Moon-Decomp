typedef unsigned char Byte;
struct Slot {
    Byte occupied;
    Byte mode;
    Byte value;
};

struct SlotSummary {
    unsigned keys[4];
    unsigned short first[4];
    unsigned short second[4];
    Byte active[4];
    Byte reserved[8];
    Byte count;
};

struct SlotPayload {
    // Transfer the payload as VFP words without interpreting its fields.
    float words[13];
};

struct PayloadSlot {
    SlotPayload payload;
    Byte occupied;
    Byte padding[3];
};

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);

extern "C" unsigned cro_target_Battle_one_08926c(unsigned);
extern "C" Byte cro_target_Battle_two_0e0244(const Slot *, unsigned);

// CRO file offsets 0x49dd4 and 0x49e00.
extern "C" unsigned battle_insert_slot_payload_at_049dd4(PayloadSlot *table, const SlotPayload *source)
{
    unsigned index = 0;
    for (; index < 16; ++index) {
        if (!table[index].occupied)
            goto fill;
    }
    return 0;

fill:
    const float word0 = source->words[0];
    const float word1 = source->words[1];
    const float word2 = source->words[2];
    const float word3 = source->words[3];
    const float word4 = source->words[4];
    const float word5 = source->words[5];
    const float word6 = source->words[6];
    const float word7 = source->words[7];
    __schedule_barrier();

    float *remaining_destination = (table + index)->payload.words + 8;
    const float *remaining_source = source->words + 8;
    PayloadSlot *destination = table + index;
    destination->payload.words[0] = word0;
    destination->payload.words[1] = word1;
    destination->payload.words[2] = word2;
    destination->payload.words[3] = word3;
    destination->payload.words[4] = word4;
    destination->payload.words[5] = word5;
    destination->payload.words[6] = word6;
    destination->payload.words[7] = word7;
    __schedule_barrier();

    const float word8 = remaining_source[0];
    const float word9 = remaining_source[1];
    const float word10 = remaining_source[2];
    const float word11 = remaining_source[3];
    const float word12 = remaining_source[4];
    remaining_destination[0] = word8;
    remaining_destination[1] = word9;
    remaining_destination[2] = word10;
    remaining_destination[3] = word11;
    remaining_destination[4] = word12;
    destination->occupied = 1;
    return index + 1;
}

// CRO file offset 0xe0178.
extern "C" Byte battle_collect_empty_slots_at_0e0178(const Slot *slots, unsigned mode, Byte *result)
{
    unsigned first_occupied = slots[0].occupied;
    unsigned count = 0;
    if (first_occupied && slots[0].mode == mode && slots[0].value == 31) {
        result[0] = 0;
        count = 1;
    }
    if (slots[1].occupied && slots[1].mode == mode && slots[1].value == 31)
        result[count++] = 1;
    if (slots[2].occupied && slots[2].mode == mode && slots[2].value == 31)
        result[count++] = 2;
    if (slots[3].occupied && slots[3].mode == mode && slots[3].value == 31)
        result[count++] = 3;
    return count;
}

// CRO file offset 0xe0244.
extern "C" Byte battle_count_empty_slots_at_0e0244(const Slot *slots, unsigned mode)
{
    unsigned first_occupied = slots[0].occupied;
    unsigned count = 0;
    if (first_occupied && slots[0].mode == mode && slots[0].value == 31)
        count = 1;
    if (slots[1].occupied && slots[1].mode == mode && slots[1].value == 31)
        ++count;
    if (slots[2].occupied && slots[2].mode == mode && slots[2].value == 31)
        ++count;
    if (slots[3].occupied && slots[3].mode == mode && slots[3].value == 31)
        ++count;
    return count;
}

// CRO file offset 0xe0080.
extern "C" bool battle_read_slot_total_at_0e0080(const SlotSummary *slots, unsigned key, unsigned *total)
{
    for (unsigned index = 0; index < slots->count; ++index) {
        if (slots->keys[index] == key && slots->active[index]) {
            *total = slots->first[index] + slots->second[index];
            return true;
        }
    }
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return false;
}

// CRO file offset 0xdfd58.
extern "C" bool battle_has_matching_slot_at_0dfd58(const Byte *state, const Slot *slots)
{
    for (unsigned index = 0; index < state[268]; ++index) {
        unsigned mode = cro_target_Battle_one_08926c(state[244 + index]);
        bool matched = cro_target_Battle_two_0e0244(slots, mode) != 0;
        // Keep the no-op after the comparison used by the branch.
        __schedule_barrier();
        __nop();
        if (matched)
            return true;
    }
    return false;
}
