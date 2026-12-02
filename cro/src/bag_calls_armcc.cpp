#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Bag_four_000408(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_one_000410(uint32_t);
extern "C" uint32_t cro_target_Bag_one_000418(uint32_t);
extern "C" uint32_t cro_target_Bag_four_000380(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_two_0001b0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_two_0001c8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_two_000438(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_three_000570(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Bag_four_000350(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1710.
extern "C" uint32_t bag_indirect_dispatch_value_at_001710(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1bc);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_3)(loaded_1, 2u);
    return 0u;
}

// CRO file offset 0x2b98.
extern "C" uint32_t bag_indirect_dispatch_value_at_002b98(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xbc);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_3)(loaded_0, (word_1 + 0x10u));
}

// CRO file offset 0x2bac.
extern "C" uint32_t bag_call_sequence_value_at_002bac(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xdc);
    if (loaded_2 == 0u) {
        return (loaded_2 == 0u ? 1u : loaded_2);
    }
    uint32_t result_6 = cro_target_Bag_four_000408((loaded_2 == 0u ? 1u : loaded_2), word_1, word_2, word_3);
    if (result_6 == 0u) {
        return result_6;
    }
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x98);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 4);
    uint32_t result_11 = cro_target_Bag_one_000410(loaded_10);
    cro_target_Bag_one_000418(result_11);
    return 1u;
}

// CRO file offset 0x3fdc.
extern "C" uint32_t bag_call_sequence_value_at_003fdc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Bag_four_000380((word_0 + 4u), word_1, word_2, word_3);
    uint32_t result_5 = cro_target_Bag_two_0001b0(result_3, 0u);
    uint32_t result_7 = cro_target_Bag_two_0001c8(result_5, 0x4du);
    uint8_t loaded_8 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_7), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_7), 0x44) = ((loaded_8 & 0xfeu) | word_1);
    return result_7;
}

// CRO file offset 0x532c.
extern "C" uint32_t bag_call_sequence_value_at_00532c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Bag_four_000380((word_0 + 4u), word_1, word_2, word_3);
    uint32_t result_6 = cro_target_Bag_two_000438(result_3, 0u);
    cro_target_Bag_three_000570(result_3, result_6, word_1);
    return result_6;
}

// CRO file offset 0x54c4.
extern "C" uint32_t bag_call_and_return_value_at_0054c4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Bag_four_000350((word_0 + 4u), word_1, word_2, word_3);
    return (result_2 - 4u);
}

// CRO file offset 0x13df0.
extern "C" uint32_t bag_indirect_dispatch_value_at_013df0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x13c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_3)(loaded_1, 2u);
    return 0u;
}

// CRO file offset 0x13ff4.
extern "C" uint32_t bag_indirect_dispatch_value_at_013ff4(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_3)(loaded_0, (word_1 + 0x10u));
}

// CRO file offset 0x1451c.
extern "C" uint32_t bag_call_and_return_value_at_01451c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Bag_four_000350(word_0, word_1, word_2, word_3);
    return (result_1 - 4u);
}
