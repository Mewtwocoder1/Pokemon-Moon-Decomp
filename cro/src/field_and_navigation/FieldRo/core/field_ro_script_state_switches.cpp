#include "../../../leaf_fields.hpp"
using cro::field;

extern "C" {
int cro_target_FieldRo_getaddr_00080c(void *, unsigned, int **);
void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);

#ifdef NON_MATCHING
void *cro_target_FieldRo_heap_0006b4(int);
void cro_target_FieldRo_init_0007f4(void *);
void cro_target_FieldRo_lookup_0007fc(void *, uint16_t, void *);
void cro_target_FieldRo_load_000804(void *, void *, unsigned);
int cro_target_FieldRo_read_000814(void *);
int cro_target_FieldRo_read_00081c(void *);
int cro_target_FieldRo_read_000824(void *);
#endif

// File 0x00d9b8, text +0x00d838.
int field_ro_query_event_state(void *context, const unsigned *args)
{
    uint8_t *state = field<uint8_t *>(field<void *>(field<void *>(context, 68), 148), 36) + 220;
    int *out;
    cro_target_FieldRo_getaddr_00080c(context, args[1], &out);
    unsigned mode = state[0];
    switch (mode) {
    case 4: case 5: case 8:
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        out[0] = 1;
        break;
    case 0: case 2: case 6:
        out[0] = 0;
        break;
    case 1: case 3:
        out[0] = mode;
        break;
    default:
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        out[0] = state[0];
        break;
    }
    out[1] = field<int>(state, 4);
    out[2] = state[8];
    out[3] = field<int8_t>(state, 9);
    out[4] = field<uint16_t>(state, 16);
    out[5] = field<uint16_t>(state, 14);
    out[6] = field<uint16_t>(state, 10);
    out[7] = field<uint16_t>(state, 12);
    out[8] = field<int8_t>(state, 1);
    return 0;
}

#ifdef NON_MATCHING
struct LookupRecord {
    uint16_t id;
    uint8_t kind, reserved;
    unsigned rest[4];
};
struct DataReader {
    unsigned storage[6];
};

// File 0x00cefc, text +0x00cd7c.
int field_ro_query_resource_record(void *context, const unsigned *args)
{
    void *heap = cro_target_FieldRo_heap_0006b4(11);
    uint16_t id = args[1];
    DataReader reader;
    int *out;
    LookupRecord record;
    cro_target_FieldRo_init_0007f4(&reader);
    int result = 0;
    cro_target_FieldRo_lookup_0007fc(heap, id, &record);
    cro_target_FieldRo_load_000804(&reader, heap, record.id & 255);
    cro_target_FieldRo_getaddr_00080c(context, args[2], &out);
    if (!out)
        return 0;
    switch (args[3]) {
    case 0:
        result = record.id;
        out[0] = result;
        break;
    case 1: {
        const int value = cro_target_FieldRo_read_000814(&reader);
        out[1] = value;
        result = value;
        break;
    }
    case 2:
        result = record.kind;
        out[2] = result;
        break;
    case 3: {
        const int value = cro_target_FieldRo_read_00081c(&reader);
        out[3] = value;
        result = value;
        break;
    }
    case 4: {
        const int value = cro_target_FieldRo_read_000824(&reader);
        out[4] = value;
        result = value;
        break;
    }
    case 5:
        out[0] = record.id;
        int value = cro_target_FieldRo_read_000814(&reader);
        out[1] = value;
        out[2] = record.kind;
        value = cro_target_FieldRo_read_00081c(&reader);
        out[3] = value;
        value = cro_target_FieldRo_read_000824(&reader);
        out[4] = value;
        break;
    }
    return result;
}
#endif
}
