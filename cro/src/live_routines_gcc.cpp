#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Live_four_00715c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x278c.
extern "C" uint32_t live_bound_reference_at_00278c_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_0), 0x154) = (static_cast<uint32_t>(word_0) + 0x24u);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    return cro_target_Live_four_00715c(loaded_3, 1u, (static_cast<uint32_t>(word_0) + 0x24u), word_3);
}

// CRO file offset 0x2df8.
extern "C" uint32_t live_bound_reference_at_002df8_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_0), 0x154) = (static_cast<uint32_t>(word_0) + 0x24u);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    return cro_target_Live_four_00715c(loaded_3, 1u, (static_cast<uint32_t>(word_0) + 0x24u), word_3);
}

// CRO file offset 0x39d4.
extern "C" uint32_t live_bound_reference_at_0039d4_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_0), 0x154) = (static_cast<uint32_t>(word_0) + 0x24u);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    return cro_target_Live_four_00715c(loaded_3, 1u, (static_cast<uint32_t>(word_0) + 0x24u), word_3);
}
