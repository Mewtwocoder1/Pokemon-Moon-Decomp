#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_Live_0007a0[];
extern "C" uint32_t cro_target_Live_words_000180(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_words_0006c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Live_007f68[];

// CRO file offset 0x790, including its literal pool.
extern "C" uint32_t live_initialize_and_forward_write_at_000790(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    return cro_target_Live_words_000180(first, reinterpret_cast<uintptr_t>(cro_address_Live_0007a0), 0x18u, 6u);
}

// CRO file offset 0x7f3c, including its literal pool.
extern "C" uint32_t live_write_fields_return_at_007f3c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_Live_words_0006c8(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_Live_007f68);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(second), 0x1a) = 0u;
    return result_2;
}
