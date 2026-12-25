#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_Staffroll_words_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Staffroll_0005cc[];
extern "C" unsigned char cro_address_Staffroll_0033e8[];

// CRO file offset 0x5a0, including its literal pool.
extern "C" uint32_t staffroll_write_fields_return_at_0005a0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_Staffroll_words_000190(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_Staffroll_0005cc);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x28) = 1u;
    cro::field<uint8_t>(reinterpret_cast<void *>(result_1), 0x29) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x20) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x24) = 0u;
    return result_1;
}

// CRO file offset 0x33c8, including its literal pool.
extern "C" uint32_t staffroll_write_fields_return_at_0033c8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_Staffroll_0033e8);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    return first;
}
