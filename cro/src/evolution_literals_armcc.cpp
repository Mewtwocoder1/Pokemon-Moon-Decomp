#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_Evolution_words_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Evolution_0007c4[];

// CRO file offset 0x79c, including its literal pool.
extern "C" uint32_t evolution_write_fields_return_at_00079c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_Evolution_words_0001a0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_Evolution_0007c4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    return result_2;
}
