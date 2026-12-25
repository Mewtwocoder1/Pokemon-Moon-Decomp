#ifdef NON_MATCHING
// File 0x055828, text +0x0556a8. The array pointer is at offset 16
// and the loop advances 84 bytes for each pair of keys checked.
namespace {
struct Entry {
    unsigned word;
    unsigned char active;
    unsigned char reserved[7];
    unsigned first, second;
    unsigned tail[16];
};
struct Group {
    unsigned prefix[4];
    Entry *entries;
    unsigned count;
};
}

// File 0x055830, text +0x0556b0.
extern "C" Entry *field_ro_find_active_row(
    const Group *group, unsigned first, unsigned second)
{
    Entry *entry = group->entries;
    for (unsigned i = 0; i < group->count; ++i, ++entry) {
        if (entry->active && entry->first == first && entry->second == second)
            return entry;
    }
    return 0;
}
#endif
