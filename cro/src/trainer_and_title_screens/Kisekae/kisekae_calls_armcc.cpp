#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Kisekae_four_005ecc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_four_0003d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_one_0003d8(uint32_t);
extern "C" uint32_t cro_target_Kisekae_four_004b30(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x858.
extern "C" uint32_t kisekae_indirect_dispatch_value_at_000858(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    uint32_t result_4 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(loaded_1);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0x878.
extern "C" uint32_t kisekae_indirect_dispatch_value_at_000878(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x8f0.
extern "C" uint32_t kisekae_indirect_dispatch_value_at_0008f0(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0x3288.
extern "C" uint32_t kisekae_call_and_return_value_at_003288(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x44);
    cro_target_Kisekae_four_005ecc(loaded_2, word_1, word_2, word_3);
    return 1u;
}

// CRO file offset 0x3ec8.
extern "C" uint32_t kisekae_call_and_return_value_at_003ec8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x44);
    cro_target_Kisekae_four_005ecc(loaded_2, word_1, word_2, word_3);
    return 1u;
}

// CRO file offset 0x5e78.
extern "C" uint32_t kisekae_reset_both_subview_roots(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kisekae_four_0003d8(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_Kisekae_one_0003d8(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_6_next = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = loaded_6;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = loaded_6_next;
    return loaded_6;
}

// CRO file offset 0x95e8.
extern "C" uint32_t kisekae_call_and_return_value_at_0095e8(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    cro_target_Kisekae_four_004b30(word_0, 1u, 1u, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x6c) = 4u;
    return 4u;
}
