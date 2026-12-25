#include "../../../leaf_fields.hpp"

namespace {

typedef unsigned char Byte;

struct PartyRecord {
    Byte slot;
    Byte reserved;
    unsigned short species;
    Byte form;
    Byte option_05;
    Byte option_06;
    signed char item_flag;
    signed char marker;
    Byte reserved_end;
};

struct PartyRecords {
    unsigned header;
    void *members;
    PartyRecord records[6];
};

} // namespace

extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" const signed char cro_address_Battle_02d094[];
extern "C" Byte cro_address_Battle_08edc0[];
extern "C" const void *cro_target_Battle_record_08d1c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_halfword_080240(const void *);

template <typename T, T PartyRecord::*Member, int Default>
static __forceinline int read_party_record(const PartyRecords *table, unsigned index)
{
    if (index >= 6) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    } else {
        const PartyRecord *record = &table->records[index];
        if (record->species && record)
            return record->*Member;
    }
    return Default;
}

// CRO file offset 0x2d064.
extern "C" int battle_read_checked_slot_flag_at_02d064(unsigned index)
{
    if (index < 24)
        return cro_address_Battle_02d094[index];
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return 0;
}

// CRO file offset 0x2f028.
extern "C" unsigned battle_read_keyed_record_halfword_at_02f028(void *owner, const unsigned *key)
{
    return cro_target_Battle_halfword_080240(cro_target_Battle_record_08d1c4(owner, *key));
}

// CRO file offset 0x8ed94.
extern "C" void battle_mark_checked_slot_at_08ed94(unsigned index)
{
    if (index >= 24) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return;
    }
    cro_address_Battle_08edc0[index] = 1;
}

// CRO file offset 0xdf638.
extern "C" unsigned battle_read_party_option_at_0df638(const PartyRecords *table, unsigned index)
{
    return read_party_record<Byte, &PartyRecord::option_05, 2>(table, index);
}

// CRO file offset 0xdf6fc.
extern "C" unsigned battle_read_party_option_at_0df6fc(const PartyRecords *table, unsigned index)
{
    return read_party_record<Byte, &PartyRecord::option_06, 0>(table, index);
}

// CRO file offset 0xdf748.
extern "C" int battle_read_party_item_flag_at_0df748(const PartyRecords *table, unsigned index)
{
    return read_party_record<signed char, &PartyRecord::item_flag, 0>(table, index);
}

// CRO file offset 0xdf794.
extern "C" unsigned battle_read_party_form_at_0df794(const PartyRecords *table, unsigned index)
{
    return read_party_record<Byte, &PartyRecord::form, 0>(table, index);
}

// CRO file offset 0xdf7e0.
extern "C" unsigned battle_read_party_species_at_0df7e0(const PartyRecords *table, unsigned index)
{
    return read_party_record<unsigned short, &PartyRecord::species, 0>(table, index);
}

// CRO file offset 0xdf828.
extern "C" int battle_read_party_marker_at_0df828(const PartyRecords *table, unsigned index)
{
    return read_party_record<signed char, &PartyRecord::marker, 0>(table, index);
}
