#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_Box_0196d8[];
extern "C" unsigned char cro_address_Box_025d60[];
extern "C" uint32_t cro_target_Box_words_000e5c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Box_027258[];

// CRO file offset 0x196c8, including its literal pool.
extern "C" uint32_t box_write_fields_return_at_0196c8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Box_0196d8);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0xffffffffu;
    return first;
}

// CRO file offset 0x25d54, including its literal pool.
extern "C" uint32_t box_write_fields_return_at_025d54(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Box_025d60);
    return first;
}

// CRO file offset 0x27230, including its literal pool.
extern "C" uint32_t box_write_fields_return_at_027230(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Box_words_000e5c(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x6c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Box_027258);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x68) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x64) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x65) = 0u;
    return result_1;
}
