#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Zukan_four_01750c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x123b8.
extern "C" uint32_t zukan_bound_reference_at_0123b8_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x39) = word_1;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x38) = 2u;
    return cro_target_Zukan_four_01750c(word_0, word_1, 2u, word_3);
}

// CRO file offset 0x12628.
extern "C" uint32_t zukan_field_access_at_012628_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0xa) = 0u;
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0x12) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    return word_0;
}

// CRO file offset 0x217fc.
extern "C" uint32_t zukan_field_access_at_0217fc_uint32(uint32_t word_0)
{
    uint16_t loaded_0 = cro::field<uint16_t>(reinterpret_cast<const void *>(word_0), 2);
    return ((static_cast<uint32_t>(loaded_0) & 0x1fu) != 0u ? 1u : (static_cast<uint32_t>(loaded_0) & 0x1fu));
}
