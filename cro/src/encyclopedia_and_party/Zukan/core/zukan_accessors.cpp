#include "../../../leaf_fields.hpp"

using cro::field;

// File 0x00127c, text +0x0010fc.
extern "C" unsigned zukan_previous_index(const void *object)
{
    unsigned result = 0;
    if (field<uint8_t>(object, 0x11))
        result = field<uint8_t>(object, 0x11) - 1;
    return result;
}

// File 0x018868, text +0x0186e8.
extern "C" uint32_t zukan_optional_word_0c(const void *object)
{
    uint32_t value = 0;
    const void *entry = field<void *>(object, 0x88);
    if (entry)
        value = field<uint32_t>(entry, 0xc);
    return value;
}

// File 0x019da4, text +0x019c24.
extern "C" uint32_t zukan_state_two_word_18(const void *object)
{
    uint32_t value = 0;
    if (field<uint8_t>(object, 0x15) == 2)
        value = field<uint32_t>(object, 0x18);
    return value;
}

// File 0x01ca80, text +0x01c900.
extern "C" bool zukan_test_index_bit(const uint32_t *words, unsigned index)
{
    return (words[index >> 5] & (1u << (index & 31))) != 0;
}

// File 0x01cfe0, text +0x01ce60.
extern "C" uint32_t zukan_lookup_row_word(const void *object, unsigned row, unsigned column)
{
    // Column 9 selects the saved column for this nine-word row.
    unsigned selected = field<uint8_t>(object, 0xc);
    if (column != 9)
        selected = column;
    const uint8_t *base = static_cast<const uint8_t *>(object) + row * 36;
    return field<uint32_t>(base + selected * 4, 0xa0);
}

// File 0x02180c, text +0x02168c.
extern "C" bool zukan_has_middle_bits(const void *object)
{
    return (field<uint16_t>(object, 2) & 0x3e0) != 0;
}

// File 0x0257f8, text +0x025678.
extern "C" bool zukan_state_two_and_clear(const void *object)
{
    return field<uint8_t>(object, 0xd) == 2 && !field<uint8_t>(object, 0x8c);
}

// File 0x02651c, text +0x02639c.
extern "C" bool zukan_word_at_least_3(const void *object)
{
    return field<int32_t>(object, 0x10) >= 3;
}

// File 0x026530, text +0x0263b0.
extern "C" uint32_t zukan_state_two_word_24(const void *object)
{
    uint32_t value = 0;
    if (field<uint8_t>(object, 0x20) == 2)
        value = field<uint32_t>(object, 0x24);
    return value;
}

// File 0x026558, text +0x0263d8.
extern "C" bool zukan_word_at_least_63(const void *object)
{
    return field<int32_t>(object, 0x10) >= 63;
}
