#include "../../leaf_fields.hpp"

// CRO file offset 0x1204.
extern "C" uint32_t dendou_demo_test_word_58(const void *object)
{
    return (cro::field<uint32_t>(object, 0x58) == 7);
}

// CRO file offset 0x2f7c.
extern "C" uint32_t dendou_demo_test_word_40(const void *object)
{
    return (cro::field<uint32_t>(object, 0x40) == 0);
}

// CRO file offset 0x3688.
extern "C" uint32_t dendou_demo_return_constant()
{
    return 2;
}

// CRO file offset 0x36b0.
extern "C" uint32_t dendou_demo_return_2_at_0036b0()
{
    return 2;
}

// CRO file offset 0x3708.
extern "C" void dendou_demo_empty_callback_at_003708()
{
}

// CRO file offset 0x445c.
extern "C" uint32_t dendou_demo_return_0_at_00445c()
{
    return 0;
}

// CRO file offset 0x4504.
extern "C" uint32_t dendou_demo_return_1_at_004504()
{
    return 1;
}
