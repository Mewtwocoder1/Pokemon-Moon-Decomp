#include "../../leaf_fields.hpp"

// CRO file offset 0x0f28.
extern "C" void zukan_set_word_0(void *object)
{
    cro::field<uint32_t>(object, 0) = 0xffffffffu;
}

// CRO file offset 0x0f34.
extern "C" void zukan_clear_fields_at_000f34(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint16_t>(object, 4) = 0;
    cro::field<uint16_t>(object, 6) = 0;
    cro::field<uint16_t>(object, 0xc) = 0;
    cro::field<uint16_t>(object, 0xe) = 0;
    cro::field<uint32_t>(object, 0x10) = 0;
}

// CRO file offset 0x611c.
extern "C" void zukan_clear_fields_at_00611c(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
    cro::field<uint32_t>(object, 0x10) = 0;
}

// CRO file offset 0x6390.
extern "C" void zukan_set_byte_4(void *object)
{
    cro::field<uint8_t>(object, 4) = 0;
}

// CRO file offset 0x19a14.
extern "C" void zukan_set_byte_8(void *object)
{
    cro::field<uint8_t>(object, 8) = 1;
}

// CRO file offset 0x1a624.
extern "C" uint32_t zukan_get_indexed_word_14(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x14);
}

// CRO file offset 0x20658.
extern "C" void zukan_set_byte_ce0_and_byte_ce1(void *object)
{
    cro::field<uint8_t>(object, 0xce0) = 0;
    cro::field<uint8_t>(object, 0xce1) = 1;
}

// CRO file offset 0x2067c.
extern "C" void zukan_conditionally_set_byte_ce0(void *object)
{
    if (cro::field<uint8_t>(object, 0xce1) == 0) {
        cro::field<uint8_t>(object, 0xce0) = 1;
    }
}

// CRO file offset 0x20694.
extern "C" void zukan_clear_fields_at_020694(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
}

// CRO file offset 0x25c00.
extern "C" uint32_t zukan_test_byte_e(const void *object)
{
    return (cro::field<uint8_t>(object, 0xe) == 2);
}

// CRO file offset 0x25c48.
extern "C" uint32_t zukan_test_byte_4c_at_025c48(const void *object)
{
    return (cro::field<uint8_t>(object, 0x4c) == 5);
}

// CRO file offset 0x25c5c.
extern "C" uint32_t zukan_test_byte_4c_at_025c5c(const void *object)
{
    return (cro::field<uint8_t>(object, 0x4c) == 2);
}

// CRO file offset 0x0f54.
extern "C" uint32_t zukan_return_1_at_000f54()
{
    return 1;
}

// CRO file offset 0x0f7c.
extern "C" void zukan_empty_callback_at_000f7c()
{
}

// CRO file offset 0x123d0.
extern "C" void zukan_set_byte_39_at_0123d0(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x39) = value;
}

// CRO file offset 0x1292c.
extern "C" void zukan_set_word_0_and_word_4_at_01292c(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
}

// CRO file offset 0x1ed78.
extern "C" uint32_t zukan_return_2_at_01ed78()
{
    return 2;
}

// CRO file offset 0x2066c.
extern "C" void zukan_set_byte_ce0_and_byte_ce1_at_02066c(void *object)
{
    cro::field<uint8_t>(object, 0xce0) = 0;
    cro::field<uint8_t>(object, 0xce1) = 0;
}

// CRO file offset 0x247ec.
extern "C" void zukan_clear_fields_at_0247ec(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
}

// CRO file offset 0x24ca8.
extern "C" uint32_t zukan_return_0_at_024ca8()
{
    return 0;
}
