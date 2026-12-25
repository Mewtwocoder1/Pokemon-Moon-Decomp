#include "../../../leaf_fields.hpp"

typedef unsigned char Byte;

extern "C" void *cro_target_Battle_two_08d1c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_one_085fd0(void *);
extern "C" bool cro_target_Battle_two_07d6b0(void *, unsigned);
extern "C" void *cro_target_Battle_zero_000558();
extern "C" bool cro_target_Battle_two_0008e0(void *, unsigned);
extern "C" void cro_target_Battle_one_0008e8(void *);
extern "C" void cro_target_Battle_one_000208(void *);
extern "C" unsigned cro_target_Battle_four_079604(void *, unsigned, unsigned, unsigned short *);

struct Query {
    unsigned index;
    unsigned value;
};

struct OwnedEntry {
    void *resource;
    unsigned reserved;
};

struct ResourceSlots {
    Byte reserved[572];
    void *resources[2];
};

// CRO file offset 0x30340.
extern "C" unsigned battle_read_optional_record_word_at_030340(void *owner, const Query *query)
{
    void *record = cro_target_Battle_two_08d1c4(owner, query->index);
    // The lookup copies an eight-byte record.
    unsigned short values[4];
    if (!record)
        return 0;
    unsigned result = cro_target_Battle_four_079604(record, 1, 0, values);
    if (result)
        result = values[0];
    return result;
}

// CRO file offset 0x39858.
extern "C" bool battle_check_input_pair_at_039858()
{
    return cro_target_Battle_two_0008e0(cro_target_Battle_zero_000558(), 0) &&
           cro_target_Battle_two_0008e0(cro_target_Battle_zero_000558(), 2);
}

// CRO file offset 0x62f08.
extern "C" void battle_release_owned_entries_at_062f08(void *, OwnedEntry *entries)
{
    for (int index = 0; index < 4; ++index) {
        OwnedEntry &entry = entries[index];
        if (entry.resource) {
            cro_target_Battle_one_0008e8(entry.resource);
            entry.resource = 0;
        }
    }
}

// CRO file offset 0x69638.
extern "C" unsigned battle_choose_valid_slot_at_069638(Byte *owner)
{
    unsigned slot = cro_target_Battle_one_085fd0(owner + 4192);
    return cro_target_Battle_two_07d6b0(cro::field<void *>(owner, 4), slot) ? slot : 4;
}

// CRO file offset 0xa50fc.
extern "C" void battle_release_resource_slots_at_0a50fc(ResourceSlots *owner)
{
    for (int index = 0; index < 2; ++index) {
        if (owner->resources[index]) {
            cro_target_Battle_one_000208(owner->resources[index]);
            owner->resources[index] = 0;
        }
    }
}
