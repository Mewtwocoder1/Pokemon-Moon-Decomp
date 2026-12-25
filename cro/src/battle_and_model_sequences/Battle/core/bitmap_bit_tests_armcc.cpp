// CRO file offsets 0x786e4, 0x787fc, 0x7c794 and 0x7c994.

// CRO file offset 0x7c794. Continue scanning when the selected bit is clear.
extern "C" unsigned battle_next_enabled_choice_with_word(unsigned index, unsigned bit, unsigned mask, unsigned used)
{
    return used & (mask << bit) ? index : index + 1;
}

// CRO file offset 0x7c794. Continue scanning when the selected bit is clear.
extern "C" unsigned battle_next_enabled_choice_with_mask(unsigned index, unsigned bit, unsigned used, unsigned mask)
{
    return used & (mask << bit) ? index : index + 1;
}

// CRO file offsets 0x786e4 and 0x787fc. Continue until a free bit is found.
extern "C" unsigned battle_next_free_resource_bit(unsigned bit, unsigned mask, unsigned used, unsigned index)
{
    return used & (mask << bit) ? index + 1 : index;
}
