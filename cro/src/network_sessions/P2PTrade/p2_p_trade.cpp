#include "../../leaf_fields.hpp"

// CRO file offset 0x03b0.
extern "C" uint32_t p2_p_trade_return_constant()
{
    return 1;
}

// CRO file offset 0x04b8.
extern "C" void p2_p_trade_set_word_28(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x28) = value;
}

// CRO file offset 0x051c.
extern "C" void p2_p_trade_set_word_34(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x34) = value;
}

// CRO file offset 0x166c.
extern "C" uint32_t p2_p_trade_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x03b8.
extern "C" uint32_t p2_p_trade_return_1_at_0003b8()
{
    return 1;
}

// CRO file offset 0x03c8.
extern "C" void p2_p_trade_empty_callback_at_0003c8()
{
}

// CRO file offset 0x16b0.
extern "C" uint32_t p2_p_trade_return_2_at_0016b0()
{
    return 2;
}

// CRO file offset 0x1c24.
extern "C" int32_t p2_p_trade_return_minus_1_at_001c24()
{
    return -1;
}

// CRO file offset 0x1ed0.
extern "C" uint32_t p2_p_trade_return_0_at_001ed0()
{
    return 0;
}
