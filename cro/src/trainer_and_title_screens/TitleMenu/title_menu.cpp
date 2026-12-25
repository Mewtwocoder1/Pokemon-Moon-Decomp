#include "../../leaf_fields.hpp"

// CRO file offset 0x0d0c.
extern "C" void title_menu_set_indirect_byte_1_via_4c(void *object, uint8_t value)
{
    void *child = cro::field<void *>(object, 0x4c);
    cro::field<uint8_t>(child, 1) = value;
}

// CRO file offset 0x0ecc.
extern "C" void title_menu_set_word_4(void *object)
{
    cro::field<uint32_t>(object, 4) = 1;
}

// CRO file offset 0x2690.
extern "C" uint32_t title_menu_get_indirect_word_8_via_4(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return cro::field<uint32_t>(child, 8);
}

// CRO file offset 0x3010.
extern "C" void title_menu_set_word_38(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x38) = value;
}

// CRO file offset 0x3018.
extern "C" void title_menu_conditionally_set_word_3c(void *object, uint32_t value)
{
    if (cro::field<uint32_t>(object, 0x3c) == value) {
        cro::field<uint32_t>(object, 0x3c) = 0;
    }
}

// CRO file offset 0x302c.
extern "C" uint32_t title_menu_return_constant()
{
    return 0;
}

// CRO file offset 0x35a8.
extern "C" void title_menu_set_indirect_byte_1_via_34(void *object, uint8_t value)
{
    void *child = cro::field<void *>(object, 0x34);
    cro::field<uint8_t>(child, 1) = value;
}

// CRO file offset 0x1410.
extern "C" void title_menu_empty_callback_at_001410()
{
}

// CRO file offset 0x3418.
extern "C" uint32_t title_menu_return_1_at_003418()
{
    return 1;
}

// CRO file offset 0x34f4.
extern "C" uint32_t title_menu_return_0_at_0034f4()
{
    return 0;
}
