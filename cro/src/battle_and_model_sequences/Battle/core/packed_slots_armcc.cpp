struct PackedSlots {
    unsigned count : 5;
    unsigned first : 5;
    unsigned second : 5;
    unsigned third : 5;
    unsigned fourth : 5;
    unsigned fifth : 5;
    unsigned reserved : 2;
};

struct SlotRecord {
    unsigned header[2];
    PackedSlots slots;
};

extern "C" SlotRecord *battle_append_packed_slot_at_01e388(SlotRecord *const *state, unsigned value)
{
    SlotRecord *record = state[879];
    switch (record->slots.count) {
    case 0: record->slots.first = value; break;
    case 1: record->slots.second = value; break;
    case 2: record->slots.third = value; break;
    case 3: record->slots.fourth = value; break;
    case 4: record->slots.fifth = value; break;
    default: return record;
    }
    ++record->slots.count;
    return record;
}
