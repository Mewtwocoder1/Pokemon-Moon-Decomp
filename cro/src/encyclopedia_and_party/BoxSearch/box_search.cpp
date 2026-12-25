#include "../../leaf_fields.hpp"

// CRO file offset 0x246c.
extern "C" void box_search_set_indirect_byte_17_via_80(void *object, uint8_t value)
{
    void *child = cro::field<void *>(object, 0x80);
    cro::field<uint8_t>(child, 0x17) = value;
}

// CRO file offset 0x266c.
extern "C" void box_search_set_word_4(void *object)
{
    cro::field<uint32_t>(object, 4) = 1;
}

// CRO file offset 0x3df8.
extern "C" void box_search_set_word_34(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x34) = value;
}

// CRO file offset 0x3e00.
extern "C" void box_search_conditionally_set_word_38(void *object, uint32_t value)
{
    if (cro::field<uint32_t>(object, 0x38) == value) {
        cro::field<uint32_t>(object, 0x38) = 0;
    }
}

// CRO file offset 0x3e14.
extern "C" uint32_t box_search_return_constant()
{
    return 0;
}

// CRO file offset 0x4438.
extern "C" uint32_t box_search_get_indexed_word_24_at_004438(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x24);
}

// CRO file offset 0x4444.
extern "C" uint32_t box_search_get_indexed_word_24_at_004444(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x24);
}

// CRO file offset 0x449c.
extern "C" uint32_t box_search_get_indexed_word_24_at_00449c(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x24);
}

// CRO file offset 0x4c68.
extern "C" uint32_t box_search_get_indirect_word_8_via_4(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return cro::field<uint32_t>(child, 8);
}

// CRO file offset 0x6b54.
extern "C" void box_search_clear_fields_at_006b54(void *object)
{
    cro::field<uint16_t>(object, 0) = 0;
    cro::field<uint8_t>(object, 2) = 0;
    cro::field<uint8_t>(object, 3) = 0;
    cro::field<uint8_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 5) = 0;
    cro::field<uint32_t>(object, 8) = 0;
}

// CRO file offset 0x6d60.
extern "C" void box_search_set_indirect_byte_17_via_68(void *object, uint8_t value)
{
    void *child = cro::field<void *>(object, 0x68);
    cro::field<uint8_t>(child, 0x17) = value;
}

// CRO file offset 0x6fb8.
extern "C" void box_search_set_word_0_and_halfword_4(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint16_t>(object, 4) = 0;
}

// CRO file offset 0x165c.
extern "C" void box_search_empty_callback_at_00165c()
{
}

// CRO file offset 0x6a6c.
extern "C" uint32_t box_search_return_1_at_006a6c()
{
    return 1;
}

// CRO file offset 0x6b4c.
extern "C" uint32_t box_search_return_0_at_006b4c()
{
    return 0;
}
