#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_EndRoll_words_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_EndRoll_0004d8[];
extern "C" unsigned char cro_address_EndRoll_000fc4[];

// CRO file offset 0x4b0, including its literal pool.
extern "C" uint32_t end_roll_write_fields_return_at_0004b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_EndRoll_words_000190(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_EndRoll_0004d8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    return result_2;
}

// CRO file offset 0xfa8, including its literal pool.
extern "C" uint32_t end_roll_write_fields_return_at_000fa8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_EndRoll_000fc4);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    return first;
}
