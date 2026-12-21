struct FormationLengths {
    unsigned char reserved[2713];
    unsigned char prefix;
    unsigned char lengths[90];
    unsigned char count;
};

// CRO file offset 0x5b84, 0x7528 and 0x8b4c. Add the lengths in pairs after an optional leading byte.
extern "C" unsigned battle_sum_formation_lengths(const FormationLengths *owner)
{
    const unsigned count = owner->count;
    const unsigned char *cursor = reinterpret_cast<const unsigned char *>(owner) + 2713;
    unsigned char total = 0;
    if (count) {
        if (count & 1)
            total = *++cursor;
        unsigned char second = 0;
        for (unsigned pairs = count >> 1; pairs; --pairs) {
            total += cursor[1];
            second += cursor[2];
            cursor += 2;
        }
        total += second;
    }
    return total;
}
