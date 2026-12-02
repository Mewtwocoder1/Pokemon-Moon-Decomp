#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_NBR_words_0001e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_NBR_000e70[];
extern "C" uint32_t cro_target_NBR_words_0006a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_NBR_0098b0[];

// CRO file offset 0xe50, including its literal pool.
extern "C" uint32_t nbr_write_fields_return_at_000e50(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_NBR_words_0001e0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_NBR_000e70);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    return result_1;
}

// CRO file offset 0x9888, including its literal pool.
extern "C" uint32_t nbr_write_fields_return_at_009888(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_NBR_words_0006a0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_NBR_0098b0);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    return result_2;
}
