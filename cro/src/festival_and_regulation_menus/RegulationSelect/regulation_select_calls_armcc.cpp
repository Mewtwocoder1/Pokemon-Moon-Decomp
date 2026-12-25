#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_RegulationSelect_four_0061d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_four_000538(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RegulationSelect_two_000428(uint32_t, uint32_t);

// CRO file offset 0x1ca0.
extern "C" uint32_t regulation_select_indirect_dispatch_value_at_001ca0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    uint32_t result_4 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_3)(loaded_1);
    return (result_4 != 0u ? 1u : result_4);
}

// CRO file offset 0x1cc0.
extern "C" uint32_t regulation_select_indirect_dispatch_value_at_001cc0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x1d8c.
extern "C" uint32_t regulation_select_indirect_dispatch_value_at_001d8c(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0x2868.
extern "C" uint32_t regulation_select_call_and_return_value_at_002868(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3, uint32_t word_4)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd8);
    if (loaded_1 == 0u) {
        return word_0;
    }
    uint32_t result_5 = cro_target_RegulationSelect_four_0061d8(word_0, word_4, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_1), 0xc) = result_5;
    return result_5;
}

// CRO file offset 0x3474.
extern "C" uint32_t regulation_select_indirect_dispatch_value_at_003474(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 0u);
}

// CRO file offset 0x5364.
extern "C" uint32_t regulation_select_indirect_dispatch_value_at_005364(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x24);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, 0u);
}

// CRO file offset 0x598c.
extern "C" uint32_t regulation_select_call_sequence_value_at_00598c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_RegulationSelect_four_000538(word_1, 1u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t result_8 = cro_target_RegulationSelect_two_000428(loaded_6, word_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = word_1;
    return result_8;
}

// CRO file offset 0x5f20.
extern "C" uint32_t regulation_select_call_sequence_value_at_005f20(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_RegulationSelect_four_000538(word_1, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t result_8 = cro_target_RegulationSelect_two_000428(loaded_6, word_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = word_1;
    return result_8;
}

// CRO file offset 0x5f4c.
extern "C" uint32_t regulation_select_disable_and_attach_subview(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_RegulationSelect_four_000538(word_1, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t result_8 = cro_target_RegulationSelect_two_000428(loaded_6, word_1);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x30) = word_1;
    return result_8;
}
