// Check a selected formation index against the four-entry table bounds.

// CRO file offset 0x5d838.
extern "C" unsigned battle_read_formation_mode_four(unsigned index, const unsigned char *table, unsigned mode)
{
    if (mode == 4)
        return table[index];
    return index;
}
