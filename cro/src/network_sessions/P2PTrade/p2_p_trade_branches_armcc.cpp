#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_P2PTrade_words_0001e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_P2PTrade_release_000188(void *);
extern "C" uint32_t cro_target_P2PTrade_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_P2PTrade_words_0002b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_P2PTrade_words_000320(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x844.
extern "C" void p2_p_trade_release_result_at_000844(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_P2PTrade_release_000188(reinterpret_cast<void *>(cro_target_P2PTrade_words_0001e8(first, second, third, fourth)));
}

// CRO file offset 0x854.
extern "C" uint32_t p2_p_trade_forward_at_000854(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_P2PTrade_words_0001e8(first, second, third, fourth);
}

// CRO file offset 0x8e8.
extern "C" void p2_p_trade_release_result_at_0008e8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_P2PTrade_release_000188(reinterpret_cast<void *>(cro_target_P2PTrade_words_0001e8(first, second, third, fourth)));
}

// CRO file offset 0x8f8.
extern "C" uint32_t p2_p_trade_forward_at_0008f8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_P2PTrade_words_0001e8(first, second, third, fourth);
}

// CRO file offset 0xfdc.
extern "C" void p2_p_trade_release_result_at_000fdc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_P2PTrade_release_000188(reinterpret_cast<void *>(cro_target_P2PTrade_words_0001e8(first, second, third, fourth)));
}

// CRO file offset 0xfec.
extern "C" uint32_t p2_p_trade_forward_at_000fec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_P2PTrade_words_0001e8(first, second, third, fourth);
}

// CRO file offset 0xff0.
extern "C" uint32_t p2_p_trade_forward_at_000ff0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_P2PTrade_words_000188(first, second, third, fourth);
}

// CRO file offset 0xff8.
extern "C" void p2_p_trade_release_result_at_000ff8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_P2PTrade_release_000188(reinterpret_cast<void *>(cro_target_P2PTrade_words_0002b0(first, second, third, fourth)));
}

// CRO file offset 0x1658.
extern "C" void p2_p_trade_release_result_at_001658(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_P2PTrade_release_000188(reinterpret_cast<void *>(cro_target_P2PTrade_words_000320(first, second, third, fourth)));
}

// CRO file offset 0x1668.
extern "C" uint32_t p2_p_trade_forward_at_001668(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_P2PTrade_words_000320(first, second, third, fourth);
}

// CRO file offset 0x173c.
extern "C" uint32_t p2_p_trade_forward_at_00173c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_P2PTrade_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1c1c.
extern "C" uint32_t p2_p_trade_forward_at_001c1c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_P2PTrade_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1ec8.
extern "C" uint32_t p2_p_trade_forward_at_001ec8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_P2PTrade_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1edc.
extern "C" void p2_p_trade_release_result_at_001edc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_P2PTrade_release_000188(reinterpret_cast<void *>(cro_target_P2PTrade_words_0001e8(first, second, third, fourth)));
}

// CRO file offset 0x1eec.
extern "C" uint32_t p2_p_trade_forward_at_001eec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_P2PTrade_words_0001e8(first, second, third, fourth);
}

// CRO file offset 0x286c.
extern "C" uint32_t p2_p_trade_forward_at_00286c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_P2PTrade_words_0002b0(first, second, third, fourth);
}
