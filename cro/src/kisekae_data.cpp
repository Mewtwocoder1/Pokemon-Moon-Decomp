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

struct KisekaeItem {
    uint32_t words[7];
};

struct KisekaeGroup {
    uint8_t id;
    const KisekaeItem *items;
    uint32_t count;
};

extern "C" const KisekaeGroup kisekae_category_table[];

static __forceinline const KisekaeGroup * lookup_group(unsigned group)
{
    for (unsigned i = 0; i != 8; i += 2) {
        if (kisekae_category_table[i].id == group) {
            return &kisekae_category_table[i];
        }
        if (kisekae_category_table[i + 1].id == group) {
            return &kisekae_category_table[i + 1];
        }
    }
    return 0;
}

// CRO file offset 0x0454.
extern "C" uint32_t kisekae_category_count(unsigned group)
{
    if (group >= 8) {
        kisekae_assert(0, 0, 0, 0);
        return 0;
    }
    return lookup_group(group)->count;
}

// CRO file offset 0x03b8.
extern "C" const KisekaeItem *kisekae_category_entry(unsigned group, unsigned index)
{
    const KisekaeGroup *selected;
    if (group >= 8) {
        goto invalid;
    }
    selected = lookup_group(group);
    if (selected->count > index) {
        goto found;
    }
invalid:
    kisekae_assert(0, 0, 0, 0);
    return 0;

found:
    return &selected->items[index];
}
