#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_QuickMatch_words_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_QuickMatch_000728[];
extern "C" uint32_t cro_target_QuickMatch_words_000490(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_QuickMatch_003368[];

// CRO file offset 0x700, including its literal pool.
extern "C" uint32_t quick_match_write_fields_return_at_000700(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_QuickMatch_words_0001a0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_QuickMatch_000728);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    return result_2;
}

// CRO file offset 0x3344, including its literal pool.
extern "C" uint32_t quick_match_write_fields_return_at_003344(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_QuickMatch_words_000490(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_QuickMatch_003368);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    return result_1;
}
