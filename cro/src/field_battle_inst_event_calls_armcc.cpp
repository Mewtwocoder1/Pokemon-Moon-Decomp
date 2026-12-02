#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.


// CRO file offset 0x6cc.
extern "C" uint32_t field_battle_inst_event_indirect_dispatch_value_at_0006cc(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 4);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    return 0u;
}
