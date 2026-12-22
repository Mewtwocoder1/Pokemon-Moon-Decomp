#ifdef NON_MATCHING
// The last two 16-bit values skip the indexed operation.
// Only the second conditional subtraction is placed.

// File 0x05b150, text +0x05afd0.
extern "C" bool field_ro_has_usable_index(unsigned, unsigned index)
{
    if (index == 0xfffe || index == 0xffff)
        return false;
    return true;
}

// File 0x0864ec, text +0x08636c.
extern "C" unsigned field_ro_keep_indexed_value(unsigned keep, unsigned index)
{
    if (index == 0xfffe || index == 0xffff)
        return 0;
    return keep;
}
#endif
