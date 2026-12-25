#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_QuickMatch_003190[];

// CRO file offset 0x3180, including its literal pool.
extern "C" uint32_t quick_match_write_fields_return_at_003180(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    uint32_t table = reinterpret_cast<uintptr_t>(cro_address_QuickMatch_003190);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = table;
    return first;
}
