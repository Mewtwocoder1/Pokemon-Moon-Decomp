struct Entry {
    Entry *previous;
    Entry *next;
    unsigned reserved_08[2];
    unsigned char first;
    unsigned char reserved_11[7];
    unsigned flags;
    unsigned char reserved_1c[30];
    unsigned char second;
};
extern "C" Entry cro_address_Battle_030dc8;
extern "C" Entry cro_address_Battle_0601f8;
extern "C" const unsigned short cro_address_Battle_0b2ba0[6];
extern "C" const unsigned short cro_address_Battle_0b2e78[41];

// CRO file offset 0x30d9c.
extern "C" void battle_clear_entry_flags_at_030d9c()
{
    for (Entry *entry = cro_address_Battle_030dc8.next; entry; entry = entry->next)
        entry->flags &= ~(1u << 25);
}

// CRO file offset 0x601a8.
extern "C" Entry *battle_find_flagged_entry_at_0601a8(unsigned first, unsigned second)
{
    for (Entry *entry = cro_address_Battle_0601f8.next; entry; entry = entry->next) {
        unsigned flags = entry->flags;
        if ((flags & (1u << 29)) && entry->first == first &&
            entry->second == second && !(flags & (1u << 27)))
            return entry;
    }
    return 0;
}

// CRO file offset 0xb2b88.
extern "C" unsigned battle_lookup_halfword_at_0b2b88(unsigned index)
{
    if (index < 6)
        return cro_address_Battle_0b2ba0[index];
    return 0;
}

// CRO file offset 0xb2e60.
extern "C" unsigned battle_lookup_halfword_at_0b2e60(unsigned index)
{
    if (index < 41)
        return cro_address_Battle_0b2e78[index];
    return 0;
}
