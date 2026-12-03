#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.


// CRO file offset 0x940.
extern "C" uint32_t number_input_field_access_at_000940_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = word_1;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = word_3;
    return word_0;
}
