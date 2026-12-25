#include "../../leaf_fields.hpp"

// CRO file offset 0x2ae0.
extern "C" uint32_t kisekae_return_constant()
{
    return 1;
}

// CRO file offset 0x30a4.
extern "C" void kisekae_set_byte_3c(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x3c) = value;
}

// CRO file offset 0x3d78.
extern "C" void kisekae_set_byte_34_at_003d78(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x34) = value;
}

// CRO file offset 0x458c.
extern "C" void kisekae_set_byte_34_at_00458c(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x34) = value;
}

// CRO file offset 0x6574.
extern "C" void kisekae_set_byte_665(void *object)
{
    cro::field<uint8_t>(object, 0x665) = 1;
}

// CRO file offset 0x7804.
extern "C" int32_t kisekae_get_signed_halfword_e_at_007804(const void *object)
{
    return cro::field<int16_t>(object, 0xe);
}

// CRO file offset 0x7ba0.
extern "C" int32_t kisekae_get_signed_halfword_e_at_007ba0(const void *object)
{
    return cro::field<int16_t>(object, 0xe);
}

// CRO file offset 0x804c.
extern "C" uint32_t kisekae_get_word_18(const void *object)
{
    return cro::field<uint32_t>(object, 0x18);
}

// CRO file offset 0x8f80.
extern "C" uint32_t kisekae_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0xa030.
extern "C" void kisekae_set_byte_18(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x18) = value;
}

// CRO file offset 0x1640.
extern "C" void kisekae_empty_callback_at_001640()
{
}

// CRO file offset 0x2aec.
extern "C" uint32_t kisekae_return_1_at_002aec()
{
    return 1;
}

// CRO file offset 0x7b24.
extern "C" uint32_t kisekae_return_0_at_007b24()
{
    return 0;
}

// CRO file offset 0x83a8.
extern "C" int32_t kisekae_return_minus_1_at_0083a8()
{
    return -1;
}

// CRO file offset 0x8ff4.
extern "C" uint32_t kisekae_return_5_at_008ff4()
{
    return 5;
}

// CRO file offset 0xa054.
extern "C" void kisekae_set_byte_10_at_00a054(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x10) = value;
}
