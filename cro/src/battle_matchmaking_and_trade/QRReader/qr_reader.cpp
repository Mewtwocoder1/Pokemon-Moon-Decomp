#include "../../leaf_fields.hpp"

// CRO file offset 0x0864.
extern "C" uint32_t qr_reader_return_constant()
{
    return 1;
}

// CRO file offset 0x28d8.
extern "C" void qr_reader_set_byte_0_and_byte_1(void *object)
{
    cro::field<uint8_t>(object, 0) = 1;
    cro::field<uint8_t>(object, 1) = 1;
}

// CRO file offset 0x4264.
extern "C" uint32_t qr_reader_get_word_4c(const void *object)
{
    return cro::field<uint32_t>(object, 0x4c);
}

// CRO file offset 0x426c.
extern "C" uint32_t qr_reader_get_word_50(const void *object)
{
    return cro::field<uint32_t>(object, 0x50);
}

// CRO file offset 0x43bc.
extern "C" uint32_t qr_reader_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x43cc.
extern "C" uint32_t qr_reader_get_word_8(const void *object)
{
    return cro::field<uint32_t>(object, 8);
}

// CRO file offset 0x90e0.
extern "C" uint32_t qr_reader_add_constant(uint32_t value)
{
    return value + 8;
}

// CRO file offset 0x0860.
extern "C" void qr_reader_empty_callback_at_000860()
{
}

// CRO file offset 0x086c.
extern "C" uint32_t qr_reader_return_1_at_00086c()
{
    return 1;
}

// CRO file offset 0x2230.
extern "C" void qr_reader_set_indirect_word_b4_via_3c_at_002230(void *object)
{
    void *child = cro::field<void *>(object, 0x3c);
    cro::field<uint32_t>(child, 0xb4) = 0;
}

// CRO file offset 0x43d4.
extern "C" uint32_t qr_reader_return_6_at_0043d4()
{
    return 6;
}

// CRO file offset 0x7018.
extern "C" uint32_t qr_reader_return_a_at_007018()
{
    return 0xa;
}

// CRO file offset 0x7020.
extern "C" uint32_t qr_reader_return_b_at_007020()
{
    return 0xb;
}

// CRO file offset 0x7028.
extern "C" uint32_t qr_reader_return_c_at_007028()
{
    return 0xc;
}

// CRO file offset 0x7030.
extern "C" uint32_t qr_reader_return_4f_at_007030()
{
    return 0x4f;
}

// CRO file offset 0x7038.
extern "C" uint32_t qr_reader_return_50_at_007038()
{
    return 0x50;
}

// CRO file offset 0x7040.
extern "C" uint32_t qr_reader_return_9_at_007040()
{
    return 9;
}

// CRO file offset 0x7e2c.
extern "C" uint32_t qr_reader_get_word_4c_at_007e2c(const void *object)
{
    return cro::field<uint32_t>(object, 0x4c);
}

// CRO file offset 0x7e34.
extern "C" uint32_t qr_reader_get_word_50_at_007e34(const void *object)
{
    return cro::field<uint32_t>(object, 0x50);
}

// CRO file offset 0x8f64.
extern "C" uint32_t qr_reader_return_0_at_008f64()
{
    return 0;
}

// CRO file offset 0x9534.
extern "C" uint32_t qr_reader_get_word_28_at_009534(const void *object)
{
    return cro::field<uint32_t>(object, 0x28);
}

// CRO file offset 0x953c.
extern "C" uint32_t qr_reader_get_word_2c_at_00953c(const void *object)
{
    return cro::field<uint32_t>(object, 0x2c);
}
