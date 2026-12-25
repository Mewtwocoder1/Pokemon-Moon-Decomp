#include "../../leaf_fields.hpp"

// CRO file offset 0x06d0.
extern "C" uint32_t nbr_return_constant()
{
    return 1;
}

// CRO file offset 0x07b8.
extern "C" uint32_t nbr_get_word_8(const void *object)
{
    return cro::field<uint32_t>(object, 8);
}

// CRO file offset 0x1ebc.
extern "C" void nbr_set_word_148_at_001ebc(void *object)
{
    cro::field<uint32_t>(object, 0x148) = 0;
}

// CRO file offset 0x2d30.
extern "C" void nbr_set_word_148_at_002d30(void *object)
{
    cro::field<uint32_t>(object, 0x148) = 0;
}

// CRO file offset 0x72dc.
extern "C" void nbr_set_word_148_at_0072dc(void *object)
{
    cro::field<uint32_t>(object, 0x148) = 0;
}

// CRO file offset 0x72e8.
extern "C" uint32_t nbr_test_byte_54(const void *object)
{
    return (cro::field<uint8_t>(object, 0x54) == 3);
}

// CRO file offset 0x7898.
extern "C" void nbr_set_word_148_at_007898(void *object)
{
    cro::field<uint32_t>(object, 0x148) = 0;
}

// CRO file offset 0x7a64.
extern "C" int32_t nbr_get_signed_byte_1fc(const void *object)
{
    return cro::field<int8_t>(object, 0x1fc);
}

// CRO file offset 0x06d8.
extern "C" uint32_t nbr_return_1_at_0006d8()
{
    return 1;
}

// CRO file offset 0x06f0.
extern "C" void nbr_empty_callback_at_0006f0()
{
}

// CRO file offset 0x07b0.
extern "C" uint32_t nbr_return_4_at_0007b0()
{
    return 4;
}

// CRO file offset 0x07fc.
extern "C" uint32_t nbr_return_5_at_0007fc()
{
    return 5;
}

// CRO file offset 0x0804.
extern "C" uint32_t nbr_return_6_at_000804()
{
    return 6;
}

// CRO file offset 0x080c.
extern "C" uint32_t nbr_return_d_at_00080c()
{
    return 0xd;
}

// CRO file offset 0x0870.
extern "C" uint32_t nbr_return_0_at_000870()
{
    return 0;
}
