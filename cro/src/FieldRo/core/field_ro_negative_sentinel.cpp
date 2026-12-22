#ifdef NON_MATCHING
// Compare a word against -1. Only the flag-setting comparisons
// are placed. The caller supplies the condition that uses the flags.
namespace {
struct Record { int entries[370]; };
}

// File 0x0165ac, text +0x01642c.
extern "C" Record *field_ro_update_if_nonnegative(
    Record *record, int index, int other, int length)
{
    const int entry = record->entries[369];
    if (entry > -1)
        record->entries[0] = other + index + length;
    return record;
}

// File 0x04f6ac, text +0x04f52c.
extern "C" int field_ro_next_or_fallback(const int *input, int target, int i)
{
    if (i > -1)
        return input[i + 1];
    return target;
}
#endif
