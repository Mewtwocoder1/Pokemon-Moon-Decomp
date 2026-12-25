#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_SuperTraining_four_0001e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_four_000468(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_one_000468(uint32_t);

// CRO file offset 0x4b0.
extern "C" uint32_t super_training_indirect_dispatch_value_at_0004b0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    uint32_t result_4 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(loaded_1);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0x4d0.
extern "C" uint32_t super_training_indirect_dispatch_value_at_0004d0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x548.
extern "C" uint32_t super_training_indirect_dispatch_value_at_000548(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0xa30.
extern "C" uint32_t super_training_call_and_return_value_at_000a30(uint32_t, uint32_t, uint32_t, uint32_t)
{
    cro_target_SuperTraining_four_0001e0(0u, 0u, 0u, 0u);
    return 0u;
}

// CRO file offset 0xa64.
extern "C" uint32_t super_training_call_and_return_value_at_000a64(uint32_t, uint32_t, uint32_t, uint32_t)
{
    cro_target_SuperTraining_four_0001e0(0u, 0u, 0u, 0u);
    return 0u;
}

// CRO file offset 0x3164.
extern "C" uint32_t super_training_reset_both_subview_roots(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_SuperTraining_four_000468(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_SuperTraining_one_000468(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_6_next = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = loaded_6;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = loaded_6_next;
    return loaded_6;
}
