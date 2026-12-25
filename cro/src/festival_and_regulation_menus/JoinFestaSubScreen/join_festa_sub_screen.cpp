#include "../../leaf_fields.hpp"

// CRO file offset 0x0680.
extern "C" uint32_t join_festa_sub_screen_return_constant()
{
    return 1;
}

// CRO file offset 0x0764.
extern "C" void join_festa_sub_screen_set_byte_3c(void *object)
{
    cro::field<uint8_t>(object, 0x3c) = 0;
}

// CRO file offset 0x07f8.
extern "C" uint32_t join_festa_sub_screen_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x5ed0.
extern "C" void join_festa_sub_screen_set_word_58_and_byte_5c(void *object, uint32_t value, uint8_t second_value)
{
    cro::field<uint32_t>(object, 0x58) = value;
    cro::field<uint8_t>(object, 0x5c) = second_value;
}

// CRO file offset 0x0688.
extern "C" uint32_t join_festa_sub_screen_return_1_at_000688()
{
    return 1;
}

// CRO file offset 0x06a0.
extern "C" void join_festa_sub_screen_empty_callback_at_0006a0()
{
}

// CRO file offset 0x0834.
extern "C" uint32_t join_festa_sub_screen_return_3_at_000834()
{
    return 3;
}

// CRO file offset 0x0da4.
extern "C" uint32_t join_festa_sub_screen_return_2_at_000da4()
{
    return 2;
}

// CRO file offset 0x64fc.
extern "C" uint32_t join_festa_sub_screen_return_0_at_0064fc()
{
    return 0;
}
