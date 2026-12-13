typedef unsigned char Byte;

struct RecentSlot {
    volatile Byte count;
    Byte metadata[24];
    Byte members[24];
};

struct RecentSlots {
    RecentSlot entries[4];
};

// CRO file offset 0xdfcbc.
extern "C" unsigned battle_find_recent_member_at_0dfcbc(const RecentSlots *slots, unsigned index)
{
start:
    if (!slots->entries[index].count) {
        if (++index < 4)
            goto start;
        return 31;
    }
    // Read the count again before indexing the selected slot.
    const unsigned count =
        reinterpret_cast<const volatile Byte *>(slots)[index * sizeof(RecentSlot)];
    const RecentSlot &selected = slots->entries[index];
    const unsigned last = count - 1;
    return selected.members[last];
}

// CRO file offset 0xdfcb8.
extern "C" unsigned cro_target_Battle_pair_0dfcbc(const RecentSlots *, unsigned);

extern "C" unsigned battle_find_recent_member_from_first_slot_at_0dfcb8(const RecentSlots *slots)
{
    return cro_target_Battle_pair_0dfcbc(slots, 0);
}
