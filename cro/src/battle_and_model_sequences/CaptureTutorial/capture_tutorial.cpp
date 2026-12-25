#include "../../leaf_fields.hpp"

// CRO file offset 0x1480.
extern "C" uint32_t capture_tutorial_add_constant_at_001480(uint32_t value)
{
    return value + 0x370;
}

// CRO file offset 0x1504.
extern "C" uint32_t capture_tutorial_add_constant_at_001504(uint32_t value)
{
    return value + 0x348;
}

// CRO file offset 0x2454.
extern "C" void capture_tutorial_set_word_8_at_002454(void *object)
{
    cro::field<uint32_t>(object, 8) = 0;
}

// CRO file offset 0x2584.
extern "C" void capture_tutorial_set_word_8_at_002584(void *object)
{
    cro::field<uint32_t>(object, 8) = 0;
}

// CRO file offset 0x3ed8.
extern "C" uint32_t capture_tutorial_get_word_ac(const void *object)
{
    return cro::field<uint32_t>(object, 0xac);
}

// CRO file offset 0x3ee8.
extern "C" uint32_t capture_tutorial_get_indexed_word_20(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x20);
}

// CRO file offset 0x3f04.
extern "C" uint32_t capture_tutorial_get_indexed_word_30(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x30);
}

// CRO file offset 0x3f10.
extern "C" uint32_t capture_tutorial_get_indexed_word_4c(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x4c);
}

// CRO file offset 0x3f44.
extern "C" int32_t capture_tutorial_get_signed_byte_316(const void *object)
{
    return cro::field<int8_t>(object, 0x316);
}

// CRO file offset 0x3f50.
extern "C" void capture_tutorial_set_byte_316(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x316) = value;
}

// CRO file offset 0x4144.
extern "C" int32_t capture_tutorial_get_signed_byte_314(const void *object)
{
    return cro::field<int8_t>(object, 0x314);
}

// CRO file offset 0x4150.
extern "C" int32_t capture_tutorial_get_signed_byte_315(const void *object)
{
    return cro::field<int8_t>(object, 0x315);
}

// CRO file offset 0x05a8.
extern "C" void capture_tutorial_empty_callback_at_0005a8()
{
}

// CRO file offset 0x0fdc.
extern "C" uint32_t capture_tutorial_return_0_at_000fdc()
{
    return 0;
}

// CRO file offset 0x3ee0.
extern "C" uint32_t capture_tutorial_get_word_10_at_003ee0(const void *object)
{
    return cro::field<uint32_t>(object, 0x10);
}

// CRO file offset 0x3ef4.
extern "C" uint32_t capture_tutorial_get_word_18_at_003ef4(const void *object)
{
    return cro::field<uint32_t>(object, 0x18);
}

// CRO file offset 0x3efc.
extern "C" uint32_t capture_tutorial_get_word_60_at_003efc(const void *object)
{
    return cro::field<uint32_t>(object, 0x60);
}

// CRO file offset 0x3f1c.
extern "C" uint32_t capture_tutorial_get_word_1c_at_003f1c(const void *object)
{
    return cro::field<uint32_t>(object, 0x1c);
}

// CRO file offset 0x3f24.
extern "C" uint32_t capture_tutorial_get_word_5c_at_003f24(const void *object)
{
    return cro::field<uint32_t>(object, 0x5c);
}

// CRO file offset 0x3f2c.
extern "C" uint32_t capture_tutorial_get_word_44_at_003f2c(const void *object)
{
    return cro::field<uint32_t>(object, 0x44);
}

// CRO file offset 0x3f34.
extern "C" uint32_t capture_tutorial_get_word_54_at_003f34(const void *object)
{
    return cro::field<uint32_t>(object, 0x54);
}

// CRO file offset 0x3f3c.
extern "C" uint32_t capture_tutorial_get_word_40_at_003f3c(const void *object)
{
    return cro::field<uint32_t>(object, 0x40);
}

// CRO file offset 0x3fdc.
extern "C" uint32_t capture_tutorial_return_1_at_003fdc()
{
    return 1;
}

// CRO file offset 0x401c.
extern "C" uint32_t capture_tutorial_get_word_884_at_00401c(const void *object)
{
    return cro::field<uint32_t>(object, 0x884);
}

// CRO file offset 0x4024.
extern "C" uint32_t capture_tutorial_get_byte_340_at_004024(const void *object)
{
    return cro::field<uint8_t>(object, 0x340);
}

// CRO file offset 0x4064.
extern "C" uint32_t capture_tutorial_return_4_at_004064()
{
    return 4;
}

// CRO file offset 0x409c.
extern "C" uint32_t capture_tutorial_get_word_328_at_00409c(const void *object)
{
    return cro::field<uint32_t>(object, 0x328);
}

// CRO file offset 0x40d8.
extern "C" uint32_t capture_tutorial_get_word_32c_at_0040d8(const void *object)
{
    return cro::field<uint32_t>(object, 0x32c);
}

// CRO file offset 0x4124.
extern "C" uint32_t capture_tutorial_get_word_880_at_004124(const void *object)
{
    return cro::field<uint32_t>(object, 0x880);
}

// CRO file offset 0x4134.
extern "C" uint32_t capture_tutorial_get_byte_d4_at_004134(const void *object)
{
    return cro::field<uint8_t>(object, 0xd4);
}
