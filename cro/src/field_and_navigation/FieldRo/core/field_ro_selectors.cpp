#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);

struct IndexedMember {
    void **slot;
};

// File 0x02ce34, text +0x02ccb4.
extern "C" void *field_ro_select_indexed_member(uint8_t *object)
{
    const uint32_t index = field<uint32_t>(object, 128);
    const uint32_t count = field<uint32_t>(object, 544);
    if (index < count) {
        if (!field<IndexedMember **>(object, 528)[index])
            cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return *field<IndexedMember **>(object, 528)[index]->slot;
    }

    switch (index - count) {
    case 0: return field<void *>(object, 132);
    case 1: return object + 288;
    case 2: return object + 140;
    case 3: return field<void *>(object, 136);
    case 4: {
        uint8_t *entry = field<uint8_t *>(object, 512);
        if (entry && !field<uint8_t>(entry, 193))
            return 0;
        return entry;
    }
    case 5: return object + 500;
    default: return 0;
    }
}

// File 0x02cef4, text +0x02cd74.
extern "C" int field_ro_advance_indexed_member(uint8_t *object)
{
    const uint32_t next = field<uint32_t>(object, 128) + 1;
    const uint32_t end = field<uint32_t>(object, 544) + 6;
    field<uint32_t>(object, 128) = next;
    if (next == end)
        return 0;
    return 1;
}

// File 0x08776c, text +0x0875ec.
extern "C" int field_ro_dense_index(const void *, int id)
{
    switch (id) {
    case 5: return 0;
    case 30: return 1;
    case 31: return 2;
    case 32: return 3;
    case 33: return 4;
    case 35: return 5;
    case 36: return 6;
    case 37: return 7;
    case 41: return 8;
    case 50: return 9;
    case 52: return 10;
    case 53: return 11;
    case 64: return 12;
    case 65: return 13;
    case 67: return 14;
    case 68: return 15;
    case 69: return 16;
    case 70: return 17;
    case 71: return 18;
    case 75: return 19;
    case 76: return 20;
    case 77: return 21;
    case 78: return 22;
    case 79: return 23;
    case 80: return 24;
    case 81: return 25;
    case 82: return 26;
    case 83: return 27;
    case 84: return 28;
    default: return -1;
    }
}
