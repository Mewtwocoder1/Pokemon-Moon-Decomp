// CRO file offsets 0x78728 and 0x78840. Mark the reserved resource bit.

// CRO file offsets 0x78728 and 0x78840. Mark the reserved resource bit.
extern "C" unsigned battle_mark_resource_bit(unsigned bit, unsigned mask, unsigned used)
{
    return used | (mask << bit);
}
