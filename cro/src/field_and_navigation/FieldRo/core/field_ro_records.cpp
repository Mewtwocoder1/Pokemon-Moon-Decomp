#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" const void *cro_target_FieldRo_manager_00048c();

// The selector skips the padding at offsets 15 and 27.
struct FieldRecord {
    int16_t value_00;
    uint16_t value_02;
    uint8_t bytes_04[2];
    int8_t signed_06[6];
    uint8_t bytes_0c[3];
    int32_t words_10[2];
    uint16_t value_18;
    uint8_t value_1a;
    int16_t halves_1c[4];
    int8_t signed_24[8];
    int16_t value_2c;
    uint8_t bytes_2e[2];
    int16_t halves_30[2];
};

typedef char check_record_size[sizeof(FieldRecord) == 52 ? 1 : -1];

// File 0x013e3c, text +0x013cbc.
extern "C" int field_ro_read_record(const void *, const uint32_t *args)
{
    const uint32_t index = args[1];
    const uint32_t selector = args[2];
    const void *manager = cro_target_FieldRo_manager_00048c();
    const void *owner = field<const void *>(manager, 52);
    const void *table = field<const void *>(owner, 32);
    const FieldRecord &record = field<const FieldRecord *>(table, 32)[index];
    switch (selector) {
    case 0: return record.value_00;
    case 1: return record.value_02;
    case 2: return record.bytes_04[0];
    case 3: return record.bytes_04[1];
    case 4: return record.signed_06[0];
    case 5: return record.signed_06[1];
    case 6: return record.signed_06[2];
    case 7: return record.signed_06[3];
    case 8: return record.signed_06[4];
    case 9: return record.signed_06[5];
    case 10: return record.bytes_0c[0];
    case 11: return record.bytes_0c[1];
    case 12: return record.bytes_0c[2];
    case 13: return record.words_10[0];
    case 14: return record.words_10[1];
    case 15: return record.value_18;
    case 16: return record.value_1a;
    case 17: return record.halves_1c[0];
    case 18: return record.halves_1c[1];
    case 19: return record.halves_1c[2];
    case 20: return record.halves_1c[3];
    case 21: return record.signed_24[0];
    case 22: return record.signed_24[1];
    case 23: return record.signed_24[2];
    case 24: return record.signed_24[3];
    case 25: return record.signed_24[4];
    case 26: return record.signed_24[5];
    case 27: return record.signed_24[6];
    case 28: return record.signed_24[7];
    case 29: return record.value_2c;
    case 30: return record.bytes_2e[0];
    case 31: return record.bytes_2e[1];
    case 32: return record.halves_30[0];
    case 33: return record.halves_30[1];
    default: return -1;
    }
}
