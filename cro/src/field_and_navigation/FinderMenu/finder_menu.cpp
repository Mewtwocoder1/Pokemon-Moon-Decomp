#include "../../leaf_fields.hpp"

// CRO file offset 0x0dc0.
extern "C" void finder_menu_set_indirect_byte_1c_via_38(void *object, uint8_t value)
{
    void *child = cro::field<void *>(object, 0x38);
    cro::field<uint8_t>(child, 0x1c) = value;
}

// CRO file offset 0x4a54.
extern "C" uint32_t finder_menu_get_indirect_word_8_via_4(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return cro::field<uint32_t>(child, 8);
}

// CRO file offset 0x62bc.
extern "C" void finder_menu_set_word_3c(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x3c) = value;
}

// CRO file offset 0x62c4.
extern "C" void finder_menu_conditionally_set_word_38(void *object, uint32_t value)
{
    if (cro::field<uint32_t>(object, 0x38) == value) {
        cro::field<uint32_t>(object, 0x38) = 0;
    }
}

// CRO file offset 0x62d8.
extern "C" uint32_t finder_menu_return_constant()
{
    return 0;
}

// CRO file offset 0x6c3c.
extern "C" void finder_menu_set_indirect_byte_1c_via_20(void *object, uint8_t value)
{
    void *child = cro::field<void *>(object, 0x20);
    cro::field<uint8_t>(child, 0x1c) = value;
}

// CRO file offset 0x15a4.
extern "C" void finder_menu_empty_callback_at_0015a4()
{
}

// CRO file offset 0x664c.
extern "C" uint32_t finder_menu_return_1_at_00664c()
{
    return 1;
}

// CRO file offset 0x673c.
extern "C" uint32_t finder_menu_return_0_at_00673c()
{
    return 0;
}
