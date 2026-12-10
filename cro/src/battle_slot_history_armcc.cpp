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

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);

extern "C" unsigned cro_target_Battle_one_08926c(unsigned);
extern "C" Byte cro_target_Battle_two_0e0244(const Slot *, unsigned);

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
