#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.


// CRO file offset 0x6a60.
extern "C" void box_search_field_access_at_006a60_void(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t value)
{
    value = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = word_2;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = value;
}
