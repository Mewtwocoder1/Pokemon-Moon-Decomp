#include "leaf_fields.hpp"

// CRO file offset 0x036c.
extern "C" uint32_t app_demo_get_word_24(const void *object)
{
    return cro::field<uint32_t>(object, 0x24);
}

// CRO file offset 0x1254.
extern "C" uint32_t app_demo_return_constant()
{
    return 0;
}

// CRO file offset 0x125c.
extern "C" uint32_t app_demo_test_word_1c(const void *object)
{
    return (cro::field<uint32_t>(object, 0x1c) == 4);
}

// CRO file offset 0x1298.
extern "C" uint32_t app_demo_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x0374.
extern "C" void app_demo_empty_callback_at_000374()
{
}

// CRO file offset 0x0378.
extern "C" void app_demo_set_indirect_byte_20_via_28_at_000378(void *object)
{
    void *child = cro::field<void *>(object, 0x28);
    cro::field<uint8_t>(child, 0x20) = 1;
}

// CRO file offset 0x1270.
extern "C" uint32_t app_demo_return_1_at_001270()
{
    return 1;
}

// CRO file offset 0x1278.
extern "C" uint32_t app_demo_return_2_at_001278()
{
    return 2;
}

// CRO file offset 0x1280.
extern "C" uint32_t app_demo_return_3_at_001280()
{
    return 3;
}

// CRO file offset 0x12a0.
extern "C" void app_demo_set_indirect_byte_20_via_8_at_0012a0(void *object)
{
    void *child = cro::field<void *>(object, 8);
    cro::field<uint8_t>(child, 0x20) = 1;
}
