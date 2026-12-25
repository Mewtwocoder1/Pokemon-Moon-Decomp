#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"

namespace {
struct Entry {
    unsigned reserved[4];
    uint8_t active;
    uint8_t reserved_17[59];
    void *key;
    uint8_t reserved_80[68];
    void *other_key;
};
struct Owner {
    uint8_t reserved[1152];
    Entry *members[4];
};
template<void *Entry::*Key>
static __forceinline Entry *find_member(Owner *owner, void *key)
{
    for (unsigned i = 0; i < 4; ++i) {
        Entry *entry = owner->members[i];
        if (entry && entry->active) {
            bool match = entry->*Key == key;
            __schedule_barrier();
            __nop();
            if (match)
                return entry;
        }
    }
    return 0;
}
}

// File 0x026f98, text +0x026e18.
extern "C" Entry *field_ro_find_member_key(Owner *owner, void *key)
{
    return find_member<&Entry::key>(owner, key);
}

// File 0x06b38c, text +0x06b20c.
extern "C" Entry *field_ro_find_member_other_key(Owner *owner, void *key)
{
    return find_member<&Entry::other_key>(owner, key);
}
#endif
