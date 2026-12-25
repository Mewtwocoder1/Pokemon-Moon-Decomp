#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
extern "C" void cro_target_FieldRo_stop_000624(const char *, unsigned, const char *);

namespace {

template <unsigned Stride>
inline uint8_t *counted_record(uint8_t *base, unsigned index)
{
    unsigned offset = 4 + index * Stride;
    return reinterpret_cast<uint8_t *>(reinterpret_cast<uintptr_t>(base) + offset);
}

} // namespace

// File 0x0247bc, text +0x02463c.
extern "C" uint8_t * field_ro_optional_record_stride_20(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 224);
    unsigned count = 0;
    if (records)
        count = field<unsigned>(records, 0);
    if (count <= index)
        return 0;
    uint8_t *result = 0;
    if (records) {
        unsigned offset = index * 20 + 4;
        result = reinterpret_cast<uint8_t *>(reinterpret_cast<uintptr_t>(records) + offset);
    }
    return result;
}

// File 0x061ee8, text +0x061d68.
extern "C" uint8_t * field_ro_get_record_stride_84(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 0);
    if (field<unsigned>(records, 0) <= index)
        return 0;
    return counted_record<84>(records, index);
}

// File 0x0623f8, text +0x062278.
extern "C" uint8_t * field_ro_record_or_first_stride_52(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 0);
    if (index < field<unsigned>(records, 0)) {
        unsigned offset = index * 52 + 4;
        return reinterpret_cast<uint8_t *>(reinterpret_cast<uintptr_t>(records) + offset);
    }
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return field<uint8_t *>(object, 0) + 4;
}

// File 0x064fd8, text +0x064e58.
extern "C" bool field_ro_has_indexed_flag(void *object, int index)
{
    if (index > 0 && index < field<int>(object, 8)) {
        if (field<uint8_t>(field<uint8_t *>(object, 0) + 32u * index, 1))
            return true;
    }
    return false;
}

// File 0x065b74, text +0x0659f4.
extern "C" uint8_t * field_ro_require_record_stride_16(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 0);
    if (index < field<unsigned>(records, 0))
        return counted_record<16>(records, index);
    cro_target_FieldRo_stop_000624(0, 0, 0);
    return 0;
}

// File 0x0662e0, text +0x066160.
extern "C" uint8_t * field_ro_optional_record_stride_24(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 0);
    if (!records)
        return 0;
    if (field<unsigned>(records, 0) <= index)
        return 0;
    return counted_record<24>(records, index);
}

// File 0x066ab8, text +0x066938.
extern "C" uint8_t * field_ro_get_record_stride_76(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 0);
    if (field<unsigned>(records, 0) <= index)
        return 0;
    return counted_record<76>(records, index);
}

// File 0x074088, text +0x073f08.
extern "C" unsigned field_ro_read_record_word_80(void *object, int index)
{
    if (index < 0 || static_cast<unsigned>(index) >= field<unsigned>(object, 20))
        return 0;
    return field<unsigned>(field<uint8_t *>(object, 16) + 84u * index, 80);
}

// File 0x074400, text +0x074280.
extern "C" unsigned field_ro_read_record_word_76(void *object, int index)
{
    if (index < 0 || static_cast<unsigned>(index) >= field<unsigned>(object, 20))
        return 0;
    return field<unsigned>(field<uint8_t *>(object, 16) + 84u * index, 76);
}

// File 0x0856bc, text +0x08553c.
extern "C" uint8_t * field_ro_get_record_stride_88(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 0);
    if (field<unsigned>(records, 0) <= index)
        return 0;
    return counted_record<88>(records, index);
}

// File 0x085844, text +0x0856c4.
extern "C" uint8_t * field_ro_require_second_table_record(void *object, unsigned index)
{
    uint8_t *base = field<uint8_t *>(object, 0);
    unsigned first_count = field<unsigned>(base, 0);
    base += 4;
    base += 16 * first_count;
    unsigned second_count = field<unsigned>(base, 0);
    base += 4;
    if (index < second_count)
        return base + 2056 * index;
    cro_target_FieldRo_stop_000624(0, 0, 0);
    return 0;
}

// File 0x085db4, text +0x085c34.
extern "C" uint8_t * field_ro_optional_record_stride_32(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 0);
    if (!records)
        return 0;
    if (field<unsigned>(records, 0) <= index)
        return 0;
    return counted_record<32>(records, index);
}

// File 0x085df0, text +0x085c70.
extern "C" uint8_t * field_ro_assert_record_stride_68(void *object, unsigned index)
{
    if (index >= field<unsigned>(field<void *>(object, 0), 0))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return counted_record<68>(field<uint8_t *>(object, 0), index);
}

// File 0x085ed8, text +0x085d58.
extern "C" uint8_t * field_ro_optional_record_stride_120(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 4);
    if (!records)
        return 0;
    if (field<unsigned>(records, 0) <= index)
        return 0;
    return counted_record<120>(records, index);
}

// File 0x085f70, text +0x085df0.
extern "C" uint8_t * field_ro_assert_record_stride_88(void *object, unsigned index)
{
    if (index >= field<unsigned>(field<void *>(object, 0), 0))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return counted_record<88>(field<uint8_t *>(object, 0), index);
}

// File 0x087e14, text +0x087c94.
extern "C" uint8_t * field_ro_find_record_stride_12(void *object, unsigned index)
{
    if (!field<void *>(object, 4))
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    if (index == ~0u)
        return 0;
    uint8_t *records = field<uint8_t *>(object, 4);
    if (index < field<unsigned>(records, 0)) {
        unsigned offset = index * 12 + 4;
        return reinterpret_cast<uint8_t *>(reinterpret_cast<uintptr_t>(records) + offset);
    }
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 0;
}
