#ifdef NON_MATCHING
// Two record identifiers select the same byte. In a separate path
// bits 9 and 10 qualify a match between the low six bits of two words.
// Only the conditional flag-producing operations are placed.

// File 0x00d220, text +0x00d0a0.
extern "C" unsigned zukan_match_second_word_0(unsigned value, unsigned other, const unsigned char *bytes)
{
    if (value == 493 || value == 773)
        return bytes[2];
    return 32;
}

// File 0x02431c, text +0x02419c.
extern "C" void zukan_callback_pair(void (*first)(), void (*second)())
{
    first();
    second();
    __nop();
}

// File 0x026104, text +0x025f84.
extern "C" unsigned zukan_match_second_word_2(unsigned value, unsigned other, const unsigned char *bytes)
{
    if ((value & 63) == (other & 63) && !(other & 1536))
        return bytes[2];
    return 32;
}
#endif
