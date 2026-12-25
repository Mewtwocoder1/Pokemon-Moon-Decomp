#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_MiracleTrade_004438[];
extern "C" uint32_t cro_target_MiracleTrade_words_000468(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_MiracleTrade_release_000188(void *);
extern "C" unsigned char cro_address_MiracleTrade_00445c[];

// CRO file offset 0x4414, including its literal pool.
extern "C" void miracle_trade_initialize_and_forward_write_at_004414(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    uint32_t table = reinterpret_cast<uintptr_t>(cro_address_MiracleTrade_004438);
    uint32_t next = table + 0x20u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first - 0x18u), 0) = table;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = next;
    uint32_t result_5 = cro_target_MiracleTrade_words_000468((first + 0x368u), table, next, fourth);
    cro_target_MiracleTrade_release_000188(reinterpret_cast<void *>((result_5 - 0x380u)));
}

// CRO file offset 0x443c, including its literal pool.
extern "C" uint32_t miracle_trade_write_fields_return_at_00443c(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    uint32_t table = reinterpret_cast<uintptr_t>(cro_address_MiracleTrade_00445c);
    uint32_t next = table + 0x20u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first - 0x18u), 0) = table;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = next;
    uint32_t result_5 = cro_target_MiracleTrade_words_000468((first + 0x368u), table, next, fourth);
    return (result_5 - 0x380u);
}
