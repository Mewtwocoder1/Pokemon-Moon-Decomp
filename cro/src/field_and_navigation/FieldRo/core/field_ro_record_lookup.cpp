#ifdef NON_MATCHING
// The layout manifest selects verified sections of these draft functions.
#include "../../../leaf_fields.hpp"

namespace {
struct Range { unsigned begin, end; };
struct RangeTable {
    Range ranges[4];
    unsigned counts[5];
};
struct Record20 { uint8_t reserved[16]; uint16_t id; uint16_t rest; };
struct Record24 { uint8_t reserved[24]; };
struct RecordDirectory {
    unsigned reserved;
    void * volatile resource;
    RangeTable *table;
    Record20 *first;
    Record24 *second, *third, *fourth;
    Record20 *indexed;
};
}
extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);

namespace {
static __forceinline unsigned find_range(const RangeTable *table, unsigned id)
{
    if (id >= table->ranges[0].begin && id <= table->ranges[0].end)
        return 0;
    if (id >= table->ranges[1].begin && id <= table->ranges[1].end)
        return 1;
    if (id >= table->ranges[2].begin && id <= table->ranges[2].end)
        return 2;
    if (id >= table->ranges[3].begin && id <= table->ranges[3].end)
        return 3;
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 5;
}
}
// File 0x0668d4, text +0x066754.
extern "C" void *field_ro_find_record_by_range(RecordDirectory *directory, unsigned id)
{
    if (!directory->resource)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    if (!directory->resource)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    unsigned range = find_range(directory->table, id);
    if (range == 5)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    RangeTable *table = directory->table;
    unsigned index = id-table->ranges[range].begin;
    switch (range) {
    default:
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return 0;
    case 0:
        if (index >= table->counts[0])
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return &directory->first[index];
    case 1:
        if (index >= table->counts[1])
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return &directory->second[index];
    case 2:
        if (index >= table->counts[2])
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return &directory->third[index];
    case 3:
        if (index >= table->counts[3])
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return &directory->fourth[index];
    }
}

// File 0x084f70, text +0x084df0.
extern "C" Record20 *field_ro_find_indexed_record(RecordDirectory *directory, unsigned id)
{
    if (!directory->resource)
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    unsigned count = directory->table->counts[4];
    if (count) {
        unsigned head = count & 1;
        for (unsigned i = 0; i < head; ++i) {
            Record20 *records = directory->indexed;
            if (records[i].id == id)
                return &records[i];
        }
        for (unsigned i = head; i < count; i += 2) {
            Record20 *records = directory->indexed;
            if (records[i].id == id)
                return &records[i];
            if (records[i + 1].id == id)
                return &records[i + 1];
        }
    }
    return 0;
}
#endif
