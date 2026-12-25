#include "../../leaf_fields.hpp"

// CRO file offset 0x0c30.
extern "C" void lang_select_set_byte_4d(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4d) = value;
}

// CRO file offset 0x0dfc.
extern "C" void lang_select_set_word_4(void *object)
{
    cro::field<uint32_t>(object, 4) = 0xb;
}

// CRO file offset 0x106c.
extern "C" void lang_select_set_byte_4c(void *object)
{
    cro::field<uint8_t>(object, 0x4c) = 1;
}

// CRO file offset 0x17b0.
extern "C" void lang_select_set_byte_90(void *object)
{
    cro::field<uint8_t>(object, 0x90) = 4;
}

// CRO file offset 0x1970.
extern "C" uint32_t lang_select_test_byte_90(const void *object)
{
    return (cro::field<uint8_t>(object, 0x90) == 3);
}

// CRO file offset 0x37a0.
extern "C" uint32_t lang_select_test_byte_98(const void *object)
{
    return (cro::field<uint8_t>(object, 0x98) == 3);
}

// CRO file offset 0x38a0.
extern "C" void lang_select_set_word_3c(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x3c) = value;
}

// CRO file offset 0x38a8.
extern "C" void lang_select_conditionally_set_word_38(void *object, uint32_t value)
{
    if (cro::field<uint32_t>(object, 0x38) == value) {
        cro::field<uint32_t>(object, 0x38) = 0;
    }
}

// CRO file offset 0x38bc.
extern "C" uint32_t lang_select_return_constant()
{
    return 0;
}

// CRO file offset 0x3d24.
extern "C" void lang_select_set_byte_35(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x35) = value;
}

// CRO file offset 0x3d9c.
extern "C" void lang_select_set_byte_34(void *object)
{
    cro::field<uint8_t>(object, 0x34) = 1;
}

// CRO file offset 0x1544.
extern "C" void lang_select_empty_callback_at_001544()
{
}

// CRO file offset 0x3c28.
extern "C" uint32_t lang_select_return_1_at_003c28()
{
    return 1;
}

// CRO file offset 0x3d14.
extern "C" uint32_t lang_select_return_0_at_003d14()
{
    return 0;
}
