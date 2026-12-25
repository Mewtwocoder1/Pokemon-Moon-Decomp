#include "../../leaf_fields.hpp"

// CRO file offset 0x0748.
extern "C" uint32_t miracle_trade_return_constant()
{
    return 1;
}

// CRO file offset 0x0f40.
extern "C" void miracle_trade_set_word_20_at_000f40(void *object)
{
    cro::field<uint32_t>(object, 0x20) = 0;
}

// CRO file offset 0x12d0.
extern "C" void miracle_trade_set_word_20_at_0012d0(void *object)
{
    cro::field<uint32_t>(object, 0x20) = 0;
}

// CRO file offset 0x1dc8.
extern "C" uint32_t miracle_trade_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x1dd0.
extern "C" uint32_t miracle_trade_get_word_8(const void *object)
{
    return cro::field<uint32_t>(object, 8);
}

// CRO file offset 0x0750.
extern "C" uint32_t miracle_trade_return_1_at_000750()
{
    return 1;
}

// CRO file offset 0x0768.
extern "C" void miracle_trade_empty_callback_at_000768()
{
}

// CRO file offset 0x1dd8.
extern "C" uint32_t miracle_trade_return_8_at_001dd8()
{
    return 8;
}

// CRO file offset 0x2228.
extern "C" int32_t miracle_trade_return_minus_1_at_002228()
{
    return -1;
}

// CRO file offset 0x404c.
extern "C" uint32_t miracle_trade_return_0_at_00404c()
{
    return 0;
}
