#include "../../../field_ro_imports.hpp"

#include "../../../leaf_fields.hpp"

using cro::field;

// File 0x06213c, text +0x061fbc.
extern "C" uint8_t * field_ro_get_move_model_record_or_null(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 4);
    if (field<unsigned>(records, 0) <= index)
        return 0;
    unsigned offset = 4 + index * 120;
    return reinterpret_cast<uint8_t *>(reinterpret_cast<uintptr_t>(records) + offset);
}

// File 0x0624f0, text +0x062370.
extern "C" uint8_t * field_ro_get_record_stride_56(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 0);
    if (field<unsigned>(records, 0) <= index)
        return 0;
    unsigned offset = 4 + index * 56;
    return reinterpret_cast<uint8_t *>(reinterpret_cast<uintptr_t>(records) + offset);
}

// File 0x062554, text +0x0623d4.
extern "C" uint8_t * field_ro_get_record_stride_64(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 0);
    if (field<unsigned>(records, 0) <= index)
        return 0;
    unsigned offset = 4 + index * 64;
    return reinterpret_cast<uint8_t *>(reinterpret_cast<uintptr_t>(records) + offset);
}

// File 0x0853b0, text +0x085230.
// File 0x085950, text +0x0857d0.
// File 0x085f38, text +0x085db8.
extern "C" uint8_t * field_ro_get_record_stride_60(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 0);
    if (field<unsigned>(records, 0) <= index)
        return 0;
    unsigned offset = 4 + index * 60;
    return reinterpret_cast<uint8_t *>(reinterpret_cast<uintptr_t>(records) + offset);
}

// File 0x0853f8, text +0x085278.
extern "C" uint8_t * field_ro_get_record_stride_28(void *object, unsigned index)
{
    uint8_t *records = field<uint8_t *>(object, 0);
    if (field<unsigned>(records, 0) <= index)
        return 0;
    unsigned offset = 4 + index * 28;
    return reinterpret_cast<uint8_t *>(reinterpret_cast<uintptr_t>(records) + offset);
}
