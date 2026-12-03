#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.


// CRO file offset 0xb404.
extern "C" uint32_t nbr_field_access_at_00b404_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x20u), 0) = 2u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x4c) = 1u;
    return word_0;
}
