#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.


// CRO file offset 0xb20.
extern "C" uint32_t field_battle_inst_event_field_access_at_000b20_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0x40);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = loaded_1;
    return word_0;
}
