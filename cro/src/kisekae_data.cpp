#include <stdint.h>

struct EntryTable {
    const uint32_t *entries;
    uint32_t count;
};

// The CRO supplies the table address and its GFLassert import veneer.
extern "C" const uint32_t kisekae_data_table[];
extern "C" const EntryTable kisekae_group_table[];
extern "C" const EntryTable kisekae_short_table[];
extern "C" void kisekae_assert(const char *file, char kind, int line, const char *expression);

// CRO file offset 0x04dc. The body includes the table address literal.
extern "C" uint32_t kisekae_short_entry_count(unsigned group)
{
    if (group >= 7) {
        kisekae_assert(0, 0, 0, 0);
        return 0;
    }
    return kisekae_short_table[group].count;
}

// CRO file offset 0x0518. The body includes the table address literal.
extern "C" const uint32_t *kisekae_group_entry(unsigned group, unsigned index)
{
    if (group < 24) {
        const EntryTable &table = kisekae_group_table[group];
        if (index < table.count) {
            return &table.entries[index];
        }
    }
    kisekae_assert(0, 0, 0, 0);
    return 0;
}

// CRO file offset 0x0560. The body includes the table address literal.
extern "C" uint32_t kisekae_group_entry_count(unsigned group)
{
    if (group >= 24) {
        kisekae_assert(0, 0, 0, 0);
        return 0;
    }
    return kisekae_group_table[group].count;
}

// CRO file offset 0x059c. The body includes the table address literal.
extern "C" uint32_t kisekae_data_lookup(unsigned index)
{
    if (index < 37) {
        return kisekae_data_table[index];
    }

    kisekae_assert(0, 0, 0, 0);
    return 0;
}
