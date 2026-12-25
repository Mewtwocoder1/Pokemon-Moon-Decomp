#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Shop_four_000180(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Shop_five_000210(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xd10.
extern "C" uint32_t shop_indirect_dispatch_value_at_000d10(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xbc);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 4);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xbc) = 0u;
    return 0u;
}

// CRO file offset 0x1aa0.
extern "C" uint32_t shop_call_sequence_value_at_001aa0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Shop_four_000180(word_0, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_Shop_five_000210(result_1, 0u, 0xau, 1u, 1u);
    return result_7;
}
