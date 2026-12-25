#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_DendouDemo_four_0007c0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2cd8.
extern "C" uint32_t dendou_demo_call_and_return_value_at_002cd8(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t result_4 = cro_target_DendouDemo_four_0007c0(loaded_1, 0x10u, 0u, word_3);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0x3690.
extern "C" uint32_t dendou_demo_indirect_dispatch_value_at_003690(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x38);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_5)(loaded_3, word_1);
}
