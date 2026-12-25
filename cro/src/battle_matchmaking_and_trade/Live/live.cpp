#include "../../leaf_fields.hpp"

// CRO file offset 0x07cc.
extern "C" uint32_t live_return_constant()
{
    return 1;
}

// CRO file offset 0x0a5c.
extern "C" uint32_t live_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x0a64.
extern "C" uint32_t live_get_word_8(const void *object)
{
    return cro::field<uint32_t>(object, 8);
}

// CRO file offset 0x8280.
extern "C" void live_clear_fields_at_008280(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint8_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 5) = 0;
}

// CRO file offset 0x07c8.
extern "C" void live_empty_callback_at_0007c8()
{
}

// CRO file offset 0x07d4.
extern "C" uint32_t live_return_1_at_0007d4()
{
    return 1;
}

// CRO file offset 0x08b4.
extern "C" void live_set_indirect_word_154_via_3c_at_0008b4(void *object)
{
    void *child = cro::field<void *>(object, 0x3c);
    cro::field<uint32_t>(child, 0x154) = 0;
}

// CRO file offset 0x0a54.
extern "C" uint32_t live_return_4_at_000a54()
{
    return 4;
}

// CRO file offset 0x0a6c.
extern "C" uint32_t live_return_5_at_000a6c()
{
    return 5;
}

// CRO file offset 0x0aa8.
extern "C" uint32_t live_return_0_at_000aa8()
{
    return 0;
}

// CRO file offset 0x2e10.
extern "C" void live_set_indirect_word_154_via_48_at_002e10(void *object)
{
    void *child = cro::field<void *>(object, 0x48);
    cro::field<uint32_t>(child, 0x154) = 0;
}

// CRO file offset 0x4068.
extern "C" uint32_t live_return_2_at_004068()
{
    return 2;
}

// CRO file offset 0x4070.
extern "C" uint32_t live_return_7_at_004070()
{
    return 7;
}

// CRO file offset 0x4080.
extern "C" uint32_t live_return_6_at_004080()
{
    return 6;
}

// CRO file offset 0x4098.
extern "C" uint32_t live_return_3_at_004098()
{
    return 3;
}

// CRO file offset 0x40a0.
extern "C" int32_t live_return_minus_1_at_0040a0()
{
    return -1;
}
